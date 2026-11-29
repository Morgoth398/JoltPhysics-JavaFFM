#include <Jolt/Jolt.h>

#include <Jolt/Physics/Body/Body.h>
#include <Jolt/Physics/Collision/BroadPhase/BroadPhaseQuadTree.h>
#include "Jolt/Physics/Body/BodyLockMulti.h"
#include "Jolt/Core/UnorderedSet.h"
#include "Jolt/Math/DynMatrix.h"
#include "Jolt/Physics/PhysicsScene.h"
#include "Jolt/Physics/PhysicsSystem.h"
#include "Jolt/Physics/Body/BodyLock.h"
#include "Jolt/Physics/Character/CharacterBase.h"
#include "Jolt/Physics/Character/CharacterVirtual.h"
#include "Jolt/Physics/Constraints/Constraint.h"
#include "Jolt/Physics/Constraints/PathConstraintPath.h"
#include "Jolt/Physics/Hair/HairSettings.h"
#include "Jolt/Physics/Hair/HairShaders.h"
#include "Jolt/Physics/Ragdoll/Ragdoll.h"
#include "Jolt/Physics/Vehicle/VehicleController.h"
#include "Jolt/Physics/Vehicle/Wheel.h"
#include "Jolt/Skeleton/SkeletonMapper.h"
#include "Jolt/Physics/Vehicle/VehicleConstraint.h"
#include "Jolt/Physics/Collision/Shape/BoxShape.h"
#include "Jolt/Physics/Collision/Shape/CapsuleShape.h"
#include "Jolt/Physics/Collision/Shape/ConvexHullShape.h"
#include "Jolt/Physics/Collision/Shape/CylinderShape.h"
#include "Jolt/Physics/Collision/Shape/EmptyShape.h"
#include "Jolt/Physics/Collision/Shape/HeightFieldShape.h"
#include "Jolt/Physics/Collision/Shape/MeshShape.h"
#include "Jolt/Physics/Collision/Shape/MutableCompoundShape.h"
#include "Jolt/Physics/Collision/Shape/OffsetCenterOfMassShape.h"
#include "Jolt/Physics/Collision/Shape/PlaneShape.h"
#include "Jolt/Physics/Collision/Shape/RotatedTranslatedShape.h"
#include "Jolt/Physics/Collision/Shape/ScaledShape.h"
#include "Jolt/Physics/Collision/Shape/SphereShape.h"
#include "Jolt/Physics/Collision/Shape/StaticCompoundShape.h"
#include "Jolt/Physics/Collision/Shape/TaperedCapsuleShape.h"
#include "Jolt/Physics/Collision/Shape/TaperedCylinderShape.h"
#include "Jolt/Physics/Collision/Shape/TriangleShape.h"
#include "Jolt/Physics/Constraints/ConeConstraint.h"
#include "Jolt/Physics/Constraints/DistanceConstraint.h"
#include "Jolt/Physics/Constraints/FixedConstraint.h"
#include "Jolt/Physics/Constraints/GearConstraint.h"
#include "Jolt/Physics/Constraints/HingeConstraint.h"
#include "Jolt/Physics/Constraints/PathConstraint.h"
#include "Jolt/Physics/Constraints/PointConstraint.h"
#include "Jolt/Physics/Constraints/PulleyConstraint.h"
#include "Jolt/Physics/Constraints/RackAndPinionConstraint.h"
#include "Jolt/Physics/Constraints/SixDOFConstraint.h"
#include "Jolt/Physics/Constraints/SliderConstraint.h"
#include "Jolt/Physics/Constraints/SwingTwistConstraint.h"
#include "Jolt/Physics/SoftBody/SoftBodyShape.h"

#include <iostream>
#include <cstdarg>
#include <cstdio>

#include "JoltC_Handwritten.h"

#include "Jolt/Physics/Collision/RayCast.h"
#include "Jolt/Physics/Collision/ShapeCast.h"

//----------------------------------------------------------------

JPH_CombineFunction* JPH_CombineFunction_Create(JPH_CombineFunctionCallback callback)
{
    auto* function = new JPH::VehicleConstraint::CombineFunction(
        [callback](
            uint inWheelIndex,
            float &ioLongitudinalFriction,
            float &ioLateralFriction,
            const JPH::Body &inBody2,
            const JPH::SubShapeID &inSubShapeID2
        )
        {
            callback(
                inWheelIndex,
                &ioLongitudinalFriction,
                &ioLateralFriction,
                reinterpret_cast<JPH_Body const *>(&inBody2),
                reinterpret_cast<JPH_SubShapeID const *>(&inSubShapeID2)
            );
        }
    );

    return reinterpret_cast<JPH_CombineFunction *>(function);
}

void JPH_CombineFunction_Destroy(JPH_CombineFunction* self)
{
    delete reinterpret_cast<JPH::VehicleConstraint::CombineFunction *>(self);
}

//----------------------------------------------------------------

