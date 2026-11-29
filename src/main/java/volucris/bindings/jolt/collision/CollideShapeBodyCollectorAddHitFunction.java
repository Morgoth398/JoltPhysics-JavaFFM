/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.collision;

import java.lang.foreign.Arena;
import java.lang.foreign.FunctionDescriptor;
import java.lang.foreign.Linker;
import java.lang.foreign.MemorySegment;
import java.lang.invoke.MethodHandle;
import java.lang.invoke.MethodHandles;
import java.lang.ref.WeakReference;
import java.util.HashMap;
import java.util.Map;
import org.jspecify.annotations.Nullable;
import volucris.bindings.jolt.body.BodyID;

import static volucris.bindings.core.FFMUtils.*;

public abstract class CollideShapeBodyCollectorAddHitFunction {

    private static final Map<Long, WeakReference<CollideShapeBodyCollectorAddHitFunction>> CACHE;

    public static final FunctionDescriptor DESCRIPTION;
    public static final MethodHandle HANDLE;

    private final MemorySegment segment;

    static {
        CACHE = new HashMap<>();

        DESCRIPTION = FunctionDescriptor.ofVoid(
            UNBOUNDED_ADDRESS
        );

        try {
            HANDLE = MethodHandles.lookup().findVirtual(CollideShapeBodyCollectorAddHitFunction.class, "invoke", DESCRIPTION.toMethodType());
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    public CollideShapeBodyCollectorAddHitFunction() {
        this(Arena.ofAuto());
    }

    public CollideShapeBodyCollectorAddHitFunction(Arena arena) {
        this.segment = Linker.nativeLinker().upcallStub(HANDLE.bindTo(this), DESCRIPTION, arena);

        CACHE.put(this.segment.address(), new WeakReference<>(this));
    }

    public void invoke(
        MemorySegment inResult
    ) {
        invoke(
            new BodyID(inResult)
        );
    }

    public void invoke(
        BodyID inResult
    ) {
        throw new UnsupportedOperationException(
            "Override either the typed or raw callback method in CollideShapeBodyCollectorAddHitFunction."
        );
    };

    public MemorySegment memorySegment() {
        return segment;
    }

    public static @Nullable CollideShapeBodyCollectorAddHitFunction get(MemorySegment segment) {
        WeakReference<CollideShapeBodyCollectorAddHitFunction> reference = CACHE.get(segment.address());

        if (reference == null)
            return null;

        return reference.get();
    }

}