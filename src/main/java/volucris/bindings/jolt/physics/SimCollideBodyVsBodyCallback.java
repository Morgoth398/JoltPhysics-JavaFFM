/*
 * MACHINE GENERATED FILE, DO NOT EDIT.
 */
package volucris.bindings.jolt.physics;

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
import volucris.bindings.jolt.body.Body;
import volucris.bindings.jolt.collision.CollideShapeCollector;
import volucris.bindings.jolt.collision.CollideShapeSettings;
import volucris.bindings.jolt.collision.ShapeFilter;
import volucris.bindings.jolt.math.Mat44;

import static volucris.bindings.core.FFMUtils.*;

public abstract class SimCollideBodyVsBodyCallback {

    private static final Map<Long, WeakReference<SimCollideBodyVsBodyCallback>> CACHE;

    public static final FunctionDescriptor DESCRIPTION;
    public static final MethodHandle HANDLE;

    private final MemorySegment segment;

    static {
        CACHE = new HashMap<>();

        DESCRIPTION = FunctionDescriptor.ofVoid(
            UNBOUNDED_ADDRESS, 
            UNBOUNDED_ADDRESS, 
            UNBOUNDED_ADDRESS, 
            UNBOUNDED_ADDRESS, 
            UNBOUNDED_ADDRESS, 
            UNBOUNDED_ADDRESS, 
            UNBOUNDED_ADDRESS
        );

        try {
            HANDLE = MethodHandles.lookup().findVirtual(SimCollideBodyVsBodyCallback.class, "invoke", DESCRIPTION.toMethodType());
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    public SimCollideBodyVsBodyCallback() {
        this(Arena.ofAuto());
    }

    public SimCollideBodyVsBodyCallback(Arena arena) {
        this.segment = Linker.nativeLinker().upcallStub(HANDLE.bindTo(this), DESCRIPTION, arena);

        CACHE.put(this.segment.address(), new WeakReference<>(this));
    }

    public void invoke(
        MemorySegment inBody1,
        MemorySegment inBody2,
        MemorySegment inCenterOfMassTransform1,
        MemorySegment inCenterOfMassTransform2,
        MemorySegment ioCollideShapeSettings,
        MemorySegment ioCollector,
        MemorySegment inShapeFilter
    ) {
        invoke(
            new Body(inBody1),
            new Body(inBody2),
            new Mat44(inCenterOfMassTransform1),
            new Mat44(inCenterOfMassTransform2),
            new CollideShapeSettings(ioCollideShapeSettings),
            new CollideShapeCollector(ioCollector),
            new ShapeFilter(inShapeFilter)
        );
    }

    public void invoke(
        Body inBody1,
        Body inBody2,
        Mat44 inCenterOfMassTransform1,
        Mat44 inCenterOfMassTransform2,
        CollideShapeSettings ioCollideShapeSettings,
        CollideShapeCollector ioCollector,
        ShapeFilter inShapeFilter
    ) {
        throw new UnsupportedOperationException(
            "Override either the typed or raw callback method in SimCollideBodyVsBodyCallback."
        );
    };

    public MemorySegment memorySegment() {
        return segment;
    }

    public static @Nullable SimCollideBodyVsBodyCallback get(MemorySegment segment) {
        WeakReference<SimCollideBodyVsBodyCallback> reference = CACHE.get(segment.address());

        if (reference == null)
            return null;

        return reference.get();
    }

}