JPH_SimCollideBodyVsBody* JPH_SimCollideBodyVsBody_Create(JPH_SimCollideBodyVsBodyCallback callback)
{
    auto* function = new JPH::PhysicsSystem::SimCollideBodyVsBody(
        [callback](
            const JPH::Body &inBody1,
            const JPH::Body &inBody2,
            const JPH::Mat44 &inCenterOfMassTransform1,
            const JPH::Mat44 &inCenterOfMassTransform2,
            JPH::CollideShapeSettings &ioCollideShapeSettings,
            JPH::CollideShapeCollector &ioCollector,
            const JPH::ShapeFilter &inShapeFilter
        )
        {
            callback(
                reinterpret_cast<JPH_Body const *>(&inBody1),
                reinterpret_cast<JPH_Body const *>(&inBody2),
                reinterpret_cast<JPH_Matrix44 const *>(&inCenterOfMassTransform1),
                reinterpret_cast<JPH_Matrix44 const *>(&inCenterOfMassTransform2),
                reinterpret_cast<JPH_CollideShapeSettings *>(&ioCollideShapeSettings),
                reinterpret_cast<JPH_CollideShapeCollector *>(&ioCollector),
                reinterpret_cast<JPH_ShapeFilter const *>(&inShapeFilter)
            );
        }
    );

    return reinterpret_cast<JPH_SimCollideBodyVsBody *>(function);
}

void JPH_SimCollideBodyVsBody_Destroy(JPH_SimCollideBodyVsBody* self)
{
    delete reinterpret_cast<JPH::PhysicsSystem::SimCollideBodyVsBody *>(self);
}

//----------------------------------------------------------------

JPH_SupportFunction* JPH_SupportFunction_Create(JPH_SupportFunctionCallback callback)
{
    auto* function = new JPH::DebugRenderer::SupportFunction(
        [callback](JPH::Vec3 const inDirection)
        {
            return *reinterpret_cast<JPH::Vec3*>(callback(
                reinterpret_cast<JPH_Vec3 const *>(&inDirection)
            ));
        }
    );

    return reinterpret_cast<JPH_SupportFunction *>(function);
}

void JPH_SupportFunction_Destroy(JPH_SupportFunction* self)
{
    delete reinterpret_cast<JPH::DebugRenderer::SupportFunction*>(self);
}

//----------------------------------------------------------------

static JPH_TraceFunction traceFunction;

static void TraceImpl(const char* inFMT, ...)
{
    char buffer[1024];

    va_list args;
    va_start(args, inFMT);
    vsnprintf(buffer, sizeof(buffer), inFMT, args);
    va_end(args);

    if (traceFunction)
    {
        traceFunction(buffer);
    } else
    {
        std::cout << buffer << std::endl;
    }
}

void JPH_SetTraceFunction(JPH_TraceFunction newTraceFunction)
{
    traceFunction = newTraceFunction;
    JPH::Trace = TraceImpl;
}

//----------------------------------------------------------------

#ifdef JPH_ENABLE_ASSERTS
static JPH_AssertFailureFunction assertFunction;

static bool AssertFailedImpl(const char* inExpression, const char* inMessage, const char* inFile, uint inLine)
{
    if (assertFunction)
    {
        return assertFunction(inExpression, inMessage, inFile, inLine);
    }

    std::cout << inFile << ":" << inLine << ": (" << inExpression << ") " << (inMessage != nullptr ? inMessage : "") <<
            std::endl;

    return true;
};
#endif

void JPH_SetAssertFailureFunction(JPH_AssertFailureFunction function)
{
#ifdef JPH_ENABLE_ASSERTS
    assertFunction = function;
    JPH::AssertFailed = AssertFailedImpl;
#endif
}

//----------------------------------------------------------------

JPH_Body* JPH_Body_GetFixedToWorld(void)
{
    return reinterpret_cast<JPH_Body *>(&JPH::Body::sFixedToWorld);
}

//----------------------------------------------------------------

void JPH_QuadTree_Init(JPH_QuadTree* self, JPH_QuadTreeNodeFreeList* inAllocator)
{
    reinterpret_cast<JPH::QuadTree *>(self)->Init(
        *reinterpret_cast<JPH::QuadTree::Allocator *>(inAllocator)
    );
}

//----------------------------------------------------------------

JPH_BodyLockMultiRead* JPH_BodyLockMultiRead_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyIDArray const* bodyIDs)
{
    auto const* ids = reinterpret_cast<JPH::Array<JPH::BodyID> const *>(bodyIDs);

    return reinterpret_cast<JPH_BodyLockMultiRead *>(new JPH::BodyLockMultiRead(
        *reinterpret_cast<JPH::BodyLockInterface const *>(lockInterface),
        ids->data(),
        static_cast<int>(ids->size())
    ));
}

void JPH_BodyLockMultiRead_Destroy(JPH_BodyLockMultiRead* self)
{
    delete reinterpret_cast<JPH::BodyLockMultiRead *>(self);
}

void JPH_BodyLockMultiRead_ReleaseLocks(JPH_BodyLockMultiRead* self)
{
    reinterpret_cast<JPH::BodyLockMultiRead *>(self)->ReleaseLocks();
}

int JPH_BodyLockMultiRead_GetNumBodies(JPH_BodyLockMultiRead const* self)
{
    return reinterpret_cast<JPH::BodyLockMultiRead const *>(self)->GetNumBodies();
}

JPH_Body const* JPH_BodyLockMultiRead_GetBody(JPH_BodyLockMultiRead const* self, int bodyIndex)
{
    return reinterpret_cast<JPH_Body const *>(
        reinterpret_cast<JPH::BodyLockMultiRead const *>(self)->GetBody(bodyIndex)
    );
}

JPH_BodyLockMultiWrite* JPH_BodyLockMultiWrite_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyIDArray const* bodyIDs)
{
    auto const* ids = reinterpret_cast<JPH::Array<JPH::BodyID> const *>(bodyIDs);

    return reinterpret_cast<JPH_BodyLockMultiWrite *>(new JPH::BodyLockMultiWrite(
        *reinterpret_cast<JPH::BodyLockInterface const *>(lockInterface),
        ids->data(),
        static_cast<int>(ids->size())
    ));
}

