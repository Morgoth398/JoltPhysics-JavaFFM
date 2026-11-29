#pragma once

#include "JoltC_Base.h"

typedef void (*JPH_CombineFunctionCallback)(
    uint inWheelIndex,
    float* ioLongitudinalFriction,
    float* ioLateralFriction,
    JPH_Body const* body2,
    JPH_SubShapeID const* inSubShapeID2
);

JPH_CAPI JPH_CombineFunction* JPH_CombineFunction_Create(JPH_CombineFunctionCallback callback);

JPH_CAPI void JPH_CombineFunction_Destroy(JPH_CombineFunction* self);

//----------------------------------------------------------------

typedef void (*JPH_SimCollideBodyVsBodyCallback)(
    JPH_Body const* inBody1,
    JPH_Body const* inBody2,
    JPH_Matrix44 const* inCenterOfMassTransform1,
    JPH_Matrix44 const* inCenterOfMassTransform2,
    JPH_CollideShapeSettings* ioCollideShapeSettings,
    JPH_CollideShapeCollector* ioCollector,
    JPH_ShapeFilter const* inShapeFilter
);

JPH_CAPI JPH_SimCollideBodyVsBody* JPH_SimCollideBodyVsBody_Create(JPH_SimCollideBodyVsBodyCallback callback);

JPH_CAPI void JPH_SimCollideBodyVsBody_Destroy(JPH_SimCollideBodyVsBody* self);

//----------------------------------------------------------------

typedef JPH_Vec3* (*JPH_SupportFunctionCallback)(JPH_Vec3 const* inDirection);

JPH_CAPI JPH_SupportFunction* JPH_SupportFunction_Create(JPH_SupportFunctionCallback callback);

JPH_CAPI void JPH_SupportFunction_Destroy(JPH_SupportFunction* self);

//----------------------------------------------------------------

typedef void (*JPH_TraceFunction)(const char* message);

JPH_CAPI void JPH_SetTraceFunction(JPH_TraceFunction traceFunction);

//----------------------------------------------------------------

typedef bool (*JPH_AssertFailureFunction)(const char* expression, const char* message, const char* file, uint32_t line);

JPH_CAPI void JPH_SetAssertFailureFunction(JPH_AssertFailureFunction function);

//----------------------------------------------------------------

JPH_CAPI JPH_Body* JPH_Body_GetFixedToWorld(void);

//----------------------------------------------------------------

/// Initialization
JPH_CAPI void JPH_QuadTree_Init(JPH_QuadTree* self, JPH_QuadTreeNodeFreeList* inAllocator);

//----------------------------------------------------------------

/// Constructor will lock the bodies
JPH_CAPI JPH_BodyLockMultiRead* JPH_BodyLockMultiRead_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyIDArray const* bodyIDs);

/// Destructor will unlock the bodies
JPH_CAPI void JPH_BodyLockMultiRead_Destroy(JPH_BodyLockMultiRead* self);

/// Explicitly release the locks on all bodies (normally this is done in the destructor)
JPH_CAPI void JPH_BodyLockMultiRead_ReleaseLocks(JPH_BodyLockMultiRead* self);

/// Returns the number of bodies that were locked
JPH_CAPI int JPH_BodyLockMultiRead_GetNumBodies(JPH_BodyLockMultiRead const* self);

/// Access the body (returns null if body was not properly locked)
JPH_CAPI JPH_Body const* JPH_BodyLockMultiRead_GetBody(JPH_BodyLockMultiRead const* self, int bodyIndex);

/// Constructor will lock the bodies
JPH_CAPI JPH_BodyLockMultiWrite* JPH_BodyLockMultiWrite_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyIDArray const* bodyIDs);

/// Destructor will unlock the bodies
JPH_CAPI void JPH_BodyLockMultiWrite_Destroy(JPH_BodyLockMultiWrite* self);

/// Explicitly release the locks on all bodies (normally this is done in the destructor)
JPH_CAPI void JPH_BodyLockMultiWrite_ReleaseLocks(JPH_BodyLockMultiWrite* self);

/// Returns the number of bodies that were locked
JPH_CAPI int JPH_BodyLockMultiWrite_GetNumBodies(JPH_BodyLockMultiWrite const* self);

