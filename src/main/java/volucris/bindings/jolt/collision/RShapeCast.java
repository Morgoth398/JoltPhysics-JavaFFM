/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.collision;

import java.lang.foreign.Arena;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;
import org.jspecify.annotations.Nullable;
import volucris.bindings.jolt.collision.shape.Shape;
import volucris.bindings.jolt.geometry.AABox;
import volucris.bindings.jolt.math.Mat44;
import volucris.bindings.jolt.math.Vec3;

import static java.lang.foreign.ValueLayout.*;
import static volucris.bindings.core.FFMUtils.*;

public final class RShapeCast {

	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_CREATE;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_CREATE1;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_S_FROM_WORLD_TRANSFORM;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_DESTROY;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_AS_SHAPE_CAST;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_SET_SHAPE;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_GET_SHAPE;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_GET_SCALE;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_GET_CENTER_OF_MASS_START;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_GET_DIRECTION;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_GET_SHAPE_WORLD_BOUNDS;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_GET_POINT_ON_RAY;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_POST_TRANSFORMED;
	private static final LazyConstant<MethodHandle> JPH_RSHAPE_CAST_POST_TRANSLATED;

	private final MemorySegment segment;

	static {
		//@formatter:off
		JPH_RSHAPE_CAST_CREATE = downcallHandle("JPH_RShapeCast_Create", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_CREATE1 = downcallHandle("JPH_RShapeCast_Create1", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_S_FROM_WORLD_TRANSFORM = downcallHandle("JPH_RShapeCast_sFromWorldTransform", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_DESTROY = downcallHandleVoid("JPH_RShapeCast_Destroy", UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_AS_SHAPE_CAST = downcallHandle("JPH_RShapeCast_AsShapeCast", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_SET_SHAPE = downcallHandleVoid("JPH_RShapeCast_SetShape", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_GET_SHAPE = downcallHandle("JPH_RShapeCast_GetShape", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_GET_SCALE = downcallHandleVoid("JPH_RShapeCast_GetScale", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_GET_CENTER_OF_MASS_START = downcallHandleVoid("JPH_RShapeCast_GetCenterOfMassStart", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_GET_DIRECTION = downcallHandleVoid("JPH_RShapeCast_GetDirection", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_GET_SHAPE_WORLD_BOUNDS = downcallHandleVoid("JPH_RShapeCast_GetShapeWorldBounds", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_GET_POINT_ON_RAY = downcallHandleVoid("JPH_RShapeCast_GetPointOnRay", UNBOUNDED_ADDRESS, JAVA_FLOAT, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_POST_TRANSFORMED = downcallHandle("JPH_RShapeCast_PostTransformed", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RSHAPE_CAST_POST_TRANSLATED = downcallHandle("JPH_RShapeCast_PostTranslated", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		//@formatter:on
	}

	public RShapeCast(
	    Shape inShape,
	    Vec3 inScale,
	    Mat44 inCenterOfMassStart,
	    Vec3 inDirection
	) {
	    this(
	        Arena.ofAuto(),
	        inShape,
	        inScale,
	        inCenterOfMassStart,
	        inDirection
	    );
	}
	
	/// Typed method of [#create].
	public RShapeCast(
		Arena arena,
		Shape inShape,
		Vec3 inScale,
		Mat44 inCenterOfMassStart,
		Vec3 inDirection
	) {
		MemorySegment segment = create(
			inShape.memorySegment(),
			inScale.memorySegment(),
			inCenterOfMassStart.memorySegment(),
			inDirection.memorySegment()
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public RShapeCast(
	    Shape inShape,
	    Vec3 inScale,
	    Mat44 inCenterOfMassStart,
	    Vec3 inDirection,
	    AABox inShapeWorldBounds
	) {
	    this(
	        Arena.ofAuto(),
	        inShape,
	        inScale,
	        inCenterOfMassStart,
	        inDirection,
	        inShapeWorldBounds
	    );
	}
	
	/// Typed method of [#create1].
	public RShapeCast(
		Arena arena,
		Shape inShape,
		Vec3 inScale,
		Mat44 inCenterOfMassStart,
		Vec3 inDirection,
		AABox inShapeWorldBounds
	) {
		MemorySegment segment = create1(
			inShape.memorySegment(),
			inScale.memorySegment(),
			inCenterOfMassStart.memorySegment(),
			inDirection.memorySegment(),
			inShapeWorldBounds.memorySegment()
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public RShapeCast(MemorySegment segment) {
		this.segment = segment;
	}

    public static MemorySegment create(
    	MemorySegment inShape,
    	MemorySegment inScale,
    	MemorySegment inCenterOfMassStart,
    	MemorySegment inDirection
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_CREATE.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			inShape,
    			inScale,
    			inCenterOfMassStart,
    			inDirection
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public static MemorySegment create1(
    	MemorySegment inShape,
    	MemorySegment inScale,
    	MemorySegment inCenterOfMassStart,
    	MemorySegment inDirection,
    	MemorySegment inShapeWorldBounds
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_CREATE1.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			inShape,
    			inScale,
    			inCenterOfMassStart,
    			inDirection,
    			inShapeWorldBounds
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// ```
    /// Construct a shape cast using a world transform for a shape instead of a center of mass transform.
    /// WRAPPER INFO: The caller owns the returned pointer.
    /// ```
    public static MemorySegment sFromWorldTransform(
    	MemorySegment inShape,
    	MemorySegment inScale,
    	MemorySegment inWorldTransform,
    	MemorySegment inDirection
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_S_FROM_WORLD_TRANSFORM.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			inShape,
    			inScale,
    			inWorldTransform,
    			inDirection
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#sFromWorldTransform].
    public static @Nullable RShapeCast sFromWorldTransform(
    	Shape inShape,
    	Vec3 inScale,
    	Mat44 inWorldTransform,
    	Vec3 inDirection
    ) {
    	MemorySegment segment = sFromWorldTransform(
    		inShape.memorySegment(),
    		inScale.memorySegment(),
    		inWorldTransform.memorySegment(),
    		inDirection.memorySegment()
    	);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return new RShapeCast(segment);
    }
    
    public static void destroy(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_DESTROY.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// ```
    /// Convert to ShapeCast, which implies casting from double precision to single precision.
    /// WRAPPER INFO: The caller owns the returned pointer.
    /// ```
    public static MemorySegment asShapeCast(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_AS_SHAPE_CAST.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#asShapeCast].
    public final @Nullable ShapeCast asShapeCast() {
    	MemorySegment segment = asShapeCast(
    		this.segment
    	);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return new ShapeCast(segment);
    }
    
    /// ```
    /// Shape that's being cast (cannot be mesh shape). Note that this structure does not assume ownership over the shape for performance reasons.
    /// ```
    public static void setShape(
    	MemorySegment self,
    	MemorySegment mShape
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_SET_SHAPE.get();
    	try {
    		 method.invokeExact(
    			self,
    			mShape
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#setShape].
    public final void setShape(
    	Shape mShape
    ) {
    	setShape(
    		this.segment,
    		mShape.memorySegment()
    	);
    }
    
    /// ```
    /// Shape that's being cast (cannot be mesh shape). Note that this structure does not assume ownership over the shape for performance reasons.
    /// ```
    public static MemorySegment getShape(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_GET_SHAPE.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getShape].
    public final @Nullable Shape getShape() {
    	MemorySegment segment = getShape(
    		this.segment
    	);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return new Shape(segment);
    }
    
    /// ```
    /// Scale in local space of the shape being cast (scales relative to its center of mass)
    /// ```
    public static void getScale(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_GET_SCALE.get();
    	try {
    		 method.invokeExact(
    			self,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getScale].
    public final void getScale(
    	Vec3 outResult
    ) {
    	getScale(
    		this.segment,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Start position and orientation of the center of mass of the shape (construct using sFromWorldTransform if you have a world transform for your shape)
    /// ```
    public static void getCenterOfMassStart(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_GET_CENTER_OF_MASS_START.get();
    	try {
    		 method.invokeExact(
    			self,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getCenterOfMassStart].
    public final void getCenterOfMassStart(
    	Mat44 outResult
    ) {
    	getCenterOfMassStart(
    		this.segment,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Direction and length of the cast (anything beyond this length will not be reported as a hit)
    /// ```
    public static void getDirection(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_GET_DIRECTION.get();
    	try {
    		 method.invokeExact(
    			self,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getDirection].
    public final void getDirection(
    	Vec3 outResult
    ) {
    	getDirection(
    		this.segment,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Cached shape's world bounds, calculated in constructor.
    /// ```
    public static void getShapeWorldBounds(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_GET_SHAPE_WORLD_BOUNDS.get();
    	try {
    		 method.invokeExact(
    			self,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getShapeWorldBounds].
    public final void getShapeWorldBounds(
    	AABox outResult
    ) {
    	getShapeWorldBounds(
    		this.segment,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Get point with fraction inFraction on ray from mCenterOfMassStart to mCenterOfMassStart + mDirection (0 = start of ray, 1 = end of ray)
    /// ```
    public static void getPointOnRay(
    	MemorySegment self,
    	float fraction,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_GET_POINT_ON_RAY.get();
    	try {
    		 method.invokeExact(
    			self,
    			fraction,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getPointOnRay].
    public final void getPointOnRay(
    	float fraction,
    	Vec3 outResult
    ) {
    	getPointOnRay(
    		this.segment,
    		fraction,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Transform this shape cast using inTransform. Multiply transform on the left hand side.
    /// WRAPPER INFO: The caller owns the returned pointer.
    /// ```
    public static MemorySegment postTransformed(
    	MemorySegment self,
    	MemorySegment transform
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_POST_TRANSFORMED.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			self,
    			transform
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#postTransformed].
    public final @Nullable RShapeCast postTransformed(
    	Mat44 transform
    ) {
    	MemorySegment segment = postTransformed(
    		this.segment,
    		transform.memorySegment()
    	);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return new RShapeCast(segment);
    }
    
    /// ```
    /// Translate this shape cast by inTranslation.
    /// WRAPPER INFO: The caller owns the returned pointer.
    /// ```
    public static MemorySegment postTranslated(
    	MemorySegment self,
    	MemorySegment translation
    ) {
    	MethodHandle method = JPH_RSHAPE_CAST_POST_TRANSLATED.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			self,
    			translation
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#postTranslated].
    public final @Nullable RShapeCast postTranslated(
    	Vec3 translation
    ) {
    	MemorySegment segment = postTranslated(
    		this.segment,
    		translation.memorySegment()
    	);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return new RShapeCast(segment);
    }
    
    public MemorySegment memorySegment() {
    	return segment;
    }

}