void JPH_BodyLockMultiWrite_Destroy(JPH_BodyLockMultiWrite* self)
{
    delete reinterpret_cast<JPH::BodyLockMultiWrite *>(self);
}

void JPH_BodyLockMultiWrite_ReleaseLocks(JPH_BodyLockMultiWrite* self)
{
    reinterpret_cast<JPH::BodyLockMultiWrite *>(self)->ReleaseLocks();
}

int JPH_BodyLockMultiWrite_GetNumBodies(JPH_BodyLockMultiWrite const* self)
{
    return reinterpret_cast<JPH::BodyLockMultiWrite const *>(self)->GetNumBodies();
}

JPH_Body* JPH_BodyLockMultiWrite_GetBody(JPH_BodyLockMultiWrite const* self, int bodyIndex)
{
    return reinterpret_cast<JPH_Body *>(
        reinterpret_cast<JPH::BodyLockMultiWrite const *>(self)->GetBody(bodyIndex)
    );
}

void JPH_BodyLockInterface_UnlockRead(JPH_BodyLockInterface const* self, JPH_SharedMutex* inMutex)
{
    reinterpret_cast<JPH::BodyLockInterface const *>(self)->UnlockRead(
        reinterpret_cast<JPH::SharedMutex *>(inMutex)
    );
}

void JPH_BodyLockInterface_UnlockWrite(JPH_BodyLockInterface const* self, JPH_SharedMutex* inMutex)
{
    reinterpret_cast<JPH::BodyLockInterface const *>(self)->UnlockWrite(
        reinterpret_cast<JPH::SharedMutex *>(inMutex)
    );
}

JPH_BodyLockRead* JPH_BodyLockRead_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyID const* bodyID)
{
    return reinterpret_cast<JPH_BodyLockRead *>(new JPH::BodyLockRead(
        *reinterpret_cast<JPH::BodyLockInterface const *>(lockInterface),
        *reinterpret_cast<JPH::BodyID const *>(bodyID)
    ));
}

void JPH_BodyLockRead_Destroy(JPH_BodyLockRead* self)
{
    delete reinterpret_cast<JPH::BodyLockRead *>(self);
}

void JPH_BodyLockRead_ReleaseLock(JPH_BodyLockRead* self)
{
    reinterpret_cast<JPH::BodyLockRead *>(self)->ReleaseLock();
}

bool JPH_BodyLockRead_Succeeded(JPH_BodyLockRead const* self)
{
    return reinterpret_cast<JPH::BodyLockRead const *>(self)->Succeeded();
}

bool JPH_BodyLockRead_SucceededAndIsInBroadPhase(JPH_BodyLockRead const* self)
{
    return reinterpret_cast<JPH::BodyLockRead const *>(self)->SucceededAndIsInBroadPhase();
}

JPH_Body const* JPH_BodyLockRead_GetBody(JPH_BodyLockRead const* self)
{
    return reinterpret_cast<JPH_Body const *>(
        &reinterpret_cast<JPH::BodyLockRead const *>(self)->GetBody()
    );
}

JPH_BodyLockWrite* JPH_BodyLockWrite_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyID const* bodyID)
{
    return reinterpret_cast<JPH_BodyLockWrite *>(new JPH::BodyLockWrite(
        *reinterpret_cast<JPH::BodyLockInterface const *>(lockInterface),
        *reinterpret_cast<JPH::BodyID const *>(bodyID)
    ));
}

void JPH_BodyLockWrite_Destroy(JPH_BodyLockWrite* self)
{
    delete reinterpret_cast<JPH::BodyLockWrite *>(self);
}

void JPH_BodyLockWrite_ReleaseLock(JPH_BodyLockWrite* self)
{
    reinterpret_cast<JPH::BodyLockWrite *>(self)->ReleaseLock();
}

bool JPH_BodyLockWrite_Succeeded(JPH_BodyLockWrite const* self)
{
    return reinterpret_cast<JPH::BodyLockWrite const *>(self)->Succeeded();
}

bool JPH_BodyLockWrite_SucceededAndIsInBroadPhase(JPH_BodyLockWrite const* self)
{
    return reinterpret_cast<JPH::BodyLockWrite const *>(self)->SucceededAndIsInBroadPhase();
}

JPH_Body* JPH_BodyLockWrite_GetBody(JPH_BodyLockWrite const* self)
{
    return reinterpret_cast<JPH_Body *>(
        &reinterpret_cast<JPH::BodyLockWrite const *>(self)->GetBody()
    );
}

void JPH_CharacterBase_Destroy(JPH_CharacterBase* self)
{
    delete reinterpret_cast<JPH::CharacterBase *>(self);
}

void JPH_CharacterBaseSettings_Destroy(JPH_CharacterBaseSettings* self)
{
    delete reinterpret_cast<JPH::CharacterBaseSettings *>(self);
}

void JPH_Constraint_Destroy(JPH_Constraint* self)
{
    delete reinterpret_cast<JPH::Constraint *>(self);
}

void JPH_ConstraintSettings_Destroy(JPH_ConstraintSettings* self)
{
    delete reinterpret_cast<JPH::ConstraintSettings *>(self);
}

void JPH_DynMatrix_Set(JPH_DynMatrix* self, uint inRow, uint inCol, float element)
{
    (*reinterpret_cast<JPH::DynMatrix *>(self))(inRow, inCol) = element;
}

float JPH_DynMatrix_Get(JPH_DynMatrix* self, uint inRow, uint inCol)
{
    return (*reinterpret_cast<JPH::DynMatrix *>(self))(inRow, inCol);
}