/// Access the body (returns null if body was not properly locked)
JPH_CAPI JPH_Body* JPH_BodyLockMultiWrite_GetBody(JPH_BodyLockMultiWrite const* self, int bodyIndex);

JPH_CAPI void JPH_BodyLockInterface_UnlockRead(JPH_BodyLockInterface const* self, JPH_SharedMutex* inMutex);

JPH_CAPI void JPH_BodyLockInterface_UnlockWrite(JPH_BodyLockInterface const* self, JPH_SharedMutex* inMutex);

/// Constructor will lock the body.
JPH_CAPI JPH_BodyLockRead* JPH_BodyLockRead_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyID const* bodyID);

/// Destructor will unlock the body.
JPH_CAPI void JPH_BodyLockRead_Destroy(JPH_BodyLockRead* self);

/// Explicitly release the lock (normally this is done in the destructor)
JPH_CAPI void JPH_BodyLockRead_ReleaseLock(JPH_BodyLockRead* self);

/// Test if the lock was successful (if the body ID was valid)
JPH_CAPI bool JPH_BodyLockRead_Succeeded(JPH_BodyLockRead const* self);

/// Test if the lock was successful (if the body ID was valid) and the body is still in the broad phase.
JPH_CAPI bool JPH_BodyLockRead_SucceededAndIsInBroadPhase(JPH_BodyLockRead const* self);

/// Access the body.
JPH_CAPI JPH_Body const* JPH_BodyLockRead_GetBody(JPH_BodyLockRead const* self);

/// Constructor will lock the body.
JPH_CAPI JPH_BodyLockWrite* JPH_BodyLockWrite_Create(JPH_BodyLockInterface const* lockInterface, JPH_BodyID const* bodyID);

/// Destructor will unlock the body.
JPH_CAPI void JPH_BodyLockWrite_Destroy(JPH_BodyLockWrite* self);

/// Explicitly release the lock (normally this is done in the destructor)
JPH_CAPI void JPH_BodyLockWrite_ReleaseLock(JPH_BodyLockWrite* self);

/// Test if the lock was successful (if the body ID was valid)
JPH_CAPI bool JPH_BodyLockWrite_Succeeded(JPH_BodyLockWrite const* self);

/// Test if the lock was successful (if the body ID was valid) and the body is still in the broad phase.
JPH_CAPI bool JPH_BodyLockWrite_SucceededAndIsInBroadPhase(JPH_BodyLockWrite const* self);

/// Access the body.
JPH_CAPI JPH_Body* JPH_BodyLockWrite_GetBody(JPH_BodyLockWrite const* self);

//----------------------------------------------------------------

JPH_CAPI void JPH_CharacterBase_Destroy(JPH_CharacterBase* self);

JPH_CAPI void JPH_CharacterBaseSettings_Destroy(JPH_CharacterBaseSettings* self);

JPH_CAPI void JPH_Constraint_Destroy(JPH_Constraint* self);

JPH_CAPI void JPH_ConstraintSettings_Destroy(JPH_ConstraintSettings* self);

JPH_CAPI void JPH_DynMatrix_Set(JPH_DynMatrix* self, uint inRow, uint inCol, float element);

JPH_CAPI float JPH_DynMatrix_Get(JPH_DynMatrix* self, uint inRow, uint inCol);

JPH_CAPI void JPH_HairSettings_Destroy(JPH_HairSettings* self);

JPH_CAPI void JPH_HairShaders_Destroy(JPH_HairShaders* self);

JPH_CAPI uint32 JPH_IndexedTriangle_GetIdx(JPH_IndexedTriangle const* self, int index);

JPH_CAPI void JPH_IndexedTriangle_SetIdx(JPH_IndexedTriangle* self, int index, uint32 idx);

JPH_CAPI void JPH_PathConstraintPath_Destroy(JPH_PathConstraintPath* self);

JPH_CAPI void JPH_PhysicsMaterial_Destroy(JPH_PhysicsMaterial* self);

JPH_CAPI void JPH_PhysicsScene_Destroy(JPH_PhysicsScene* self);

JPH_CAPI void JPH_Ragdoll_Destroy(JPH_Ragdoll* self);

JPH_CAPI void JPH_RagdollSettings_Destroy(JPH_RagdollSettings* self);

