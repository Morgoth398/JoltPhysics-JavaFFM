/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt;

import java.lang.foreign.Arena;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;
import volucris.bindings.core.MemoryStack;
import volucris.bindings.core.NativeByteArray;

import static java.lang.foreign.ValueLayout.*;
import static volucris.bindings.core.FFMUtils.*;

public final class StringView {

	private static final LazyConstant<MethodHandle> JPH_STRING_VIEW_CREATE;
	private static final LazyConstant<MethodHandle> JPH_STRING_VIEW_DESTROY;
	private static final LazyConstant<MethodHandle> JPH_STRING_VIEW_GET_LENGTH;
	private static final LazyConstant<MethodHandle> JPH_STRING_VIEW_GET_BUFFER_SIZE;
	private static final LazyConstant<MethodHandle> JPH_STRING_VIEW_GET_STRING;

	private final MemorySegment segment;

	static {
		//@formatter:off
		JPH_STRING_VIEW_CREATE = downcallHandle("JPH_StringView_Create", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS);
		JPH_STRING_VIEW_DESTROY = downcallHandleVoid("JPH_StringView_Destroy", UNBOUNDED_ADDRESS);
		JPH_STRING_VIEW_GET_LENGTH = downcallHandle("JPH_StringView_GetLength", JAVA_LONG, UNBOUNDED_ADDRESS);
		JPH_STRING_VIEW_GET_BUFFER_SIZE = downcallHandle("JPH_StringView_GetBufferSize", JAVA_LONG, UNBOUNDED_ADDRESS);
		JPH_STRING_VIEW_GET_STRING = downcallHandleVoid("JPH_StringView_GetString", UNBOUNDED_ADDRESS, UNBOUNDED_ADDRESS, JAVA_INT);
		//@formatter:on
	}

	public StringView(
	    String inString
	) {
	    this(
	        Arena.ofAuto(),
	        inString
	    );
	}
	
	/// Typed method of [#create].
	public StringView(
		Arena arena,
		String inString
	) {
		MemorySegment segment = create(
			arena.allocateFrom(inString)
		);
	
		if (segment.equals(MemorySegment.NULL))
			throw new NullPointerException("Created segment is NULL.");
	
		this.segment = segment.reinterpret(arena, s -> destroy(s));
	}

	public StringView(MemorySegment segment) {
		this.segment = segment;
	}

    public static MemorySegment create(
    	MemorySegment inString
    ) {
    	MethodHandle method = JPH_STRING_VIEW_CREATE.get();
    	try {
    		return (MemorySegment) method.invokeExact(
    			inString
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    public static void destroy(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_STRING_VIEW_DESTROY.get();
    	try {
    		 method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// ```
    /// Number of chars, excluding terminator
    /// ```
    public static long getLength(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_STRING_VIEW_GET_LENGTH.get();
    	try {
    		return (long) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getLength].
    public final long getLength() {
    	return getLength(
    		this.segment
    	);
    }
    
    /// ```
    /// Buffer size needed for GetString, including the null terminator
    /// ```
    public static long getBufferSize(
    	MemorySegment self
    ) {
    	MethodHandle method = JPH_STRING_VIEW_GET_BUFFER_SIZE.get();
    	try {
    		return (long) method.invokeExact(
    			self
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getBufferSize].
    public final long getBufferSize() {
    	return getBufferSize(
    		this.segment
    	);
    }
    
    /// ```
    /// Returns a null-terminated string from this string_view
    /// ```
    public static void getString(
    	MemorySegment self,
    	MemorySegment outString,
    	int maxLength
    ) {
    	MethodHandle method = JPH_STRING_VIEW_GET_STRING.get();
    	try {
    		 method.invokeExact(
    			self,
    			outString,
    			maxLength
    		);
    	} catch (Throwable e) {
    		throw new RuntimeException(e);
    	}
    }
    
    /// Typed method of [#getString].
    public final void getString(
    	NativeByteArray outString,
    	int maxLength
    ) {
    	getString(
    		this.segment,
    		outString.memorySegment(),
    		maxLength
    	);
    }
    
    public MemorySegment memorySegment() {
    	return segment;
    }

}