void JPH_HairSettings_Destroy(JPH_HairSettings* self)
{
    delete reinterpret_cast<JPH::HairSettings *>(self);
}

void JPH_HairShaders_Destroy(JPH_HairShaders* self)
{
    delete reinterpret_cast<JPH::HairShaders *>(self);
}

uint32 JPH_IndexedTriangle_GetIdx(JPH_IndexedTriangle const* self, int index)
{
    return reinterpret_cast<JPH::IndexedTriangle const *>(self)->mIdx[index];
}

void JPH_IndexedTriangle_SetIdx(JPH_IndexedTriangle* self, int index, uint32 idx)
{
    reinterpret_cast<JPH::IndexedTriangle *>(self)->mIdx[index] = idx;
}

void JPH_PathConstraintPath_Destroy(JPH_PathConstraintPath* self)
{
    delete reinterpret_cast<JPH::PathConstraintPath *>(self);
}

void JPH_PhysicsMaterial_Destroy(JPH_PhysicsMaterial* self)
{
    delete reinterpret_cast<JPH::PhysicsMaterial *>(self);
}

void JPH_PhysicsScene_Destroy(JPH_PhysicsScene* self)
{
    delete reinterpret_cast<JPH::PhysicsScene *>(self);
}

void JPH_Ragdoll_Destroy(JPH_Ragdoll* self)
{
    delete reinterpret_cast<JPH::Ragdoll *>(self);
}

void JPH_RagdollSettings_Destroy(JPH_RagdollSettings* self)
{
    delete reinterpret_cast<JPH::RagdollSettings *>(self);
}

void JPH_Shape_Destroy(JPH_Shape* self)
{
    delete reinterpret_cast<JPH::Shape *>(self);
}

void JPH_ShapeSettings_Destroy(JPH_ShapeSettings* self)
{
    delete reinterpret_cast<JPH::ShapeSettings *>(self);
}

void JPH_Skeleton_Destroy(JPH_Skeleton* self)
{
    delete reinterpret_cast<JPH::Skeleton *>(self);
}

void JPH_SkeletonMapper_Destroy(JPH_SkeletonMapper* self)
{
    delete reinterpret_cast<JPH::SkeletonMapper *>(self);
}

void JPH_SoftBodySharedSettings_Destroy(JPH_SoftBodySharedSettings* self)
{
    delete reinterpret_cast<JPH::SoftBodySharedSettings *>(self);
}

void JPH_VehicleControllerSettings_Destroy(JPH_VehicleControllerSettings* self)
{
    delete reinterpret_cast<JPH::VehicleControllerSettings *>(self);
}

void JPH_WheelSettings_Destroy(JPH_WheelSettings* self)
{
    delete reinterpret_cast<JPH::WheelSettings *>(self);
}

void JPH_DebugRendererGeometry_Destroy(JPH_Geometry* self)
{
    delete reinterpret_cast<JPH::DebugRenderer::Geometry *>(self);
}

void JPH_SkeletalAnimation_Destroy(JPH_SkeletalAnimation* self)
{
    delete reinterpret_cast<JPH::SkeletalAnimation *>(self);
}

//----------------------------------------------------------------

JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create()
{
    return reinterpret_cast<JPH_CharacterVirtualArray *>(new JPH::Array<JPH::CharacterVirtual *>());
}

JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create1(size_t inLength)
{
    return reinterpret_cast<JPH_CharacterVirtualArray *>(new JPH::Array<JPH::CharacterVirtual *>(inLength));
}

JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create2(size_t inLength, JPH_CharacterVirtual* inValue)
{
    return reinterpret_cast<JPH_CharacterVirtualArray *>(new JPH::Array<JPH::CharacterVirtual *>(
        inLength,
        reinterpret_cast<JPH::CharacterVirtual *>(inValue)
    ));
}

JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create3(JPH_CharacterVirtualArray const* inRHS)
{
    return reinterpret_cast<JPH_CharacterVirtualArray *>(new JPH::Array<JPH::CharacterVirtual *>(
        *reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(inRHS)
    ));
}

void JPH_CharacterVirtualArray_Destroy(JPH_CharacterVirtualArray* self)
{
    delete reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self);
}

void JPH_CharacterVirtualArray_Assign(JPH_CharacterVirtualArray* self, JPH_CharacterVirtualArray const* inRHS)
{
    *reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self) = *reinterpret_cast<JPH::Array<JPH::CharacterVirtual
        *> const *>(inRHS);
}

void JPH_CharacterVirtualArray_AssignRange(JPH_CharacterVirtualArray* self, JPH_CharacterVirtual* const* inData, size_t inCount)
{
    auto const* first = reinterpret_cast<JPH::CharacterVirtual * const*>(inData);
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->assign(first, first + inCount);
}

void JPH_CharacterVirtualArray_Swap(JPH_CharacterVirtualArray* self, JPH_CharacterVirtualArray* inRHS)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->swap(
        *reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(inRHS)
    );
}

void JPH_CharacterVirtualArray_Clear(JPH_CharacterVirtualArray* self)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->clear();
}

void JPH_CharacterVirtualArray_Reserve(JPH_CharacterVirtualArray* self, size_t inNewCapacity)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->reserve(inNewCapacity);
}

void JPH_CharacterVirtualArray_Resize(JPH_CharacterVirtualArray* self, size_t inNewSize)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->resize(inNewSize);
}

void JPH_CharacterVirtualArray_Resize1(JPH_CharacterVirtualArray* self, size_t inNewSize, JPH_CharacterVirtual* inValue)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->resize(
        inNewSize,
        reinterpret_cast<JPH::CharacterVirtual *>(inValue)
    );
}