JPH_CAPI void JPH_Shape_Destroy(JPH_Shape* self);

JPH_CAPI void JPH_ShapeSettings_Destroy(JPH_ShapeSettings* self);

JPH_CAPI void JPH_Skeleton_Destroy(JPH_Skeleton* self);

JPH_CAPI void JPH_SkeletonMapper_Destroy(JPH_SkeletonMapper* self);

JPH_CAPI void JPH_SoftBodySharedSettings_Destroy(JPH_SoftBodySharedSettings* self);

JPH_CAPI void JPH_VehicleControllerSettings_Destroy(JPH_VehicleControllerSettings* self);

JPH_CAPI void JPH_WheelSettings_Destroy(JPH_WheelSettings* self);

JPH_CAPI void JPH_DebugRendererGeometry_Destroy(JPH_Geometry* self);

JPH_CAPI void JPH_SkeletalAnimation_Destroy(JPH_SkeletalAnimation* self);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create();

JPH_CAPI JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create1(size_t inLength);

JPH_CAPI JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create2(size_t inLength, JPH_CharacterVirtual* inValue);

JPH_CAPI JPH_CharacterVirtualArray* JPH_CharacterVirtualArray_Create3(JPH_CharacterVirtualArray const* inRHS);

JPH_CAPI void JPH_CharacterVirtualArray_Destroy(JPH_CharacterVirtualArray* self);

JPH_CAPI void JPH_CharacterVirtualArray_Assign(JPH_CharacterVirtualArray* self, JPH_CharacterVirtualArray const* inRHS);

JPH_CAPI void JPH_CharacterVirtualArray_AssignRange(JPH_CharacterVirtualArray* self, JPH_CharacterVirtual* const* inData, size_t inCount);

JPH_CAPI void JPH_CharacterVirtualArray_Swap(JPH_CharacterVirtualArray* self, JPH_CharacterVirtualArray* inRHS);

JPH_CAPI void JPH_CharacterVirtualArray_Clear(JPH_CharacterVirtualArray* self);

