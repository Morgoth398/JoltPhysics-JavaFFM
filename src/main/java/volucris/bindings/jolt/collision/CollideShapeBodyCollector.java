/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.collision;

import java.lang.foreign.Arena;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;

import static java.lang.foreign.ValueLayout.*;
import static volucris.bindings.core.FFMUtils.*;

public class CollideShapeBodyCollector {

	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_CREATE;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_DESTROY;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_UPDATE_EARLY_OUT_FRACTION;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET_EARLY_OUT_FRACTION;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET_EARLY_OUT_FRACTION1;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_FORCE_EARLY_OUT;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_SHOULD_EARLY_OUT;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_GET_EARLY_OUT_FRACTION;
	private static final LazyConstant<MethodHandle> JPH_COLLIDE_SHAPE_BODY_COLLECTOR_GET_POSITIVE_EARLY_OUT_FRACTION;

	private final MemorySegment segment;

	static {
		//@formatter:off
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_CREATE = downcallHandle("JPH_CollideShapeBodyCollector_Create", UNBOUNDED_ADDRESS, CollideShapeBodyCollectorFunctions.LAYOUT);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_DESTROY = downcallHandleVoid("JPH_CollideShapeBodyCollector_Destroy", UNBOUNDED_ADDRESS);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET = downcallHandleVoid("JPH_CollideShapeBodyCollector_Reset", UNBOUNDED_ADDRESS);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_UPDATE_EARLY_OUT_FRACTION = downcallHandleVoid("JPH_CollideShapeBodyCollector_UpdateEarlyOutFraction", UNBOUNDED_ADDRESS, JAVA_FLOAT);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET_EARLY_OUT_FRACTION = downcallHandleVoid("JPH_CollideShapeBodyCollector_ResetEarlyOutFraction", UNBOUNDED_ADDRESS);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET_EARLY_OUT_FRACTION1 = downcallHandleVoid("JPH_CollideShapeBodyCollector_ResetEarlyOutFraction1", UNBOUNDED_ADDRESS, JAVA_FLOAT);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_FORCE_EARLY_OUT = downcallHandleVoid("JPH_CollideShapeBodyCollector_ForceEarlyOut", UNBOUNDED_ADDRESS);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_SHOULD_EARLY_OUT = downcallHandle("JPH_CollideShapeBodyCollector_ShouldEarlyOut", JAVA_BOOLEAN, UNBOUNDED_ADDRESS);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_GET_EARLY_OUT_FRACTION = downcallHandle("JPH_CollideShapeBodyCollector_GetEarlyOutFraction", JAVA_FLOAT, UNBOUNDED_ADDRESS);
		JPH_COLLIDE_SHAPE_BODY_COLLECTOR_GET_POSITIVE_EARLY_OUT_FRACTION = downcallHandle("JPH_CollideShapeBodyCollector_GetPositiveEarlyOutFraction", JAVA_FLOAT, UNBOUNDED_ADDRESS);
		//@formatter:on
	}

	public CollideShapeBodyCollector(
	    CollideShapeBodyCollectorFunctions functions
	) {
	    this(
	        Arena.ofAuto(),
	        functions
	    );
	}
	
	/// Typed method of [#create].
	public CollideShapeBodyCollector(
		Arena arena,
		CollideShapeBodyCollectorFunctions functions
	) {
		MemorySegment segment = create(
			functions.memorySegment()
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public CollideShapeBodyCollector(MemorySegment segment) {
		this.segment = segment;
	}

    public static MemorySegment create(
    	MemorySegment functions
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_CREATE.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			functions
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public static void destroy(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_DESTROY.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// ```
    /// If you want to reuse this collector, call Reset()
    /// ```
    public static void reset(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#reset].
    public final void reset() {
    	reset(
    		this.segment
    	);
    }
    
    /// ```
    /// Update the early out fraction (should be lower than before)
    /// ```
    public static void updateEarlyOutFraction(
    	MemorySegment self,
    	float inFraction
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_UPDATE_EARLY_OUT_FRACTION.get();
    	try {
    		 method.invokeExact(
    			self,
    			inFraction
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#updateEarlyOutFraction].
    public final void updateEarlyOutFraction(
    	float inFraction
    ) {
    	updateEarlyOutFraction(
    		this.segment,
    		inFraction
    	);
    }
    
    /// ```
    /// Reset the early out fraction to a specific value.
    /// ```
    public static void resetEarlyOutFraction(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET_EARLY_OUT_FRACTION.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#resetEarlyOutFraction].
    public final void resetEarlyOutFraction() {
    	resetEarlyOutFraction(
    		this.segment
    	);
    }
    
    /// ```
    /// Reset the early out fraction to a specific value.
    /// ```
    public static void resetEarlyOutFraction1(
    	MemorySegment self,
    	float inFraction
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_RESET_EARLY_OUT_FRACTION1.get();
    	try {
    		 method.invokeExact(
    			self,
    			inFraction
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#resetEarlyOutFraction1].
    public final void resetEarlyOutFraction1(
    	float inFraction
    ) {
    	resetEarlyOutFraction1(
    		this.segment,
    		inFraction
    	);
    }
    
    /// ```
    /// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
    /// ```
    public static void forceEarlyOut(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_FORCE_EARLY_OUT.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#forceEarlyOut].
    public final void forceEarlyOut() {
    	forceEarlyOut(
    		this.segment
    	);
    }
    
    /// ```
    /// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
    /// ```
    public static boolean shouldEarlyOut(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_SHOULD_EARLY_OUT.get();
    	try {
    		return (boolean) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#shouldEarlyOut].
    public final boolean shouldEarlyOut() {
    	return shouldEarlyOut(
    		this.segment
    	);
    }
    
    /// ```
    /// Get the current early out value.
    /// ```
    public static float getEarlyOutFraction(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_GET_EARLY_OUT_FRACTION.get();
    	try {
    		return (float) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getEarlyOutFraction].
    public final float getEarlyOutFraction() {
    	return getEarlyOutFraction(
    		this.segment
    	);
    }
    
    /// ```
    /// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
    /// ```
    public static float getPositiveEarlyOutFraction(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_COLLIDE_SHAPE_BODY_COLLECTOR_GET_POSITIVE_EARLY_OUT_FRACTION.get();
    	try {
    		return (float) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getPositiveEarlyOutFraction].
    public final float getPositiveEarlyOutFraction() {
    	return getPositiveEarlyOutFraction(
    		this.segment
    	);
    }
    
    public MemorySegment memorySegment() {
    	return segment;
    }

}