void JPH_CharacterVirtualArray_ShrinkToFit(JPH_CharacterVirtualArray* self)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->shrink_to_fit();
}

void JPH_CharacterVirtualArray_PushBack(JPH_CharacterVirtualArray* self, JPH_CharacterVirtual* inValue)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->push_back(
        reinterpret_cast<JPH::CharacterVirtual *>(inValue)
    );
}

void JPH_CharacterVirtualArray_PopBack(JPH_CharacterVirtualArray* self)
{
    reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->pop_back();
}

void JPH_CharacterVirtualArray_Insert(JPH_CharacterVirtualArray* self, size_t inIndex, JPH_CharacterVirtual* inValue)
{
    auto* array = reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self);
    array->insert(array->begin() + inIndex, reinterpret_cast<JPH::CharacterVirtual *>(inValue));
}

void JPH_CharacterVirtualArray_Erase(JPH_CharacterVirtualArray* self, size_t inIndex)
{
    auto* array = reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self);
    array->erase(array->begin() + inIndex);
}

void JPH_CharacterVirtualArray_EraseRange(JPH_CharacterVirtualArray* self, size_t inFirstIndex, size_t inLastIndex)
{
    auto* array = reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self);
    array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_CharacterVirtualArray_GetSize(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->size();
}

size_t JPH_CharacterVirtualArray_GetCapacity(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->capacity();
}

bool JPH_CharacterVirtualArray_IsEmpty(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->empty();
}

JPH_CharacterVirtual* JPH_CharacterVirtualArray_Get(JPH_CharacterVirtualArray const* self, size_t inIndex)
{
    return reinterpret_cast<JPH_CharacterVirtual *>(
        reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->at(inIndex)
    );
}

JPH_CharacterVirtual* JPH_CharacterVirtualArray_Front(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH_CharacterVirtual *>(
        reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->front()
    );
}

JPH_CharacterVirtual* JPH_CharacterVirtualArray_Back(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH_CharacterVirtual *>(
        reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->back()
    );
}

JPH_CharacterVirtual** JPH_CharacterVirtualArray_GetData(JPH_CharacterVirtualArray* self)
{
    return reinterpret_cast<JPH_CharacterVirtual **>(
        reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> *>(self)->data()
    );
}

JPH_CharacterVirtual* const* JPH_CharacterVirtualArray_GetDataConst(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH_CharacterVirtual * const*>(
        reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->data()
    );
}

uint64_t JPH_CharacterVirtualArray_GetHash(JPH_CharacterVirtualArray const* self)
{
    return reinterpret_cast<JPH::Array<JPH::CharacterVirtual *> const *>(self)->GetHash();
}

//----------------------------------------------------------------

JPH_VisitedShapes* JPH_VisitedShapes_Create()
{
    return reinterpret_cast<JPH_VisitedShapes *>(new JPH::Shape::VisitedShapes());
}

void JPH_VisitedShapes_Destroy(JPH_VisitedShapes* self)
{
    delete reinterpret_cast<JPH::Shape::VisitedShapes *>(self);
}

//----------------------------------------------------------------

JPH_StringView* JPH_StringView_Create(const char* inString)
{
    return reinterpret_cast<JPH_StringView *>(new std::string_view(inString));
}

void JPH_StringView_Destroy(JPH_StringView* self)
{
    delete reinterpret_cast<std::string_view *>(self);
}

size_t JPH_StringView_GetLength(JPH_StringView const* self)
{
    return reinterpret_cast<std::string_view const *>(self)->length();
}

size_t JPH_StringView_GetBufferSize(JPH_StringView const* self)
{
    return reinterpret_cast<std::string_view const *>(self)->length() + 1;
}

void JPH_StringView_GetString(JPH_StringView const* self, char* outString, int maxLength)
{
    auto* view = reinterpret_cast<std::string_view const *>(self);

    size_t const copied = view->copy(outString, maxLength - 1);
    outString[copied] = '\0';
}

//----------------------------------------------------------------

uint8 JPH_Color_GetRedChannel(JPH_Color const* self)
{
    return (*reinterpret_cast<JPH::Color const *>(self))(0);
}

uint8 JPH_Color_GetGreenChannel(JPH_Color const* self)
{
    return (*reinterpret_cast<JPH::Color const *>(self))(1);
}

uint8 JPH_Color_GetBlueChannel(JPH_Color const* self)
{
    return (*reinterpret_cast<JPH::Color const *>(self))(2);
}

uint8 JPH_Color_GetAlphaChannel(JPH_Color const* self)
{
    return (*reinterpret_cast<JPH::Color const *>(self))(3);
}

//----------------------------------------------------------------

#define JPH_SHAPE_DOWNCAST(Name)                                                              \
	JPH_##Name##Shape* JPH_Shape_As##Name##Shape(JPH_Shape* self) {                           \
		if (self == nullptr)                                                                  \
			return nullptr;                                                                   \
                                                                                              \
		auto* shape = reinterpret_cast<JPH::Shape*>(self);                                    \
		if (shape->GetSubType() != JPH::EShapeSubType::Name)                                  \
			return nullptr;                                                                   \
                                                                                              \
		return reinterpret_cast<JPH_##Name##Shape*>(static_cast<JPH::Name##Shape*>(shape));   \
	}

