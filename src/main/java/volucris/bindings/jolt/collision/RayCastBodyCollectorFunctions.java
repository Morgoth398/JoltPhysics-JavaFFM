/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.collision;

import java.lang.foreign.Arena;
import java.lang.foreign.MemoryLayout;
import java.lang.foreign.MemorySegment;
import java.lang.foreign.SegmentAllocator;
import java.lang.foreign.StructLayout;
import java.lang.invoke.VarHandle;
import org.jspecify.annotations.Nullable;
import volucris.bindings.core.NativeStructArray;
import volucris.bindings.core.Struct;

import static java.lang.foreign.ValueLayout.*;
import static volucris.bindings.core.FFMUtils.*;

public final class RayCastBodyCollectorFunctions
		implements Struct<RayCastBodyCollectorFunctions> {

	public static final StructLayout LAYOUT;

	public static final VarHandle ADD_HIT_HANDLE;

	public static final long ADD_HIT_BYTE_OFFSET;

	private final MemorySegment segment;

	static {
		//@formatter:off
		LAYOUT = MemoryLayout.structLayout(
		    UNBOUNDED_ADDRESS.withName("AddHit")
		).withName("JPH_RayCastBodyCollectorFunctions").withByteAlignment(8);
		
		ADD_HIT_HANDLE = LAYOUT.varHandle(PathElement.groupElement("AddHit"));
		
		ADD_HIT_BYTE_OFFSET = LAYOUT.byteOffset(PathElement.groupElement("AddHit"));
		//@formatter:on
	}

	public RayCastBodyCollectorFunctions() {
	    this(Arena.ofAuto());
	}
	
	public RayCastBodyCollectorFunctions(SegmentAllocator allocator) {
	    this(allocator.allocate(LAYOUT));
	}
	
	public RayCastBodyCollectorFunctions(MemorySegment segment) {
	    this.segment = segment;
	
	}

    /// @see #addHit()
    public RayCastBodyCollectorFunctions addHit(RayCastBodyCollectorAddHitFunction addHit) {
    	ADD_HIT_HANDLE.set(segment, 0L, addHit.memorySegment());
    	return this;
    }
    
    public @Nullable RayCastBodyCollectorAddHitFunction addHit() {
    	MemorySegment segment = (MemorySegment) ADD_HIT_HANDLE.get(this.segment, 0L);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return RayCastBodyCollectorAddHitFunction.get(segment);
    }
    
    @Override
    public RayCastBodyCollectorFunctions set(RayCastBodyCollectorFunctions other) {
        return set(other.segment);
    }
    
    @Override
    public RayCastBodyCollectorFunctions set(MemorySegment src) {
        MemorySegment.copy(src, 0L, segment, 0L, LAYOUT.byteSize());
        return this;
    }
    
    @Override
    public MemorySegment memorySegment() {
        return segment;
    }
    
    public NativeStructArray<RayCastBodyCollectorFunctions> asArray() {
        return new NativeStructArray<>(this);
    }
    
    public static NativeStructArray<RayCastBodyCollectorFunctions> array(SegmentAllocator allocator, int count) {
        return new NativeStructArray<>(
            allocator,
            LAYOUT,
            segment -> new RayCastBodyCollectorFunctions(segment),
            count
        );
    }
    
    public static NativeStructArray<RayCastBodyCollectorFunctions> array(SegmentAllocator allocator, RayCastBodyCollectorFunctions... structs) {
        NativeStructArray<RayCastBodyCollectorFunctions> array = new NativeStructArray<>(
            allocator,
            LAYOUT,
            segment -> new RayCastBodyCollectorFunctions(segment),
            structs.length
        );
    
        for (int i = 0; i < structs.length; i++) {
            array.set(i, structs[i]);
        }
    
        return array;
    }
    
    public static NativeStructArray<RayCastBodyCollectorFunctions> array(MemorySegment array) {
        return new NativeStructArray<>(
            array,
            LAYOUT,
            segment -> new RayCastBodyCollectorFunctions(segment)
        );
    }

}