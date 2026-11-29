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

public final class CollideShapeBodyCollectorFunctions
		implements Struct<CollideShapeBodyCollectorFunctions> {

	public static final StructLayout LAYOUT;

	public static final VarHandle ADD_HIT_HANDLE;

	public static final long ADD_HIT_BYTE_OFFSET;

	private final MemorySegment segment;

	static {
		//@formatter:off
		LAYOUT = MemoryLayout.structLayout(
		    UNBOUNDED_ADDRESS.withName("AddHit")
		).withName("JPH_CollideShapeBodyCollectorFunctions").withByteAlignment(8);
		
		ADD_HIT_HANDLE = LAYOUT.varHandle(PathElement.groupElement("AddHit"));
		
		ADD_HIT_BYTE_OFFSET = LAYOUT.byteOffset(PathElement.groupElement("AddHit"));
		//@formatter:on
	}

	public CollideShapeBodyCollectorFunctions() {
	    this(Arena.ofAuto());
	}
	
	public CollideShapeBodyCollectorFunctions(SegmentAllocator allocator) {
	    this(allocator.allocate(LAYOUT));
	}
	
	public CollideShapeBodyCollectorFunctions(MemorySegment segment) {
	    this.segment = segment;
	
	}

    /// @see #addHit()
    public CollideShapeBodyCollectorFunctions addHit(CollideShapeBodyCollectorAddHitFunction addHit) {
    	ADD_HIT_HANDLE.set(segment, 0L, addHit.memorySegment());
    	return this;
    }
    
    public @Nullable CollideShapeBodyCollectorAddHitFunction addHit() {
    	MemorySegment segment = (MemorySegment) ADD_HIT_HANDLE.get(this.segment, 0L);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return CollideShapeBodyCollectorAddHitFunction.get(segment);
    }
    
    @Override
    public CollideShapeBodyCollectorFunctions set(CollideShapeBodyCollectorFunctions other) {
        return set(other.segment);
    }
    
    @Override
    public CollideShapeBodyCollectorFunctions set(MemorySegment src) {
        MemorySegment.copy(src, 0L, segment, 0L, LAYOUT.byteSize());
        return this;
    }
    
    @Override
    public MemorySegment memorySegment() {
        return segment;
    }
    
    public NativeStructArray<CollideShapeBodyCollectorFunctions> asArray() {
        return new NativeStructArray<>(this);
    }
    
    public static NativeStructArray<CollideShapeBodyCollectorFunctions> array(SegmentAllocator allocator, int count) {
        return new NativeStructArray<>(
            allocator,
            LAYOUT,
            segment -> new CollideShapeBodyCollectorFunctions(segment),
            count
        );
    }
    
    public static NativeStructArray<CollideShapeBodyCollectorFunctions> array(SegmentAllocator allocator, CollideShapeBodyCollectorFunctions... structs) {
        NativeStructArray<CollideShapeBodyCollectorFunctions> array = new NativeStructArray<>(
            allocator,
            LAYOUT,
            segment -> new CollideShapeBodyCollectorFunctions(segment),
            structs.length
        );
    
        for (int i = 0; i < structs.length; i++) {
            array.set(i, structs[i]);
        }
    
        return array;
    }
    
    public static NativeStructArray<CollideShapeBodyCollectorFunctions> array(MemorySegment array) {
        return new NativeStructArray<>(
            array,
            LAYOUT,
            segment -> new CollideShapeBodyCollectorFunctions(segment)
        );
    }

}