JPH_SHAPE_DOWNCAST(Sphere)
JPH_SHAPE_DOWNCAST(Box)
JPH_SHAPE_DOWNCAST(Triangle)
JPH_SHAPE_DOWNCAST(Capsule)
JPH_SHAPE_DOWNCAST(TaperedCapsule)
JPH_SHAPE_DOWNCAST(Cylinder)
JPH_SHAPE_DOWNCAST(ConvexHull)
JPH_SHAPE_DOWNCAST(StaticCompound)
JPH_SHAPE_DOWNCAST(MutableCompound)
JPH_SHAPE_DOWNCAST(RotatedTranslated)
JPH_SHAPE_DOWNCAST(Scaled)
JPH_SHAPE_DOWNCAST(OffsetCenterOfMass)
JPH_SHAPE_DOWNCAST(Mesh)
JPH_SHAPE_DOWNCAST(HeightField)
JPH_SHAPE_DOWNCAST(SoftBody)
JPH_SHAPE_DOWNCAST(Plane)
JPH_SHAPE_DOWNCAST(TaperedCylinder)
JPH_SHAPE_DOWNCAST(Empty)

#undef JPH_SHAPE_DOWNCAST

#define JPH_CONSTRAINT_DOWNCAST(Name)                                                                         \
    JPH_##Name##Constraint* JPH_Constraint_As##Name##Constraint(JPH_Constraint* self)                         \
    {                                                                                                         \
        if (self == nullptr)                                                                                  \
            return nullptr;                                                                                   \
                                                                                                              \
        auto* constraint = reinterpret_cast<JPH::Constraint*>(self);                                          \
        if (constraint->GetSubType() != JPH::EConstraintSubType::Name)                                        \
            return nullptr;                                                                                   \
                                                                                                              \
        return reinterpret_cast<JPH_##Name##Constraint*>(static_cast<JPH::Name##Constraint*>(constraint));    \
    }

JPH_CONSTRAINT_DOWNCAST(Fixed)
JPH_CONSTRAINT_DOWNCAST(Point)
JPH_CONSTRAINT_DOWNCAST(Hinge)
JPH_CONSTRAINT_DOWNCAST(Slider)
JPH_CONSTRAINT_DOWNCAST(Distance)
JPH_CONSTRAINT_DOWNCAST(Cone)
JPH_CONSTRAINT_DOWNCAST(SwingTwist)
JPH_CONSTRAINT_DOWNCAST(SixDOF)
JPH_CONSTRAINT_DOWNCAST(Path)
JPH_CONSTRAINT_DOWNCAST(Vehicle)
JPH_CONSTRAINT_DOWNCAST(RackAndPinion)
JPH_CONSTRAINT_DOWNCAST(Gear)
JPH_CONSTRAINT_DOWNCAST(Pulley)

#undef JPH_CONSTRAINT_DOWNCAST

//----------------------------------------------------------------

JPH_RayCast* JPH_RayCast_Create(void)
{
    return reinterpret_cast<JPH_RayCast *>(new JPH::RayCast());
}

JPH_RayCast* JPH_RayCast_Create1(JPH_Vec3 const* inOrigin, JPH_Vec3 const* inDirection)
{
    return reinterpret_cast<JPH_RayCast *>(new JPH::RayCast(
        *reinterpret_cast<JPH::Vec3 const *>(inOrigin),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection)
    ));
}

void JPH_RayCast_Destroy(JPH_RayCast* self)
{
    delete reinterpret_cast<JPH::RayCast *>(self);
}

void JPH_RayCast_SetOrigin(JPH_RayCast* self, JPH_Vec3 const* mOrigin)
{
    reinterpret_cast<JPH::RayCast *>(self)->mOrigin = *reinterpret_cast<JPH::Vec3 const *>(mOrigin);
}

void JPH_RayCast_GetOrigin(JPH_RayCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::RayCast const *>(self)->mOrigin;
}

void JPH_RayCast_SetDirection(JPH_RayCast* self, JPH_Vec3 const* mDirection)
{
    reinterpret_cast<JPH::RayCast *>(self)->mDirection = *reinterpret_cast<JPH::Vec3 const *>(mDirection);
}

void JPH_RayCast_GetDirection(JPH_RayCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::RayCast const *>(self)->mDirection;
}

void JPH_RayCast_GetPointOnRay(JPH_RayCast const* self, float fraction, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::RayCast const *>(self)->GetPointOnRay(fraction);
}

void JPH_RayCast_Transformed(JPH_RayCast const* self, JPH_Matrix44 const* transform, JPH_RayCast* outResult)
{
    *reinterpret_cast<JPH::RayCast *>(outResult) = reinterpret_cast<JPH::RayCast const *>(self)->Transformed(
        *reinterpret_cast<JPH::Mat44 const *>(transform)
    );
}

void JPH_RayCast_Translated(JPH_RayCast const* self, JPH_Vec3 const* translation, JPH_RayCast* outResult)
{
    *reinterpret_cast<JPH::RayCast *>(outResult) = reinterpret_cast<JPH::RayCast const *>(self)->Translated(
        *reinterpret_cast<JPH::Vec3 const *>(translation)
    );
}

//----------------------------------------------------------------

JPH_RRayCast* JPH_RRayCast_Create(void)
{
    return reinterpret_cast<JPH_RRayCast *>(new JPH::RRayCast());
}

JPH_RRayCast* JPH_RRayCast_Create1(JPH_Vec3 const* inOrigin, JPH_Vec3 const* inDirection)
{
    return reinterpret_cast<JPH_RRayCast *>(new JPH::RRayCast(
        *reinterpret_cast<JPH::RVec3 const *>(inOrigin),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection)
    ));
}