JPH_CAPI void JPH_CharacterVirtualArray_Reserve(JPH_CharacterVirtualArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_CharacterVirtualArray_Resize(JPH_CharacterVirtualArray* self, size_t inNewSize);

JPH_CAPI void JPH_CharacterVirtualArray_Resize1(JPH_CharacterVirtualArray* self, size_t inNewSize, JPH_CharacterVirtual* inValue);

JPH_CAPI void JPH_CharacterVirtualArray_ShrinkToFit(JPH_CharacterVirtualArray* self);

JPH_CAPI void JPH_CharacterVirtualArray_PushBack(JPH_CharacterVirtualArray* self, JPH_CharacterVirtual* inValue);

JPH_CAPI void JPH_CharacterVirtualArray_PopBack(JPH_CharacterVirtualArray* self);

JPH_CAPI void JPH_CharacterVirtualArray_Insert(JPH_CharacterVirtualArray* self, size_t inIndex, JPH_CharacterVirtual* inValue);

JPH_CAPI void JPH_CharacterVirtualArray_Erase(JPH_CharacterVirtualArray* self, size_t inIndex);

JPH_CAPI void JPH_CharacterVirtualArray_EraseRange(JPH_CharacterVirtualArray* self, size_t inFirstIndex, size_t inLastIndex);

JPH_CAPI size_t JPH_CharacterVirtualArray_GetSize(JPH_CharacterVirtualArray const* self);

JPH_CAPI size_t JPH_CharacterVirtualArray_GetCapacity(JPH_CharacterVirtualArray const* self);

JPH_CAPI bool JPH_CharacterVirtualArray_IsEmpty(JPH_CharacterVirtualArray const* self);

JPH_CAPI JPH_CharacterVirtual* JPH_CharacterVirtualArray_Get(JPH_CharacterVirtualArray const* self, size_t inIndex);

JPH_CAPI JPH_CharacterVirtual* JPH_CharacterVirtualArray_Front(JPH_CharacterVirtualArray const* self);

JPH_CAPI JPH_CharacterVirtual* JPH_CharacterVirtualArray_Back(JPH_CharacterVirtualArray const* self);

JPH_CAPI JPH_CharacterVirtual** JPH_CharacterVirtualArray_GetData(JPH_CharacterVirtualArray* self);

JPH_CAPI JPH_CharacterVirtual* const* JPH_CharacterVirtualArray_GetDataConst(JPH_CharacterVirtualArray const* self);

JPH_CAPI uint64_t JPH_CharacterVirtualArray_GetHash(JPH_CharacterVirtualArray const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_VisitedShapes* JPH_VisitedShapes_Create();

JPH_CAPI void JPH_VisitedShapes_Destroy(JPH_VisitedShapes* self);

//----------------------------------------------------------------

JPH_CAPI JPH_StringView* JPH_StringView_Create(const char* inString);

JPH_CAPI void JPH_StringView_Destroy(JPH_StringView* self);

/// Number of chars, excluding terminator
JPH_CAPI size_t JPH_StringView_GetLength(JPH_StringView const* self);

/// Buffer size needed for GetString, including the null terminator
JPH_CAPI size_t JPH_StringView_GetBufferSize(JPH_StringView const* self);


/// Returns a null-terminated string from this string_view
JPH_CAPI void JPH_StringView_GetString(JPH_StringView const* self, char* outString, int maxLength);

//----------------------------------------------------------------

JPH_CAPI uint8 JPH_Color_GetRedChannel(JPH_Color const* self);

JPH_CAPI uint8 JPH_Color_GetGreenChannel(JPH_Color const* self);

JPH_CAPI uint8 JPH_Color_GetBlueChannel(JPH_Color const* self);

JPH_CAPI uint8 JPH_Color_GetAlphaChannel(JPH_Color const* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_SphereShape* JPH_Shape_AsSphereShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_BoxShape* JPH_Shape_AsBoxShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_TriangleShape* JPH_Shape_AsTriangleShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_CapsuleShape* JPH_Shape_AsCapsuleShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_TaperedCapsuleShape* JPH_Shape_AsTaperedCapsuleShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_CylinderShape* JPH_Shape_AsCylinderShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_ConvexHullShape* JPH_Shape_AsConvexHullShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_StaticCompoundShape* JPH_Shape_AsStaticCompoundShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_MutableCompoundShape* JPH_Shape_AsMutableCompoundShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_RotatedTranslatedShape* JPH_Shape_AsRotatedTranslatedShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_ScaledShape* JPH_Shape_AsScaledShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_OffsetCenterOfMassShape* JPH_Shape_AsOffsetCenterOfMassShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_MeshShape* JPH_Shape_AsMeshShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_HeightFieldShape* JPH_Shape_AsHeightFieldShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_SoftBodyShape* JPH_Shape_AsSoftBodyShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_PlaneShape* JPH_Shape_AsPlaneShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_TaperedCylinderShape* JPH_Shape_AsTaperedCylinderShape(JPH_Shape* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_EmptyShape* JPH_Shape_AsEmptyShape(JPH_Shape* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_FixedConstraint* JPH_Constraint_AsFixedConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_PointConstraint* JPH_Constraint_AsPointConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_HingeConstraint* JPH_Constraint_AsHingeConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_SliderConstraint* JPH_Constraint_AsSliderConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_DistanceConstraint* JPH_Constraint_AsDistanceConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_ConeConstraint* JPH_Constraint_AsConeConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_SwingTwistConstraint* JPH_Constraint_AsSwingTwistConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_SixDOFConstraint* JPH_Constraint_AsSixDOFConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_PathConstraint* JPH_Constraint_AsPathConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_VehicleConstraint* JPH_Constraint_AsVehicleConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_RackAndPinionConstraint* JPH_Constraint_AsRackAndPinionConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_GearConstraint* JPH_Constraint_AsGearConstraint(JPH_Constraint* self);

/// WRAPPER INFO: Helper method for downcasting. Returns nullptr when casting not possible
JPH_CAPI JPH_PulleyConstraint* JPH_Constraint_AsPulleyConstraint(JPH_Constraint* self);

//----------------------------------------------------------------

JPH_CAPI JPH_RayCast* JPH_RayCast_Create(void);

JPH_CAPI JPH_RayCast* JPH_RayCast_Create1(JPH_Vec3 const* inOrigin, JPH_Vec3 const* inDirection);

JPH_CAPI void JPH_RayCast_Destroy(JPH_RayCast* self);

/// Origin of the ray.
JPH_CAPI void JPH_RayCast_SetOrigin(JPH_RayCast* self, JPH_Vec3 const* mOrigin);

/// Origin of the ray.
JPH_CAPI void JPH_RayCast_GetOrigin(JPH_RayCast const* self, JPH_Vec3* outResult);

/// Direction and length of the ray (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_RayCast_SetDirection(JPH_RayCast* self, JPH_Vec3 const* mDirection);

/// Direction and length of the ray (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_RayCast_GetDirection(JPH_RayCast const* self, JPH_Vec3* outResult);

/// Get point with fraction inFraction on ray (0 = start of ray, 1 = end of ray)
JPH_CAPI void JPH_RayCast_GetPointOnRay(JPH_RayCast const* self, float fraction, JPH_Vec3* outResult);

/// Transform this ray using inTransform.
JPH_CAPI void JPH_RayCast_Transformed(JPH_RayCast const* self, JPH_Matrix44 const* transform, JPH_RayCast* outResult);

/// Translate ray using inTranslation
JPH_CAPI void JPH_RayCast_Translated(JPH_RayCast const* self, JPH_Vec3 const* translation, JPH_RayCast* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_RRayCast* JPH_RRayCast_Create(void);

JPH_CAPI JPH_RRayCast* JPH_RRayCast_Create1(JPH_Vec3 const* inOrigin, JPH_Vec3 const* inDirection);

JPH_CAPI void JPH_RRayCast_Destroy(JPH_RRayCast* self);

/// Convert to RayCast, which implies casting from double precision to single precision.
JPH_CAPI void JPH_RRayCast_AsRayCast(JPH_RRayCast const* self, JPH_RayCast* outResult);

/// Origin of the ray.
JPH_CAPI void JPH_RRayCast_SetOrigin(JPH_RRayCast* self, JPH_Vec3 const* mOrigin);

/// Origin of the ray.
JPH_CAPI void JPH_RRayCast_GetOrigin(JPH_RRayCast const* self, JPH_Vec3* outResult);

/// Direction and length of the ray (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_RRayCast_SetDirection(JPH_RRayCast* self, JPH_Vec3 const* mDirection);

/// Direction and length of the ray (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_RRayCast_GetDirection(JPH_RRayCast const* self, JPH_Vec3* outResult);

/// Get point with fraction inFraction on ray (0 = start of ray, 1 = end of ray)
JPH_CAPI void JPH_RRayCast_GetPointOnRay(JPH_RRayCast const* self, float fraction, JPH_Vec3* outResult);

/// Transform this ray using inTransform.
JPH_CAPI void JPH_RRayCast_Transformed(JPH_RRayCast const* self, JPH_Matrix44 const* transform, JPH_RRayCast* outResult);

/// Translate ray using inTranslation
JPH_CAPI void JPH_RRayCast_Translated(JPH_RRayCast const* self, JPH_Vec3 const* translation, JPH_RRayCast* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_ShapeCast* JPH_ShapeCast_Create(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection);

JPH_CAPI JPH_ShapeCast* JPH_ShapeCast_Create1(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection, JPH_AABox const* inShapeWorldBounds);

/// Construct a shape cast using a world transform for a shape instead of a center of mass transform.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_ShapeCast* JPH_ShapeCast_sFromWorldTransform(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inWorldTransform, JPH_Vec3 const* inDirection);

JPH_CAPI void JPH_ShapeCast_Destroy(JPH_ShapeCast* self);

/// Shape that's being cast (cannot be mesh shape). Note that this structure does not assume ownership over the shape for performance reasons.
JPH_CAPI void JPH_ShapeCast_SetShape(JPH_ShapeCast* self, JPH_Shape const* mShape);

/// Shape that's being cast (cannot be mesh shape). Note that this structure does not assume ownership over the shape for performance reasons.
JPH_CAPI JPH_Shape const* JPH_ShapeCast_GetShape(JPH_ShapeCast const* self);

/// Scale in local space of the shape being cast (scales relative to its center of mass)
JPH_CAPI void JPH_ShapeCast_GetScale(JPH_ShapeCast const* self, JPH_Vec3* outResult);

/// Start position and orientation of the center of mass of the shape (construct using sFromWorldTransform if you have a world transform for your shape)
JPH_CAPI void JPH_ShapeCast_GetCenterOfMassStart(JPH_ShapeCast const* self, JPH_Matrix44* outResult);

/// Direction and length of the cast (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_ShapeCast_GetDirection(JPH_ShapeCast const* self, JPH_Vec3* outResult);

/// Cached shape's world bounds, calculated in constructor.
JPH_CAPI void JPH_ShapeCast_GetShapeWorldBounds(JPH_ShapeCast const* self, JPH_AABox* outResult);

/// Get point with fraction inFraction on ray from mCenterOfMassStart to mCenterOfMassStart + mDirection (0 = start of ray, 1 = end of ray)
JPH_CAPI void JPH_ShapeCast_GetPointOnRay(JPH_ShapeCast const* self, float fraction, JPH_Vec3* outResult);

/// Transform this shape cast using inTransform. Multiply transform on the left hand side.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_ShapeCast* JPH_ShapeCast_PostTransformed(JPH_ShapeCast const* self, JPH_Matrix44 const* transform);

/// Translate this shape cast by inTranslation.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_ShapeCast* JPH_ShapeCast_PostTranslated(JPH_ShapeCast const* self, JPH_Vec3 const* translation);

//----------------------------------------------------------------

JPH_CAPI JPH_RShapeCast* JPH_RShapeCast_Create(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection);

JPH_CAPI JPH_RShapeCast* JPH_RShapeCast_Create1(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassStart, JPH_Vec3 const* inDirection, JPH_AABox const* inShapeWorldBounds);

/// Construct a shape cast using a world transform for a shape instead of a center of mass transform.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_RShapeCast* JPH_RShapeCast_sFromWorldTransform(JPH_Shape const* inShape, JPH_Vec3 const* inScale, JPH_Matrix44 const* inWorldTransform, JPH_Vec3 const* inDirection);

JPH_CAPI void JPH_RShapeCast_Destroy(JPH_RShapeCast* self);

/// Convert to ShapeCast, which implies casting from double precision to single precision.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_ShapeCast* JPH_RShapeCast_AsShapeCast(JPH_RShapeCast const* self);

/// Shape that's being cast (cannot be mesh shape). Note that this structure does not assume ownership over the shape for performance reasons.
JPH_CAPI void JPH_RShapeCast_SetShape(JPH_RShapeCast* self, JPH_Shape const* mShape);

/// Shape that's being cast (cannot be mesh shape). Note that this structure does not assume ownership over the shape for performance reasons.
JPH_CAPI JPH_Shape const* JPH_RShapeCast_GetShape(JPH_RShapeCast const* self);

/// Scale in local space of the shape being cast (scales relative to its center of mass)
JPH_CAPI void JPH_RShapeCast_GetScale(JPH_RShapeCast const* self, JPH_Vec3* outResult);

/// Start position and orientation of the center of mass of the shape (construct using sFromWorldTransform if you have a world transform for your shape)
JPH_CAPI void JPH_RShapeCast_GetCenterOfMassStart(JPH_RShapeCast const* self, JPH_Matrix44* outResult);

/// Direction and length of the cast (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_RShapeCast_GetDirection(JPH_RShapeCast const* self, JPH_Vec3* outResult);

/// Cached shape's world bounds, calculated in constructor.
JPH_CAPI void JPH_RShapeCast_GetShapeWorldBounds(JPH_RShapeCast const* self, JPH_AABox* outResult);

/// Get point with fraction inFraction on ray from mCenterOfMassStart to mCenterOfMassStart + mDirection (0 = start of ray, 1 = end of ray)
JPH_CAPI void JPH_RShapeCast_GetPointOnRay(JPH_RShapeCast const* self, float fraction, JPH_Vec3* outResult);

/// Transform this shape cast using inTransform. Multiply transform on the left hand side.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_RShapeCast* JPH_RShapeCast_PostTransformed(JPH_RShapeCast const* self, JPH_Matrix44 const* transform);

/// Translate this shape cast by inTranslation.
/// WRAPPER INFO: The caller owns the returned pointer.
JPH_CAPI JPH_RShapeCast* JPH_RShapeCast_PostTranslated(JPH_RShapeCast const* self, JPH_Vec3 const* translation);