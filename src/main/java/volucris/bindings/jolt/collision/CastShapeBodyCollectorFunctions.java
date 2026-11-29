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

public final class CastShapeBodyCollectorFunctions
		implements Struct<CastShapeBodyCollectorFunctions> {

	public static final StructLayout LAYOUT;

	public static final VarHandle ADD_HIT_HANDLE;

	public static final long ADD_HIT_BYTE_OFFSET;

	private final MemorySegment segment;

	static {
		//@formatter:off
		LAYOUT = MemoryLayout.structLayout(
		    UNBOUNDED_ADDRESS.withName("AddHit")
		).withName("JPH_CastShapeBodyCollectorFunctions").withByteAlignment(8);
		
		ADD_HIT_HANDLE = LAYOUT.varHandle(PathElement.groupElement("AddHit"));
		
		ADD_HIT_BYTE_OFFSET = LAYOUT.byteOffset(PathElement.groupElement("AddHit"));
		//@formatter:on
	}

	public CastShapeBodyCollectorFunctions() {
	    this(Arena.ofAuto());
	}
	
	public CastShapeBodyCollectorFunctions(SegmentAllocator allocator) {
	    this(allocator.allocate(LAYOUT));
	}
	
	public CastShapeBodyCollectorFunctions(MemorySegment segment) {
	    this.segment = segment;
	
	}

    /// @see #addHit()
    public CastShapeBodyCollectorFunctions addHit(CastShapeBodyCollectorAddHitFunction addHit) {
    	ADD_HIT_HANDLE.set(segment, 0L, addHit.memorySegment());
    	return this;
    }
    
    public @Nullable CastShapeBodyCollectorAddHitFunction addHit() {
    	MemorySegment segment = (MemorySegment) ADD_HIT_HANDLE.get(this.segment, 0L);
    
    	if (segment.equals(MemorySegment.NULL))
    		return null;
    	
    	return CastShapeBodyCollectorAddHitFunction.get(segment);
    }
    
    @Override
    public CastShapeBodyCollectorFunctions set(CastShapeBodyCollectorFunctions other) {
        return set(other.segment);
    }
    
    @Override
    public CastShapeBodyCollectorFunctions set(MemorySegment src) {
        MemorySegment.copy(src, 0L, segment, 0L, LAYOUT.byteSize());
        return this;
    }
    
    @Override
    public MemorySegment memorySegment() {
        return segment;
    }
    
    public NativeStructArray<CastShapeBodyCollectorFunctions> asArray() {
        return new NativeStructArray<>(this);
    }
    
    public static NativeStructArray<CastShapeBodyCollectorFunctions> array(SegmentAllocator allocator, int count) {
        return new NativeStructArray<>(
            allocator,
            LAYOUT,
            segment -> new CastShapeBodyCollectorFunctions(segment),
            count
        );
    }
    
    public static NativeStructArray<CastShapeBodyCollectorFunctions> array(SegmentAllocator allocator, CastShapeBodyCollectorFunctions... structs) {
        NativeStructArray<CastShapeBodyCollectorFunctions> array = new NativeStructArray<>(
            allocator,
            LAYOUT,
            segment -> new CastShapeBodyCollectorFunctions(segment),
            structs.length
        );
    
        for (int i = 0; i < structs.length; i++) {
            array.set(i, structs[i]);
        }
    
        return array;
    }
    
    public static NativeStructArray<CastShapeBodyCollectorFunctions> array(MemorySegment array) {
        return new NativeStructArray<>(
            array,
            LAYOUT,
            segment -> new CastShapeBodyCollectorFunctions(segment)
        );
    }

}