void JPH_RRayCast_Destroy(JPH_RRayCast* self)
{
    delete reinterpret_cast<JPH::RRayCast *>(self);
}

void JPH_RRayCast_AsRayCast(JPH_RRayCast* self, JPH_RayCast* outResult)
{
    *reinterpret_cast<JPH::RayCast *>(outResult) = static_cast<JPH::RayCast>(
        *reinterpret_cast<JPH::RRayCast const *>(self)
    );
}

void JPH_RRayCast_SetOrigin(JPH_RRayCast* self, JPH_Vec3 const* mOrigin)
{
    reinterpret_cast<JPH::RRayCast *>(self)->mOrigin = *reinterpret_cast<JPH::RVec3 const *>(mOrigin);
}

void JPH_RRayCast_GetOrigin(JPH_RRayCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::RVec3 *>(outResult) = reinterpret_cast<JPH::RRayCast const *>(self)->mOrigin;
}

void JPH_RRayCast_SetDirection(JPH_RRayCast* self, JPH_Vec3 const* mDirection)
{
    reinterpret_cast<JPH::RRayCast *>(self)->mDirection = *reinterpret_cast<JPH::Vec3 const *>(mDirection);
}

void JPH_RRayCast_GetDirection(JPH_RRayCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::RRayCast const *>(self)->mDirection;
}

void JPH_RRayCast_GetPointOnRay(JPH_RRayCast const* self, float fraction, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::RVec3 *>(outResult) = reinterpret_cast<JPH::RRayCast const *>(self)->GetPointOnRay(fraction);
}

void JPH_RRayCast_Transformed(JPH_RRayCast const* self, JPH_Matrix44 const* transform, JPH_RRayCast* outResult)
{
    *reinterpret_cast<JPH::RRayCast *>(outResult) = reinterpret_cast<JPH::RRayCast const *>(self)->Transformed(
        *reinterpret_cast<JPH::RMat44 const *>(transform)
    );
}

void JPH_RRayCast_Translated(JPH_RRayCast const* self, JPH_Vec3 const* translation, JPH_RRayCast* outResult)
{
    *reinterpret_cast<JPH::RRayCast *>(outResult) = reinterpret_cast<JPH::RRayCast const *>(self)->Translated(
        *reinterpret_cast<JPH::RVec3 const *>(translation)
    );
}

//----------------------------------------------------------------

JPH_ShapeCast* JPH_ShapeCast_Create(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection)
{
    return reinterpret_cast<JPH_ShapeCast *>(new JPH::ShapeCast(
        reinterpret_cast<JPH::Shape const *>(inShape),
        *reinterpret_cast<JPH::Vec3 const *>(inScale),
        *reinterpret_cast<JPH::Mat44 const *>(inCenterOfMassStart),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection)
    ));
}

JPH_ShapeCast* JPH_ShapeCast_Create1(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection, JPH_AABox const* inShapeWorldBounds)
{
    return reinterpret_cast<JPH_ShapeCast *>(new JPH::ShapeCast(
        reinterpret_cast<JPH::Shape const *>(inShape),
        *reinterpret_cast<JPH::Vec3 const *>(inScale),
        *reinterpret_cast<JPH::Mat44 const *>(inCenterOfMassStart),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection),
        *reinterpret_cast<JPH::AABox const *>(inShapeWorldBounds)
    ));
}

JPH_ShapeCast* JPH_ShapeCast_sFromWorldTransform(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inWorldTransform, JPH_Vec3 const* inDirection)
{
    return reinterpret_cast<JPH_ShapeCast *>(new JPH::ShapeCast(JPH::ShapeCast::sFromWorldTransform(
        reinterpret_cast<JPH::Shape const *>(inShape),
        *reinterpret_cast<JPH::Vec3 const *>(inScale),
        *reinterpret_cast<JPH::Mat44 const *>(inWorldTransform),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection)
    )));
}

void JPH_ShapeCast_Destroy(JPH_ShapeCast* self)
{
    delete reinterpret_cast<JPH::ShapeCast *>(self);
}

void JPH_ShapeCast_SetShape(JPH_ShapeCast* self, JPH_Shape const* mShape)
{
    reinterpret_cast<JPH::ShapeCast *>(self)->mShape = reinterpret_cast<JPH::Shape const *>(mShape);
}

JPH_Shape const* JPH_ShapeCast_GetShape(JPH_ShapeCast const* self)
{
    return reinterpret_cast<JPH_Shape const *>(reinterpret_cast<JPH::ShapeCast const *>(self)->mShape);
}

void JPH_ShapeCast_GetScale(JPH_ShapeCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::ShapeCast const *>(self)->mScale;
}

void JPH_ShapeCast_GetCenterOfMassStart(JPH_ShapeCast const* self, JPH_Matrix44* outResult)
{
    *reinterpret_cast<JPH::Mat44 *>(outResult) = reinterpret_cast<JPH::ShapeCast const *>(self)->mCenterOfMassStart;
}

void JPH_ShapeCast_GetDirection(JPH_ShapeCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::ShapeCast const *>(self)->mDirection;
}

void JPH_ShapeCast_GetShapeWorldBounds(JPH_ShapeCast const* self, JPH_AABox* outResult)
{
    *reinterpret_cast<JPH::AABox *>(outResult) = reinterpret_cast<JPH::ShapeCast const *>(self)->mShapeWorldBounds;
}

void JPH_ShapeCast_GetPointOnRay(JPH_ShapeCast const* self, float fraction, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::ShapeCast const *>(self)->GetPointOnRay(fraction);
}

