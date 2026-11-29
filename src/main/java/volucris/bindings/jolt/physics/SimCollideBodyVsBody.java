/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.physics;

import java.lang.foreign.Arena;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;

import static volucris.bindings.core.FFMUtils.*;

public final class SimCollideBodyVsBody {

	private static final LazyConstant<MethodHandle> JPH_SIM_COLLIDE_BODY_VS_BODY_CREATE;
	private static final LazyConstant<MethodHandle> JPH_SIM_COLLIDE_BODY_VS_BODY_DESTROY;

	private final MemorySegment segment;

	static {
		//@formatter:off
		JPH_SIM_COLLIDE_BODY_VS_BODY_CREATE = downcallHandle("JPH_SimCollideBodyVsBody_Create", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_SIM_COLLIDE_BODY_VS_BODY_DESTROY = downcallHandleVoid("JPH_SimCollideBodyVsBody_Destroy", UNBOUNDED_ADDRESS);
		//@formatter:on
	}

	public SimCollideBodyVsBody(
	    SimCollideBodyVsBodyCallback callback
	) {
	    this(
	        Arena.ofAuto(),
	        callback
	    );
	}
	
	/// Typed method of [#create].
	public SimCollideBodyVsBody(
		Arena arena,
		SimCollideBodyVsBodyCallback callback
	) {
		MemorySegment segment = create(
			callback.memorySegment()
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public SimCollideBodyVsBody(MemorySegment segment) {
		this.segment = segment;
	}

    public static MemorySegment create(
    	MemorySegment callback
    ) {
    	MethodHandle method = JPH_SIM_COLLIDE_BODY_VS_BODY_CREATE.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			callback
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public static void destroy(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_SIM_COLLIDE_BODY_VS_BODY_DESTROY.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public MemorySegment memorySegment() {
    	return segment;
    }

}