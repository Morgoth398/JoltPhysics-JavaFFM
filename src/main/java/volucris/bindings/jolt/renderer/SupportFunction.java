/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.renderer;

import java.lang.foreign.Arena;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;

import static volucris.bindings.core.FFMUtils.*;

public class SupportFunction {

	private static final LazyConstant<MethodHandle> JPH_SUPPORT_FUNCTION_CREATE;
	private static final LazyConstant<MethodHandle> JPH_SUPPORT_FUNCTION_DESTROY;

	private final MemorySegment segment;

	static {
		//@formatter:off
		JPH_SUPPORT_FUNCTION_CREATE = downcallHandle("JPH_SupportFunction_Create", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_SUPPORT_FUNCTION_DESTROY = downcallHandleVoid("JPH_SupportFunction_Destroy", UNBOUNDED_ADDRESS);
		//@formatter:on
	}

	public SupportFunction(
	    SupportFunctionCallback callback
	) {
	    this(
	        Arena.ofAuto(),
	        callback
	    );
	}
	
	/// Typed method of [#create].
	public SupportFunction(
		Arena arena,
		SupportFunctionCallback callback
	) {
		MemorySegment segment = create(
			callback.memorySegment()
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public SupportFunction(MemorySegment segment) {
		this.segment = segment;
	}

    public static MemorySegment create(
    	MemorySegment callback
    ) {
    	MethodHandle method = JPH_SUPPORT_FUNCTION_CREATE.get();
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
    	MethodHandle method = JPH_SUPPORT_FUNCTION_DESTROY.get();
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