JPH_ShapeCast* JPH_ShapeCast_PostTransformed(JPH_ShapeCast const* self, JPH_Matrix44 const* transform)
{
    return reinterpret_cast<JPH_ShapeCast *>(new JPH::ShapeCast(
        reinterpret_cast<JPH::ShapeCast const *>(self)->PostTransformed(
            *reinterpret_cast<JPH::Mat44 const *>(transform)
        )
    ));
}

JPH_ShapeCast* JPH_ShapeCast_PostTranslated(JPH_ShapeCast const* self, JPH_Vec3 const* translation)
{
    return reinterpret_cast<JPH_ShapeCast *>(new JPH::ShapeCast(
        reinterpret_cast<JPH::ShapeCast const *>(self)->PostTranslated(
            *reinterpret_cast<JPH::Vec3 const *>(translation)
        )
    ));
}

//----------------------------------------------------------------

JPH_RShapeCast* JPH_RShapeCast_Create(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection)
{
    return reinterpret_cast<JPH_RShapeCast *>(new JPH::RShapeCast(
        reinterpret_cast<JPH::Shape const *>(inShape),
        *reinterpret_cast<JPH::Vec3 const *>(inScale),
        *reinterpret_cast<JPH::RMat44 const *>(inCenterOfMassStart),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection)
    ));
}

JPH_RShapeCast* JPH_RShapeCast_Create1(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection, JPH_AABox const* inShapeWorldBounds)
{
    return reinterpret_cast<JPH_RShapeCast *>(new JPH::RShapeCast(
        reinterpret_cast<JPH::Shape const *>(inShape),
        *reinterpret_cast<JPH::Vec3 const *>(inScale),
        *reinterpret_cast<JPH::RMat44 const *>(inCenterOfMassStart),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection),
        *reinterpret_cast<JPH::AABox const *>(inShapeWorldBounds)
    ));
}

JPH_RShapeCast* JPH_RShapeCast_sFromWorldTransform(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inWorldTransform, JPH_Vec3 const* inDirection)
{
    return reinterpret_cast<JPH_RShapeCast *>(new JPH::RShapeCast(JPH::RShapeCast::sFromWorldTransform(
        reinterpret_cast<JPH::Shape const *>(inShape),
        *reinterpret_cast<JPH::Vec3 const *>(inScale),
        *reinterpret_cast<JPH::RMat44 const *>(inWorldTransform),
        *reinterpret_cast<JPH::Vec3 const *>(inDirection)
    )));
}

void JPH_RShapeCast_Destroy(JPH_RShapeCast* self)
{
    delete reinterpret_cast<JPH::RShapeCast *>(self);
}

JPH_ShapeCast* JPH_RShapeCast_AsShapeCast(JPH_RShapeCast const* self)
{
    return reinterpret_cast<JPH_ShapeCast *>(new JPH::ShapeCast(
        static_cast<JPH::ShapeCast>(*reinterpret_cast<JPH::RShapeCast const *>(self))
    ));
}

void JPH_RShapeCast_SetShape(JPH_RShapeCast* self, JPH_Shape const* mShape)
{
    reinterpret_cast<JPH::RShapeCast *>(self)->mShape = reinterpret_cast<JPH::Shape const *>(mShape);
}

JPH_Shape const* JPH_RShapeCast_GetShape(JPH_RShapeCast const* self)
{
    return reinterpret_cast<JPH_Shape const *>(reinterpret_cast<JPH::RShapeCast const *>(self)->mShape);
}

void JPH_RShapeCast_GetScale(JPH_RShapeCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::RShapeCast const *>(self)->mScale;
}

void JPH_RShapeCast_GetCenterOfMassStart(JPH_RShapeCast const* self, JPH_Matrix44* outResult)
{
    *reinterpret_cast<JPH::RMat44 *>(outResult) = reinterpret_cast<JPH::RShapeCast const *>(self)->mCenterOfMassStart;
}

void JPH_RShapeCast_GetDirection(JPH_RShapeCast const* self, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::Vec3 *>(outResult) = reinterpret_cast<JPH::RShapeCast const *>(self)->mDirection;
}

void JPH_RShapeCast_GetShapeWorldBounds(JPH_RShapeCast const* self, JPH_AABox* outResult)
{
    *reinterpret_cast<JPH::AABox *>(outResult) = reinterpret_cast<JPH::RShapeCast const *>(self)->mShapeWorldBounds;
}

void JPH_RShapeCast_GetPointOnRay(JPH_RShapeCast const* self, float fraction, JPH_Vec3* outResult)
{
    *reinterpret_cast<JPH::RVec3 *>(outResult) = reinterpret_cast<JPH::RShapeCast const *>(self)->GetPointOnRay(fraction);
}

JPH_RShapeCast* JPH_RShapeCast_PostTransformed(JPH_RShapeCast const* self, JPH_Matrix44 const* transform)
{
    return reinterpret_cast<JPH_RShapeCast *>(new JPH::RShapeCast(
        reinterpret_cast<JPH::RShapeCast const *>(self)->PostTransformed(
            *reinterpret_cast<JPH::RMat44 const *>(transform)
        )
    ));
}

JPH_RShapeCast* JPH_RShapeCast_PostTranslated(JPH_RShapeCast const* self, JPH_Vec3 const* translation)
{
    return reinterpret_cast<JPH_RShapeCast *>(new JPH::RShapeCast(
        reinterpret_cast<JPH::RShapeCast const *>(self)->PostTranslated(
            *reinterpret_cast<JPH::RVec3 const *>(translation)
        )
    ));
}