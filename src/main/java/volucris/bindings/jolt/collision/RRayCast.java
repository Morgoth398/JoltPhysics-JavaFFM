/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.collision;

import java.lang.foreign.Arena;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;
import volucris.bindings.jolt.math.Mat44;
import volucris.bindings.jolt.math.Vec3;

import static java.lang.foreign.ValueLayout.*;
import static volucris.bindings.core.FFMUtils.*;

public final class RRayCast {

	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_CREATE;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_CREATE1;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_DESTROY;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_AS_RAY_CAST;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_SET_ORIGIN;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_GET_ORIGIN;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_SET_DIRECTION;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_GET_DIRECTION;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_GET_POINT_ON_RAY;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_TRANSFORMED;
	private static final LazyConstant<MethodHandle> JPH_RRAY_CAST_TRANSLATED;

	private final MemorySegment segment;

	static {
		//@formatter:off
		JPH_RRAY_CAST_CREATE = downcallHandle("JPH_RRayCast_Create", UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_CREATE1 = downcallHandle("JPH_RRayCast_Create1", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_DESTROY = downcallHandleVoid("JPH_RRayCast_Destroy", UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_AS_RAY_CAST = downcallHandleVoid("JPH_RRayCast_AsRayCast", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_SET_ORIGIN = downcallHandleVoid("JPH_RRayCast_SetOrigin", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_GET_ORIGIN = downcallHandleVoid("JPH_RRayCast_GetOrigin", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_SET_DIRECTION = downcallHandleVoid("JPH_RRayCast_SetDirection", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_GET_DIRECTION = downcallHandleVoid("JPH_RRayCast_GetDirection", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_GET_POINT_ON_RAY = downcallHandleVoid("JPH_RRayCast_GetPointOnRay", UNBOUNDED_ADDRESS, JAVA_FLOAT, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_TRANSFORMED = downcallHandleVoid("JPH_RRayCast_Transformed", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_RRAY_CAST_TRANSLATED = downcallHandleVoid("JPH_RRayCast_Translated", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		//@formatter:on
	}

	public RRayCast() {
		this(Arena.ofAuto());
	}
	
	/// Typed method of [#create].
	public RRayCast(Arena arena) {
		MemorySegment segment = create();
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public RRayCast(
	    Vec3 inOrigin,
	    Vec3 inDirection
	) {
	    this(
	        Arena.ofAuto(),
	        inOrigin,
	        inDirection
	    );
	}
	
	/// Typed method of [#create1].
	public RRayCast(
		Arena arena,
		Vec3 inOrigin,
		Vec3 inDirection
	) {
		MemorySegment segment = create1(
			inOrigin.memorySegment(),
			inDirection.memorySegment()
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public RRayCast(MemorySegment segment) {
		this.segment = segment;
	}

    public static MemorySegment create() {
    	MethodHandle method = JPH_RRAY_CAST_CREATE.get();
    	try {
    		return (MemorySegment) method.invokeExact();
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public static MemorySegment create1(
    	MemorySegment inOrigin,
    	MemorySegment inDirection
    ) {
    	MethodHandle method = JPH_RRAY_CAST_CREATE1.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			inOrigin,
    			inDirection
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public static void destroy(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_RRAY_CAST_DESTROY.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// ```
    /// Convert to RayCast, which implies casting from double precision to single precision.
    /// ```
    public static void asRayCast(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RRAY_CAST_AS_RAY_CAST.get();
    	try {
    		 method.invokeExact(
    			self,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#asRayCast].
    public final void asRayCast(
    	RayCast outResult
    ) {
    	asRayCast(
    		this.segment,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Origin of the ray.
    /// ```
    public static void setOrigin(
    	MemorySegment self,
    	MemorySegment mOrigin
    ) {
    	MethodHandle method = JPH_RRAY_CAST_SET_ORIGIN.get();
    	try {
    		 method.invokeExact(
    			self,
    			mOrigin
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#setOrigin].
    public final void setOrigin(
    	Vec3 mOrigin
    ) {
    	setOrigin(
    		this.segment,
    		mOrigin.memorySegment()
    	);
    }
    
    /// ```
    /// Origin of the ray.
    /// ```
    public static void getOrigin(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RRAY_CAST_GET_ORIGIN.get();
    	try {
    		 method.invokeExact(
    			self,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getOrigin].
    public final void getOrigin(
    	Vec3 outResult
    ) {
    	getOrigin(
    		this.segment,
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Direction and length of the ray (anything beyond this length will not be reported as a hit)
    /// ```
    public static void setDirection(
    	MemorySegment self,
    	MemorySegment mDirection
    ) {
    	MethodHandle method = JPH_RRAY_CAST_SET_DIRECTION.get();
    	try {
    		 method.invokeExact(
    			self,
    			mDirection
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#setDirection].
    public final void setDirection(
    	Vec3 mDirection
    ) {
    	setDirection(
    		this.segment,
    		mDirection.memorySegment()
    	);
    }
    
    /// ```
    /// Direction and length of the ray (anything beyond this length will not be reported as a hit)
    /// ```
    public static void getDirection(
    	MemorySegment self,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RRAY_CAST_GET_DIRECTION.get();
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
    /// Get point with fraction inFraction on ray (0 = start of ray, 1 = end of ray)
    /// ```
    public static void getPointOnRay(
    	MemorySegment self,
    	float fraction,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RRAY_CAST_GET_POINT_ON_RAY.get();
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
    /// Transform this ray using inTransform.
    /// ```
    public static void transformed(
    	MemorySegment self,
    	MemorySegment transform,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RRAY_CAST_TRANSFORMED.get();
    	try {
    		 method.invokeExact(
    			self,
    			transform,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#transformed].
    public final void transformed(
    	Mat44 transform,
    	RRayCast outResult
    ) {
    	transformed(
    		this.segment,
    		transform.memorySegment(),
    		outResult.memorySegment()
    	);
    }
    
    /// ```
    /// Translate ray using inTranslation
    /// ```
    public static void translated(
    	MemorySegment self,
    	MemorySegment translation,
    	MemorySegment outResult
    ) {
    	MethodHandle method = JPH_RRAY_CAST_TRANSLATED.get();
    	try {
    		 method.invokeExact(
    			self,
    			translation,
    			outResult
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#translated].
    public final void translated(
    	Vec3 translation,
    	RRayCast outResult
    ) {
    	translated(
    		this.segment,
    		translation.memorySegment(),
    		outResult.memorySegment()
    	);
    }
    
    public MemorySegment memorySegment() {
    	return segment;
    }

}