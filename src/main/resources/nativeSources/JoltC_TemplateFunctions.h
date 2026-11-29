/// MACHINE GENERATED FILE, DO NOT EDIT.
#pragma once

#include "JoltC_Base.h"

typedef struct JPH_CastRayCollectorFunctions {
	void(*AddHit)(JPH_RayCastResult const* inResult);
} JPH_CastRayCollectorFunctions;

JPH_CAPI JPH_CastRayCollector* JPH_CastRayCollector_Create(JPH_CastRayCollectorFunctions functions);

JPH_CAPI void JPH_CastRayCollector_Destroy(JPH_CastRayCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_CastRayCollector_Reset(JPH_CastRayCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_CastRayCollector_UpdateEarlyOutFraction(JPH_CastRayCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CastRayCollector_ResetEarlyOutFraction(JPH_CastRayCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CastRayCollector_ResetEarlyOutFraction1(JPH_CastRayCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_CastRayCollector_ForceEarlyOut(JPH_CastRayCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_CastRayCollector_ShouldEarlyOut(JPH_CastRayCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_CastRayCollector_GetEarlyOutFraction(JPH_CastRayCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_CastRayCollector_GetPositiveEarlyOutFraction(JPH_CastRayCollector const* self);

typedef struct JPH_CastShapeCollectorFunctions {
	void(*AddHit)(JPH_ShapeCastResult const* inResult);
} JPH_CastShapeCollectorFunctions;

JPH_CAPI JPH_CastShapeCollector* JPH_CastShapeCollector_Create(JPH_CastShapeCollectorFunctions functions);

JPH_CAPI void JPH_CastShapeCollector_Destroy(JPH_CastShapeCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_CastShapeCollector_Reset(JPH_CastShapeCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_CastShapeCollector_UpdateEarlyOutFraction(JPH_CastShapeCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CastShapeCollector_ResetEarlyOutFraction(JPH_CastShapeCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CastShapeCollector_ResetEarlyOutFraction1(JPH_CastShapeCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_CastShapeCollector_ForceEarlyOut(JPH_CastShapeCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_CastShapeCollector_ShouldEarlyOut(JPH_CastShapeCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_CastShapeCollector_GetEarlyOutFraction(JPH_CastShapeCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_CastShapeCollector_GetPositiveEarlyOutFraction(JPH_CastShapeCollector const* self);

typedef struct JPH_CollidePointCollectorFunctions {
	void(*AddHit)(JPH_CollidePointResult const* inResult);
} JPH_CollidePointCollectorFunctions;

JPH_CAPI JPH_CollidePointCollector* JPH_CollidePointCollector_Create(JPH_CollidePointCollectorFunctions functions);

JPH_CAPI void JPH_CollidePointCollector_Destroy(JPH_CollidePointCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_CollidePointCollector_Reset(JPH_CollidePointCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_CollidePointCollector_UpdateEarlyOutFraction(JPH_CollidePointCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CollidePointCollector_ResetEarlyOutFraction(JPH_CollidePointCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CollidePointCollector_ResetEarlyOutFraction1(JPH_CollidePointCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_CollidePointCollector_ForceEarlyOut(JPH_CollidePointCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_CollidePointCollector_ShouldEarlyOut(JPH_CollidePointCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_CollidePointCollector_GetEarlyOutFraction(JPH_CollidePointCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_CollidePointCollector_GetPositiveEarlyOutFraction(JPH_CollidePointCollector const* self);

typedef struct JPH_CollideShapeCollectorFunctions {
	void(*AddHit)(JPH_CollideShapeResult const* inResult);
} JPH_CollideShapeCollectorFunctions;

JPH_CAPI JPH_CollideShapeCollector* JPH_CollideShapeCollector_Create(JPH_CollideShapeCollectorFunctions functions);

JPH_CAPI void JPH_CollideShapeCollector_Destroy(JPH_CollideShapeCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_CollideShapeCollector_Reset(JPH_CollideShapeCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_CollideShapeCollector_UpdateEarlyOutFraction(JPH_CollideShapeCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CollideShapeCollector_ResetEarlyOutFraction(JPH_CollideShapeCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CollideShapeCollector_ResetEarlyOutFraction1(JPH_CollideShapeCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_CollideShapeCollector_ForceEarlyOut(JPH_CollideShapeCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_CollideShapeCollector_ShouldEarlyOut(JPH_CollideShapeCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_CollideShapeCollector_GetEarlyOutFraction(JPH_CollideShapeCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_CollideShapeCollector_GetPositiveEarlyOutFraction(JPH_CollideShapeCollector const* self);

typedef struct JPH_TransformedShapeCollectorFunctions {
	void(*AddHit)(JPH_TransformedShape const* inResult);
} JPH_TransformedShapeCollectorFunctions;

JPH_CAPI JPH_TransformedShapeCollector* JPH_TransformedShapeCollector_Create(JPH_TransformedShapeCollectorFunctions functions);

JPH_CAPI void JPH_TransformedShapeCollector_Destroy(JPH_TransformedShapeCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_TransformedShapeCollector_Reset(JPH_TransformedShapeCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_TransformedShapeCollector_UpdateEarlyOutFraction(JPH_TransformedShapeCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_TransformedShapeCollector_ResetEarlyOutFraction(JPH_TransformedShapeCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_TransformedShapeCollector_ResetEarlyOutFraction1(JPH_TransformedShapeCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_TransformedShapeCollector_ForceEarlyOut(JPH_TransformedShapeCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_TransformedShapeCollector_ShouldEarlyOut(JPH_TransformedShapeCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_TransformedShapeCollector_GetEarlyOutFraction(JPH_TransformedShapeCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_TransformedShapeCollector_GetPositiveEarlyOutFraction(JPH_TransformedShapeCollector const* self);

typedef struct JPH_RayCastBodyCollectorFunctions {
	void(*AddHit)(JPH_BroadPhaseCastResult const* inResult);
} JPH_RayCastBodyCollectorFunctions;

JPH_CAPI JPH_RayCastBodyCollector* JPH_RayCastBodyCollector_Create(JPH_RayCastBodyCollectorFunctions functions);

JPH_CAPI void JPH_RayCastBodyCollector_Destroy(JPH_RayCastBodyCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_RayCastBodyCollector_Reset(JPH_RayCastBodyCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_RayCastBodyCollector_UpdateEarlyOutFraction(JPH_RayCastBodyCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_RayCastBodyCollector_ResetEarlyOutFraction(JPH_RayCastBodyCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_RayCastBodyCollector_ResetEarlyOutFraction1(JPH_RayCastBodyCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_RayCastBodyCollector_ForceEarlyOut(JPH_RayCastBodyCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_RayCastBodyCollector_ShouldEarlyOut(JPH_RayCastBodyCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_RayCastBodyCollector_GetEarlyOutFraction(JPH_RayCastBodyCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_RayCastBodyCollector_GetPositiveEarlyOutFraction(JPH_RayCastBodyCollector const* self);

typedef struct JPH_CastShapeBodyCollectorFunctions {
	void(*AddHit)(JPH_BroadPhaseCastResult const* inResult);
} JPH_CastShapeBodyCollectorFunctions;

JPH_CAPI JPH_CastShapeBodyCollector* JPH_CastShapeBodyCollector_Create(JPH_CastShapeBodyCollectorFunctions functions);

JPH_CAPI void JPH_CastShapeBodyCollector_Destroy(JPH_CastShapeBodyCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_CastShapeBodyCollector_Reset(JPH_CastShapeBodyCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_CastShapeBodyCollector_UpdateEarlyOutFraction(JPH_CastShapeBodyCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CastShapeBodyCollector_ResetEarlyOutFraction(JPH_CastShapeBodyCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CastShapeBodyCollector_ResetEarlyOutFraction1(JPH_CastShapeBodyCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_CastShapeBodyCollector_ForceEarlyOut(JPH_CastShapeBodyCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_CastShapeBodyCollector_ShouldEarlyOut(JPH_CastShapeBodyCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_CastShapeBodyCollector_GetEarlyOutFraction(JPH_CastShapeBodyCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_CastShapeBodyCollector_GetPositiveEarlyOutFraction(JPH_CastShapeBodyCollector const* self);

typedef struct JPH_CollideShapeBodyCollectorFunctions {
	void(*AddHit)(JPH_BodyID const* inResult);
} JPH_CollideShapeBodyCollectorFunctions;

JPH_CAPI JPH_CollideShapeBodyCollector* JPH_CollideShapeBodyCollector_Create(JPH_CollideShapeBodyCollectorFunctions functions);

JPH_CAPI void JPH_CollideShapeBodyCollector_Destroy(JPH_CollideShapeBodyCollector* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void JPH_CollideShapeBodyCollector_Reset(JPH_CollideShapeBodyCollector* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void JPH_CollideShapeBodyCollector_UpdateEarlyOutFraction(JPH_CollideShapeBodyCollector* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CollideShapeBodyCollector_ResetEarlyOutFraction(JPH_CollideShapeBodyCollector* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void JPH_CollideShapeBodyCollector_ResetEarlyOutFraction1(JPH_CollideShapeBodyCollector* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void JPH_CollideShapeBodyCollector_ForceEarlyOut(JPH_CollideShapeBodyCollector* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool JPH_CollideShapeBodyCollector_ShouldEarlyOut(JPH_CollideShapeBodyCollector const* self);

/// Get the current early out value.
JPH_CAPI float JPH_CollideShapeBodyCollector_GetEarlyOutFraction(JPH_CollideShapeBodyCollector const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float JPH_CollideShapeBodyCollector_GetPositiveEarlyOutFraction(JPH_CollideShapeBodyCollector const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_UnitSphereVectors* JPH_UnitSphereVectors_Create();

JPH_CAPI JPH_UnitSphereVectors* JPH_UnitSphereVectors_Create1(JPH_UnitSphereVectors const* inRHS);

JPH_CAPI void JPH_UnitSphereVectors_Destroy(JPH_UnitSphereVectors* self);

JPH_CAPI void JPH_UnitSphereVectors_Clear(JPH_UnitSphereVectors* self);

JPH_CAPI void JPH_UnitSphereVectors_PushBack(JPH_UnitSphereVectors* self, JPH_Vec3 const* inElement);

JPH_CAPI void JPH_UnitSphereVectors_PopBack(JPH_UnitSphereVectors* self);

JPH_CAPI bool JPH_UnitSphereVectors_IsEmpty(JPH_UnitSphereVectors const* self);

JPH_CAPI uint32_t JPH_UnitSphereVectors_GetSize(JPH_UnitSphereVectors const* self);

JPH_CAPI uint32_t JPH_UnitSphereVectors_GetCapacity(JPH_UnitSphereVectors const* self);

JPH_CAPI void JPH_UnitSphereVectors_Resize(JPH_UnitSphereVectors* self, uint32_t inNewSize);

JPH_CAPI JPH_Vec3* JPH_UnitSphereVectors_GetData(JPH_UnitSphereVectors* self);

JPH_CAPI JPH_Vec3 const* JPH_UnitSphereVectors_GetDataConst(JPH_UnitSphereVectors const* self);

JPH_CAPI JPH_Vec3* JPH_UnitSphereVectors_At(JPH_UnitSphereVectors* self, uint32_t inIdx);

JPH_CAPI JPH_Vec3 const* JPH_UnitSphereVectors_AtConst(JPH_UnitSphereVectors const* self, uint32_t inIdx);

JPH_CAPI JPH_Vec3* JPH_UnitSphereVectors_Front(JPH_UnitSphereVectors* self);

JPH_CAPI JPH_Vec3* JPH_UnitSphereVectors_Back(JPH_UnitSphereVectors* self);

JPH_CAPI void JPH_UnitSphereVectors_Erase(JPH_UnitSphereVectors* self, uint32_t inIdx);

JPH_CAPI void JPH_UnitSphereVectors_EraseRange(JPH_UnitSphereVectors* self, uint32_t inFirstIdx, uint32_t inLastIdx);

JPH_CAPI uint64_t JPH_UnitSphereVectors_GetHash(JPH_UnitSphereVectors const* self);

JPH_CAPI JPH_SupportingFace* JPH_SupportingFace_Create();

JPH_CAPI JPH_SupportingFace* JPH_SupportingFace_Create1(JPH_SupportingFace const* inRHS);

JPH_CAPI void JPH_SupportingFace_Destroy(JPH_SupportingFace* self);

JPH_CAPI void JPH_SupportingFace_Clear(JPH_SupportingFace* self);

JPH_CAPI void JPH_SupportingFace_PushBack(JPH_SupportingFace* self, JPH_Vec3 const* inElement);

JPH_CAPI void JPH_SupportingFace_PopBack(JPH_SupportingFace* self);

JPH_CAPI bool JPH_SupportingFace_IsEmpty(JPH_SupportingFace const* self);

JPH_CAPI uint32_t JPH_SupportingFace_GetSize(JPH_SupportingFace const* self);

JPH_CAPI uint32_t JPH_SupportingFace_GetCapacity(JPH_SupportingFace const* self);

JPH_CAPI void JPH_SupportingFace_Resize(JPH_SupportingFace* self, uint32_t inNewSize);

JPH_CAPI JPH_Vec3* JPH_SupportingFace_GetData(JPH_SupportingFace* self);

JPH_CAPI JPH_Vec3 const* JPH_SupportingFace_GetDataConst(JPH_SupportingFace const* self);

JPH_CAPI JPH_Vec3* JPH_SupportingFace_At(JPH_SupportingFace* self, uint32_t inIdx);

JPH_CAPI JPH_Vec3 const* JPH_SupportingFace_AtConst(JPH_SupportingFace const* self, uint32_t inIdx);

JPH_CAPI JPH_Vec3* JPH_SupportingFace_Front(JPH_SupportingFace* self);

JPH_CAPI JPH_Vec3* JPH_SupportingFace_Back(JPH_SupportingFace* self);

JPH_CAPI void JPH_SupportingFace_Erase(JPH_SupportingFace* self, uint32_t inIdx);

JPH_CAPI void JPH_SupportingFace_EraseRange(JPH_SupportingFace* self, uint32_t inFirstIdx, uint32_t inLastIdx);

JPH_CAPI uint64_t JPH_SupportingFace_GetHash(JPH_SupportingFace const* self);

JPH_CAPI JPH_ContactPoints* JPH_ContactPoints_Create();

JPH_CAPI JPH_ContactPoints* JPH_ContactPoints_Create1(JPH_ContactPoints const* inRHS);

JPH_CAPI void JPH_ContactPoints_Destroy(JPH_ContactPoints* self);

JPH_CAPI void JPH_ContactPoints_Clear(JPH_ContactPoints* self);

JPH_CAPI void JPH_ContactPoints_PushBack(JPH_ContactPoints* self, JPH_Vec3 const* inElement);

JPH_CAPI void JPH_ContactPoints_PopBack(JPH_ContactPoints* self);

JPH_CAPI bool JPH_ContactPoints_IsEmpty(JPH_ContactPoints const* self);

JPH_CAPI uint32_t JPH_ContactPoints_GetSize(JPH_ContactPoints const* self);

JPH_CAPI uint32_t JPH_ContactPoints_GetCapacity(JPH_ContactPoints const* self);

JPH_CAPI void JPH_ContactPoints_Resize(JPH_ContactPoints* self, uint32_t inNewSize);

JPH_CAPI JPH_Vec3* JPH_ContactPoints_GetData(JPH_ContactPoints* self);

JPH_CAPI JPH_Vec3 const* JPH_ContactPoints_GetDataConst(JPH_ContactPoints const* self);

JPH_CAPI JPH_Vec3* JPH_ContactPoints_At(JPH_ContactPoints* self, uint32_t inIdx);

JPH_CAPI JPH_Vec3 const* JPH_ContactPoints_AtConst(JPH_ContactPoints const* self, uint32_t inIdx);

JPH_CAPI JPH_Vec3* JPH_ContactPoints_Front(JPH_ContactPoints* self);

JPH_CAPI JPH_Vec3* JPH_ContactPoints_Back(JPH_ContactPoints* self);

JPH_CAPI void JPH_ContactPoints_Erase(JPH_ContactPoints* self, uint32_t inIdx);

JPH_CAPI void JPH_ContactPoints_EraseRange(JPH_ContactPoints* self, uint32_t inFirstIdx, uint32_t inLastIdx);

JPH_CAPI uint64_t JPH_ContactPoints_GetHash(JPH_ContactPoints const* self);

JPH_CAPI JPH_ContactImpulse* JPH_ContactImpulse_Create();

JPH_CAPI JPH_ContactImpulse* JPH_ContactImpulse_Create1(JPH_ContactImpulse const* inRHS);

JPH_CAPI void JPH_ContactImpulse_Destroy(JPH_ContactImpulse* self);

JPH_CAPI void JPH_ContactImpulse_Clear(JPH_ContactImpulse* self);

JPH_CAPI void JPH_ContactImpulse_PushBack(JPH_ContactImpulse* self, float const* inElement);

JPH_CAPI void JPH_ContactImpulse_PopBack(JPH_ContactImpulse* self);

JPH_CAPI bool JPH_ContactImpulse_IsEmpty(JPH_ContactImpulse const* self);

JPH_CAPI uint32_t JPH_ContactImpulse_GetSize(JPH_ContactImpulse const* self);

JPH_CAPI uint32_t JPH_ContactImpulse_GetCapacity(JPH_ContactImpulse const* self);

JPH_CAPI void JPH_ContactImpulse_Resize(JPH_ContactImpulse* self, uint32_t inNewSize);

JPH_CAPI float* JPH_ContactImpulse_GetData(JPH_ContactImpulse* self);

JPH_CAPI float const* JPH_ContactImpulse_GetDataConst(JPH_ContactImpulse const* self);

JPH_CAPI float* JPH_ContactImpulse_At(JPH_ContactImpulse* self, uint32_t inIdx);

JPH_CAPI float const* JPH_ContactImpulse_AtConst(JPH_ContactImpulse const* self, uint32_t inIdx);

JPH_CAPI float* JPH_ContactImpulse_Front(JPH_ContactImpulse* self);

JPH_CAPI float* JPH_ContactImpulse_Back(JPH_ContactImpulse* self);

JPH_CAPI void JPH_ContactImpulse_Erase(JPH_ContactImpulse* self, uint32_t inIdx);

JPH_CAPI void JPH_ContactImpulse_EraseRange(JPH_ContactImpulse* self, uint32_t inFirstIdx, uint32_t inLastIdx);

JPH_CAPI uint64_t JPH_ContactImpulse_GetHash(JPH_ContactImpulse const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BCSResult* JPH_BCSResult_Create();

JPH_CAPI JPH_BCSResult* JPH_BCSResult_Create1(JPH_BCSResult const* inRHS);

JPH_CAPI void JPH_BCSResult_Destroy(JPH_BCSResult* self);

JPH_CAPI void JPH_BCSResult_Clear(JPH_BCSResult* self);

JPH_CAPI bool JPH_BCSResult_IsEmpty(JPH_BCSResult const* self);

JPH_CAPI bool JPH_BCSResult_IsValid(JPH_BCSResult const* self);

JPH_CAPI JPH_BodyCreationSettings const* JPH_BCSResult_Get(JPH_BCSResult const* self);

JPH_CAPI void JPH_BCSResult_Set(JPH_BCSResult* self, JPH_BodyCreationSettings const* inResult);

JPH_CAPI bool JPH_BCSResult_HasError(JPH_BCSResult const* self);

JPH_CAPI char const* JPH_BCSResult_GetError(JPH_BCSResult const* self);

JPH_CAPI void JPH_BCSResult_SetError(JPH_BCSResult* self, char const* inError);

JPH_CAPI JPH_ConstraintSettingsResult* JPH_ConstraintSettingsResult_Create();

JPH_CAPI JPH_ConstraintSettingsResult* JPH_ConstraintSettingsResult_Create1(JPH_ConstraintSettingsResult const* inRHS);

JPH_CAPI void JPH_ConstraintSettingsResult_Destroy(JPH_ConstraintSettingsResult* self);

JPH_CAPI void JPH_ConstraintSettingsResult_Clear(JPH_ConstraintSettingsResult* self);

JPH_CAPI bool JPH_ConstraintSettingsResult_IsEmpty(JPH_ConstraintSettingsResult const* self);

JPH_CAPI bool JPH_ConstraintSettingsResult_IsValid(JPH_ConstraintSettingsResult const* self);

JPH_CAPI JPH_ConstraintSettingsRef const* JPH_ConstraintSettingsResult_Get(JPH_ConstraintSettingsResult const* self);

JPH_CAPI void JPH_ConstraintSettingsResult_Set(JPH_ConstraintSettingsResult* self, JPH_ConstraintSettingsRef const* inResult);

JPH_CAPI bool JPH_ConstraintSettingsResult_HasError(JPH_ConstraintSettingsResult const* self);

JPH_CAPI char const* JPH_ConstraintSettingsResult_GetError(JPH_ConstraintSettingsResult const* self);

JPH_CAPI void JPH_ConstraintSettingsResult_SetError(JPH_ConstraintSettingsResult* self, char const* inError);

JPH_CAPI JPH_GroupFilterResult* JPH_GroupFilterResult_Create();

JPH_CAPI JPH_GroupFilterResult* JPH_GroupFilterResult_Create1(JPH_GroupFilterResult const* inRHS);

JPH_CAPI void JPH_GroupFilterResult_Destroy(JPH_GroupFilterResult* self);

JPH_CAPI void JPH_GroupFilterResult_Clear(JPH_GroupFilterResult* self);

JPH_CAPI bool JPH_GroupFilterResult_IsEmpty(JPH_GroupFilterResult const* self);

JPH_CAPI bool JPH_GroupFilterResult_IsValid(JPH_GroupFilterResult const* self);

JPH_CAPI JPH_GroupFilterRef const* JPH_GroupFilterResult_Get(JPH_GroupFilterResult const* self);

JPH_CAPI void JPH_GroupFilterResult_Set(JPH_GroupFilterResult* self, JPH_GroupFilterRef const* inResult);

JPH_CAPI bool JPH_GroupFilterResult_HasError(JPH_GroupFilterResult const* self);

JPH_CAPI char const* JPH_GroupFilterResult_GetError(JPH_GroupFilterResult const* self);

JPH_CAPI void JPH_GroupFilterResult_SetError(JPH_GroupFilterResult* self, char const* inError);

JPH_CAPI JPH_PathConstraintPathResult* JPH_PathConstraintPathResult_Create();

JPH_CAPI JPH_PathConstraintPathResult* JPH_PathConstraintPathResult_Create1(JPH_PathConstraintPathResult const* inRHS);

JPH_CAPI void JPH_PathConstraintPathResult_Destroy(JPH_PathConstraintPathResult* self);

JPH_CAPI void JPH_PathConstraintPathResult_Clear(JPH_PathConstraintPathResult* self);

JPH_CAPI bool JPH_PathConstraintPathResult_IsEmpty(JPH_PathConstraintPathResult const* self);

JPH_CAPI bool JPH_PathConstraintPathResult_IsValid(JPH_PathConstraintPathResult const* self);

JPH_CAPI JPH_PathConstraintPathRef const* JPH_PathConstraintPathResult_Get(JPH_PathConstraintPathResult const* self);

JPH_CAPI void JPH_PathConstraintPathResult_Set(JPH_PathConstraintPathResult* self, JPH_PathConstraintPathRef const* inResult);

JPH_CAPI bool JPH_PathConstraintPathResult_HasError(JPH_PathConstraintPathResult const* self);

JPH_CAPI char const* JPH_PathConstraintPathResult_GetError(JPH_PathConstraintPathResult const* self);

JPH_CAPI void JPH_PathConstraintPathResult_SetError(JPH_PathConstraintPathResult* self, char const* inError);

JPH_CAPI JPH_PhysicsMaterialResult* JPH_PhysicsMaterialResult_Create();

JPH_CAPI JPH_PhysicsMaterialResult* JPH_PhysicsMaterialResult_Create1(JPH_PhysicsMaterialResult const* inRHS);

JPH_CAPI void JPH_PhysicsMaterialResult_Destroy(JPH_PhysicsMaterialResult* self);

JPH_CAPI void JPH_PhysicsMaterialResult_Clear(JPH_PhysicsMaterialResult* self);

JPH_CAPI bool JPH_PhysicsMaterialResult_IsEmpty(JPH_PhysicsMaterialResult const* self);

JPH_CAPI bool JPH_PhysicsMaterialResult_IsValid(JPH_PhysicsMaterialResult const* self);

JPH_CAPI JPH_PhysicsMaterialRef const* JPH_PhysicsMaterialResult_Get(JPH_PhysicsMaterialResult const* self);

JPH_CAPI void JPH_PhysicsMaterialResult_Set(JPH_PhysicsMaterialResult* self, JPH_PhysicsMaterialRef const* inResult);

JPH_CAPI bool JPH_PhysicsMaterialResult_HasError(JPH_PhysicsMaterialResult const* self);

JPH_CAPI char const* JPH_PhysicsMaterialResult_GetError(JPH_PhysicsMaterialResult const* self);

JPH_CAPI void JPH_PhysicsMaterialResult_SetError(JPH_PhysicsMaterialResult* self, char const* inError);

JPH_CAPI JPH_PhysicsSceneResult* JPH_PhysicsSceneResult_Create();

JPH_CAPI JPH_PhysicsSceneResult* JPH_PhysicsSceneResult_Create1(JPH_PhysicsSceneResult const* inRHS);

JPH_CAPI void JPH_PhysicsSceneResult_Destroy(JPH_PhysicsSceneResult* self);

JPH_CAPI void JPH_PhysicsSceneResult_Clear(JPH_PhysicsSceneResult* self);

JPH_CAPI bool JPH_PhysicsSceneResult_IsEmpty(JPH_PhysicsSceneResult const* self);

JPH_CAPI bool JPH_PhysicsSceneResult_IsValid(JPH_PhysicsSceneResult const* self);

JPH_CAPI JPH_PhysicsSceneRef const* JPH_PhysicsSceneResult_Get(JPH_PhysicsSceneResult const* self);

JPH_CAPI void JPH_PhysicsSceneResult_Set(JPH_PhysicsSceneResult* self, JPH_PhysicsSceneRef const* inResult);

JPH_CAPI bool JPH_PhysicsSceneResult_HasError(JPH_PhysicsSceneResult const* self);

JPH_CAPI char const* JPH_PhysicsSceneResult_GetError(JPH_PhysicsSceneResult const* self);

JPH_CAPI void JPH_PhysicsSceneResult_SetError(JPH_PhysicsSceneResult* self, char const* inError);

JPH_CAPI JPH_RagdollSettingsResult* JPH_RagdollSettingsResult_Create();

JPH_CAPI JPH_RagdollSettingsResult* JPH_RagdollSettingsResult_Create1(JPH_RagdollSettingsResult const* inRHS);

JPH_CAPI void JPH_RagdollSettingsResult_Destroy(JPH_RagdollSettingsResult* self);

JPH_CAPI void JPH_RagdollSettingsResult_Clear(JPH_RagdollSettingsResult* self);

JPH_CAPI bool JPH_RagdollSettingsResult_IsEmpty(JPH_RagdollSettingsResult const* self);

JPH_CAPI bool JPH_RagdollSettingsResult_IsValid(JPH_RagdollSettingsResult const* self);

JPH_CAPI JPH_RagdollSettingsRef const* JPH_RagdollSettingsResult_Get(JPH_RagdollSettingsResult const* self);

JPH_CAPI void JPH_RagdollSettingsResult_Set(JPH_RagdollSettingsResult* self, JPH_RagdollSettingsRef const* inResult);

JPH_CAPI bool JPH_RagdollSettingsResult_HasError(JPH_RagdollSettingsResult const* self);

JPH_CAPI char const* JPH_RagdollSettingsResult_GetError(JPH_RagdollSettingsResult const* self);

JPH_CAPI void JPH_RagdollSettingsResult_SetError(JPH_RagdollSettingsResult* self, char const* inError);

JPH_CAPI JPH_ShapeResult* JPH_ShapeResult_Create();

JPH_CAPI JPH_ShapeResult* JPH_ShapeResult_Create1(JPH_ShapeResult const* inRHS);

JPH_CAPI void JPH_ShapeResult_Destroy(JPH_ShapeResult* self);

JPH_CAPI void JPH_ShapeResult_Clear(JPH_ShapeResult* self);

JPH_CAPI bool JPH_ShapeResult_IsEmpty(JPH_ShapeResult const* self);

JPH_CAPI bool JPH_ShapeResult_IsValid(JPH_ShapeResult const* self);

JPH_CAPI JPH_ShapeRef const* JPH_ShapeResult_Get(JPH_ShapeResult const* self);

JPH_CAPI void JPH_ShapeResult_Set(JPH_ShapeResult* self, JPH_ShapeRef const* inResult);

JPH_CAPI bool JPH_ShapeResult_HasError(JPH_ShapeResult const* self);

JPH_CAPI char const* JPH_ShapeResult_GetError(JPH_ShapeResult const* self);

JPH_CAPI void JPH_ShapeResult_SetError(JPH_ShapeResult* self, char const* inError);

JPH_CAPI JPH_AnimationResult* JPH_AnimationResult_Create();

JPH_CAPI JPH_AnimationResult* JPH_AnimationResult_Create1(JPH_AnimationResult const* inRHS);

JPH_CAPI void JPH_AnimationResult_Destroy(JPH_AnimationResult* self);

JPH_CAPI void JPH_AnimationResult_Clear(JPH_AnimationResult* self);

JPH_CAPI bool JPH_AnimationResult_IsEmpty(JPH_AnimationResult const* self);

JPH_CAPI bool JPH_AnimationResult_IsValid(JPH_AnimationResult const* self);

JPH_CAPI JPH_SkeletalAnimationRef const* JPH_AnimationResult_Get(JPH_AnimationResult const* self);

JPH_CAPI void JPH_AnimationResult_Set(JPH_AnimationResult* self, JPH_SkeletalAnimationRef const* inResult);

JPH_CAPI bool JPH_AnimationResult_HasError(JPH_AnimationResult const* self);

JPH_CAPI char const* JPH_AnimationResult_GetError(JPH_AnimationResult const* self);

JPH_CAPI void JPH_AnimationResult_SetError(JPH_AnimationResult* self, char const* inError);

JPH_CAPI JPH_SkeletonResult* JPH_SkeletonResult_Create();

JPH_CAPI JPH_SkeletonResult* JPH_SkeletonResult_Create1(JPH_SkeletonResult const* inRHS);

JPH_CAPI void JPH_SkeletonResult_Destroy(JPH_SkeletonResult* self);

JPH_CAPI void JPH_SkeletonResult_Clear(JPH_SkeletonResult* self);

JPH_CAPI bool JPH_SkeletonResult_IsEmpty(JPH_SkeletonResult const* self);

JPH_CAPI bool JPH_SkeletonResult_IsValid(JPH_SkeletonResult const* self);

JPH_CAPI JPH_SkeletonRef const* JPH_SkeletonResult_Get(JPH_SkeletonResult const* self);

JPH_CAPI void JPH_SkeletonResult_Set(JPH_SkeletonResult* self, JPH_SkeletonRef const* inResult);

JPH_CAPI bool JPH_SkeletonResult_HasError(JPH_SkeletonResult const* self);

JPH_CAPI char const* JPH_SkeletonResult_GetError(JPH_SkeletonResult const* self);

JPH_CAPI void JPH_SkeletonResult_SetError(JPH_SkeletonResult* self, char const* inError);

JPH_CAPI JPH_SoftBodySharedSettingsResult* JPH_SoftBodySharedSettingsResult_Create();

JPH_CAPI JPH_SoftBodySharedSettingsResult* JPH_SoftBodySharedSettingsResult_Create1(JPH_SoftBodySharedSettingsResult const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsResult_Destroy(JPH_SoftBodySharedSettingsResult* self);

JPH_CAPI void JPH_SoftBodySharedSettingsResult_Clear(JPH_SoftBodySharedSettingsResult* self);

JPH_CAPI bool JPH_SoftBodySharedSettingsResult_IsEmpty(JPH_SoftBodySharedSettingsResult const* self);

JPH_CAPI bool JPH_SoftBodySharedSettingsResult_IsValid(JPH_SoftBodySharedSettingsResult const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRef const* JPH_SoftBodySharedSettingsResult_Get(JPH_SoftBodySharedSettingsResult const* self);

JPH_CAPI void JPH_SoftBodySharedSettingsResult_Set(JPH_SoftBodySharedSettingsResult* self, JPH_SoftBodySharedSettingsRef const* inResult);

JPH_CAPI bool JPH_SoftBodySharedSettingsResult_HasError(JPH_SoftBodySharedSettingsResult const* self);

JPH_CAPI char const* JPH_SoftBodySharedSettingsResult_GetError(JPH_SoftBodySharedSettingsResult const* self);

JPH_CAPI void JPH_SoftBodySharedSettingsResult_SetError(JPH_SoftBodySharedSettingsResult* self, char const* inError);

JPH_CAPI JPH_SBCSResult* JPH_SBCSResult_Create();

JPH_CAPI JPH_SBCSResult* JPH_SBCSResult_Create1(JPH_SBCSResult const* inRHS);

JPH_CAPI void JPH_SBCSResult_Destroy(JPH_SBCSResult* self);

JPH_CAPI void JPH_SBCSResult_Clear(JPH_SBCSResult* self);

JPH_CAPI bool JPH_SBCSResult_IsEmpty(JPH_SBCSResult const* self);

JPH_CAPI bool JPH_SBCSResult_IsValid(JPH_SBCSResult const* self);

JPH_CAPI JPH_SoftBodyCreationSettings const* JPH_SBCSResult_Get(JPH_SBCSResult const* self);

JPH_CAPI void JPH_SBCSResult_Set(JPH_SBCSResult* self, JPH_SoftBodyCreationSettings const* inResult);

JPH_CAPI bool JPH_SBCSResult_HasError(JPH_SBCSResult const* self);

JPH_CAPI char const* JPH_SBCSResult_GetError(JPH_SBCSResult const* self);

JPH_CAPI void JPH_SBCSResult_SetError(JPH_SBCSResult* self, char const* inError);

//----------------------------------------------------------------

JPH_CAPI JPH_PathConstraintPathRefConst* JPH_PathConstraintPathRefConst_Create();

JPH_CAPI JPH_PathConstraintPathRefConst* JPH_PathConstraintPathRefConst_Create1(JPH_PathConstraintPath const* inRHS);

JPH_CAPI JPH_PathConstraintPathRefConst* JPH_PathConstraintPathRefConst_Create2(JPH_PathConstraintPathRefConst const* inRHS);

JPH_CAPI void JPH_PathConstraintPathRefConst_Destroy(JPH_PathConstraintPathRefConst* self);

JPH_CAPI JPH_PathConstraintPath const* JPH_PathConstraintPathRefConst_GetPtr(JPH_PathConstraintPathRefConst const* self);

JPH_CAPI uint64_t JPH_PathConstraintPathRefConst_GetHash(JPH_PathConstraintPathRefConst const* self);

JPH_CAPI JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialRefConst_Create();

JPH_CAPI JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialRefConst_Create1(JPH_PhysicsMaterial const* inRHS);

JPH_CAPI JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialRefConst_Create2(JPH_PhysicsMaterialRefConst const* inRHS);

JPH_CAPI void JPH_PhysicsMaterialRefConst_Destroy(JPH_PhysicsMaterialRefConst* self);

JPH_CAPI JPH_PhysicsMaterial const* JPH_PhysicsMaterialRefConst_GetPtr(JPH_PhysicsMaterialRefConst const* self);

JPH_CAPI uint64_t JPH_PhysicsMaterialRefConst_GetHash(JPH_PhysicsMaterialRefConst const* self);

JPH_CAPI JPH_ShapeRefConst* JPH_ShapeRefConst_Create();

JPH_CAPI JPH_ShapeRefConst* JPH_ShapeRefConst_Create1(JPH_Shape const* inRHS);

JPH_CAPI JPH_ShapeRefConst* JPH_ShapeRefConst_Create2(JPH_ShapeRefConst const* inRHS);

JPH_CAPI void JPH_ShapeRefConst_Destroy(JPH_ShapeRefConst* self);

JPH_CAPI JPH_Shape const* JPH_ShapeRefConst_GetPtr(JPH_ShapeRefConst const* self);

JPH_CAPI uint64_t JPH_ShapeRefConst_GetHash(JPH_ShapeRefConst const* self);

JPH_CAPI JPH_ShapeSettingsRefConst* JPH_ShapeSettingsRefConst_Create();

JPH_CAPI JPH_ShapeSettingsRefConst* JPH_ShapeSettingsRefConst_Create1(JPH_ShapeSettings const* inRHS);

JPH_CAPI JPH_ShapeSettingsRefConst* JPH_ShapeSettingsRefConst_Create2(JPH_ShapeSettingsRefConst const* inRHS);

JPH_CAPI void JPH_ShapeSettingsRefConst_Destroy(JPH_ShapeSettingsRefConst* self);

JPH_CAPI JPH_ShapeSettings const* JPH_ShapeSettingsRefConst_GetPtr(JPH_ShapeSettingsRefConst const* self);

JPH_CAPI uint64_t JPH_ShapeSettingsRefConst_GetHash(JPH_ShapeSettingsRefConst const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRefConst* JPH_SoftBodySharedSettingsRefConst_Create();

JPH_CAPI JPH_SoftBodySharedSettingsRefConst* JPH_SoftBodySharedSettingsRefConst_Create1(JPH_SoftBodySharedSettings const* inRHS);

JPH_CAPI JPH_SoftBodySharedSettingsRefConst* JPH_SoftBodySharedSettingsRefConst_Create2(JPH_SoftBodySharedSettingsRefConst const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsRefConst_Destroy(JPH_SoftBodySharedSettingsRefConst* self);

JPH_CAPI JPH_SoftBodySharedSettings const* JPH_SoftBodySharedSettingsRefConst_GetPtr(JPH_SoftBodySharedSettingsRefConst const* self);

JPH_CAPI uint64_t JPH_SoftBodySharedSettingsRefConst_GetHash(JPH_SoftBodySharedSettingsRefConst const* self);

JPH_CAPI JPH_TwoBodyConstraintSettingsRefConst* JPH_TwoBodyConstraintSettingsRefConst_Create();

JPH_CAPI JPH_TwoBodyConstraintSettingsRefConst* JPH_TwoBodyConstraintSettingsRefConst_Create1(JPH_TwoBodyConstraintSettings const* inRHS);

JPH_CAPI JPH_TwoBodyConstraintSettingsRefConst* JPH_TwoBodyConstraintSettingsRefConst_Create2(JPH_TwoBodyConstraintSettingsRefConst const* inRHS);

JPH_CAPI void JPH_TwoBodyConstraintSettingsRefConst_Destroy(JPH_TwoBodyConstraintSettingsRefConst* self);

JPH_CAPI JPH_TwoBodyConstraintSettings const* JPH_TwoBodyConstraintSettingsRefConst_GetPtr(JPH_TwoBodyConstraintSettingsRefConst const* self);

JPH_CAPI uint64_t JPH_TwoBodyConstraintSettingsRefConst_GetHash(JPH_TwoBodyConstraintSettingsRefConst const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_TwoBodyConstraintSettingsRef* JPH_TwoBodyConstraintSettingsRef_Create();

JPH_CAPI JPH_TwoBodyConstraintSettingsRef* JPH_TwoBodyConstraintSettingsRef_Create1(JPH_TwoBodyConstraintSettings* inRHS);

JPH_CAPI JPH_TwoBodyConstraintSettingsRef* JPH_TwoBodyConstraintSettingsRef_Create2(JPH_TwoBodyConstraintSettingsRef const* inRHS);

JPH_CAPI void JPH_TwoBodyConstraintSettingsRef_Destroy(JPH_TwoBodyConstraintSettingsRef* self);

JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_TwoBodyConstraintSettingsRef_GetPtr(JPH_TwoBodyConstraintSettingsRef const* self);

JPH_CAPI uint64_t JPH_TwoBodyConstraintSettingsRef_GetHash(JPH_TwoBodyConstraintSettingsRef const* self);

JPH_CAPI JPH_PathConstraintPathRef* JPH_PathConstraintPathRef_Create();

JPH_CAPI JPH_PathConstraintPathRef* JPH_PathConstraintPathRef_Create1(JPH_PathConstraintPath* inRHS);

JPH_CAPI JPH_PathConstraintPathRef* JPH_PathConstraintPathRef_Create2(JPH_PathConstraintPathRef const* inRHS);

JPH_CAPI void JPH_PathConstraintPathRef_Destroy(JPH_PathConstraintPathRef* self);

JPH_CAPI JPH_PathConstraintPath* JPH_PathConstraintPathRef_GetPtr(JPH_PathConstraintPathRef const* self);

JPH_CAPI uint64_t JPH_PathConstraintPathRef_GetHash(JPH_PathConstraintPathRef const* self);

JPH_CAPI JPH_ComputeBufferRef* JPH_ComputeBufferRef_Create();

JPH_CAPI JPH_ComputeBufferRef* JPH_ComputeBufferRef_Create1(JPH_ComputeBuffer* inRHS);

JPH_CAPI JPH_ComputeBufferRef* JPH_ComputeBufferRef_Create2(JPH_ComputeBufferRef const* inRHS);

JPH_CAPI void JPH_ComputeBufferRef_Destroy(JPH_ComputeBufferRef* self);

JPH_CAPI JPH_ComputeBuffer* JPH_ComputeBufferRef_GetPtr(JPH_ComputeBufferRef const* self);

JPH_CAPI uint64_t JPH_ComputeBufferRef_GetHash(JPH_ComputeBufferRef const* self);

JPH_CAPI JPH_ComputeShaderRef* JPH_ComputeShaderRef_Create();

JPH_CAPI JPH_ComputeShaderRef* JPH_ComputeShaderRef_Create1(JPH_ComputeShader* inRHS);

JPH_CAPI JPH_ComputeShaderRef* JPH_ComputeShaderRef_Create2(JPH_ComputeShaderRef const* inRHS);

JPH_CAPI void JPH_ComputeShaderRef_Destroy(JPH_ComputeShaderRef* self);

JPH_CAPI JPH_ComputeShader* JPH_ComputeShaderRef_GetPtr(JPH_ComputeShaderRef const* self);

JPH_CAPI uint64_t JPH_ComputeShaderRef_GetHash(JPH_ComputeShaderRef const* self);

JPH_CAPI JPH_ConstraintSettingsRef* JPH_ConstraintSettingsRef_Create();

JPH_CAPI JPH_ConstraintSettingsRef* JPH_ConstraintSettingsRef_Create1(JPH_ConstraintSettings* inRHS);

JPH_CAPI JPH_ConstraintSettingsRef* JPH_ConstraintSettingsRef_Create2(JPH_ConstraintSettingsRef const* inRHS);

JPH_CAPI void JPH_ConstraintSettingsRef_Destroy(JPH_ConstraintSettingsRef* self);

JPH_CAPI JPH_ConstraintSettings* JPH_ConstraintSettingsRef_GetPtr(JPH_ConstraintSettingsRef const* self);

JPH_CAPI uint64_t JPH_ConstraintSettingsRef_GetHash(JPH_ConstraintSettingsRef const* self);

JPH_CAPI JPH_GeometryRef* JPH_GeometryRef_Create();

JPH_CAPI JPH_GeometryRef* JPH_GeometryRef_Create1(JPH_Geometry* inRHS);

JPH_CAPI JPH_GeometryRef* JPH_GeometryRef_Create2(JPH_GeometryRef const* inRHS);

JPH_CAPI void JPH_GeometryRef_Destroy(JPH_GeometryRef* self);

JPH_CAPI JPH_Geometry* JPH_GeometryRef_GetPtr(JPH_GeometryRef const* self);

JPH_CAPI uint64_t JPH_GeometryRef_GetHash(JPH_GeometryRef const* self);

JPH_CAPI JPH_GroupFilterRef* JPH_GroupFilterRef_Create();

JPH_CAPI JPH_GroupFilterRef* JPH_GroupFilterRef_Create1(JPH_GroupFilter* inRHS);

JPH_CAPI JPH_GroupFilterRef* JPH_GroupFilterRef_Create2(JPH_GroupFilterRef const* inRHS);

JPH_CAPI void JPH_GroupFilterRef_Destroy(JPH_GroupFilterRef* self);

JPH_CAPI JPH_GroupFilter* JPH_GroupFilterRef_GetPtr(JPH_GroupFilterRef const* self);

JPH_CAPI uint64_t JPH_GroupFilterRef_GetHash(JPH_GroupFilterRef const* self);

JPH_CAPI JPH_HeightFieldShapeRef* JPH_HeightFieldShapeRef_Create();

JPH_CAPI JPH_HeightFieldShapeRef* JPH_HeightFieldShapeRef_Create1(JPH_HeightFieldShape* inRHS);

JPH_CAPI JPH_HeightFieldShapeRef* JPH_HeightFieldShapeRef_Create2(JPH_HeightFieldShapeRef const* inRHS);

JPH_CAPI void JPH_HeightFieldShapeRef_Destroy(JPH_HeightFieldShapeRef* self);

JPH_CAPI JPH_HeightFieldShape* JPH_HeightFieldShapeRef_GetPtr(JPH_HeightFieldShapeRef const* self);

JPH_CAPI uint64_t JPH_HeightFieldShapeRef_GetHash(JPH_HeightFieldShapeRef const* self);

JPH_CAPI JPH_MutableCompoundShapeRef* JPH_MutableCompoundShapeRef_Create();

JPH_CAPI JPH_MutableCompoundShapeRef* JPH_MutableCompoundShapeRef_Create1(JPH_MutableCompoundShape* inRHS);

JPH_CAPI JPH_MutableCompoundShapeRef* JPH_MutableCompoundShapeRef_Create2(JPH_MutableCompoundShapeRef const* inRHS);

JPH_CAPI void JPH_MutableCompoundShapeRef_Destroy(JPH_MutableCompoundShapeRef* self);

JPH_CAPI JPH_MutableCompoundShape* JPH_MutableCompoundShapeRef_GetPtr(JPH_MutableCompoundShapeRef const* self);

JPH_CAPI uint64_t JPH_MutableCompoundShapeRef_GetHash(JPH_MutableCompoundShapeRef const* self);

JPH_CAPI JPH_PhysicsMaterialRef* JPH_PhysicsMaterialRef_Create();

JPH_CAPI JPH_PhysicsMaterialRef* JPH_PhysicsMaterialRef_Create1(JPH_PhysicsMaterial* inRHS);

JPH_CAPI JPH_PhysicsMaterialRef* JPH_PhysicsMaterialRef_Create2(JPH_PhysicsMaterialRef const* inRHS);

JPH_CAPI void JPH_PhysicsMaterialRef_Destroy(JPH_PhysicsMaterialRef* self);

JPH_CAPI JPH_PhysicsMaterial* JPH_PhysicsMaterialRef_GetPtr(JPH_PhysicsMaterialRef const* self);

JPH_CAPI uint64_t JPH_PhysicsMaterialRef_GetHash(JPH_PhysicsMaterialRef const* self);

JPH_CAPI JPH_RefTargetVirtualRef* JPH_RefTargetVirtualRef_Create();

JPH_CAPI JPH_RefTargetVirtualRef* JPH_RefTargetVirtualRef_Create1(JPH_RefTargetVirtual* inRHS);

JPH_CAPI JPH_RefTargetVirtualRef* JPH_RefTargetVirtualRef_Create2(JPH_RefTargetVirtualRef const* inRHS);

JPH_CAPI void JPH_RefTargetVirtualRef_Destroy(JPH_RefTargetVirtualRef* self);

JPH_CAPI JPH_RefTargetVirtual* JPH_RefTargetVirtualRef_GetPtr(JPH_RefTargetVirtualRef const* self);

JPH_CAPI uint64_t JPH_RefTargetVirtualRef_GetHash(JPH_RefTargetVirtualRef const* self);

JPH_CAPI JPH_ShapeRef* JPH_ShapeRef_Create();

JPH_CAPI JPH_ShapeRef* JPH_ShapeRef_Create1(JPH_Shape* inRHS);

JPH_CAPI JPH_ShapeRef* JPH_ShapeRef_Create2(JPH_ShapeRef const* inRHS);

JPH_CAPI void JPH_ShapeRef_Destroy(JPH_ShapeRef* self);

JPH_CAPI JPH_Shape* JPH_ShapeRef_GetPtr(JPH_ShapeRef const* self);

JPH_CAPI uint64_t JPH_ShapeRef_GetHash(JPH_ShapeRef const* self);

JPH_CAPI JPH_SkeletonRef* JPH_SkeletonRef_Create();

JPH_CAPI JPH_SkeletonRef* JPH_SkeletonRef_Create1(JPH_Skeleton* inRHS);

JPH_CAPI JPH_SkeletonRef* JPH_SkeletonRef_Create2(JPH_SkeletonRef const* inRHS);

JPH_CAPI void JPH_SkeletonRef_Destroy(JPH_SkeletonRef* self);

JPH_CAPI JPH_Skeleton* JPH_SkeletonRef_GetPtr(JPH_SkeletonRef const* self);

JPH_CAPI uint64_t JPH_SkeletonRef_GetHash(JPH_SkeletonRef const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRef* JPH_SoftBodySharedSettingsRef_Create();

JPH_CAPI JPH_SoftBodySharedSettingsRef* JPH_SoftBodySharedSettingsRef_Create1(JPH_SoftBodySharedSettings* inRHS);

JPH_CAPI JPH_SoftBodySharedSettingsRef* JPH_SoftBodySharedSettingsRef_Create2(JPH_SoftBodySharedSettingsRef const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsRef_Destroy(JPH_SoftBodySharedSettingsRef* self);

JPH_CAPI JPH_SoftBodySharedSettings* JPH_SoftBodySharedSettingsRef_GetPtr(JPH_SoftBodySharedSettingsRef const* self);

JPH_CAPI uint64_t JPH_SoftBodySharedSettingsRef_GetHash(JPH_SoftBodySharedSettingsRef const* self);

JPH_CAPI JPH_VehicleControllerSettingsRef* JPH_VehicleControllerSettingsRef_Create();

JPH_CAPI JPH_VehicleControllerSettingsRef* JPH_VehicleControllerSettingsRef_Create1(JPH_VehicleControllerSettings* inRHS);

JPH_CAPI JPH_VehicleControllerSettingsRef* JPH_VehicleControllerSettingsRef_Create2(JPH_VehicleControllerSettingsRef const* inRHS);

JPH_CAPI void JPH_VehicleControllerSettingsRef_Destroy(JPH_VehicleControllerSettingsRef* self);

JPH_CAPI JPH_VehicleControllerSettings* JPH_VehicleControllerSettingsRef_GetPtr(JPH_VehicleControllerSettingsRef const* self);

JPH_CAPI uint64_t JPH_VehicleControllerSettingsRef_GetHash(JPH_VehicleControllerSettingsRef const* self);

JPH_CAPI JPH_ConstraintRef* JPH_ConstraintRef_Create();

JPH_CAPI JPH_ConstraintRef* JPH_ConstraintRef_Create1(JPH_Constraint* inRHS);

JPH_CAPI JPH_ConstraintRef* JPH_ConstraintRef_Create2(JPH_ConstraintRef const* inRHS);

JPH_CAPI void JPH_ConstraintRef_Destroy(JPH_ConstraintRef* self);

JPH_CAPI JPH_Constraint* JPH_ConstraintRef_GetPtr(JPH_ConstraintRef const* self);

JPH_CAPI uint64_t JPH_ConstraintRef_GetHash(JPH_ConstraintRef const* self);

JPH_CAPI JPH_WheelSettingsRef* JPH_WheelSettingsRef_Create();

JPH_CAPI JPH_WheelSettingsRef* JPH_WheelSettingsRef_Create1(JPH_WheelSettings* inRHS);

JPH_CAPI JPH_WheelSettingsRef* JPH_WheelSettingsRef_Create2(JPH_WheelSettingsRef const* inRHS);

JPH_CAPI void JPH_WheelSettingsRef_Destroy(JPH_WheelSettingsRef* self);

JPH_CAPI JPH_WheelSettings* JPH_WheelSettingsRef_GetPtr(JPH_WheelSettingsRef const* self);

JPH_CAPI uint64_t JPH_WheelSettingsRef_GetHash(JPH_WheelSettingsRef const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterBaseRefTarget* JPH_CharacterBaseRefTarget_Create();

JPH_CAPI JPH_CharacterBaseRefTarget* JPH_CharacterBaseRefTarget_Create1(JPH_CharacterBaseRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_CharacterBaseRefTarget_GetRefCount(JPH_CharacterBaseRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_CharacterBaseRefTarget_AddRef(JPH_CharacterBaseRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_CharacterBaseRefTarget_Release(JPH_CharacterBaseRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_CharacterBaseRefTarget_SetEmbedded(JPH_CharacterBaseRefTarget const* self);

JPH_CAPI JPH_CharacterBaseSettingsRefTarget* JPH_CharacterBaseSettingsRefTarget_Create();

JPH_CAPI JPH_CharacterBaseSettingsRefTarget* JPH_CharacterBaseSettingsRefTarget_Create1(JPH_CharacterBaseSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_CharacterBaseSettingsRefTarget_GetRefCount(JPH_CharacterBaseSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_CharacterBaseSettingsRefTarget_AddRef(JPH_CharacterBaseSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_CharacterBaseSettingsRefTarget_Release(JPH_CharacterBaseSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_CharacterBaseSettingsRefTarget_SetEmbedded(JPH_CharacterBaseSettingsRefTarget const* self);

JPH_CAPI JPH_ConstraintRefTarget* JPH_ConstraintRefTarget_Create();

JPH_CAPI JPH_ConstraintRefTarget* JPH_ConstraintRefTarget_Create1(JPH_ConstraintRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_ConstraintRefTarget_GetRefCount(JPH_ConstraintRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_ConstraintRefTarget_AddRef(JPH_ConstraintRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_ConstraintRefTarget_Release(JPH_ConstraintRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_ConstraintRefTarget_SetEmbedded(JPH_ConstraintRefTarget const* self);

JPH_CAPI JPH_ConstraintSettingsRefTarget* JPH_ConstraintSettingsRefTarget_Create();

JPH_CAPI JPH_ConstraintSettingsRefTarget* JPH_ConstraintSettingsRefTarget_Create1(JPH_ConstraintSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_ConstraintSettingsRefTarget_GetRefCount(JPH_ConstraintSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_ConstraintSettingsRefTarget_AddRef(JPH_ConstraintSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_ConstraintSettingsRefTarget_Release(JPH_ConstraintSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_ConstraintSettingsRefTarget_SetEmbedded(JPH_ConstraintSettingsRefTarget const* self);

JPH_CAPI JPH_GeometryRefTarget* JPH_GeometryRefTarget_Create();

JPH_CAPI JPH_GeometryRefTarget* JPH_GeometryRefTarget_Create1(JPH_GeometryRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_GeometryRefTarget_GetRefCount(JPH_GeometryRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_GeometryRefTarget_AddRef(JPH_GeometryRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_GeometryRefTarget_Release(JPH_GeometryRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_GeometryRefTarget_SetEmbedded(JPH_GeometryRefTarget const* self);

JPH_CAPI JPH_GroupFilterRefTarget* JPH_GroupFilterRefTarget_Create();

JPH_CAPI JPH_GroupFilterRefTarget* JPH_GroupFilterRefTarget_Create1(JPH_GroupFilterRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_GroupFilterRefTarget_GetRefCount(JPH_GroupFilterRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_GroupFilterRefTarget_AddRef(JPH_GroupFilterRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_GroupFilterRefTarget_Release(JPH_GroupFilterRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_GroupFilterRefTarget_SetEmbedded(JPH_GroupFilterRefTarget const* self);

JPH_CAPI JPH_HairSettingsRefTarget* JPH_HairSettingsRefTarget_Create();

JPH_CAPI JPH_HairSettingsRefTarget* JPH_HairSettingsRefTarget_Create1(JPH_HairSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_HairSettingsRefTarget_GetRefCount(JPH_HairSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_HairSettingsRefTarget_AddRef(JPH_HairSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_HairSettingsRefTarget_Release(JPH_HairSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_HairSettingsRefTarget_SetEmbedded(JPH_HairSettingsRefTarget const* self);

JPH_CAPI JPH_HairShadersRefTarget* JPH_HairShadersRefTarget_Create();

JPH_CAPI JPH_HairShadersRefTarget* JPH_HairShadersRefTarget_Create1(JPH_HairShadersRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_HairShadersRefTarget_GetRefCount(JPH_HairShadersRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_HairShadersRefTarget_AddRef(JPH_HairShadersRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_HairShadersRefTarget_Release(JPH_HairShadersRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_HairShadersRefTarget_SetEmbedded(JPH_HairShadersRefTarget const* self);

JPH_CAPI JPH_PathConstraintPathRefTarget* JPH_PathConstraintPathRefTarget_Create();

JPH_CAPI JPH_PathConstraintPathRefTarget* JPH_PathConstraintPathRefTarget_Create1(JPH_PathConstraintPathRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_PathConstraintPathRefTarget_GetRefCount(JPH_PathConstraintPathRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_PathConstraintPathRefTarget_AddRef(JPH_PathConstraintPathRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_PathConstraintPathRefTarget_Release(JPH_PathConstraintPathRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_PathConstraintPathRefTarget_SetEmbedded(JPH_PathConstraintPathRefTarget const* self);

JPH_CAPI JPH_PhysicsMaterialRefTarget* JPH_PhysicsMaterialRefTarget_Create();

JPH_CAPI JPH_PhysicsMaterialRefTarget* JPH_PhysicsMaterialRefTarget_Create1(JPH_PhysicsMaterialRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_PhysicsMaterialRefTarget_GetRefCount(JPH_PhysicsMaterialRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_PhysicsMaterialRefTarget_AddRef(JPH_PhysicsMaterialRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_PhysicsMaterialRefTarget_Release(JPH_PhysicsMaterialRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_PhysicsMaterialRefTarget_SetEmbedded(JPH_PhysicsMaterialRefTarget const* self);

JPH_CAPI JPH_PhysicsSceneRefTarget* JPH_PhysicsSceneRefTarget_Create();

JPH_CAPI JPH_PhysicsSceneRefTarget* JPH_PhysicsSceneRefTarget_Create1(JPH_PhysicsSceneRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_PhysicsSceneRefTarget_GetRefCount(JPH_PhysicsSceneRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_PhysicsSceneRefTarget_AddRef(JPH_PhysicsSceneRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_PhysicsSceneRefTarget_Release(JPH_PhysicsSceneRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_PhysicsSceneRefTarget_SetEmbedded(JPH_PhysicsSceneRefTarget const* self);

JPH_CAPI JPH_RagdollRefTarget* JPH_RagdollRefTarget_Create();

JPH_CAPI JPH_RagdollRefTarget* JPH_RagdollRefTarget_Create1(JPH_RagdollRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_RagdollRefTarget_GetRefCount(JPH_RagdollRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_RagdollRefTarget_AddRef(JPH_RagdollRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_RagdollRefTarget_Release(JPH_RagdollRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_RagdollRefTarget_SetEmbedded(JPH_RagdollRefTarget const* self);

JPH_CAPI JPH_RagdollSettingsRefTarget* JPH_RagdollSettingsRefTarget_Create();

JPH_CAPI JPH_RagdollSettingsRefTarget* JPH_RagdollSettingsRefTarget_Create1(JPH_RagdollSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_RagdollSettingsRefTarget_GetRefCount(JPH_RagdollSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_RagdollSettingsRefTarget_AddRef(JPH_RagdollSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_RagdollSettingsRefTarget_Release(JPH_RagdollSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_RagdollSettingsRefTarget_SetEmbedded(JPH_RagdollSettingsRefTarget const* self);

JPH_CAPI JPH_ShapeRefTarget* JPH_ShapeRefTarget_Create();

JPH_CAPI JPH_ShapeRefTarget* JPH_ShapeRefTarget_Create1(JPH_ShapeRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_ShapeRefTarget_GetRefCount(JPH_ShapeRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_ShapeRefTarget_AddRef(JPH_ShapeRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_ShapeRefTarget_Release(JPH_ShapeRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_ShapeRefTarget_SetEmbedded(JPH_ShapeRefTarget const* self);

JPH_CAPI JPH_ShapeSettingsRefTarget* JPH_ShapeSettingsRefTarget_Create();

JPH_CAPI JPH_ShapeSettingsRefTarget* JPH_ShapeSettingsRefTarget_Create1(JPH_ShapeSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_ShapeSettingsRefTarget_GetRefCount(JPH_ShapeSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_ShapeSettingsRefTarget_AddRef(JPH_ShapeSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_ShapeSettingsRefTarget_Release(JPH_ShapeSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_ShapeSettingsRefTarget_SetEmbedded(JPH_ShapeSettingsRefTarget const* self);

JPH_CAPI JPH_SkeletalAnimationRefTarget* JPH_SkeletalAnimationRefTarget_Create();

JPH_CAPI JPH_SkeletalAnimationRefTarget* JPH_SkeletalAnimationRefTarget_Create1(JPH_SkeletalAnimationRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_SkeletalAnimationRefTarget_GetRefCount(JPH_SkeletalAnimationRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_SkeletalAnimationRefTarget_AddRef(JPH_SkeletalAnimationRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_SkeletalAnimationRefTarget_Release(JPH_SkeletalAnimationRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_SkeletalAnimationRefTarget_SetEmbedded(JPH_SkeletalAnimationRefTarget const* self);

JPH_CAPI JPH_SkeletonRefTarget* JPH_SkeletonRefTarget_Create();

JPH_CAPI JPH_SkeletonRefTarget* JPH_SkeletonRefTarget_Create1(JPH_SkeletonRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_SkeletonRefTarget_GetRefCount(JPH_SkeletonRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_SkeletonRefTarget_AddRef(JPH_SkeletonRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_SkeletonRefTarget_Release(JPH_SkeletonRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_SkeletonRefTarget_SetEmbedded(JPH_SkeletonRefTarget const* self);

JPH_CAPI JPH_SkeletonMapperRefTarget* JPH_SkeletonMapperRefTarget_Create();

JPH_CAPI JPH_SkeletonMapperRefTarget* JPH_SkeletonMapperRefTarget_Create1(JPH_SkeletonMapperRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_SkeletonMapperRefTarget_GetRefCount(JPH_SkeletonMapperRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_SkeletonMapperRefTarget_AddRef(JPH_SkeletonMapperRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_SkeletonMapperRefTarget_Release(JPH_SkeletonMapperRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_SkeletonMapperRefTarget_SetEmbedded(JPH_SkeletonMapperRefTarget const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRefTarget* JPH_SoftBodySharedSettingsRefTarget_Create();

JPH_CAPI JPH_SoftBodySharedSettingsRefTarget* JPH_SoftBodySharedSettingsRefTarget_Create1(JPH_SoftBodySharedSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_SoftBodySharedSettingsRefTarget_GetRefCount(JPH_SoftBodySharedSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_SoftBodySharedSettingsRefTarget_AddRef(JPH_SoftBodySharedSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_SoftBodySharedSettingsRefTarget_Release(JPH_SoftBodySharedSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_SoftBodySharedSettingsRefTarget_SetEmbedded(JPH_SoftBodySharedSettingsRefTarget const* self);

JPH_CAPI JPH_VehicleCollisionTesterRefTarget* JPH_VehicleCollisionTesterRefTarget_Create();

JPH_CAPI JPH_VehicleCollisionTesterRefTarget* JPH_VehicleCollisionTesterRefTarget_Create1(JPH_VehicleCollisionTesterRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_VehicleCollisionTesterRefTarget_GetRefCount(JPH_VehicleCollisionTesterRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_VehicleCollisionTesterRefTarget_AddRef(JPH_VehicleCollisionTesterRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_VehicleCollisionTesterRefTarget_Release(JPH_VehicleCollisionTesterRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_VehicleCollisionTesterRefTarget_SetEmbedded(JPH_VehicleCollisionTesterRefTarget const* self);

JPH_CAPI JPH_VehicleControllerSettingsRefTarget* JPH_VehicleControllerSettingsRefTarget_Create();

JPH_CAPI JPH_VehicleControllerSettingsRefTarget* JPH_VehicleControllerSettingsRefTarget_Create1(JPH_VehicleControllerSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_VehicleControllerSettingsRefTarget_GetRefCount(JPH_VehicleControllerSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_VehicleControllerSettingsRefTarget_AddRef(JPH_VehicleControllerSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_VehicleControllerSettingsRefTarget_Release(JPH_VehicleControllerSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_VehicleControllerSettingsRefTarget_SetEmbedded(JPH_VehicleControllerSettingsRefTarget const* self);

JPH_CAPI JPH_WheelSettingsRefTarget* JPH_WheelSettingsRefTarget_Create();

JPH_CAPI JPH_WheelSettingsRefTarget* JPH_WheelSettingsRefTarget_Create1(JPH_WheelSettingsRefTarget const* in);

/// Get current refcount of this object
JPH_CAPI uint32_t JPH_WheelSettingsRefTarget_GetRefCount(JPH_WheelSettingsRefTarget const* self);

/// Add a reference to this object
JPH_CAPI void JPH_WheelSettingsRefTarget_AddRef(JPH_WheelSettingsRefTarget const* self);

/// Release a reference to this object
JPH_CAPI void JPH_WheelSettingsRefTarget_Release(JPH_WheelSettingsRefTarget const* self);

/// Mark this class as embedded, this means the type can be used in a compound or constructed on the stack.
/// The Release function will never destruct the object, it is assumed the destructor will be called by whoever allocated
/// the object and at that point in time it is checked that no references are left to the structure.
JPH_CAPI void JPH_WheelSettingsRefTarget_SetEmbedded(JPH_WheelSettingsRefTarget const* self);

//----------------------------------------------------------------

/// Default constructor.
JPH_CAPI JPH_Keyframes* JPH_Keyframes_Create();

/// Constructor with length.
JPH_CAPI JPH_Keyframes* JPH_Keyframes_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_Keyframes* JPH_Keyframes_Create2(size_t inLength, JPH_SkeletalAnimationKeyframe const* inValue);

JPH_CAPI JPH_Keyframes* JPH_Keyframes_Create3(JPH_Keyframes const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_Keyframes_Destroy(JPH_Keyframes* self);

JPH_CAPI void JPH_Keyframes_Assign(JPH_Keyframes* self, JPH_Keyframes const* inRHS);

JPH_CAPI void JPH_Keyframes_AssignRange(JPH_Keyframes* self, JPH_SkeletalAnimationKeyframe const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_Keyframes_Swap(JPH_Keyframes* self, JPH_Keyframes* inRHS);

JPH_CAPI void JPH_Keyframes_Clear(JPH_Keyframes* self);

JPH_CAPI void JPH_Keyframes_Reserve(JPH_Keyframes* self, size_t inNewCapacity);

JPH_CAPI void JPH_Keyframes_Resize(JPH_Keyframes* self, size_t inNewSize);

JPH_CAPI void JPH_Keyframes_Resize1(JPH_Keyframes* self, size_t inNewSize, JPH_SkeletalAnimationKeyframe const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_Keyframes_ShrinkToFit(JPH_Keyframes* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_Keyframes_PushBack(JPH_Keyframes* self, JPH_SkeletalAnimationKeyframe const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_Keyframes_PopBack(JPH_Keyframes* self);

JPH_CAPI void JPH_Keyframes_Insert(JPH_Keyframes* self, size_t inIndex, JPH_SkeletalAnimationKeyframe const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_Keyframes_Erase(JPH_Keyframes* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_Keyframes_EraseRange(JPH_Keyframes* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_Keyframes_GetSize(JPH_Keyframes const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_Keyframes_GetCapacity(JPH_Keyframes const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_Keyframes_IsEmpty(JPH_Keyframes const* self);

JPH_CAPI JPH_SkeletalAnimationKeyframe* JPH_Keyframes_Get(JPH_Keyframes* self, size_t inIndex);

JPH_CAPI JPH_SkeletalAnimationKeyframe const* JPH_Keyframes_GetConst(JPH_Keyframes const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletalAnimationKeyframe* JPH_Keyframes_Front(JPH_Keyframes* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletalAnimationKeyframe* JPH_Keyframes_Back(JPH_Keyframes* self);

JPH_CAPI void* JPH_Keyframes_GetData(JPH_Keyframes* self);

JPH_CAPI void const* JPH_Keyframes_GetDataConst(JPH_Keyframes const* self);

/// Default constructor.
JPH_CAPI JPH_NodeArray* JPH_NodeArray_Create();

/// Constructor with length.
JPH_CAPI JPH_NodeArray* JPH_NodeArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_NodeArray* JPH_NodeArray_Create2(size_t inLength, JPH_Node const* inValue);

JPH_CAPI JPH_NodeArray* JPH_NodeArray_Create3(JPH_NodeArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_NodeArray_Destroy(JPH_NodeArray* self);

JPH_CAPI void JPH_NodeArray_Assign(JPH_NodeArray* self, JPH_NodeArray const* inRHS);

JPH_CAPI void JPH_NodeArray_AssignRange(JPH_NodeArray* self, JPH_Node const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_NodeArray_Swap(JPH_NodeArray* self, JPH_NodeArray* inRHS);

JPH_CAPI void JPH_NodeArray_Clear(JPH_NodeArray* self);

JPH_CAPI void JPH_NodeArray_Reserve(JPH_NodeArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_NodeArray_Resize(JPH_NodeArray* self, size_t inNewSize);

JPH_CAPI void JPH_NodeArray_Resize1(JPH_NodeArray* self, size_t inNewSize, JPH_Node const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_NodeArray_ShrinkToFit(JPH_NodeArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_NodeArray_PushBack(JPH_NodeArray* self, JPH_Node const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_NodeArray_PopBack(JPH_NodeArray* self);

JPH_CAPI void JPH_NodeArray_Insert(JPH_NodeArray* self, size_t inIndex, JPH_Node const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_NodeArray_Erase(JPH_NodeArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_NodeArray_EraseRange(JPH_NodeArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_NodeArray_GetSize(JPH_NodeArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_NodeArray_GetCapacity(JPH_NodeArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_NodeArray_IsEmpty(JPH_NodeArray const* self);

JPH_CAPI JPH_Node* JPH_NodeArray_Get(JPH_NodeArray* self, size_t inIndex);

JPH_CAPI JPH_Node const* JPH_NodeArray_GetConst(JPH_NodeArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_Node* JPH_NodeArray_Front(JPH_NodeArray* self);

/// Last element in the array.
JPH_CAPI JPH_Node* JPH_NodeArray_Back(JPH_NodeArray* self);

JPH_CAPI void* JPH_NodeArray_GetData(JPH_NodeArray* self);

JPH_CAPI void const* JPH_NodeArray_GetDataConst(JPH_NodeArray const* self);

/// Default constructor.
JPH_CAPI JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create();

/// Constructor with length.
JPH_CAPI JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create2(size_t inLength, JPH_BodyCreationSettings const* inValue);

JPH_CAPI JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create3(JPH_BodyCreationSettingsArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_BodyCreationSettingsArray_Destroy(JPH_BodyCreationSettingsArray* self);

JPH_CAPI void JPH_BodyCreationSettingsArray_Assign(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettingsArray const* inRHS);

JPH_CAPI void JPH_BodyCreationSettingsArray_AssignRange(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettings const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_BodyCreationSettingsArray_Swap(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettingsArray* inRHS);

JPH_CAPI void JPH_BodyCreationSettingsArray_Clear(JPH_BodyCreationSettingsArray* self);

JPH_CAPI void JPH_BodyCreationSettingsArray_Reserve(JPH_BodyCreationSettingsArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_BodyCreationSettingsArray_Resize(JPH_BodyCreationSettingsArray* self, size_t inNewSize);

JPH_CAPI void JPH_BodyCreationSettingsArray_Resize1(JPH_BodyCreationSettingsArray* self, size_t inNewSize, JPH_BodyCreationSettings const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_BodyCreationSettingsArray_ShrinkToFit(JPH_BodyCreationSettingsArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_BodyCreationSettingsArray_PushBack(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettings const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_BodyCreationSettingsArray_PopBack(JPH_BodyCreationSettingsArray* self);

JPH_CAPI void JPH_BodyCreationSettingsArray_Insert(JPH_BodyCreationSettingsArray* self, size_t inIndex, JPH_BodyCreationSettings const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_BodyCreationSettingsArray_Erase(JPH_BodyCreationSettingsArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_BodyCreationSettingsArray_EraseRange(JPH_BodyCreationSettingsArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_BodyCreationSettingsArray_GetSize(JPH_BodyCreationSettingsArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_BodyCreationSettingsArray_GetCapacity(JPH_BodyCreationSettingsArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_BodyCreationSettingsArray_IsEmpty(JPH_BodyCreationSettingsArray const* self);

JPH_CAPI JPH_BodyCreationSettings* JPH_BodyCreationSettingsArray_Get(JPH_BodyCreationSettingsArray* self, size_t inIndex);

JPH_CAPI JPH_BodyCreationSettings const* JPH_BodyCreationSettingsArray_GetConst(JPH_BodyCreationSettingsArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_BodyCreationSettings* JPH_BodyCreationSettingsArray_Front(JPH_BodyCreationSettingsArray* self);

/// Last element in the array.
JPH_CAPI JPH_BodyCreationSettings* JPH_BodyCreationSettingsArray_Back(JPH_BodyCreationSettingsArray* self);

JPH_CAPI void* JPH_BodyCreationSettingsArray_GetData(JPH_BodyCreationSettingsArray* self);

JPH_CAPI void const* JPH_BodyCreationSettingsArray_GetDataConst(JPH_BodyCreationSettingsArray const* self);

/// Default constructor.
JPH_CAPI JPH_BodyIDArray* JPH_BodyIDArray_Create();

/// Constructor with length.
JPH_CAPI JPH_BodyIDArray* JPH_BodyIDArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_BodyIDArray* JPH_BodyIDArray_Create2(size_t inLength, JPH_BodyID const* inValue);

JPH_CAPI JPH_BodyIDArray* JPH_BodyIDArray_Create3(JPH_BodyIDArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_BodyIDArray_Destroy(JPH_BodyIDArray* self);

JPH_CAPI void JPH_BodyIDArray_Assign(JPH_BodyIDArray* self, JPH_BodyIDArray const* inRHS);

JPH_CAPI void JPH_BodyIDArray_AssignRange(JPH_BodyIDArray* self, JPH_BodyID const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_BodyIDArray_Swap(JPH_BodyIDArray* self, JPH_BodyIDArray* inRHS);

JPH_CAPI void JPH_BodyIDArray_Clear(JPH_BodyIDArray* self);

JPH_CAPI void JPH_BodyIDArray_Reserve(JPH_BodyIDArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_BodyIDArray_Resize(JPH_BodyIDArray* self, size_t inNewSize);

JPH_CAPI void JPH_BodyIDArray_Resize1(JPH_BodyIDArray* self, size_t inNewSize, JPH_BodyID const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_BodyIDArray_ShrinkToFit(JPH_BodyIDArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_BodyIDArray_PushBack(JPH_BodyIDArray* self, JPH_BodyID const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_BodyIDArray_PopBack(JPH_BodyIDArray* self);

JPH_CAPI void JPH_BodyIDArray_Insert(JPH_BodyIDArray* self, size_t inIndex, JPH_BodyID const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_BodyIDArray_Erase(JPH_BodyIDArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_BodyIDArray_EraseRange(JPH_BodyIDArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_BodyIDArray_GetSize(JPH_BodyIDArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_BodyIDArray_GetCapacity(JPH_BodyIDArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_BodyIDArray_IsEmpty(JPH_BodyIDArray const* self);

JPH_CAPI JPH_BodyID* JPH_BodyIDArray_Get(JPH_BodyIDArray* self, size_t inIndex);

JPH_CAPI JPH_BodyID const* JPH_BodyIDArray_GetConst(JPH_BodyIDArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_BodyID* JPH_BodyIDArray_Front(JPH_BodyIDArray* self);

/// Last element in the array.
JPH_CAPI JPH_BodyID* JPH_BodyIDArray_Back(JPH_BodyIDArray* self);

JPH_CAPI void* JPH_BodyIDArray_GetData(JPH_BodyIDArray* self);

JPH_CAPI void const* JPH_BodyIDArray_GetDataConst(JPH_BodyIDArray const* self);

/// Default constructor.
JPH_CAPI JPH_ContactList* JPH_ContactList_Create();

/// Constructor with length.
JPH_CAPI JPH_ContactList* JPH_ContactList_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_ContactList* JPH_ContactList_Create2(size_t inLength, JPH_CharacterContact const* inValue);

JPH_CAPI JPH_ContactList* JPH_ContactList_Create3(JPH_ContactList const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_ContactList_Destroy(JPH_ContactList* self);

JPH_CAPI void JPH_ContactList_Assign(JPH_ContactList* self, JPH_ContactList const* inRHS);

JPH_CAPI void JPH_ContactList_AssignRange(JPH_ContactList* self, JPH_CharacterContact const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_ContactList_Swap(JPH_ContactList* self, JPH_ContactList* inRHS);

JPH_CAPI void JPH_ContactList_Clear(JPH_ContactList* self);

JPH_CAPI void JPH_ContactList_Reserve(JPH_ContactList* self, size_t inNewCapacity);

JPH_CAPI void JPH_ContactList_Resize(JPH_ContactList* self, size_t inNewSize);

JPH_CAPI void JPH_ContactList_Resize1(JPH_ContactList* self, size_t inNewSize, JPH_CharacterContact const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_ContactList_ShrinkToFit(JPH_ContactList* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_ContactList_PushBack(JPH_ContactList* self, JPH_CharacterContact const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_ContactList_PopBack(JPH_ContactList* self);

JPH_CAPI void JPH_ContactList_Insert(JPH_ContactList* self, size_t inIndex, JPH_CharacterContact const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_ContactList_Erase(JPH_ContactList* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_ContactList_EraseRange(JPH_ContactList* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_ContactList_GetSize(JPH_ContactList const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_ContactList_GetCapacity(JPH_ContactList const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_ContactList_IsEmpty(JPH_ContactList const* self);

JPH_CAPI JPH_CharacterContact* JPH_ContactList_Get(JPH_ContactList* self, size_t inIndex);

JPH_CAPI JPH_CharacterContact const* JPH_ContactList_GetConst(JPH_ContactList const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_CharacterContact* JPH_ContactList_Front(JPH_ContactList* self);

/// Last element in the array.
JPH_CAPI JPH_CharacterContact* JPH_ContactList_Back(JPH_ContactList* self);

JPH_CAPI void* JPH_ContactList_GetData(JPH_ContactList* self);

JPH_CAPI void const* JPH_ContactList_GetDataConst(JPH_ContactList const* self);

/// Default constructor.
JPH_CAPI JPH_SubShapes* JPH_SubShapes_Create();

/// Constructor with length.
JPH_CAPI JPH_SubShapes* JPH_SubShapes_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SubShapes* JPH_SubShapes_Create2(size_t inLength, JPH_SubShape const* inValue);

JPH_CAPI JPH_SubShapes* JPH_SubShapes_Create3(JPH_SubShapes const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SubShapes_Destroy(JPH_SubShapes* self);

JPH_CAPI void JPH_SubShapes_Assign(JPH_SubShapes* self, JPH_SubShapes const* inRHS);

JPH_CAPI void JPH_SubShapes_AssignRange(JPH_SubShapes* self, JPH_SubShape const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SubShapes_Swap(JPH_SubShapes* self, JPH_SubShapes* inRHS);

JPH_CAPI void JPH_SubShapes_Clear(JPH_SubShapes* self);

JPH_CAPI void JPH_SubShapes_Reserve(JPH_SubShapes* self, size_t inNewCapacity);

JPH_CAPI void JPH_SubShapes_Resize(JPH_SubShapes* self, size_t inNewSize);

JPH_CAPI void JPH_SubShapes_Resize1(JPH_SubShapes* self, size_t inNewSize, JPH_SubShape const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SubShapes_ShrinkToFit(JPH_SubShapes* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SubShapes_PushBack(JPH_SubShapes* self, JPH_SubShape const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SubShapes_PopBack(JPH_SubShapes* self);

JPH_CAPI void JPH_SubShapes_Insert(JPH_SubShapes* self, size_t inIndex, JPH_SubShape const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SubShapes_Erase(JPH_SubShapes* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SubShapes_EraseRange(JPH_SubShapes* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SubShapes_GetSize(JPH_SubShapes const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SubShapes_GetCapacity(JPH_SubShapes const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SubShapes_IsEmpty(JPH_SubShapes const* self);

JPH_CAPI JPH_SubShape* JPH_SubShapes_Get(JPH_SubShapes* self, size_t inIndex);

JPH_CAPI JPH_SubShape const* JPH_SubShapes_GetConst(JPH_SubShapes const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SubShape* JPH_SubShapes_Front(JPH_SubShapes* self);

/// Last element in the array.
JPH_CAPI JPH_SubShape* JPH_SubShapes_Back(JPH_SubShapes* self);

JPH_CAPI void* JPH_SubShapes_GetData(JPH_SubShapes* self);

JPH_CAPI void const* JPH_SubShapes_GetDataConst(JPH_SubShapes const* self);

/// Default constructor.
JPH_CAPI JPH_SubShapesSettings* JPH_SubShapesSettings_Create();

/// Constructor with length.
JPH_CAPI JPH_SubShapesSettings* JPH_SubShapesSettings_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SubShapesSettings* JPH_SubShapesSettings_Create2(size_t inLength, JPH_SubShapeSettings const* inValue);

JPH_CAPI JPH_SubShapesSettings* JPH_SubShapesSettings_Create3(JPH_SubShapesSettings const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SubShapesSettings_Destroy(JPH_SubShapesSettings* self);

JPH_CAPI void JPH_SubShapesSettings_Assign(JPH_SubShapesSettings* self, JPH_SubShapesSettings const* inRHS);

JPH_CAPI void JPH_SubShapesSettings_AssignRange(JPH_SubShapesSettings* self, JPH_SubShapeSettings const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SubShapesSettings_Swap(JPH_SubShapesSettings* self, JPH_SubShapesSettings* inRHS);

JPH_CAPI void JPH_SubShapesSettings_Clear(JPH_SubShapesSettings* self);

JPH_CAPI void JPH_SubShapesSettings_Reserve(JPH_SubShapesSettings* self, size_t inNewCapacity);

JPH_CAPI void JPH_SubShapesSettings_Resize(JPH_SubShapesSettings* self, size_t inNewSize);

JPH_CAPI void JPH_SubShapesSettings_Resize1(JPH_SubShapesSettings* self, size_t inNewSize, JPH_SubShapeSettings const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SubShapesSettings_ShrinkToFit(JPH_SubShapesSettings* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SubShapesSettings_PushBack(JPH_SubShapesSettings* self, JPH_SubShapeSettings const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SubShapesSettings_PopBack(JPH_SubShapesSettings* self);

JPH_CAPI void JPH_SubShapesSettings_Insert(JPH_SubShapesSettings* self, size_t inIndex, JPH_SubShapeSettings const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SubShapesSettings_Erase(JPH_SubShapesSettings* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SubShapesSettings_EraseRange(JPH_SubShapesSettings* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SubShapesSettings_GetSize(JPH_SubShapesSettings const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SubShapesSettings_GetCapacity(JPH_SubShapesSettings const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SubShapesSettings_IsEmpty(JPH_SubShapesSettings const* self);

JPH_CAPI JPH_SubShapeSettings* JPH_SubShapesSettings_Get(JPH_SubShapesSettings* self, size_t inIndex);

JPH_CAPI JPH_SubShapeSettings const* JPH_SubShapesSettings_GetConst(JPH_SubShapesSettings const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SubShapeSettings* JPH_SubShapesSettings_Front(JPH_SubShapesSettings* self);

/// Last element in the array.
JPH_CAPI JPH_SubShapeSettings* JPH_SubShapesSettings_Back(JPH_SubShapesSettings* self);

JPH_CAPI void* JPH_SubShapesSettings_GetData(JPH_SubShapesSettings* self);

JPH_CAPI void const* JPH_SubShapesSettings_GetDataConst(JPH_SubShapesSettings const* self);

/// Default constructor.
JPH_CAPI JPH_LODArray* JPH_LODArray_Create();

/// Constructor with length.
JPH_CAPI JPH_LODArray* JPH_LODArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_LODArray* JPH_LODArray_Create2(size_t inLength, JPH_LOD const* inValue);

JPH_CAPI JPH_LODArray* JPH_LODArray_Create3(JPH_LODArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_LODArray_Destroy(JPH_LODArray* self);

JPH_CAPI void JPH_LODArray_Assign(JPH_LODArray* self, JPH_LODArray const* inRHS);

JPH_CAPI void JPH_LODArray_AssignRange(JPH_LODArray* self, JPH_LOD const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_LODArray_Swap(JPH_LODArray* self, JPH_LODArray* inRHS);

JPH_CAPI void JPH_LODArray_Clear(JPH_LODArray* self);

JPH_CAPI void JPH_LODArray_Reserve(JPH_LODArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_LODArray_Resize(JPH_LODArray* self, size_t inNewSize);

JPH_CAPI void JPH_LODArray_Resize1(JPH_LODArray* self, size_t inNewSize, JPH_LOD const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_LODArray_ShrinkToFit(JPH_LODArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_LODArray_PushBack(JPH_LODArray* self, JPH_LOD const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_LODArray_PopBack(JPH_LODArray* self);

JPH_CAPI void JPH_LODArray_Insert(JPH_LODArray* self, size_t inIndex, JPH_LOD const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_LODArray_Erase(JPH_LODArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_LODArray_EraseRange(JPH_LODArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_LODArray_GetSize(JPH_LODArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_LODArray_GetCapacity(JPH_LODArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_LODArray_IsEmpty(JPH_LODArray const* self);

JPH_CAPI JPH_LOD* JPH_LODArray_Get(JPH_LODArray* self, size_t inIndex);

JPH_CAPI JPH_LOD const* JPH_LODArray_GetConst(JPH_LODArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_LOD* JPH_LODArray_Front(JPH_LODArray* self);

/// Last element in the array.
JPH_CAPI JPH_LOD* JPH_LODArray_Back(JPH_LODArray* self);

JPH_CAPI void* JPH_LODArray_GetData(JPH_LODArray* self);

JPH_CAPI void const* JPH_LODArray_GetDataConst(JPH_LODArray const* self);

/// Default constructor.
JPH_CAPI JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create();

/// Constructor with length.
JPH_CAPI JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create2(size_t inLength, JPH_DebugRendererTriangle const* inValue);

JPH_CAPI JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create3(JPH_DebugRendererTriangleArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_DebugRendererTriangleArray_Destroy(JPH_DebugRendererTriangleArray* self);

JPH_CAPI void JPH_DebugRendererTriangleArray_Assign(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangleArray const* inRHS);

JPH_CAPI void JPH_DebugRendererTriangleArray_AssignRange(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangle const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_DebugRendererTriangleArray_Swap(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangleArray* inRHS);

JPH_CAPI void JPH_DebugRendererTriangleArray_Clear(JPH_DebugRendererTriangleArray* self);

JPH_CAPI void JPH_DebugRendererTriangleArray_Reserve(JPH_DebugRendererTriangleArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_DebugRendererTriangleArray_Resize(JPH_DebugRendererTriangleArray* self, size_t inNewSize);

JPH_CAPI void JPH_DebugRendererTriangleArray_Resize1(JPH_DebugRendererTriangleArray* self, size_t inNewSize, JPH_DebugRendererTriangle const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_DebugRendererTriangleArray_ShrinkToFit(JPH_DebugRendererTriangleArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_DebugRendererTriangleArray_PushBack(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangle const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_DebugRendererTriangleArray_PopBack(JPH_DebugRendererTriangleArray* self);

JPH_CAPI void JPH_DebugRendererTriangleArray_Insert(JPH_DebugRendererTriangleArray* self, size_t inIndex, JPH_DebugRendererTriangle const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_DebugRendererTriangleArray_Erase(JPH_DebugRendererTriangleArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_DebugRendererTriangleArray_EraseRange(JPH_DebugRendererTriangleArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_DebugRendererTriangleArray_GetSize(JPH_DebugRendererTriangleArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_DebugRendererTriangleArray_GetCapacity(JPH_DebugRendererTriangleArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_DebugRendererTriangleArray_IsEmpty(JPH_DebugRendererTriangleArray const* self);

JPH_CAPI JPH_DebugRendererTriangle* JPH_DebugRendererTriangleArray_Get(JPH_DebugRendererTriangleArray* self, size_t inIndex);

JPH_CAPI JPH_DebugRendererTriangle const* JPH_DebugRendererTriangleArray_GetConst(JPH_DebugRendererTriangleArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_DebugRendererTriangle* JPH_DebugRendererTriangleArray_Front(JPH_DebugRendererTriangleArray* self);

/// Last element in the array.
JPH_CAPI JPH_DebugRendererTriangle* JPH_DebugRendererTriangleArray_Back(JPH_DebugRendererTriangleArray* self);

JPH_CAPI void* JPH_DebugRendererTriangleArray_GetData(JPH_DebugRendererTriangleArray* self);

JPH_CAPI void const* JPH_DebugRendererTriangleArray_GetDataConst(JPH_DebugRendererTriangleArray const* self);

/// Default constructor.
JPH_CAPI JPH_VertexArray* JPH_VertexArray_Create();

/// Constructor with length.
JPH_CAPI JPH_VertexArray* JPH_VertexArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_VertexArray* JPH_VertexArray_Create2(size_t inLength, JPH_DebugRendererVertex const* inValue);

JPH_CAPI JPH_VertexArray* JPH_VertexArray_Create3(JPH_VertexArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_VertexArray_Destroy(JPH_VertexArray* self);

JPH_CAPI void JPH_VertexArray_Assign(JPH_VertexArray* self, JPH_VertexArray const* inRHS);

JPH_CAPI void JPH_VertexArray_AssignRange(JPH_VertexArray* self, JPH_DebugRendererVertex const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_VertexArray_Swap(JPH_VertexArray* self, JPH_VertexArray* inRHS);

JPH_CAPI void JPH_VertexArray_Clear(JPH_VertexArray* self);

JPH_CAPI void JPH_VertexArray_Reserve(JPH_VertexArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_VertexArray_Resize(JPH_VertexArray* self, size_t inNewSize);

JPH_CAPI void JPH_VertexArray_Resize1(JPH_VertexArray* self, size_t inNewSize, JPH_DebugRendererVertex const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_VertexArray_ShrinkToFit(JPH_VertexArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_VertexArray_PushBack(JPH_VertexArray* self, JPH_DebugRendererVertex const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_VertexArray_PopBack(JPH_VertexArray* self);

JPH_CAPI void JPH_VertexArray_Insert(JPH_VertexArray* self, size_t inIndex, JPH_DebugRendererVertex const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_VertexArray_Erase(JPH_VertexArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_VertexArray_EraseRange(JPH_VertexArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_VertexArray_GetSize(JPH_VertexArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_VertexArray_GetCapacity(JPH_VertexArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_VertexArray_IsEmpty(JPH_VertexArray const* self);

JPH_CAPI JPH_DebugRendererVertex* JPH_VertexArray_Get(JPH_VertexArray* self, size_t inIndex);

JPH_CAPI JPH_DebugRendererVertex const* JPH_VertexArray_GetConst(JPH_VertexArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_DebugRendererVertex* JPH_VertexArray_Front(JPH_VertexArray* self);

/// Last element in the array.
JPH_CAPI JPH_DebugRendererVertex* JPH_VertexArray_Back(JPH_VertexArray* self);

JPH_CAPI void* JPH_VertexArray_GetData(JPH_VertexArray* self);

JPH_CAPI void const* JPH_VertexArray_GetDataConst(JPH_VertexArray const* self);

/// Default constructor.
JPH_CAPI JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create();

/// Constructor with length.
JPH_CAPI JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create2(size_t inLength, JPH_GeometryBlob const* inValue);

JPH_CAPI JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create3(JPH_GeometryBlobArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_GeometryBlobArray_Destroy(JPH_GeometryBlobArray* self);

JPH_CAPI void JPH_GeometryBlobArray_Assign(JPH_GeometryBlobArray* self, JPH_GeometryBlobArray const* inRHS);

JPH_CAPI void JPH_GeometryBlobArray_AssignRange(JPH_GeometryBlobArray* self, JPH_GeometryBlob const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_GeometryBlobArray_Swap(JPH_GeometryBlobArray* self, JPH_GeometryBlobArray* inRHS);

JPH_CAPI void JPH_GeometryBlobArray_Clear(JPH_GeometryBlobArray* self);

JPH_CAPI void JPH_GeometryBlobArray_Reserve(JPH_GeometryBlobArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_GeometryBlobArray_Resize(JPH_GeometryBlobArray* self, size_t inNewSize);

JPH_CAPI void JPH_GeometryBlobArray_Resize1(JPH_GeometryBlobArray* self, size_t inNewSize, JPH_GeometryBlob const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_GeometryBlobArray_ShrinkToFit(JPH_GeometryBlobArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_GeometryBlobArray_PushBack(JPH_GeometryBlobArray* self, JPH_GeometryBlob const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_GeometryBlobArray_PopBack(JPH_GeometryBlobArray* self);

JPH_CAPI void JPH_GeometryBlobArray_Insert(JPH_GeometryBlobArray* self, size_t inIndex, JPH_GeometryBlob const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_GeometryBlobArray_Erase(JPH_GeometryBlobArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_GeometryBlobArray_EraseRange(JPH_GeometryBlobArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_GeometryBlobArray_GetSize(JPH_GeometryBlobArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_GeometryBlobArray_GetCapacity(JPH_GeometryBlobArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_GeometryBlobArray_IsEmpty(JPH_GeometryBlobArray const* self);

JPH_CAPI JPH_GeometryBlob* JPH_GeometryBlobArray_Get(JPH_GeometryBlobArray* self, size_t inIndex);

JPH_CAPI JPH_GeometryBlob const* JPH_GeometryBlobArray_GetConst(JPH_GeometryBlobArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_GeometryBlob* JPH_GeometryBlobArray_Front(JPH_GeometryBlobArray* self);

/// Last element in the array.
JPH_CAPI JPH_GeometryBlob* JPH_GeometryBlobArray_Back(JPH_GeometryBlobArray* self);

JPH_CAPI void* JPH_GeometryBlobArray_GetData(JPH_GeometryBlobArray* self);

JPH_CAPI void const* JPH_GeometryBlobArray_GetDataConst(JPH_GeometryBlobArray const* self);

/// Default constructor.
JPH_CAPI JPH_LineBlobArray* JPH_LineBlobArray_Create();

/// Constructor with length.
JPH_CAPI JPH_LineBlobArray* JPH_LineBlobArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_LineBlobArray* JPH_LineBlobArray_Create2(size_t inLength, JPH_LineBlob const* inValue);

JPH_CAPI JPH_LineBlobArray* JPH_LineBlobArray_Create3(JPH_LineBlobArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_LineBlobArray_Destroy(JPH_LineBlobArray* self);

JPH_CAPI void JPH_LineBlobArray_Assign(JPH_LineBlobArray* self, JPH_LineBlobArray const* inRHS);

JPH_CAPI void JPH_LineBlobArray_AssignRange(JPH_LineBlobArray* self, JPH_LineBlob const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_LineBlobArray_Swap(JPH_LineBlobArray* self, JPH_LineBlobArray* inRHS);

JPH_CAPI void JPH_LineBlobArray_Clear(JPH_LineBlobArray* self);

JPH_CAPI void JPH_LineBlobArray_Reserve(JPH_LineBlobArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_LineBlobArray_Resize(JPH_LineBlobArray* self, size_t inNewSize);

JPH_CAPI void JPH_LineBlobArray_Resize1(JPH_LineBlobArray* self, size_t inNewSize, JPH_LineBlob const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_LineBlobArray_ShrinkToFit(JPH_LineBlobArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_LineBlobArray_PushBack(JPH_LineBlobArray* self, JPH_LineBlob const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_LineBlobArray_PopBack(JPH_LineBlobArray* self);

JPH_CAPI void JPH_LineBlobArray_Insert(JPH_LineBlobArray* self, size_t inIndex, JPH_LineBlob const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_LineBlobArray_Erase(JPH_LineBlobArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_LineBlobArray_EraseRange(JPH_LineBlobArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_LineBlobArray_GetSize(JPH_LineBlobArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_LineBlobArray_GetCapacity(JPH_LineBlobArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_LineBlobArray_IsEmpty(JPH_LineBlobArray const* self);

JPH_CAPI JPH_LineBlob* JPH_LineBlobArray_Get(JPH_LineBlobArray* self, size_t inIndex);

JPH_CAPI JPH_LineBlob const* JPH_LineBlobArray_GetConst(JPH_LineBlobArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_LineBlob* JPH_LineBlobArray_Front(JPH_LineBlobArray* self);

/// Last element in the array.
JPH_CAPI JPH_LineBlob* JPH_LineBlobArray_Back(JPH_LineBlobArray* self);

JPH_CAPI void* JPH_LineBlobArray_GetData(JPH_LineBlobArray* self);

JPH_CAPI void const* JPH_LineBlobArray_GetDataConst(JPH_LineBlobArray const* self);

/// Default constructor.
JPH_CAPI JPH_TextBlobArray* JPH_TextBlobArray_Create();

/// Constructor with length.
JPH_CAPI JPH_TextBlobArray* JPH_TextBlobArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_TextBlobArray* JPH_TextBlobArray_Create2(size_t inLength, JPH_TextBlob const* inValue);

JPH_CAPI JPH_TextBlobArray* JPH_TextBlobArray_Create3(JPH_TextBlobArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_TextBlobArray_Destroy(JPH_TextBlobArray* self);

JPH_CAPI void JPH_TextBlobArray_Assign(JPH_TextBlobArray* self, JPH_TextBlobArray const* inRHS);

JPH_CAPI void JPH_TextBlobArray_AssignRange(JPH_TextBlobArray* self, JPH_TextBlob const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_TextBlobArray_Swap(JPH_TextBlobArray* self, JPH_TextBlobArray* inRHS);

JPH_CAPI void JPH_TextBlobArray_Clear(JPH_TextBlobArray* self);

JPH_CAPI void JPH_TextBlobArray_Reserve(JPH_TextBlobArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_TextBlobArray_Resize(JPH_TextBlobArray* self, size_t inNewSize);

JPH_CAPI void JPH_TextBlobArray_Resize1(JPH_TextBlobArray* self, size_t inNewSize, JPH_TextBlob const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_TextBlobArray_ShrinkToFit(JPH_TextBlobArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_TextBlobArray_PushBack(JPH_TextBlobArray* self, JPH_TextBlob const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_TextBlobArray_PopBack(JPH_TextBlobArray* self);

JPH_CAPI void JPH_TextBlobArray_Insert(JPH_TextBlobArray* self, size_t inIndex, JPH_TextBlob const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_TextBlobArray_Erase(JPH_TextBlobArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_TextBlobArray_EraseRange(JPH_TextBlobArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_TextBlobArray_GetSize(JPH_TextBlobArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_TextBlobArray_GetCapacity(JPH_TextBlobArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_TextBlobArray_IsEmpty(JPH_TextBlobArray const* self);

JPH_CAPI JPH_TextBlob* JPH_TextBlobArray_Get(JPH_TextBlobArray* self, size_t inIndex);

JPH_CAPI JPH_TextBlob const* JPH_TextBlobArray_GetConst(JPH_TextBlobArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_TextBlob* JPH_TextBlobArray_Front(JPH_TextBlobArray* self);

/// Last element in the array.
JPH_CAPI JPH_TextBlob* JPH_TextBlobArray_Back(JPH_TextBlobArray* self);

JPH_CAPI void* JPH_TextBlobArray_GetData(JPH_TextBlobArray* self);

JPH_CAPI void const* JPH_TextBlobArray_GetDataConst(JPH_TextBlobArray const* self);

/// Default constructor.
JPH_CAPI JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create();

/// Constructor with length.
JPH_CAPI JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create2(size_t inLength, JPH_TriangleBlob const* inValue);

JPH_CAPI JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create3(JPH_TriangleBlobArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_TriangleBlobArray_Destroy(JPH_TriangleBlobArray* self);

JPH_CAPI void JPH_TriangleBlobArray_Assign(JPH_TriangleBlobArray* self, JPH_TriangleBlobArray const* inRHS);

JPH_CAPI void JPH_TriangleBlobArray_AssignRange(JPH_TriangleBlobArray* self, JPH_TriangleBlob const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_TriangleBlobArray_Swap(JPH_TriangleBlobArray* self, JPH_TriangleBlobArray* inRHS);

JPH_CAPI void JPH_TriangleBlobArray_Clear(JPH_TriangleBlobArray* self);

JPH_CAPI void JPH_TriangleBlobArray_Reserve(JPH_TriangleBlobArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_TriangleBlobArray_Resize(JPH_TriangleBlobArray* self, size_t inNewSize);

JPH_CAPI void JPH_TriangleBlobArray_Resize1(JPH_TriangleBlobArray* self, size_t inNewSize, JPH_TriangleBlob const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_TriangleBlobArray_ShrinkToFit(JPH_TriangleBlobArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_TriangleBlobArray_PushBack(JPH_TriangleBlobArray* self, JPH_TriangleBlob const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_TriangleBlobArray_PopBack(JPH_TriangleBlobArray* self);

JPH_CAPI void JPH_TriangleBlobArray_Insert(JPH_TriangleBlobArray* self, size_t inIndex, JPH_TriangleBlob const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_TriangleBlobArray_Erase(JPH_TriangleBlobArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_TriangleBlobArray_EraseRange(JPH_TriangleBlobArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_TriangleBlobArray_GetSize(JPH_TriangleBlobArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_TriangleBlobArray_GetCapacity(JPH_TriangleBlobArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_TriangleBlobArray_IsEmpty(JPH_TriangleBlobArray const* self);

JPH_CAPI JPH_TriangleBlob* JPH_TriangleBlobArray_Get(JPH_TriangleBlobArray* self, size_t inIndex);

JPH_CAPI JPH_TriangleBlob const* JPH_TriangleBlobArray_GetConst(JPH_TriangleBlobArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_TriangleBlob* JPH_TriangleBlobArray_Front(JPH_TriangleBlobArray* self);

/// Last element in the array.
JPH_CAPI JPH_TriangleBlob* JPH_TriangleBlobArray_Back(JPH_TriangleBlobArray* self);

JPH_CAPI void* JPH_TriangleBlobArray_GetData(JPH_TriangleBlobArray* self);

JPH_CAPI void const* JPH_TriangleBlobArray_GetDataConst(JPH_TriangleBlobArray const* self);

/// Default constructor.
JPH_CAPI JPH_Float3Array* JPH_Float3Array_Create();

/// Constructor with length.
JPH_CAPI JPH_Float3Array* JPH_Float3Array_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_Float3Array* JPH_Float3Array_Create2(size_t inLength, JPH_Float3 const* inValue);

JPH_CAPI JPH_Float3Array* JPH_Float3Array_Create3(JPH_Float3Array const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_Float3Array_Destroy(JPH_Float3Array* self);

JPH_CAPI void JPH_Float3Array_Assign(JPH_Float3Array* self, JPH_Float3Array const* inRHS);

JPH_CAPI void JPH_Float3Array_AssignRange(JPH_Float3Array* self, JPH_Float3 const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_Float3Array_Swap(JPH_Float3Array* self, JPH_Float3Array* inRHS);

JPH_CAPI void JPH_Float3Array_Clear(JPH_Float3Array* self);

JPH_CAPI void JPH_Float3Array_Reserve(JPH_Float3Array* self, size_t inNewCapacity);

JPH_CAPI void JPH_Float3Array_Resize(JPH_Float3Array* self, size_t inNewSize);

JPH_CAPI void JPH_Float3Array_Resize1(JPH_Float3Array* self, size_t inNewSize, JPH_Float3 const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_Float3Array_ShrinkToFit(JPH_Float3Array* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_Float3Array_PushBack(JPH_Float3Array* self, JPH_Float3 const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_Float3Array_PopBack(JPH_Float3Array* self);

JPH_CAPI void JPH_Float3Array_Insert(JPH_Float3Array* self, size_t inIndex, JPH_Float3 const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_Float3Array_Erase(JPH_Float3Array* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_Float3Array_EraseRange(JPH_Float3Array* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_Float3Array_GetSize(JPH_Float3Array const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_Float3Array_GetCapacity(JPH_Float3Array const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_Float3Array_IsEmpty(JPH_Float3Array const* self);

JPH_CAPI JPH_Float3* JPH_Float3Array_Get(JPH_Float3Array* self, size_t inIndex);

JPH_CAPI JPH_Float3 const* JPH_Float3Array_GetConst(JPH_Float3Array const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_Float3* JPH_Float3Array_Front(JPH_Float3Array* self);

/// Last element in the array.
JPH_CAPI JPH_Float3* JPH_Float3Array_Back(JPH_Float3Array* self);

JPH_CAPI void* JPH_Float3Array_GetData(JPH_Float3Array* self);

JPH_CAPI void const* JPH_Float3Array_GetDataConst(JPH_Float3Array const* self);

/// Default constructor.
JPH_CAPI JPH_MaterialArray* JPH_MaterialArray_Create();

/// Constructor with length.
JPH_CAPI JPH_MaterialArray* JPH_MaterialArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_MaterialArray* JPH_MaterialArray_Create2(size_t inLength, JPH_HairSettingsMaterial const* inValue);

JPH_CAPI JPH_MaterialArray* JPH_MaterialArray_Create3(JPH_MaterialArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_MaterialArray_Destroy(JPH_MaterialArray* self);

JPH_CAPI void JPH_MaterialArray_Assign(JPH_MaterialArray* self, JPH_MaterialArray const* inRHS);

JPH_CAPI void JPH_MaterialArray_AssignRange(JPH_MaterialArray* self, JPH_HairSettingsMaterial const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_MaterialArray_Swap(JPH_MaterialArray* self, JPH_MaterialArray* inRHS);

JPH_CAPI void JPH_MaterialArray_Clear(JPH_MaterialArray* self);

JPH_CAPI void JPH_MaterialArray_Reserve(JPH_MaterialArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_MaterialArray_Resize(JPH_MaterialArray* self, size_t inNewSize);

JPH_CAPI void JPH_MaterialArray_Resize1(JPH_MaterialArray* self, size_t inNewSize, JPH_HairSettingsMaterial const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_MaterialArray_ShrinkToFit(JPH_MaterialArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_MaterialArray_PushBack(JPH_MaterialArray* self, JPH_HairSettingsMaterial const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_MaterialArray_PopBack(JPH_MaterialArray* self);

JPH_CAPI void JPH_MaterialArray_Insert(JPH_MaterialArray* self, size_t inIndex, JPH_HairSettingsMaterial const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_MaterialArray_Erase(JPH_MaterialArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_MaterialArray_EraseRange(JPH_MaterialArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_MaterialArray_GetSize(JPH_MaterialArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_MaterialArray_GetCapacity(JPH_MaterialArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_MaterialArray_IsEmpty(JPH_MaterialArray const* self);

JPH_CAPI JPH_HairSettingsMaterial* JPH_MaterialArray_Get(JPH_MaterialArray* self, size_t inIndex);

JPH_CAPI JPH_HairSettingsMaterial const* JPH_MaterialArray_GetConst(JPH_MaterialArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_HairSettingsMaterial* JPH_MaterialArray_Front(JPH_MaterialArray* self);

/// Last element in the array.
JPH_CAPI JPH_HairSettingsMaterial* JPH_MaterialArray_Back(JPH_MaterialArray* self);

JPH_CAPI void* JPH_MaterialArray_GetData(JPH_MaterialArray* self);

JPH_CAPI void const* JPH_MaterialArray_GetDataConst(JPH_MaterialArray const* self);

/// Default constructor.
JPH_CAPI JPH_RStrandArray* JPH_RStrandArray_Create();

/// Constructor with length.
JPH_CAPI JPH_RStrandArray* JPH_RStrandArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_RStrandArray* JPH_RStrandArray_Create2(size_t inLength, JPH_RStrand const* inValue);

JPH_CAPI JPH_RStrandArray* JPH_RStrandArray_Create3(JPH_RStrandArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_RStrandArray_Destroy(JPH_RStrandArray* self);

JPH_CAPI void JPH_RStrandArray_Assign(JPH_RStrandArray* self, JPH_RStrandArray const* inRHS);

JPH_CAPI void JPH_RStrandArray_AssignRange(JPH_RStrandArray* self, JPH_RStrand const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_RStrandArray_Swap(JPH_RStrandArray* self, JPH_RStrandArray* inRHS);

JPH_CAPI void JPH_RStrandArray_Clear(JPH_RStrandArray* self);

JPH_CAPI void JPH_RStrandArray_Reserve(JPH_RStrandArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_RStrandArray_Resize(JPH_RStrandArray* self, size_t inNewSize);

JPH_CAPI void JPH_RStrandArray_Resize1(JPH_RStrandArray* self, size_t inNewSize, JPH_RStrand const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_RStrandArray_ShrinkToFit(JPH_RStrandArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_RStrandArray_PushBack(JPH_RStrandArray* self, JPH_RStrand const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_RStrandArray_PopBack(JPH_RStrandArray* self);

JPH_CAPI void JPH_RStrandArray_Insert(JPH_RStrandArray* self, size_t inIndex, JPH_RStrand const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_RStrandArray_Erase(JPH_RStrandArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_RStrandArray_EraseRange(JPH_RStrandArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_RStrandArray_GetSize(JPH_RStrandArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_RStrandArray_GetCapacity(JPH_RStrandArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_RStrandArray_IsEmpty(JPH_RStrandArray const* self);

JPH_CAPI JPH_RStrand* JPH_RStrandArray_Get(JPH_RStrandArray* self, size_t inIndex);

JPH_CAPI JPH_RStrand const* JPH_RStrandArray_GetConst(JPH_RStrandArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_RStrand* JPH_RStrandArray_Front(JPH_RStrandArray* self);

/// Last element in the array.
JPH_CAPI JPH_RStrand* JPH_RStrandArray_Back(JPH_RStrandArray* self);

JPH_CAPI void* JPH_RStrandArray_GetData(JPH_RStrandArray* self);

JPH_CAPI void const* JPH_RStrandArray_GetDataConst(JPH_RStrandArray const* self);

/// Default constructor.
JPH_CAPI JPH_RVertexArray* JPH_RVertexArray_Create();

/// Constructor with length.
JPH_CAPI JPH_RVertexArray* JPH_RVertexArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_RVertexArray* JPH_RVertexArray_Create2(size_t inLength, JPH_HairSettingsRVertex const* inValue);

JPH_CAPI JPH_RVertexArray* JPH_RVertexArray_Create3(JPH_RVertexArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_RVertexArray_Destroy(JPH_RVertexArray* self);

JPH_CAPI void JPH_RVertexArray_Assign(JPH_RVertexArray* self, JPH_RVertexArray const* inRHS);

JPH_CAPI void JPH_RVertexArray_AssignRange(JPH_RVertexArray* self, JPH_HairSettingsRVertex const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_RVertexArray_Swap(JPH_RVertexArray* self, JPH_RVertexArray* inRHS);

JPH_CAPI void JPH_RVertexArray_Clear(JPH_RVertexArray* self);

JPH_CAPI void JPH_RVertexArray_Reserve(JPH_RVertexArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_RVertexArray_Resize(JPH_RVertexArray* self, size_t inNewSize);

JPH_CAPI void JPH_RVertexArray_Resize1(JPH_RVertexArray* self, size_t inNewSize, JPH_HairSettingsRVertex const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_RVertexArray_ShrinkToFit(JPH_RVertexArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_RVertexArray_PushBack(JPH_RVertexArray* self, JPH_HairSettingsRVertex const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_RVertexArray_PopBack(JPH_RVertexArray* self);

JPH_CAPI void JPH_RVertexArray_Insert(JPH_RVertexArray* self, size_t inIndex, JPH_HairSettingsRVertex const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_RVertexArray_Erase(JPH_RVertexArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_RVertexArray_EraseRange(JPH_RVertexArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_RVertexArray_GetSize(JPH_RVertexArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_RVertexArray_GetCapacity(JPH_RVertexArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_RVertexArray_IsEmpty(JPH_RVertexArray const* self);

JPH_CAPI JPH_HairSettingsRVertex* JPH_RVertexArray_Get(JPH_RVertexArray* self, size_t inIndex);

JPH_CAPI JPH_HairSettingsRVertex const* JPH_RVertexArray_GetConst(JPH_RVertexArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_HairSettingsRVertex* JPH_RVertexArray_Front(JPH_RVertexArray* self);

/// Last element in the array.
JPH_CAPI JPH_HairSettingsRVertex* JPH_RVertexArray_Back(JPH_RVertexArray* self);

JPH_CAPI void* JPH_RVertexArray_GetData(JPH_RVertexArray* self);

JPH_CAPI void const* JPH_RVertexArray_GetDataConst(JPH_RVertexArray const* self);

/// Default constructor.
JPH_CAPI JPH_SStrandArray* JPH_SStrandArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SStrandArray* JPH_SStrandArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SStrandArray* JPH_SStrandArray_Create2(size_t inLength, JPH_HairSettingsSStrand const* inValue);

JPH_CAPI JPH_SStrandArray* JPH_SStrandArray_Create3(JPH_SStrandArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SStrandArray_Destroy(JPH_SStrandArray* self);

JPH_CAPI void JPH_SStrandArray_Assign(JPH_SStrandArray* self, JPH_SStrandArray const* inRHS);

JPH_CAPI void JPH_SStrandArray_AssignRange(JPH_SStrandArray* self, JPH_HairSettingsSStrand const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SStrandArray_Swap(JPH_SStrandArray* self, JPH_SStrandArray* inRHS);

JPH_CAPI void JPH_SStrandArray_Clear(JPH_SStrandArray* self);

JPH_CAPI void JPH_SStrandArray_Reserve(JPH_SStrandArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SStrandArray_Resize(JPH_SStrandArray* self, size_t inNewSize);

JPH_CAPI void JPH_SStrandArray_Resize1(JPH_SStrandArray* self, size_t inNewSize, JPH_HairSettingsSStrand const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SStrandArray_ShrinkToFit(JPH_SStrandArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SStrandArray_PushBack(JPH_SStrandArray* self, JPH_HairSettingsSStrand const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SStrandArray_PopBack(JPH_SStrandArray* self);

JPH_CAPI void JPH_SStrandArray_Insert(JPH_SStrandArray* self, size_t inIndex, JPH_HairSettingsSStrand const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SStrandArray_Erase(JPH_SStrandArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SStrandArray_EraseRange(JPH_SStrandArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SStrandArray_GetSize(JPH_SStrandArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SStrandArray_GetCapacity(JPH_SStrandArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SStrandArray_IsEmpty(JPH_SStrandArray const* self);

JPH_CAPI JPH_HairSettingsSStrand* JPH_SStrandArray_Get(JPH_SStrandArray* self, size_t inIndex);

JPH_CAPI JPH_HairSettingsSStrand const* JPH_SStrandArray_GetConst(JPH_SStrandArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_HairSettingsSStrand* JPH_SStrandArray_Front(JPH_SStrandArray* self);

/// Last element in the array.
JPH_CAPI JPH_HairSettingsSStrand* JPH_SStrandArray_Back(JPH_SStrandArray* self);

JPH_CAPI void* JPH_SStrandArray_GetData(JPH_SStrandArray* self);

JPH_CAPI void const* JPH_SStrandArray_GetDataConst(JPH_SStrandArray const* self);

/// Default constructor.
JPH_CAPI JPH_SVertexArray* JPH_SVertexArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SVertexArray* JPH_SVertexArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SVertexArray* JPH_SVertexArray_Create2(size_t inLength, JPH_HairSettingsSVertex const* inValue);

JPH_CAPI JPH_SVertexArray* JPH_SVertexArray_Create3(JPH_SVertexArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SVertexArray_Destroy(JPH_SVertexArray* self);

JPH_CAPI void JPH_SVertexArray_Assign(JPH_SVertexArray* self, JPH_SVertexArray const* inRHS);

JPH_CAPI void JPH_SVertexArray_AssignRange(JPH_SVertexArray* self, JPH_HairSettingsSVertex const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SVertexArray_Swap(JPH_SVertexArray* self, JPH_SVertexArray* inRHS);

JPH_CAPI void JPH_SVertexArray_Clear(JPH_SVertexArray* self);

JPH_CAPI void JPH_SVertexArray_Reserve(JPH_SVertexArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SVertexArray_Resize(JPH_SVertexArray* self, size_t inNewSize);

JPH_CAPI void JPH_SVertexArray_Resize1(JPH_SVertexArray* self, size_t inNewSize, JPH_HairSettingsSVertex const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SVertexArray_ShrinkToFit(JPH_SVertexArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SVertexArray_PushBack(JPH_SVertexArray* self, JPH_HairSettingsSVertex const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SVertexArray_PopBack(JPH_SVertexArray* self);

JPH_CAPI void JPH_SVertexArray_Insert(JPH_SVertexArray* self, size_t inIndex, JPH_HairSettingsSVertex const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SVertexArray_Erase(JPH_SVertexArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SVertexArray_EraseRange(JPH_SVertexArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SVertexArray_GetSize(JPH_SVertexArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SVertexArray_GetCapacity(JPH_SVertexArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SVertexArray_IsEmpty(JPH_SVertexArray const* self);

JPH_CAPI JPH_HairSettingsSVertex* JPH_SVertexArray_Get(JPH_SVertexArray* self, size_t inIndex);

JPH_CAPI JPH_HairSettingsSVertex const* JPH_SVertexArray_GetConst(JPH_SVertexArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_HairSettingsSVertex* JPH_SVertexArray_Front(JPH_SVertexArray* self);

/// Last element in the array.
JPH_CAPI JPH_HairSettingsSVertex* JPH_SVertexArray_Back(JPH_SVertexArray* self);

JPH_CAPI void* JPH_SVertexArray_GetData(JPH_SVertexArray* self);

JPH_CAPI void const* JPH_SVertexArray_GetDataConst(JPH_SVertexArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkinPointArray* JPH_SkinPointArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkinPointArray* JPH_SkinPointArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkinPointArray* JPH_SkinPointArray_Create2(size_t inLength, JPH_HairSettingsSkinPoint const* inValue);

JPH_CAPI JPH_SkinPointArray* JPH_SkinPointArray_Create3(JPH_SkinPointArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkinPointArray_Destroy(JPH_SkinPointArray* self);

JPH_CAPI void JPH_SkinPointArray_Assign(JPH_SkinPointArray* self, JPH_SkinPointArray const* inRHS);

JPH_CAPI void JPH_SkinPointArray_AssignRange(JPH_SkinPointArray* self, JPH_HairSettingsSkinPoint const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkinPointArray_Swap(JPH_SkinPointArray* self, JPH_SkinPointArray* inRHS);

JPH_CAPI void JPH_SkinPointArray_Clear(JPH_SkinPointArray* self);

JPH_CAPI void JPH_SkinPointArray_Reserve(JPH_SkinPointArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkinPointArray_Resize(JPH_SkinPointArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkinPointArray_Resize1(JPH_SkinPointArray* self, size_t inNewSize, JPH_HairSettingsSkinPoint const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkinPointArray_ShrinkToFit(JPH_SkinPointArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkinPointArray_PushBack(JPH_SkinPointArray* self, JPH_HairSettingsSkinPoint const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkinPointArray_PopBack(JPH_SkinPointArray* self);

JPH_CAPI void JPH_SkinPointArray_Insert(JPH_SkinPointArray* self, size_t inIndex, JPH_HairSettingsSkinPoint const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkinPointArray_Erase(JPH_SkinPointArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkinPointArray_EraseRange(JPH_SkinPointArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkinPointArray_GetSize(JPH_SkinPointArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkinPointArray_GetCapacity(JPH_SkinPointArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkinPointArray_IsEmpty(JPH_SkinPointArray const* self);

JPH_CAPI JPH_HairSettingsSkinPoint* JPH_SkinPointArray_Get(JPH_SkinPointArray* self, size_t inIndex);

JPH_CAPI JPH_HairSettingsSkinPoint const* JPH_SkinPointArray_GetConst(JPH_SkinPointArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_HairSettingsSkinPoint* JPH_SkinPointArray_Front(JPH_SkinPointArray* self);

/// Last element in the array.
JPH_CAPI JPH_HairSettingsSkinPoint* JPH_SkinPointArray_Back(JPH_SkinPointArray* self);

JPH_CAPI void* JPH_SkinPointArray_GetData(JPH_SkinPointArray* self);

JPH_CAPI void const* JPH_SkinPointArray_GetDataConst(JPH_SkinPointArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkinWeightArray* JPH_SkinWeightArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkinWeightArray* JPH_SkinWeightArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkinWeightArray* JPH_SkinWeightArray_Create2(size_t inLength, JPH_HairSettingsSkinWeight const* inValue);

JPH_CAPI JPH_SkinWeightArray* JPH_SkinWeightArray_Create3(JPH_SkinWeightArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkinWeightArray_Destroy(JPH_SkinWeightArray* self);

JPH_CAPI void JPH_SkinWeightArray_Assign(JPH_SkinWeightArray* self, JPH_SkinWeightArray const* inRHS);

JPH_CAPI void JPH_SkinWeightArray_AssignRange(JPH_SkinWeightArray* self, JPH_HairSettingsSkinWeight const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkinWeightArray_Swap(JPH_SkinWeightArray* self, JPH_SkinWeightArray* inRHS);

JPH_CAPI void JPH_SkinWeightArray_Clear(JPH_SkinWeightArray* self);

JPH_CAPI void JPH_SkinWeightArray_Reserve(JPH_SkinWeightArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkinWeightArray_Resize(JPH_SkinWeightArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkinWeightArray_Resize1(JPH_SkinWeightArray* self, size_t inNewSize, JPH_HairSettingsSkinWeight const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkinWeightArray_ShrinkToFit(JPH_SkinWeightArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkinWeightArray_PushBack(JPH_SkinWeightArray* self, JPH_HairSettingsSkinWeight const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkinWeightArray_PopBack(JPH_SkinWeightArray* self);

JPH_CAPI void JPH_SkinWeightArray_Insert(JPH_SkinWeightArray* self, size_t inIndex, JPH_HairSettingsSkinWeight const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkinWeightArray_Erase(JPH_SkinWeightArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkinWeightArray_EraseRange(JPH_SkinWeightArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkinWeightArray_GetSize(JPH_SkinWeightArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkinWeightArray_GetCapacity(JPH_SkinWeightArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkinWeightArray_IsEmpty(JPH_SkinWeightArray const* self);

JPH_CAPI JPH_HairSettingsSkinWeight* JPH_SkinWeightArray_Get(JPH_SkinWeightArray* self, size_t inIndex);

JPH_CAPI JPH_HairSettingsSkinWeight const* JPH_SkinWeightArray_GetConst(JPH_SkinWeightArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_HairSettingsSkinWeight* JPH_SkinWeightArray_Front(JPH_SkinWeightArray* self);

/// Last element in the array.
JPH_CAPI JPH_HairSettingsSkinWeight* JPH_SkinWeightArray_Back(JPH_SkinWeightArray* self);

JPH_CAPI void* JPH_SkinWeightArray_GetData(JPH_SkinWeightArray* self);

JPH_CAPI void const* JPH_SkinWeightArray_GetDataConst(JPH_SkinWeightArray const* self);

/// Default constructor.
JPH_CAPI JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create();

/// Constructor with length.
JPH_CAPI JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create2(size_t inLength, JPH_IndexedTriangle const* inValue);

JPH_CAPI JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create3(JPH_IndexedTriangleArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IndexedTriangleArray_Destroy(JPH_IndexedTriangleArray* self);

JPH_CAPI void JPH_IndexedTriangleArray_Assign(JPH_IndexedTriangleArray* self, JPH_IndexedTriangleArray const* inRHS);

JPH_CAPI void JPH_IndexedTriangleArray_AssignRange(JPH_IndexedTriangleArray* self, JPH_IndexedTriangle const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IndexedTriangleArray_Swap(JPH_IndexedTriangleArray* self, JPH_IndexedTriangleArray* inRHS);

JPH_CAPI void JPH_IndexedTriangleArray_Clear(JPH_IndexedTriangleArray* self);

JPH_CAPI void JPH_IndexedTriangleArray_Reserve(JPH_IndexedTriangleArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_IndexedTriangleArray_Resize(JPH_IndexedTriangleArray* self, size_t inNewSize);

JPH_CAPI void JPH_IndexedTriangleArray_Resize1(JPH_IndexedTriangleArray* self, size_t inNewSize, JPH_IndexedTriangle const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IndexedTriangleArray_ShrinkToFit(JPH_IndexedTriangleArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IndexedTriangleArray_PushBack(JPH_IndexedTriangleArray* self, JPH_IndexedTriangle const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IndexedTriangleArray_PopBack(JPH_IndexedTriangleArray* self);

JPH_CAPI void JPH_IndexedTriangleArray_Insert(JPH_IndexedTriangleArray* self, size_t inIndex, JPH_IndexedTriangle const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IndexedTriangleArray_Erase(JPH_IndexedTriangleArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IndexedTriangleArray_EraseRange(JPH_IndexedTriangleArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IndexedTriangleArray_GetSize(JPH_IndexedTriangleArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IndexedTriangleArray_GetCapacity(JPH_IndexedTriangleArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IndexedTriangleArray_IsEmpty(JPH_IndexedTriangleArray const* self);

JPH_CAPI JPH_IndexedTriangle* JPH_IndexedTriangleArray_Get(JPH_IndexedTriangleArray* self, size_t inIndex);

JPH_CAPI JPH_IndexedTriangle const* JPH_IndexedTriangleArray_GetConst(JPH_IndexedTriangleArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_IndexedTriangle* JPH_IndexedTriangleArray_Front(JPH_IndexedTriangleArray* self);

/// Last element in the array.
JPH_CAPI JPH_IndexedTriangle* JPH_IndexedTriangleArray_Back(JPH_IndexedTriangleArray* self);

JPH_CAPI void* JPH_IndexedTriangleArray_GetData(JPH_IndexedTriangleArray* self);

JPH_CAPI void const* JPH_IndexedTriangleArray_GetDataConst(JPH_IndexedTriangleArray const* self);

/// Default constructor.
JPH_CAPI JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create();

/// Constructor with length.
JPH_CAPI JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create2(size_t inLength, JPH_IndexedTriangleNoMaterial const* inValue);

JPH_CAPI JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create3(JPH_IndexedTriangleNoMaterialArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Destroy(JPH_IndexedTriangleNoMaterialArray* self);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Assign(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterialArray const* inRHS);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_AssignRange(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterial const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Swap(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterialArray* inRHS);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Clear(JPH_IndexedTriangleNoMaterialArray* self);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Reserve(JPH_IndexedTriangleNoMaterialArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Resize(JPH_IndexedTriangleNoMaterialArray* self, size_t inNewSize);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Resize1(JPH_IndexedTriangleNoMaterialArray* self, size_t inNewSize, JPH_IndexedTriangleNoMaterial const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_ShrinkToFit(JPH_IndexedTriangleNoMaterialArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_PushBack(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterial const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_PopBack(JPH_IndexedTriangleNoMaterialArray* self);

JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Insert(JPH_IndexedTriangleNoMaterialArray* self, size_t inIndex, JPH_IndexedTriangleNoMaterial const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_Erase(JPH_IndexedTriangleNoMaterialArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IndexedTriangleNoMaterialArray_EraseRange(JPH_IndexedTriangleNoMaterialArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IndexedTriangleNoMaterialArray_GetSize(JPH_IndexedTriangleNoMaterialArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IndexedTriangleNoMaterialArray_GetCapacity(JPH_IndexedTriangleNoMaterialArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IndexedTriangleNoMaterialArray_IsEmpty(JPH_IndexedTriangleNoMaterialArray const* self);

JPH_CAPI JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterialArray_Get(JPH_IndexedTriangleNoMaterialArray* self, size_t inIndex);

JPH_CAPI JPH_IndexedTriangleNoMaterial const* JPH_IndexedTriangleNoMaterialArray_GetConst(JPH_IndexedTriangleNoMaterialArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterialArray_Front(JPH_IndexedTriangleNoMaterialArray* self);

/// Last element in the array.
JPH_CAPI JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterialArray_Back(JPH_IndexedTriangleNoMaterialArray* self);

JPH_CAPI void* JPH_IndexedTriangleNoMaterialArray_GetData(JPH_IndexedTriangleNoMaterialArray* self);

JPH_CAPI void const* JPH_IndexedTriangleNoMaterialArray_GetDataConst(JPH_IndexedTriangleNoMaterialArray const* self);

/// Default constructor.
JPH_CAPI JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create();

/// Constructor with length.
JPH_CAPI JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create2(size_t inLength, JPH_LinearCurvePoint const* inValue);

JPH_CAPI JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create3(JPH_LinearCurvePoints const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_LinearCurvePoints_Destroy(JPH_LinearCurvePoints* self);

JPH_CAPI void JPH_LinearCurvePoints_Assign(JPH_LinearCurvePoints* self, JPH_LinearCurvePoints const* inRHS);

JPH_CAPI void JPH_LinearCurvePoints_AssignRange(JPH_LinearCurvePoints* self, JPH_LinearCurvePoint const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_LinearCurvePoints_Swap(JPH_LinearCurvePoints* self, JPH_LinearCurvePoints* inRHS);

JPH_CAPI void JPH_LinearCurvePoints_Clear(JPH_LinearCurvePoints* self);

JPH_CAPI void JPH_LinearCurvePoints_Reserve(JPH_LinearCurvePoints* self, size_t inNewCapacity);

JPH_CAPI void JPH_LinearCurvePoints_Resize(JPH_LinearCurvePoints* self, size_t inNewSize);

JPH_CAPI void JPH_LinearCurvePoints_Resize1(JPH_LinearCurvePoints* self, size_t inNewSize, JPH_LinearCurvePoint const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_LinearCurvePoints_ShrinkToFit(JPH_LinearCurvePoints* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_LinearCurvePoints_PushBack(JPH_LinearCurvePoints* self, JPH_LinearCurvePoint const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_LinearCurvePoints_PopBack(JPH_LinearCurvePoints* self);

JPH_CAPI void JPH_LinearCurvePoints_Insert(JPH_LinearCurvePoints* self, size_t inIndex, JPH_LinearCurvePoint const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_LinearCurvePoints_Erase(JPH_LinearCurvePoints* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_LinearCurvePoints_EraseRange(JPH_LinearCurvePoints* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_LinearCurvePoints_GetSize(JPH_LinearCurvePoints const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_LinearCurvePoints_GetCapacity(JPH_LinearCurvePoints const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_LinearCurvePoints_IsEmpty(JPH_LinearCurvePoints const* self);

JPH_CAPI JPH_LinearCurvePoint* JPH_LinearCurvePoints_Get(JPH_LinearCurvePoints* self, size_t inIndex);

JPH_CAPI JPH_LinearCurvePoint const* JPH_LinearCurvePoints_GetConst(JPH_LinearCurvePoints const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_LinearCurvePoint* JPH_LinearCurvePoints_Front(JPH_LinearCurvePoints* self);

/// Last element in the array.
JPH_CAPI JPH_LinearCurvePoint* JPH_LinearCurvePoints_Back(JPH_LinearCurvePoints* self);

JPH_CAPI void* JPH_LinearCurvePoints_GetData(JPH_LinearCurvePoints* self);

JPH_CAPI void const* JPH_LinearCurvePoints_GetDataConst(JPH_LinearCurvePoints const* self);

/// Default constructor.
JPH_CAPI JPH_Mat44Array* JPH_Mat44Array_Create();

/// Constructor with length.
JPH_CAPI JPH_Mat44Array* JPH_Mat44Array_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_Mat44Array* JPH_Mat44Array_Create2(size_t inLength, JPH_Matrix44 const* inValue);

JPH_CAPI JPH_Mat44Array* JPH_Mat44Array_Create3(JPH_Mat44Array const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_Mat44Array_Destroy(JPH_Mat44Array* self);

JPH_CAPI void JPH_Mat44Array_Assign(JPH_Mat44Array* self, JPH_Mat44Array const* inRHS);

JPH_CAPI void JPH_Mat44Array_AssignRange(JPH_Mat44Array* self, JPH_Matrix44 const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_Mat44Array_Swap(JPH_Mat44Array* self, JPH_Mat44Array* inRHS);

JPH_CAPI void JPH_Mat44Array_Clear(JPH_Mat44Array* self);

JPH_CAPI void JPH_Mat44Array_Reserve(JPH_Mat44Array* self, size_t inNewCapacity);

JPH_CAPI void JPH_Mat44Array_Resize(JPH_Mat44Array* self, size_t inNewSize);

JPH_CAPI void JPH_Mat44Array_Resize1(JPH_Mat44Array* self, size_t inNewSize, JPH_Matrix44 const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_Mat44Array_ShrinkToFit(JPH_Mat44Array* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_Mat44Array_PushBack(JPH_Mat44Array* self, JPH_Matrix44 const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_Mat44Array_PopBack(JPH_Mat44Array* self);

JPH_CAPI void JPH_Mat44Array_Insert(JPH_Mat44Array* self, size_t inIndex, JPH_Matrix44 const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_Mat44Array_Erase(JPH_Mat44Array* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_Mat44Array_EraseRange(JPH_Mat44Array* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_Mat44Array_GetSize(JPH_Mat44Array const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_Mat44Array_GetCapacity(JPH_Mat44Array const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_Mat44Array_IsEmpty(JPH_Mat44Array const* self);

JPH_CAPI JPH_Matrix44* JPH_Mat44Array_Get(JPH_Mat44Array* self, size_t inIndex);

JPH_CAPI JPH_Matrix44 const* JPH_Mat44Array_GetConst(JPH_Mat44Array const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_Matrix44* JPH_Mat44Array_Front(JPH_Mat44Array* self);

/// Last element in the array.
JPH_CAPI JPH_Matrix44* JPH_Mat44Array_Back(JPH_Mat44Array* self);

JPH_CAPI void* JPH_Mat44Array_GetData(JPH_Mat44Array* self);

JPH_CAPI void const* JPH_Mat44Array_GetDataConst(JPH_Mat44Array const* self);

/// Default constructor.
JPH_CAPI JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create();

/// Constructor with length.
JPH_CAPI JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create2(size_t inLength, JPH_ConnectedConstraint const* inValue);

JPH_CAPI JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create3(JPH_ConnectedConstraintArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_ConnectedConstraintArray_Destroy(JPH_ConnectedConstraintArray* self);

JPH_CAPI void JPH_ConnectedConstraintArray_Assign(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraintArray const* inRHS);

JPH_CAPI void JPH_ConnectedConstraintArray_AssignRange(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraint const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_ConnectedConstraintArray_Swap(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraintArray* inRHS);

JPH_CAPI void JPH_ConnectedConstraintArray_Clear(JPH_ConnectedConstraintArray* self);

JPH_CAPI void JPH_ConnectedConstraintArray_Reserve(JPH_ConnectedConstraintArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_ConnectedConstraintArray_Resize(JPH_ConnectedConstraintArray* self, size_t inNewSize);

JPH_CAPI void JPH_ConnectedConstraintArray_Resize1(JPH_ConnectedConstraintArray* self, size_t inNewSize, JPH_ConnectedConstraint const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_ConnectedConstraintArray_ShrinkToFit(JPH_ConnectedConstraintArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_ConnectedConstraintArray_PushBack(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraint const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_ConnectedConstraintArray_PopBack(JPH_ConnectedConstraintArray* self);

JPH_CAPI void JPH_ConnectedConstraintArray_Insert(JPH_ConnectedConstraintArray* self, size_t inIndex, JPH_ConnectedConstraint const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_ConnectedConstraintArray_Erase(JPH_ConnectedConstraintArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_ConnectedConstraintArray_EraseRange(JPH_ConnectedConstraintArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_ConnectedConstraintArray_GetSize(JPH_ConnectedConstraintArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_ConnectedConstraintArray_GetCapacity(JPH_ConnectedConstraintArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_ConnectedConstraintArray_IsEmpty(JPH_ConnectedConstraintArray const* self);

JPH_CAPI JPH_ConnectedConstraint* JPH_ConnectedConstraintArray_Get(JPH_ConnectedConstraintArray* self, size_t inIndex);

JPH_CAPI JPH_ConnectedConstraint const* JPH_ConnectedConstraintArray_GetConst(JPH_ConnectedConstraintArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_ConnectedConstraint* JPH_ConnectedConstraintArray_Front(JPH_ConnectedConstraintArray* self);

/// Last element in the array.
JPH_CAPI JPH_ConnectedConstraint* JPH_ConnectedConstraintArray_Back(JPH_ConnectedConstraintArray* self);

JPH_CAPI void* JPH_ConnectedConstraintArray_GetData(JPH_ConnectedConstraintArray* self);

JPH_CAPI void const* JPH_ConnectedConstraintArray_GetDataConst(JPH_ConnectedConstraintArray const* self);

/// Default constructor.
JPH_CAPI JPH_PlaneArray* JPH_PlaneArray_Create();

/// Constructor with length.
JPH_CAPI JPH_PlaneArray* JPH_PlaneArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_PlaneArray* JPH_PlaneArray_Create2(size_t inLength, JPH_PlaneHandle const* inValue);

JPH_CAPI JPH_PlaneArray* JPH_PlaneArray_Create3(JPH_PlaneArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_PlaneArray_Destroy(JPH_PlaneArray* self);

JPH_CAPI void JPH_PlaneArray_Assign(JPH_PlaneArray* self, JPH_PlaneArray const* inRHS);

JPH_CAPI void JPH_PlaneArray_AssignRange(JPH_PlaneArray* self, JPH_PlaneHandle const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_PlaneArray_Swap(JPH_PlaneArray* self, JPH_PlaneArray* inRHS);

JPH_CAPI void JPH_PlaneArray_Clear(JPH_PlaneArray* self);

JPH_CAPI void JPH_PlaneArray_Reserve(JPH_PlaneArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_PlaneArray_Resize(JPH_PlaneArray* self, size_t inNewSize);

JPH_CAPI void JPH_PlaneArray_Resize1(JPH_PlaneArray* self, size_t inNewSize, JPH_PlaneHandle const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_PlaneArray_ShrinkToFit(JPH_PlaneArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_PlaneArray_PushBack(JPH_PlaneArray* self, JPH_PlaneHandle const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_PlaneArray_PopBack(JPH_PlaneArray* self);

JPH_CAPI void JPH_PlaneArray_Insert(JPH_PlaneArray* self, size_t inIndex, JPH_PlaneHandle const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_PlaneArray_Erase(JPH_PlaneArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_PlaneArray_EraseRange(JPH_PlaneArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_PlaneArray_GetSize(JPH_PlaneArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_PlaneArray_GetCapacity(JPH_PlaneArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_PlaneArray_IsEmpty(JPH_PlaneArray const* self);

JPH_CAPI JPH_PlaneHandle* JPH_PlaneArray_Get(JPH_PlaneArray* self, size_t inIndex);

JPH_CAPI JPH_PlaneHandle const* JPH_PlaneArray_GetConst(JPH_PlaneArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_PlaneHandle* JPH_PlaneArray_Front(JPH_PlaneArray* self);

/// Last element in the array.
JPH_CAPI JPH_PlaneHandle* JPH_PlaneArray_Back(JPH_PlaneArray* self);

JPH_CAPI void* JPH_PlaneArray_GetData(JPH_PlaneArray* self);

JPH_CAPI void const* JPH_PlaneArray_GetDataConst(JPH_PlaneArray const* self);

/// Default constructor.
JPH_CAPI JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create();

/// Constructor with length.
JPH_CAPI JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create2(size_t inLength, JPH_AdditionalConstraint const* inValue);

JPH_CAPI JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create3(JPH_AdditionalConstraintArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_AdditionalConstraintArray_Destroy(JPH_AdditionalConstraintArray* self);

JPH_CAPI void JPH_AdditionalConstraintArray_Assign(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraintArray const* inRHS);

JPH_CAPI void JPH_AdditionalConstraintArray_AssignRange(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraint const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_AdditionalConstraintArray_Swap(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraintArray* inRHS);

JPH_CAPI void JPH_AdditionalConstraintArray_Clear(JPH_AdditionalConstraintArray* self);

JPH_CAPI void JPH_AdditionalConstraintArray_Reserve(JPH_AdditionalConstraintArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_AdditionalConstraintArray_Resize(JPH_AdditionalConstraintArray* self, size_t inNewSize);

JPH_CAPI void JPH_AdditionalConstraintArray_Resize1(JPH_AdditionalConstraintArray* self, size_t inNewSize, JPH_AdditionalConstraint const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_AdditionalConstraintArray_ShrinkToFit(JPH_AdditionalConstraintArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_AdditionalConstraintArray_PushBack(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraint const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_AdditionalConstraintArray_PopBack(JPH_AdditionalConstraintArray* self);

JPH_CAPI void JPH_AdditionalConstraintArray_Insert(JPH_AdditionalConstraintArray* self, size_t inIndex, JPH_AdditionalConstraint const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_AdditionalConstraintArray_Erase(JPH_AdditionalConstraintArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_AdditionalConstraintArray_EraseRange(JPH_AdditionalConstraintArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_AdditionalConstraintArray_GetSize(JPH_AdditionalConstraintArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_AdditionalConstraintArray_GetCapacity(JPH_AdditionalConstraintArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_AdditionalConstraintArray_IsEmpty(JPH_AdditionalConstraintArray const* self);

JPH_CAPI JPH_AdditionalConstraint* JPH_AdditionalConstraintArray_Get(JPH_AdditionalConstraintArray* self, size_t inIndex);

JPH_CAPI JPH_AdditionalConstraint const* JPH_AdditionalConstraintArray_GetConst(JPH_AdditionalConstraintArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_AdditionalConstraint* JPH_AdditionalConstraintArray_Front(JPH_AdditionalConstraintArray* self);

/// Last element in the array.
JPH_CAPI JPH_AdditionalConstraint* JPH_AdditionalConstraintArray_Back(JPH_AdditionalConstraintArray* self);

JPH_CAPI void* JPH_AdditionalConstraintArray_GetData(JPH_AdditionalConstraintArray* self);

JPH_CAPI void const* JPH_AdditionalConstraintArray_GetDataConst(JPH_AdditionalConstraintArray const* self);

/// Default constructor.
JPH_CAPI JPH_PartArray* JPH_PartArray_Create();

/// Constructor with length.
JPH_CAPI JPH_PartArray* JPH_PartArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_PartArray* JPH_PartArray_Create2(size_t inLength, JPH_RagdollSettingsPart const* inValue);

JPH_CAPI JPH_PartArray* JPH_PartArray_Create3(JPH_PartArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_PartArray_Destroy(JPH_PartArray* self);

JPH_CAPI void JPH_PartArray_Assign(JPH_PartArray* self, JPH_PartArray const* inRHS);

JPH_CAPI void JPH_PartArray_AssignRange(JPH_PartArray* self, JPH_RagdollSettingsPart const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_PartArray_Swap(JPH_PartArray* self, JPH_PartArray* inRHS);

JPH_CAPI void JPH_PartArray_Clear(JPH_PartArray* self);

JPH_CAPI void JPH_PartArray_Reserve(JPH_PartArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_PartArray_Resize(JPH_PartArray* self, size_t inNewSize);

JPH_CAPI void JPH_PartArray_Resize1(JPH_PartArray* self, size_t inNewSize, JPH_RagdollSettingsPart const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_PartArray_ShrinkToFit(JPH_PartArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_PartArray_PushBack(JPH_PartArray* self, JPH_RagdollSettingsPart const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_PartArray_PopBack(JPH_PartArray* self);

JPH_CAPI void JPH_PartArray_Insert(JPH_PartArray* self, size_t inIndex, JPH_RagdollSettingsPart const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_PartArray_Erase(JPH_PartArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_PartArray_EraseRange(JPH_PartArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_PartArray_GetSize(JPH_PartArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_PartArray_GetCapacity(JPH_PartArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_PartArray_IsEmpty(JPH_PartArray const* self);

JPH_CAPI JPH_RagdollSettingsPart* JPH_PartArray_Get(JPH_PartArray* self, size_t inIndex);

JPH_CAPI JPH_RagdollSettingsPart const* JPH_PartArray_GetConst(JPH_PartArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_RagdollSettingsPart* JPH_PartArray_Front(JPH_PartArray* self);

/// Last element in the array.
JPH_CAPI JPH_RagdollSettingsPart* JPH_PartArray_Back(JPH_PartArray* self);

JPH_CAPI void* JPH_PartArray_GetData(JPH_PartArray* self);

JPH_CAPI void const* JPH_PartArray_GetDataConst(JPH_PartArray const* self);

/// Default constructor.
JPH_CAPI JPH_ConstraintArray* JPH_ConstraintArray_Create();

/// Constructor with length.
JPH_CAPI JPH_ConstraintArray* JPH_ConstraintArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_ConstraintArray* JPH_ConstraintArray_Create2(size_t inLength, JPH_ConstraintRef const* inValue);

JPH_CAPI JPH_ConstraintArray* JPH_ConstraintArray_Create3(JPH_ConstraintArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_ConstraintArray_Destroy(JPH_ConstraintArray* self);

JPH_CAPI void JPH_ConstraintArray_Assign(JPH_ConstraintArray* self, JPH_ConstraintArray const* inRHS);

JPH_CAPI void JPH_ConstraintArray_AssignRange(JPH_ConstraintArray* self, JPH_ConstraintRef const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_ConstraintArray_Swap(JPH_ConstraintArray* self, JPH_ConstraintArray* inRHS);

JPH_CAPI void JPH_ConstraintArray_Clear(JPH_ConstraintArray* self);

JPH_CAPI void JPH_ConstraintArray_Reserve(JPH_ConstraintArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_ConstraintArray_Resize(JPH_ConstraintArray* self, size_t inNewSize);

JPH_CAPI void JPH_ConstraintArray_Resize1(JPH_ConstraintArray* self, size_t inNewSize, JPH_ConstraintRef const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_ConstraintArray_ShrinkToFit(JPH_ConstraintArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_ConstraintArray_PushBack(JPH_ConstraintArray* self, JPH_ConstraintRef const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_ConstraintArray_PopBack(JPH_ConstraintArray* self);

JPH_CAPI void JPH_ConstraintArray_Insert(JPH_ConstraintArray* self, size_t inIndex, JPH_ConstraintRef const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_ConstraintArray_Erase(JPH_ConstraintArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_ConstraintArray_EraseRange(JPH_ConstraintArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_ConstraintArray_GetSize(JPH_ConstraintArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_ConstraintArray_GetCapacity(JPH_ConstraintArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_ConstraintArray_IsEmpty(JPH_ConstraintArray const* self);

JPH_CAPI JPH_ConstraintRef* JPH_ConstraintArray_Get(JPH_ConstraintArray* self, size_t inIndex);

JPH_CAPI JPH_ConstraintRef const* JPH_ConstraintArray_GetConst(JPH_ConstraintArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_ConstraintRef* JPH_ConstraintArray_Front(JPH_ConstraintArray* self);

/// Last element in the array.
JPH_CAPI JPH_ConstraintRef* JPH_ConstraintArray_Back(JPH_ConstraintArray* self);

JPH_CAPI void* JPH_ConstraintArray_GetData(JPH_ConstraintArray* self);

JPH_CAPI void const* JPH_ConstraintArray_GetDataConst(JPH_ConstraintArray const* self);

/// Default constructor.
JPH_CAPI JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create();

/// Constructor with length.
JPH_CAPI JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create2(size_t inLength, JPH_GroupFilterRef const* inValue);

JPH_CAPI JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create3(JPH_IDToGroupFilterMap const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IDToGroupFilterMap_Destroy(JPH_IDToGroupFilterMap* self);

JPH_CAPI void JPH_IDToGroupFilterMap_Assign(JPH_IDToGroupFilterMap* self, JPH_IDToGroupFilterMap const* inRHS);

JPH_CAPI void JPH_IDToGroupFilterMap_AssignRange(JPH_IDToGroupFilterMap* self, JPH_GroupFilterRef const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IDToGroupFilterMap_Swap(JPH_IDToGroupFilterMap* self, JPH_IDToGroupFilterMap* inRHS);

JPH_CAPI void JPH_IDToGroupFilterMap_Clear(JPH_IDToGroupFilterMap* self);

JPH_CAPI void JPH_IDToGroupFilterMap_Reserve(JPH_IDToGroupFilterMap* self, size_t inNewCapacity);

JPH_CAPI void JPH_IDToGroupFilterMap_Resize(JPH_IDToGroupFilterMap* self, size_t inNewSize);

JPH_CAPI void JPH_IDToGroupFilterMap_Resize1(JPH_IDToGroupFilterMap* self, size_t inNewSize, JPH_GroupFilterRef const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IDToGroupFilterMap_ShrinkToFit(JPH_IDToGroupFilterMap* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IDToGroupFilterMap_PushBack(JPH_IDToGroupFilterMap* self, JPH_GroupFilterRef const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IDToGroupFilterMap_PopBack(JPH_IDToGroupFilterMap* self);

JPH_CAPI void JPH_IDToGroupFilterMap_Insert(JPH_IDToGroupFilterMap* self, size_t inIndex, JPH_GroupFilterRef const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IDToGroupFilterMap_Erase(JPH_IDToGroupFilterMap* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IDToGroupFilterMap_EraseRange(JPH_IDToGroupFilterMap* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IDToGroupFilterMap_GetSize(JPH_IDToGroupFilterMap const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IDToGroupFilterMap_GetCapacity(JPH_IDToGroupFilterMap const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IDToGroupFilterMap_IsEmpty(JPH_IDToGroupFilterMap const* self);

JPH_CAPI JPH_GroupFilterRef* JPH_IDToGroupFilterMap_Get(JPH_IDToGroupFilterMap* self, size_t inIndex);

JPH_CAPI JPH_GroupFilterRef const* JPH_IDToGroupFilterMap_GetConst(JPH_IDToGroupFilterMap const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_GroupFilterRef* JPH_IDToGroupFilterMap_Front(JPH_IDToGroupFilterMap* self);

/// Last element in the array.
JPH_CAPI JPH_GroupFilterRef* JPH_IDToGroupFilterMap_Back(JPH_IDToGroupFilterMap* self);

JPH_CAPI void* JPH_IDToGroupFilterMap_GetData(JPH_IDToGroupFilterMap* self);

JPH_CAPI void const* JPH_IDToGroupFilterMap_GetDataConst(JPH_IDToGroupFilterMap const* self);

/// Default constructor.
JPH_CAPI JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create();

/// Constructor with length.
JPH_CAPI JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create2(size_t inLength, JPH_PhysicsMaterialRef const* inValue);

JPH_CAPI JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create3(JPH_IDToMaterialMap const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IDToMaterialMap_Destroy(JPH_IDToMaterialMap* self);

JPH_CAPI void JPH_IDToMaterialMap_Assign(JPH_IDToMaterialMap* self, JPH_IDToMaterialMap const* inRHS);

JPH_CAPI void JPH_IDToMaterialMap_AssignRange(JPH_IDToMaterialMap* self, JPH_PhysicsMaterialRef const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IDToMaterialMap_Swap(JPH_IDToMaterialMap* self, JPH_IDToMaterialMap* inRHS);

JPH_CAPI void JPH_IDToMaterialMap_Clear(JPH_IDToMaterialMap* self);

JPH_CAPI void JPH_IDToMaterialMap_Reserve(JPH_IDToMaterialMap* self, size_t inNewCapacity);

JPH_CAPI void JPH_IDToMaterialMap_Resize(JPH_IDToMaterialMap* self, size_t inNewSize);

JPH_CAPI void JPH_IDToMaterialMap_Resize1(JPH_IDToMaterialMap* self, size_t inNewSize, JPH_PhysicsMaterialRef const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IDToMaterialMap_ShrinkToFit(JPH_IDToMaterialMap* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IDToMaterialMap_PushBack(JPH_IDToMaterialMap* self, JPH_PhysicsMaterialRef const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IDToMaterialMap_PopBack(JPH_IDToMaterialMap* self);

JPH_CAPI void JPH_IDToMaterialMap_Insert(JPH_IDToMaterialMap* self, size_t inIndex, JPH_PhysicsMaterialRef const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IDToMaterialMap_Erase(JPH_IDToMaterialMap* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IDToMaterialMap_EraseRange(JPH_IDToMaterialMap* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IDToMaterialMap_GetSize(JPH_IDToMaterialMap const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IDToMaterialMap_GetCapacity(JPH_IDToMaterialMap const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IDToMaterialMap_IsEmpty(JPH_IDToMaterialMap const* self);

JPH_CAPI JPH_PhysicsMaterialRef* JPH_IDToMaterialMap_Get(JPH_IDToMaterialMap* self, size_t inIndex);

JPH_CAPI JPH_PhysicsMaterialRef const* JPH_IDToMaterialMap_GetConst(JPH_IDToMaterialMap const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_PhysicsMaterialRef* JPH_IDToMaterialMap_Front(JPH_IDToMaterialMap* self);

/// Last element in the array.
JPH_CAPI JPH_PhysicsMaterialRef* JPH_IDToMaterialMap_Back(JPH_IDToMaterialMap* self);

JPH_CAPI void* JPH_IDToMaterialMap_GetData(JPH_IDToMaterialMap* self);

JPH_CAPI void const* JPH_IDToMaterialMap_GetDataConst(JPH_IDToMaterialMap const* self);

/// Default constructor.
JPH_CAPI JPH_IDToShapeMap* JPH_IDToShapeMap_Create();

/// Constructor with length.
JPH_CAPI JPH_IDToShapeMap* JPH_IDToShapeMap_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IDToShapeMap* JPH_IDToShapeMap_Create2(size_t inLength, JPH_ShapeRef const* inValue);

JPH_CAPI JPH_IDToShapeMap* JPH_IDToShapeMap_Create3(JPH_IDToShapeMap const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IDToShapeMap_Destroy(JPH_IDToShapeMap* self);

JPH_CAPI void JPH_IDToShapeMap_Assign(JPH_IDToShapeMap* self, JPH_IDToShapeMap const* inRHS);

JPH_CAPI void JPH_IDToShapeMap_AssignRange(JPH_IDToShapeMap* self, JPH_ShapeRef const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IDToShapeMap_Swap(JPH_IDToShapeMap* self, JPH_IDToShapeMap* inRHS);

JPH_CAPI void JPH_IDToShapeMap_Clear(JPH_IDToShapeMap* self);

JPH_CAPI void JPH_IDToShapeMap_Reserve(JPH_IDToShapeMap* self, size_t inNewCapacity);

JPH_CAPI void JPH_IDToShapeMap_Resize(JPH_IDToShapeMap* self, size_t inNewSize);

JPH_CAPI void JPH_IDToShapeMap_Resize1(JPH_IDToShapeMap* self, size_t inNewSize, JPH_ShapeRef const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IDToShapeMap_ShrinkToFit(JPH_IDToShapeMap* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IDToShapeMap_PushBack(JPH_IDToShapeMap* self, JPH_ShapeRef const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IDToShapeMap_PopBack(JPH_IDToShapeMap* self);

JPH_CAPI void JPH_IDToShapeMap_Insert(JPH_IDToShapeMap* self, size_t inIndex, JPH_ShapeRef const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IDToShapeMap_Erase(JPH_IDToShapeMap* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IDToShapeMap_EraseRange(JPH_IDToShapeMap* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IDToShapeMap_GetSize(JPH_IDToShapeMap const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IDToShapeMap_GetCapacity(JPH_IDToShapeMap const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IDToShapeMap_IsEmpty(JPH_IDToShapeMap const* self);

JPH_CAPI JPH_ShapeRef* JPH_IDToShapeMap_Get(JPH_IDToShapeMap* self, size_t inIndex);

JPH_CAPI JPH_ShapeRef const* JPH_IDToShapeMap_GetConst(JPH_IDToShapeMap const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_ShapeRef* JPH_IDToShapeMap_Front(JPH_IDToShapeMap* self);

/// Last element in the array.
JPH_CAPI JPH_ShapeRef* JPH_IDToShapeMap_Back(JPH_IDToShapeMap* self);

JPH_CAPI void* JPH_IDToShapeMap_GetData(JPH_IDToShapeMap* self);

JPH_CAPI void const* JPH_IDToShapeMap_GetDataConst(JPH_IDToShapeMap const* self);

/// Default constructor.
JPH_CAPI JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create();

/// Constructor with length.
JPH_CAPI JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create2(size_t inLength, JPH_SoftBodySharedSettingsRef const* inValue);

JPH_CAPI JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create3(JPH_IDToSharedSettingsMap const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IDToSharedSettingsMap_Destroy(JPH_IDToSharedSettingsMap* self);

JPH_CAPI void JPH_IDToSharedSettingsMap_Assign(JPH_IDToSharedSettingsMap* self, JPH_IDToSharedSettingsMap const* inRHS);

JPH_CAPI void JPH_IDToSharedSettingsMap_AssignRange(JPH_IDToSharedSettingsMap* self, JPH_SoftBodySharedSettingsRef const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IDToSharedSettingsMap_Swap(JPH_IDToSharedSettingsMap* self, JPH_IDToSharedSettingsMap* inRHS);

JPH_CAPI void JPH_IDToSharedSettingsMap_Clear(JPH_IDToSharedSettingsMap* self);

JPH_CAPI void JPH_IDToSharedSettingsMap_Reserve(JPH_IDToSharedSettingsMap* self, size_t inNewCapacity);

JPH_CAPI void JPH_IDToSharedSettingsMap_Resize(JPH_IDToSharedSettingsMap* self, size_t inNewSize);

JPH_CAPI void JPH_IDToSharedSettingsMap_Resize1(JPH_IDToSharedSettingsMap* self, size_t inNewSize, JPH_SoftBodySharedSettingsRef const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IDToSharedSettingsMap_ShrinkToFit(JPH_IDToSharedSettingsMap* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IDToSharedSettingsMap_PushBack(JPH_IDToSharedSettingsMap* self, JPH_SoftBodySharedSettingsRef const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IDToSharedSettingsMap_PopBack(JPH_IDToSharedSettingsMap* self);

JPH_CAPI void JPH_IDToSharedSettingsMap_Insert(JPH_IDToSharedSettingsMap* self, size_t inIndex, JPH_SoftBodySharedSettingsRef const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IDToSharedSettingsMap_Erase(JPH_IDToSharedSettingsMap* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IDToSharedSettingsMap_EraseRange(JPH_IDToSharedSettingsMap* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IDToSharedSettingsMap_GetSize(JPH_IDToSharedSettingsMap const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IDToSharedSettingsMap_GetCapacity(JPH_IDToSharedSettingsMap const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IDToSharedSettingsMap_IsEmpty(JPH_IDToSharedSettingsMap const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRef* JPH_IDToSharedSettingsMap_Get(JPH_IDToSharedSettingsMap* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsRef const* JPH_IDToSharedSettingsMap_GetConst(JPH_IDToSharedSettingsMap const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsRef* JPH_IDToSharedSettingsMap_Front(JPH_IDToSharedSettingsMap* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsRef* JPH_IDToSharedSettingsMap_Back(JPH_IDToSharedSettingsMap* self);

JPH_CAPI void* JPH_IDToSharedSettingsMap_GetData(JPH_IDToSharedSettingsMap* self);

JPH_CAPI void const* JPH_IDToSharedSettingsMap_GetDataConst(JPH_IDToSharedSettingsMap const* self);

/// Default constructor.
JPH_CAPI JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create();

/// Constructor with length.
JPH_CAPI JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create2(size_t inLength, JPH_WheelSettingsRef const* inValue);

JPH_CAPI JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create3(JPH_WheelSettingsArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_WheelSettingsArray_Destroy(JPH_WheelSettingsArray* self);

JPH_CAPI void JPH_WheelSettingsArray_Assign(JPH_WheelSettingsArray* self, JPH_WheelSettingsArray const* inRHS);

JPH_CAPI void JPH_WheelSettingsArray_AssignRange(JPH_WheelSettingsArray* self, JPH_WheelSettingsRef const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_WheelSettingsArray_Swap(JPH_WheelSettingsArray* self, JPH_WheelSettingsArray* inRHS);

JPH_CAPI void JPH_WheelSettingsArray_Clear(JPH_WheelSettingsArray* self);

JPH_CAPI void JPH_WheelSettingsArray_Reserve(JPH_WheelSettingsArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_WheelSettingsArray_Resize(JPH_WheelSettingsArray* self, size_t inNewSize);

JPH_CAPI void JPH_WheelSettingsArray_Resize1(JPH_WheelSettingsArray* self, size_t inNewSize, JPH_WheelSettingsRef const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_WheelSettingsArray_ShrinkToFit(JPH_WheelSettingsArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_WheelSettingsArray_PushBack(JPH_WheelSettingsArray* self, JPH_WheelSettingsRef const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_WheelSettingsArray_PopBack(JPH_WheelSettingsArray* self);

JPH_CAPI void JPH_WheelSettingsArray_Insert(JPH_WheelSettingsArray* self, size_t inIndex, JPH_WheelSettingsRef const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_WheelSettingsArray_Erase(JPH_WheelSettingsArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_WheelSettingsArray_EraseRange(JPH_WheelSettingsArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_WheelSettingsArray_GetSize(JPH_WheelSettingsArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_WheelSettingsArray_GetCapacity(JPH_WheelSettingsArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_WheelSettingsArray_IsEmpty(JPH_WheelSettingsArray const* self);

JPH_CAPI JPH_WheelSettingsRef* JPH_WheelSettingsArray_Get(JPH_WheelSettingsArray* self, size_t inIndex);

JPH_CAPI JPH_WheelSettingsRef const* JPH_WheelSettingsArray_GetConst(JPH_WheelSettingsArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_WheelSettingsRef* JPH_WheelSettingsArray_Front(JPH_WheelSettingsArray* self);

/// Last element in the array.
JPH_CAPI JPH_WheelSettingsRef* JPH_WheelSettingsArray_Back(JPH_WheelSettingsArray* self);

JPH_CAPI void* JPH_WheelSettingsArray_GetData(JPH_WheelSettingsArray* self);

JPH_CAPI void const* JPH_WheelSettingsArray_GetDataConst(JPH_WheelSettingsArray const* self);

/// Default constructor.
JPH_CAPI JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create();

/// Constructor with length.
JPH_CAPI JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create2(size_t inLength, JPH_PhysicsMaterialRefConst const* inValue);

JPH_CAPI JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create3(JPH_PhysicsMaterialList const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_PhysicsMaterialList_Destroy(JPH_PhysicsMaterialList* self);

JPH_CAPI void JPH_PhysicsMaterialList_Assign(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialList const* inRHS);

JPH_CAPI void JPH_PhysicsMaterialList_AssignRange(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialRefConst const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_PhysicsMaterialList_Swap(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialList* inRHS);

JPH_CAPI void JPH_PhysicsMaterialList_Clear(JPH_PhysicsMaterialList* self);

JPH_CAPI void JPH_PhysicsMaterialList_Reserve(JPH_PhysicsMaterialList* self, size_t inNewCapacity);

JPH_CAPI void JPH_PhysicsMaterialList_Resize(JPH_PhysicsMaterialList* self, size_t inNewSize);

JPH_CAPI void JPH_PhysicsMaterialList_Resize1(JPH_PhysicsMaterialList* self, size_t inNewSize, JPH_PhysicsMaterialRefConst const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_PhysicsMaterialList_ShrinkToFit(JPH_PhysicsMaterialList* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_PhysicsMaterialList_PushBack(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialRefConst const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_PhysicsMaterialList_PopBack(JPH_PhysicsMaterialList* self);

JPH_CAPI void JPH_PhysicsMaterialList_Insert(JPH_PhysicsMaterialList* self, size_t inIndex, JPH_PhysicsMaterialRefConst const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_PhysicsMaterialList_Erase(JPH_PhysicsMaterialList* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_PhysicsMaterialList_EraseRange(JPH_PhysicsMaterialList* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_PhysicsMaterialList_GetSize(JPH_PhysicsMaterialList const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_PhysicsMaterialList_GetCapacity(JPH_PhysicsMaterialList const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_PhysicsMaterialList_IsEmpty(JPH_PhysicsMaterialList const* self);

JPH_CAPI JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialList_Get(JPH_PhysicsMaterialList* self, size_t inIndex);

JPH_CAPI JPH_PhysicsMaterialRefConst const* JPH_PhysicsMaterialList_GetConst(JPH_PhysicsMaterialList const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialList_Front(JPH_PhysicsMaterialList* self);

/// Last element in the array.
JPH_CAPI JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialList_Back(JPH_PhysicsMaterialList* self);

JPH_CAPI void* JPH_PhysicsMaterialList_GetData(JPH_PhysicsMaterialList* self);

JPH_CAPI void const* JPH_PhysicsMaterialList_GetDataConst(JPH_PhysicsMaterialList const* self);

/// Default constructor.
JPH_CAPI JPH_ShapeList* JPH_ShapeList_Create();

/// Constructor with length.
JPH_CAPI JPH_ShapeList* JPH_ShapeList_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_ShapeList* JPH_ShapeList_Create2(size_t inLength, JPH_ShapeRefConst const* inValue);

JPH_CAPI JPH_ShapeList* JPH_ShapeList_Create3(JPH_ShapeList const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_ShapeList_Destroy(JPH_ShapeList* self);

JPH_CAPI void JPH_ShapeList_Assign(JPH_ShapeList* self, JPH_ShapeList const* inRHS);

JPH_CAPI void JPH_ShapeList_AssignRange(JPH_ShapeList* self, JPH_ShapeRefConst const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_ShapeList_Swap(JPH_ShapeList* self, JPH_ShapeList* inRHS);

JPH_CAPI void JPH_ShapeList_Clear(JPH_ShapeList* self);

JPH_CAPI void JPH_ShapeList_Reserve(JPH_ShapeList* self, size_t inNewCapacity);

JPH_CAPI void JPH_ShapeList_Resize(JPH_ShapeList* self, size_t inNewSize);

JPH_CAPI void JPH_ShapeList_Resize1(JPH_ShapeList* self, size_t inNewSize, JPH_ShapeRefConst const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_ShapeList_ShrinkToFit(JPH_ShapeList* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_ShapeList_PushBack(JPH_ShapeList* self, JPH_ShapeRefConst const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_ShapeList_PopBack(JPH_ShapeList* self);

JPH_CAPI void JPH_ShapeList_Insert(JPH_ShapeList* self, size_t inIndex, JPH_ShapeRefConst const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_ShapeList_Erase(JPH_ShapeList* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_ShapeList_EraseRange(JPH_ShapeList* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_ShapeList_GetSize(JPH_ShapeList const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_ShapeList_GetCapacity(JPH_ShapeList const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_ShapeList_IsEmpty(JPH_ShapeList const* self);

JPH_CAPI JPH_ShapeRefConst* JPH_ShapeList_Get(JPH_ShapeList* self, size_t inIndex);

JPH_CAPI JPH_ShapeRefConst const* JPH_ShapeList_GetConst(JPH_ShapeList const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_ShapeRefConst* JPH_ShapeList_Front(JPH_ShapeList* self);

/// Last element in the array.
JPH_CAPI JPH_ShapeRefConst* JPH_ShapeList_Back(JPH_ShapeList* self);

JPH_CAPI void* JPH_ShapeList_GetData(JPH_ShapeList* self);

JPH_CAPI void const* JPH_ShapeList_GetDataConst(JPH_ShapeList const* self);

/// Default constructor.
JPH_CAPI JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create();

/// Constructor with length.
JPH_CAPI JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create2(size_t inLength, JPH_AnimatedJoint const* inValue);

JPH_CAPI JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create3(JPH_AnimatedJointArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_AnimatedJointArray_Destroy(JPH_AnimatedJointArray* self);

JPH_CAPI void JPH_AnimatedJointArray_Assign(JPH_AnimatedJointArray* self, JPH_AnimatedJointArray const* inRHS);

JPH_CAPI void JPH_AnimatedJointArray_AssignRange(JPH_AnimatedJointArray* self, JPH_AnimatedJoint const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_AnimatedJointArray_Swap(JPH_AnimatedJointArray* self, JPH_AnimatedJointArray* inRHS);

JPH_CAPI void JPH_AnimatedJointArray_Clear(JPH_AnimatedJointArray* self);

JPH_CAPI void JPH_AnimatedJointArray_Reserve(JPH_AnimatedJointArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_AnimatedJointArray_Resize(JPH_AnimatedJointArray* self, size_t inNewSize);

JPH_CAPI void JPH_AnimatedJointArray_Resize1(JPH_AnimatedJointArray* self, size_t inNewSize, JPH_AnimatedJoint const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_AnimatedJointArray_ShrinkToFit(JPH_AnimatedJointArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_AnimatedJointArray_PushBack(JPH_AnimatedJointArray* self, JPH_AnimatedJoint const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_AnimatedJointArray_PopBack(JPH_AnimatedJointArray* self);

JPH_CAPI void JPH_AnimatedJointArray_Insert(JPH_AnimatedJointArray* self, size_t inIndex, JPH_AnimatedJoint const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_AnimatedJointArray_Erase(JPH_AnimatedJointArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_AnimatedJointArray_EraseRange(JPH_AnimatedJointArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_AnimatedJointArray_GetSize(JPH_AnimatedJointArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_AnimatedJointArray_GetCapacity(JPH_AnimatedJointArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_AnimatedJointArray_IsEmpty(JPH_AnimatedJointArray const* self);

JPH_CAPI JPH_AnimatedJoint* JPH_AnimatedJointArray_Get(JPH_AnimatedJointArray* self, size_t inIndex);

JPH_CAPI JPH_AnimatedJoint const* JPH_AnimatedJointArray_GetConst(JPH_AnimatedJointArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_AnimatedJoint* JPH_AnimatedJointArray_Front(JPH_AnimatedJointArray* self);

/// Last element in the array.
JPH_CAPI JPH_AnimatedJoint* JPH_AnimatedJointArray_Back(JPH_AnimatedJointArray* self);

JPH_CAPI void* JPH_AnimatedJointArray_GetData(JPH_AnimatedJointArray* self);

JPH_CAPI void const* JPH_AnimatedJointArray_GetDataConst(JPH_AnimatedJointArray const* self);

/// Default constructor.
JPH_CAPI JPH_JointStateArray* JPH_JointStateArray_Create();

/// Constructor with length.
JPH_CAPI JPH_JointStateArray* JPH_JointStateArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_JointStateArray* JPH_JointStateArray_Create2(size_t inLength, JPH_SkeletalAnimationJointState const* inValue);

JPH_CAPI JPH_JointStateArray* JPH_JointStateArray_Create3(JPH_JointStateArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_JointStateArray_Destroy(JPH_JointStateArray* self);

JPH_CAPI void JPH_JointStateArray_Assign(JPH_JointStateArray* self, JPH_JointStateArray const* inRHS);

JPH_CAPI void JPH_JointStateArray_AssignRange(JPH_JointStateArray* self, JPH_SkeletalAnimationJointState const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_JointStateArray_Swap(JPH_JointStateArray* self, JPH_JointStateArray* inRHS);

JPH_CAPI void JPH_JointStateArray_Clear(JPH_JointStateArray* self);

JPH_CAPI void JPH_JointStateArray_Reserve(JPH_JointStateArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_JointStateArray_Resize(JPH_JointStateArray* self, size_t inNewSize);

JPH_CAPI void JPH_JointStateArray_Resize1(JPH_JointStateArray* self, size_t inNewSize, JPH_SkeletalAnimationJointState const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_JointStateArray_ShrinkToFit(JPH_JointStateArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_JointStateArray_PushBack(JPH_JointStateArray* self, JPH_SkeletalAnimationJointState const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_JointStateArray_PopBack(JPH_JointStateArray* self);

JPH_CAPI void JPH_JointStateArray_Insert(JPH_JointStateArray* self, size_t inIndex, JPH_SkeletalAnimationJointState const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_JointStateArray_Erase(JPH_JointStateArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_JointStateArray_EraseRange(JPH_JointStateArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_JointStateArray_GetSize(JPH_JointStateArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_JointStateArray_GetCapacity(JPH_JointStateArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_JointStateArray_IsEmpty(JPH_JointStateArray const* self);

JPH_CAPI JPH_SkeletalAnimationJointState* JPH_JointStateArray_Get(JPH_JointStateArray* self, size_t inIndex);

JPH_CAPI JPH_SkeletalAnimationJointState const* JPH_JointStateArray_GetConst(JPH_JointStateArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletalAnimationJointState* JPH_JointStateArray_Front(JPH_JointStateArray* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletalAnimationJointState* JPH_JointStateArray_Back(JPH_JointStateArray* self);

JPH_CAPI void* JPH_JointStateArray_GetData(JPH_JointStateArray* self);

JPH_CAPI void const* JPH_JointStateArray_GetDataConst(JPH_JointStateArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create2(size_t inLength, JPH_SkeletonJoint const* inValue);

JPH_CAPI JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create3(JPH_SkeletonJointArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkeletonJointArray_Destroy(JPH_SkeletonJointArray* self);

JPH_CAPI void JPH_SkeletonJointArray_Assign(JPH_SkeletonJointArray* self, JPH_SkeletonJointArray const* inRHS);

JPH_CAPI void JPH_SkeletonJointArray_AssignRange(JPH_SkeletonJointArray* self, JPH_SkeletonJoint const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkeletonJointArray_Swap(JPH_SkeletonJointArray* self, JPH_SkeletonJointArray* inRHS);

JPH_CAPI void JPH_SkeletonJointArray_Clear(JPH_SkeletonJointArray* self);

JPH_CAPI void JPH_SkeletonJointArray_Reserve(JPH_SkeletonJointArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkeletonJointArray_Resize(JPH_SkeletonJointArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkeletonJointArray_Resize1(JPH_SkeletonJointArray* self, size_t inNewSize, JPH_SkeletonJoint const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkeletonJointArray_ShrinkToFit(JPH_SkeletonJointArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkeletonJointArray_PushBack(JPH_SkeletonJointArray* self, JPH_SkeletonJoint const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkeletonJointArray_PopBack(JPH_SkeletonJointArray* self);

JPH_CAPI void JPH_SkeletonJointArray_Insert(JPH_SkeletonJointArray* self, size_t inIndex, JPH_SkeletonJoint const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkeletonJointArray_Erase(JPH_SkeletonJointArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkeletonJointArray_EraseRange(JPH_SkeletonJointArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkeletonJointArray_GetSize(JPH_SkeletonJointArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkeletonJointArray_GetCapacity(JPH_SkeletonJointArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkeletonJointArray_IsEmpty(JPH_SkeletonJointArray const* self);

JPH_CAPI JPH_SkeletonJoint* JPH_SkeletonJointArray_Get(JPH_SkeletonJointArray* self, size_t inIndex);

JPH_CAPI JPH_SkeletonJoint const* JPH_SkeletonJointArray_GetConst(JPH_SkeletonJointArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletonJoint* JPH_SkeletonJointArray_Front(JPH_SkeletonJointArray* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletonJoint* JPH_SkeletonJointArray_Back(JPH_SkeletonJointArray* self);

JPH_CAPI void* JPH_SkeletonJointArray_GetData(JPH_SkeletonJointArray* self);

JPH_CAPI void const* JPH_SkeletonJointArray_GetDataConst(JPH_SkeletonJointArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create2(size_t inLength, JPH_SkeletonMapperChain const* inValue);

JPH_CAPI JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create3(JPH_SkeletonMapperChainArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkeletonMapperChainArray_Destroy(JPH_SkeletonMapperChainArray* self);

JPH_CAPI void JPH_SkeletonMapperChainArray_Assign(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChainArray const* inRHS);

JPH_CAPI void JPH_SkeletonMapperChainArray_AssignRange(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChain const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkeletonMapperChainArray_Swap(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChainArray* inRHS);

JPH_CAPI void JPH_SkeletonMapperChainArray_Clear(JPH_SkeletonMapperChainArray* self);

JPH_CAPI void JPH_SkeletonMapperChainArray_Reserve(JPH_SkeletonMapperChainArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkeletonMapperChainArray_Resize(JPH_SkeletonMapperChainArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkeletonMapperChainArray_Resize1(JPH_SkeletonMapperChainArray* self, size_t inNewSize, JPH_SkeletonMapperChain const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkeletonMapperChainArray_ShrinkToFit(JPH_SkeletonMapperChainArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkeletonMapperChainArray_PushBack(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChain const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkeletonMapperChainArray_PopBack(JPH_SkeletonMapperChainArray* self);

JPH_CAPI void JPH_SkeletonMapperChainArray_Insert(JPH_SkeletonMapperChainArray* self, size_t inIndex, JPH_SkeletonMapperChain const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkeletonMapperChainArray_Erase(JPH_SkeletonMapperChainArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkeletonMapperChainArray_EraseRange(JPH_SkeletonMapperChainArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkeletonMapperChainArray_GetSize(JPH_SkeletonMapperChainArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkeletonMapperChainArray_GetCapacity(JPH_SkeletonMapperChainArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkeletonMapperChainArray_IsEmpty(JPH_SkeletonMapperChainArray const* self);

JPH_CAPI JPH_SkeletonMapperChain* JPH_SkeletonMapperChainArray_Get(JPH_SkeletonMapperChainArray* self, size_t inIndex);

JPH_CAPI JPH_SkeletonMapperChain const* JPH_SkeletonMapperChainArray_GetConst(JPH_SkeletonMapperChainArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletonMapperChain* JPH_SkeletonMapperChainArray_Front(JPH_SkeletonMapperChainArray* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletonMapperChain* JPH_SkeletonMapperChainArray_Back(JPH_SkeletonMapperChainArray* self);

JPH_CAPI void* JPH_SkeletonMapperChainArray_GetData(JPH_SkeletonMapperChainArray* self);

JPH_CAPI void const* JPH_SkeletonMapperChainArray_GetDataConst(JPH_SkeletonMapperChainArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create2(size_t inLength, JPH_SkeletonMapperLocked const* inValue);

JPH_CAPI JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create3(JPH_SkeletonMapperLockedArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkeletonMapperLockedArray_Destroy(JPH_SkeletonMapperLockedArray* self);

JPH_CAPI void JPH_SkeletonMapperLockedArray_Assign(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLockedArray const* inRHS);

JPH_CAPI void JPH_SkeletonMapperLockedArray_AssignRange(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLocked const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkeletonMapperLockedArray_Swap(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLockedArray* inRHS);

JPH_CAPI void JPH_SkeletonMapperLockedArray_Clear(JPH_SkeletonMapperLockedArray* self);

JPH_CAPI void JPH_SkeletonMapperLockedArray_Reserve(JPH_SkeletonMapperLockedArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkeletonMapperLockedArray_Resize(JPH_SkeletonMapperLockedArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkeletonMapperLockedArray_Resize1(JPH_SkeletonMapperLockedArray* self, size_t inNewSize, JPH_SkeletonMapperLocked const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkeletonMapperLockedArray_ShrinkToFit(JPH_SkeletonMapperLockedArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkeletonMapperLockedArray_PushBack(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLocked const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkeletonMapperLockedArray_PopBack(JPH_SkeletonMapperLockedArray* self);

JPH_CAPI void JPH_SkeletonMapperLockedArray_Insert(JPH_SkeletonMapperLockedArray* self, size_t inIndex, JPH_SkeletonMapperLocked const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkeletonMapperLockedArray_Erase(JPH_SkeletonMapperLockedArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkeletonMapperLockedArray_EraseRange(JPH_SkeletonMapperLockedArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkeletonMapperLockedArray_GetSize(JPH_SkeletonMapperLockedArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkeletonMapperLockedArray_GetCapacity(JPH_SkeletonMapperLockedArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkeletonMapperLockedArray_IsEmpty(JPH_SkeletonMapperLockedArray const* self);

JPH_CAPI JPH_SkeletonMapperLocked* JPH_SkeletonMapperLockedArray_Get(JPH_SkeletonMapperLockedArray* self, size_t inIndex);

JPH_CAPI JPH_SkeletonMapperLocked const* JPH_SkeletonMapperLockedArray_GetConst(JPH_SkeletonMapperLockedArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletonMapperLocked* JPH_SkeletonMapperLockedArray_Front(JPH_SkeletonMapperLockedArray* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletonMapperLocked* JPH_SkeletonMapperLockedArray_Back(JPH_SkeletonMapperLockedArray* self);

JPH_CAPI void* JPH_SkeletonMapperLockedArray_GetData(JPH_SkeletonMapperLockedArray* self);

JPH_CAPI void const* JPH_SkeletonMapperLockedArray_GetDataConst(JPH_SkeletonMapperLockedArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create2(size_t inLength, JPH_SkeletonMapperMapping const* inValue);

JPH_CAPI JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create3(JPH_SkeletonMapperMappingArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkeletonMapperMappingArray_Destroy(JPH_SkeletonMapperMappingArray* self);

JPH_CAPI void JPH_SkeletonMapperMappingArray_Assign(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMappingArray const* inRHS);

JPH_CAPI void JPH_SkeletonMapperMappingArray_AssignRange(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMapping const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkeletonMapperMappingArray_Swap(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMappingArray* inRHS);

JPH_CAPI void JPH_SkeletonMapperMappingArray_Clear(JPH_SkeletonMapperMappingArray* self);

JPH_CAPI void JPH_SkeletonMapperMappingArray_Reserve(JPH_SkeletonMapperMappingArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkeletonMapperMappingArray_Resize(JPH_SkeletonMapperMappingArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkeletonMapperMappingArray_Resize1(JPH_SkeletonMapperMappingArray* self, size_t inNewSize, JPH_SkeletonMapperMapping const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkeletonMapperMappingArray_ShrinkToFit(JPH_SkeletonMapperMappingArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkeletonMapperMappingArray_PushBack(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMapping const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkeletonMapperMappingArray_PopBack(JPH_SkeletonMapperMappingArray* self);

JPH_CAPI void JPH_SkeletonMapperMappingArray_Insert(JPH_SkeletonMapperMappingArray* self, size_t inIndex, JPH_SkeletonMapperMapping const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkeletonMapperMappingArray_Erase(JPH_SkeletonMapperMappingArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkeletonMapperMappingArray_EraseRange(JPH_SkeletonMapperMappingArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkeletonMapperMappingArray_GetSize(JPH_SkeletonMapperMappingArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkeletonMapperMappingArray_GetCapacity(JPH_SkeletonMapperMappingArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkeletonMapperMappingArray_IsEmpty(JPH_SkeletonMapperMappingArray const* self);

JPH_CAPI JPH_SkeletonMapperMapping* JPH_SkeletonMapperMappingArray_Get(JPH_SkeletonMapperMappingArray* self, size_t inIndex);

JPH_CAPI JPH_SkeletonMapperMapping const* JPH_SkeletonMapperMappingArray_GetConst(JPH_SkeletonMapperMappingArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletonMapperMapping* JPH_SkeletonMapperMappingArray_Front(JPH_SkeletonMapperMappingArray* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletonMapperMapping* JPH_SkeletonMapperMappingArray_Back(JPH_SkeletonMapperMappingArray* self);

JPH_CAPI void* JPH_SkeletonMapperMappingArray_GetData(JPH_SkeletonMapperMappingArray* self);

JPH_CAPI void const* JPH_SkeletonMapperMappingArray_GetDataConst(JPH_SkeletonMapperMappingArray const* self);

/// Default constructor.
JPH_CAPI JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create2(size_t inLength, JPH_SkeletonMapperUnmapped const* inValue);

JPH_CAPI JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create3(JPH_SkeletonMapperUnmappedArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Destroy(JPH_SkeletonMapperUnmappedArray* self);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Assign(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmappedArray const* inRHS);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_AssignRange(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmapped const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Swap(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmappedArray* inRHS);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Clear(JPH_SkeletonMapperUnmappedArray* self);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Reserve(JPH_SkeletonMapperUnmappedArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Resize(JPH_SkeletonMapperUnmappedArray* self, size_t inNewSize);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Resize1(JPH_SkeletonMapperUnmappedArray* self, size_t inNewSize, JPH_SkeletonMapperUnmapped const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_ShrinkToFit(JPH_SkeletonMapperUnmappedArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_PushBack(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmapped const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_PopBack(JPH_SkeletonMapperUnmappedArray* self);

JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Insert(JPH_SkeletonMapperUnmappedArray* self, size_t inIndex, JPH_SkeletonMapperUnmapped const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_Erase(JPH_SkeletonMapperUnmappedArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SkeletonMapperUnmappedArray_EraseRange(JPH_SkeletonMapperUnmappedArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SkeletonMapperUnmappedArray_GetSize(JPH_SkeletonMapperUnmappedArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SkeletonMapperUnmappedArray_GetCapacity(JPH_SkeletonMapperUnmappedArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SkeletonMapperUnmappedArray_IsEmpty(JPH_SkeletonMapperUnmappedArray const* self);

JPH_CAPI JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmappedArray_Get(JPH_SkeletonMapperUnmappedArray* self, size_t inIndex);

JPH_CAPI JPH_SkeletonMapperUnmapped const* JPH_SkeletonMapperUnmappedArray_GetConst(JPH_SkeletonMapperUnmappedArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmappedArray_Front(JPH_SkeletonMapperUnmappedArray* self);

/// Last element in the array.
JPH_CAPI JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmappedArray_Back(JPH_SkeletonMapperUnmappedArray* self);

JPH_CAPI void* JPH_SkeletonMapperUnmappedArray_GetData(JPH_SkeletonMapperUnmappedArray* self);

JPH_CAPI void const* JPH_SkeletonMapperUnmappedArray_GetDataConst(JPH_SkeletonMapperUnmappedArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create2(size_t inLength, JPH_SoftBodyCreationSettings const* inValue);

JPH_CAPI JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create3(JPH_SoftBodyCreationSettingsArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Destroy(JPH_SoftBodyCreationSettingsArray* self);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Assign(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettingsArray const* inRHS);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_AssignRange(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettings const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Swap(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettingsArray* inRHS);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Clear(JPH_SoftBodyCreationSettingsArray* self);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Reserve(JPH_SoftBodyCreationSettingsArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Resize(JPH_SoftBodyCreationSettingsArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Resize1(JPH_SoftBodyCreationSettingsArray* self, size_t inNewSize, JPH_SoftBodyCreationSettings const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_ShrinkToFit(JPH_SoftBodyCreationSettingsArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_PushBack(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettings const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_PopBack(JPH_SoftBodyCreationSettingsArray* self);

JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Insert(JPH_SoftBodyCreationSettingsArray* self, size_t inIndex, JPH_SoftBodyCreationSettings const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_Erase(JPH_SoftBodyCreationSettingsArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodyCreationSettingsArray_EraseRange(JPH_SoftBodyCreationSettingsArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodyCreationSettingsArray_GetSize(JPH_SoftBodyCreationSettingsArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodyCreationSettingsArray_GetCapacity(JPH_SoftBodyCreationSettingsArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodyCreationSettingsArray_IsEmpty(JPH_SoftBodyCreationSettingsArray const* self);

JPH_CAPI JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettingsArray_Get(JPH_SoftBodyCreationSettingsArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodyCreationSettings const* JPH_SoftBodyCreationSettingsArray_GetConst(JPH_SoftBodyCreationSettingsArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettingsArray_Front(JPH_SoftBodyCreationSettingsArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettingsArray_Back(JPH_SoftBodyCreationSettingsArray* self);

JPH_CAPI void* JPH_SoftBodyCreationSettingsArray_GetData(JPH_SoftBodyCreationSettingsArray* self);

JPH_CAPI void const* JPH_SoftBodyCreationSettingsArray_GetDataConst(JPH_SoftBodyCreationSettingsArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsDihedralBend const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create3(JPH_SoftBodySharedSettingsDihedralBendArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Destroy(JPH_SoftBodySharedSettingsDihedralBendArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Assign(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBendArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_AssignRange(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBend const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Swap(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBendArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Clear(JPH_SoftBodySharedSettingsDihedralBendArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Reserve(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Resize(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Resize1(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsDihedralBend const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_ShrinkToFit(JPH_SoftBodySharedSettingsDihedralBendArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_PushBack(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBend const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_PopBack(JPH_SoftBodySharedSettingsDihedralBendArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Insert(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inIndex, JPH_SoftBodySharedSettingsDihedralBend const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_Erase(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBendArray_EraseRange(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsDihedralBendArray_GetSize(JPH_SoftBodySharedSettingsDihedralBendArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsDihedralBendArray_GetCapacity(JPH_SoftBodySharedSettingsDihedralBendArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsDihedralBendArray_IsEmpty(JPH_SoftBodySharedSettingsDihedralBendArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBendArray_Get(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsDihedralBend const* JPH_SoftBodySharedSettingsDihedralBendArray_GetConst(JPH_SoftBodySharedSettingsDihedralBendArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBendArray_Front(JPH_SoftBodySharedSettingsDihedralBendArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBendArray_Back(JPH_SoftBodySharedSettingsDihedralBendArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsDihedralBendArray_GetData(JPH_SoftBodySharedSettingsDihedralBendArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsDihedralBendArray_GetDataConst(JPH_SoftBodySharedSettingsDihedralBendArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsEdge const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create3(JPH_SoftBodySharedSettingsEdgeArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Destroy(JPH_SoftBodySharedSettingsEdgeArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Assign(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdgeArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_AssignRange(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdge const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Swap(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdgeArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Clear(JPH_SoftBodySharedSettingsEdgeArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Reserve(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Resize(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Resize1(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsEdge const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_ShrinkToFit(JPH_SoftBodySharedSettingsEdgeArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_PushBack(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdge const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_PopBack(JPH_SoftBodySharedSettingsEdgeArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Insert(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inIndex, JPH_SoftBodySharedSettingsEdge const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_Erase(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsEdgeArray_EraseRange(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsEdgeArray_GetSize(JPH_SoftBodySharedSettingsEdgeArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsEdgeArray_GetCapacity(JPH_SoftBodySharedSettingsEdgeArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsEdgeArray_IsEmpty(JPH_SoftBodySharedSettingsEdgeArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdgeArray_Get(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsEdge const* JPH_SoftBodySharedSettingsEdgeArray_GetConst(JPH_SoftBodySharedSettingsEdgeArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdgeArray_Front(JPH_SoftBodySharedSettingsEdgeArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdgeArray_Back(JPH_SoftBodySharedSettingsEdgeArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsEdgeArray_GetData(JPH_SoftBodySharedSettingsEdgeArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsEdgeArray_GetDataConst(JPH_SoftBodySharedSettingsEdgeArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsFace const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create3(JPH_SoftBodySharedSettingsFaceArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Destroy(JPH_SoftBodySharedSettingsFaceArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Assign(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFaceArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_AssignRange(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFace const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Swap(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFaceArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Clear(JPH_SoftBodySharedSettingsFaceArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Reserve(JPH_SoftBodySharedSettingsFaceArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Resize(JPH_SoftBodySharedSettingsFaceArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Resize1(JPH_SoftBodySharedSettingsFaceArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsFace const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_ShrinkToFit(JPH_SoftBodySharedSettingsFaceArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_PushBack(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFace const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_PopBack(JPH_SoftBodySharedSettingsFaceArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Insert(JPH_SoftBodySharedSettingsFaceArray* self, size_t inIndex, JPH_SoftBodySharedSettingsFace const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_Erase(JPH_SoftBodySharedSettingsFaceArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsFaceArray_EraseRange(JPH_SoftBodySharedSettingsFaceArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsFaceArray_GetSize(JPH_SoftBodySharedSettingsFaceArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsFaceArray_GetCapacity(JPH_SoftBodySharedSettingsFaceArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsFaceArray_IsEmpty(JPH_SoftBodySharedSettingsFaceArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFaceArray_Get(JPH_SoftBodySharedSettingsFaceArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsFace const* JPH_SoftBodySharedSettingsFaceArray_GetConst(JPH_SoftBodySharedSettingsFaceArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFaceArray_Front(JPH_SoftBodySharedSettingsFaceArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFaceArray_Back(JPH_SoftBodySharedSettingsFaceArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsFaceArray_GetData(JPH_SoftBodySharedSettingsFaceArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsFaceArray_GetDataConst(JPH_SoftBodySharedSettingsFaceArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsInvBind const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create3(JPH_SoftBodySharedSettingsInvBindArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Destroy(JPH_SoftBodySharedSettingsInvBindArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Assign(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBindArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_AssignRange(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBind const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Swap(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBindArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Clear(JPH_SoftBodySharedSettingsInvBindArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Reserve(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Resize(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Resize1(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsInvBind const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_ShrinkToFit(JPH_SoftBodySharedSettingsInvBindArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_PushBack(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBind const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_PopBack(JPH_SoftBodySharedSettingsInvBindArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Insert(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inIndex, JPH_SoftBodySharedSettingsInvBind const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_Erase(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsInvBindArray_EraseRange(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsInvBindArray_GetSize(JPH_SoftBodySharedSettingsInvBindArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsInvBindArray_GetCapacity(JPH_SoftBodySharedSettingsInvBindArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsInvBindArray_IsEmpty(JPH_SoftBodySharedSettingsInvBindArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBindArray_Get(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsInvBind const* JPH_SoftBodySharedSettingsInvBindArray_GetConst(JPH_SoftBodySharedSettingsInvBindArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBindArray_Front(JPH_SoftBodySharedSettingsInvBindArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBindArray_Back(JPH_SoftBodySharedSettingsInvBindArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsInvBindArray_GetData(JPH_SoftBodySharedSettingsInvBindArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsInvBindArray_GetDataConst(JPH_SoftBodySharedSettingsInvBindArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsLRA const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create3(JPH_SoftBodySharedSettingsLRAArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Destroy(JPH_SoftBodySharedSettingsLRAArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Assign(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRAArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_AssignRange(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRA const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Swap(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRAArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Clear(JPH_SoftBodySharedSettingsLRAArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Reserve(JPH_SoftBodySharedSettingsLRAArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Resize(JPH_SoftBodySharedSettingsLRAArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Resize1(JPH_SoftBodySharedSettingsLRAArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsLRA const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_ShrinkToFit(JPH_SoftBodySharedSettingsLRAArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_PushBack(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRA const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_PopBack(JPH_SoftBodySharedSettingsLRAArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Insert(JPH_SoftBodySharedSettingsLRAArray* self, size_t inIndex, JPH_SoftBodySharedSettingsLRA const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_Erase(JPH_SoftBodySharedSettingsLRAArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsLRAArray_EraseRange(JPH_SoftBodySharedSettingsLRAArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsLRAArray_GetSize(JPH_SoftBodySharedSettingsLRAArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsLRAArray_GetCapacity(JPH_SoftBodySharedSettingsLRAArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsLRAArray_IsEmpty(JPH_SoftBodySharedSettingsLRAArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRAArray_Get(JPH_SoftBodySharedSettingsLRAArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsLRA const* JPH_SoftBodySharedSettingsLRAArray_GetConst(JPH_SoftBodySharedSettingsLRAArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRAArray_Front(JPH_SoftBodySharedSettingsLRAArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRAArray_Back(JPH_SoftBodySharedSettingsLRAArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsLRAArray_GetData(JPH_SoftBodySharedSettingsLRAArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsLRAArray_GetDataConst(JPH_SoftBodySharedSettingsLRAArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsRodBendTwist const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create3(JPH_SoftBodySharedSettingsRodBendTwistArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Destroy(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Assign(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwistArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_AssignRange(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwist const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Swap(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwistArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Clear(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Reserve(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Resize(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Resize1(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsRodBendTwist const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_ShrinkToFit(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_PushBack(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwist const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_PopBack(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Insert(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inIndex, JPH_SoftBodySharedSettingsRodBendTwist const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_Erase(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwistArray_EraseRange(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsRodBendTwistArray_GetSize(JPH_SoftBodySharedSettingsRodBendTwistArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsRodBendTwistArray_GetCapacity(JPH_SoftBodySharedSettingsRodBendTwistArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsRodBendTwistArray_IsEmpty(JPH_SoftBodySharedSettingsRodBendTwistArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwistArray_Get(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwist const* JPH_SoftBodySharedSettingsRodBendTwistArray_GetConst(JPH_SoftBodySharedSettingsRodBendTwistArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwistArray_Front(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwistArray_Back(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsRodBendTwistArray_GetData(JPH_SoftBodySharedSettingsRodBendTwistArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsRodBendTwistArray_GetDataConst(JPH_SoftBodySharedSettingsRodBendTwistArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsRodStretchShear const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create3(JPH_SoftBodySharedSettingsRodStretchShearArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Destroy(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Assign(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShearArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_AssignRange(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShear const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Swap(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShearArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Clear(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Reserve(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Resize(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Resize1(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsRodStretchShear const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_ShrinkToFit(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_PushBack(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShear const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_PopBack(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Insert(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inIndex, JPH_SoftBodySharedSettingsRodStretchShear const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_Erase(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShearArray_EraseRange(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsRodStretchShearArray_GetSize(JPH_SoftBodySharedSettingsRodStretchShearArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsRodStretchShearArray_GetCapacity(JPH_SoftBodySharedSettingsRodStretchShearArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsRodStretchShearArray_IsEmpty(JPH_SoftBodySharedSettingsRodStretchShearArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShearArray_Get(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShear const* JPH_SoftBodySharedSettingsRodStretchShearArray_GetConst(JPH_SoftBodySharedSettingsRodStretchShearArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShearArray_Front(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShearArray_Back(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsRodStretchShearArray_GetData(JPH_SoftBodySharedSettingsRodStretchShearArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsRodStretchShearArray_GetDataConst(JPH_SoftBodySharedSettingsRodStretchShearArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsSkinned const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create3(JPH_SoftBodySharedSettingsSkinnedArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Destroy(JPH_SoftBodySharedSettingsSkinnedArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Assign(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinnedArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_AssignRange(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinned const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Swap(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinnedArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Clear(JPH_SoftBodySharedSettingsSkinnedArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Reserve(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Resize(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Resize1(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsSkinned const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_ShrinkToFit(JPH_SoftBodySharedSettingsSkinnedArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_PushBack(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinned const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_PopBack(JPH_SoftBodySharedSettingsSkinnedArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Insert(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inIndex, JPH_SoftBodySharedSettingsSkinned const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_Erase(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinnedArray_EraseRange(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsSkinnedArray_GetSize(JPH_SoftBodySharedSettingsSkinnedArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsSkinnedArray_GetCapacity(JPH_SoftBodySharedSettingsSkinnedArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsSkinnedArray_IsEmpty(JPH_SoftBodySharedSettingsSkinnedArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinnedArray_Get(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsSkinned const* JPH_SoftBodySharedSettingsSkinnedArray_GetConst(JPH_SoftBodySharedSettingsSkinnedArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinnedArray_Front(JPH_SoftBodySharedSettingsSkinnedArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinnedArray_Back(JPH_SoftBodySharedSettingsSkinnedArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsSkinnedArray_GetData(JPH_SoftBodySharedSettingsSkinnedArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsSkinnedArray_GetDataConst(JPH_SoftBodySharedSettingsSkinnedArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsVertex const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create3(JPH_SoftBodySharedSettingsVertexArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Destroy(JPH_SoftBodySharedSettingsVertexArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Assign(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertexArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_AssignRange(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertex const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Swap(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertexArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Clear(JPH_SoftBodySharedSettingsVertexArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Reserve(JPH_SoftBodySharedSettingsVertexArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Resize(JPH_SoftBodySharedSettingsVertexArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Resize1(JPH_SoftBodySharedSettingsVertexArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsVertex const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_ShrinkToFit(JPH_SoftBodySharedSettingsVertexArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_PushBack(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertex const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_PopBack(JPH_SoftBodySharedSettingsVertexArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Insert(JPH_SoftBodySharedSettingsVertexArray* self, size_t inIndex, JPH_SoftBodySharedSettingsVertex const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_Erase(JPH_SoftBodySharedSettingsVertexArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexArray_EraseRange(JPH_SoftBodySharedSettingsVertexArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsVertexArray_GetSize(JPH_SoftBodySharedSettingsVertexArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsVertexArray_GetCapacity(JPH_SoftBodySharedSettingsVertexArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsVertexArray_IsEmpty(JPH_SoftBodySharedSettingsVertexArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsVertex* JPH_SoftBodySharedSettingsVertexArray_Get(JPH_SoftBodySharedSettingsVertexArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsVertex const* JPH_SoftBodySharedSettingsVertexArray_GetConst(JPH_SoftBodySharedSettingsVertexArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsVertex* JPH_SoftBodySharedSettingsVertexArray_Front(JPH_SoftBodySharedSettingsVertexArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsVertex* JPH_SoftBodySharedSettingsVertexArray_Back(JPH_SoftBodySharedSettingsVertexArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsVertexArray_GetData(JPH_SoftBodySharedSettingsVertexArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsVertexArray_GetDataConst(JPH_SoftBodySharedSettingsVertexArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsVolume const* inValue);

JPH_CAPI JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create3(JPH_SoftBodySharedSettingsVolumeArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Destroy(JPH_SoftBodySharedSettingsVolumeArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Assign(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolumeArray const* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_AssignRange(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolume const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Swap(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolumeArray* inRHS);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Clear(JPH_SoftBodySharedSettingsVolumeArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Reserve(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Resize(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Resize1(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsVolume const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_ShrinkToFit(JPH_SoftBodySharedSettingsVolumeArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_PushBack(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolume const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_PopBack(JPH_SoftBodySharedSettingsVolumeArray* self);

JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Insert(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inIndex, JPH_SoftBodySharedSettingsVolume const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_Erase(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodySharedSettingsVolumeArray_EraseRange(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodySharedSettingsVolumeArray_GetSize(JPH_SoftBodySharedSettingsVolumeArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodySharedSettingsVolumeArray_GetCapacity(JPH_SoftBodySharedSettingsVolumeArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodySharedSettingsVolumeArray_IsEmpty(JPH_SoftBodySharedSettingsVolumeArray const* self);

JPH_CAPI JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolumeArray_Get(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodySharedSettingsVolume const* JPH_SoftBodySharedSettingsVolumeArray_GetConst(JPH_SoftBodySharedSettingsVolumeArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolumeArray_Front(JPH_SoftBodySharedSettingsVolumeArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolumeArray_Back(JPH_SoftBodySharedSettingsVolumeArray* self);

JPH_CAPI void* JPH_SoftBodySharedSettingsVolumeArray_GetData(JPH_SoftBodySharedSettingsVolumeArray* self);

JPH_CAPI void const* JPH_SoftBodySharedSettingsVolumeArray_GetDataConst(JPH_SoftBodySharedSettingsVolumeArray const* self);

/// Default constructor.
JPH_CAPI JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create();

/// Constructor with length.
JPH_CAPI JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create2(size_t inLength, JPH_SoftBodyVertex const* inValue);

JPH_CAPI JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create3(JPH_SoftBodyVertexArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_SoftBodyVertexArray_Destroy(JPH_SoftBodyVertexArray* self);

JPH_CAPI void JPH_SoftBodyVertexArray_Assign(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertexArray const* inRHS);

JPH_CAPI void JPH_SoftBodyVertexArray_AssignRange(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertex const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_SoftBodyVertexArray_Swap(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertexArray* inRHS);

JPH_CAPI void JPH_SoftBodyVertexArray_Clear(JPH_SoftBodyVertexArray* self);

JPH_CAPI void JPH_SoftBodyVertexArray_Reserve(JPH_SoftBodyVertexArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_SoftBodyVertexArray_Resize(JPH_SoftBodyVertexArray* self, size_t inNewSize);

JPH_CAPI void JPH_SoftBodyVertexArray_Resize1(JPH_SoftBodyVertexArray* self, size_t inNewSize, JPH_SoftBodyVertex const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_SoftBodyVertexArray_ShrinkToFit(JPH_SoftBodyVertexArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_SoftBodyVertexArray_PushBack(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertex const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_SoftBodyVertexArray_PopBack(JPH_SoftBodyVertexArray* self);

JPH_CAPI void JPH_SoftBodyVertexArray_Insert(JPH_SoftBodyVertexArray* self, size_t inIndex, JPH_SoftBodyVertex const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_SoftBodyVertexArray_Erase(JPH_SoftBodyVertexArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_SoftBodyVertexArray_EraseRange(JPH_SoftBodyVertexArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_SoftBodyVertexArray_GetSize(JPH_SoftBodyVertexArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_SoftBodyVertexArray_GetCapacity(JPH_SoftBodyVertexArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_SoftBodyVertexArray_IsEmpty(JPH_SoftBodyVertexArray const* self);

JPH_CAPI JPH_SoftBodyVertex* JPH_SoftBodyVertexArray_Get(JPH_SoftBodyVertexArray* self, size_t inIndex);

JPH_CAPI JPH_SoftBodyVertex const* JPH_SoftBodyVertexArray_GetConst(JPH_SoftBodyVertexArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_SoftBodyVertex* JPH_SoftBodyVertexArray_Front(JPH_SoftBodyVertexArray* self);

/// Last element in the array.
JPH_CAPI JPH_SoftBodyVertex* JPH_SoftBodyVertexArray_Back(JPH_SoftBodyVertexArray* self);

JPH_CAPI void* JPH_SoftBodyVertexArray_GetData(JPH_SoftBodyVertexArray* self);

JPH_CAPI void const* JPH_SoftBodyVertexArray_GetDataConst(JPH_SoftBodyVertexArray const* self);

/// Default constructor.
JPH_CAPI JPH_TriangleArray* JPH_TriangleArray_Create();

/// Constructor with length.
JPH_CAPI JPH_TriangleArray* JPH_TriangleArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_TriangleArray* JPH_TriangleArray_Create2(size_t inLength, JPH_Triangle const* inValue);

JPH_CAPI JPH_TriangleArray* JPH_TriangleArray_Create3(JPH_TriangleArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_TriangleArray_Destroy(JPH_TriangleArray* self);

JPH_CAPI void JPH_TriangleArray_Assign(JPH_TriangleArray* self, JPH_TriangleArray const* inRHS);

JPH_CAPI void JPH_TriangleArray_AssignRange(JPH_TriangleArray* self, JPH_Triangle const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_TriangleArray_Swap(JPH_TriangleArray* self, JPH_TriangleArray* inRHS);

JPH_CAPI void JPH_TriangleArray_Clear(JPH_TriangleArray* self);

JPH_CAPI void JPH_TriangleArray_Reserve(JPH_TriangleArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_TriangleArray_Resize(JPH_TriangleArray* self, size_t inNewSize);

JPH_CAPI void JPH_TriangleArray_Resize1(JPH_TriangleArray* self, size_t inNewSize, JPH_Triangle const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_TriangleArray_ShrinkToFit(JPH_TriangleArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_TriangleArray_PushBack(JPH_TriangleArray* self, JPH_Triangle const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_TriangleArray_PopBack(JPH_TriangleArray* self);

JPH_CAPI void JPH_TriangleArray_Insert(JPH_TriangleArray* self, size_t inIndex, JPH_Triangle const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_TriangleArray_Erase(JPH_TriangleArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_TriangleArray_EraseRange(JPH_TriangleArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_TriangleArray_GetSize(JPH_TriangleArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_TriangleArray_GetCapacity(JPH_TriangleArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_TriangleArray_IsEmpty(JPH_TriangleArray const* self);

JPH_CAPI JPH_Triangle* JPH_TriangleArray_Get(JPH_TriangleArray* self, size_t inIndex);

JPH_CAPI JPH_Triangle const* JPH_TriangleArray_GetConst(JPH_TriangleArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_Triangle* JPH_TriangleArray_Front(JPH_TriangleArray* self);

/// Last element in the array.
JPH_CAPI JPH_Triangle* JPH_TriangleArray_Back(JPH_TriangleArray* self);

JPH_CAPI void* JPH_TriangleArray_GetData(JPH_TriangleArray* self);

JPH_CAPI void const* JPH_TriangleArray_GetDataConst(JPH_TriangleArray const* self);

/// Default constructor.
JPH_CAPI JPH_Vec3Array* JPH_Vec3Array_Create();

/// Constructor with length.
JPH_CAPI JPH_Vec3Array* JPH_Vec3Array_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_Vec3Array* JPH_Vec3Array_Create2(size_t inLength, JPH_Vec3 const* inValue);

JPH_CAPI JPH_Vec3Array* JPH_Vec3Array_Create3(JPH_Vec3Array const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_Vec3Array_Destroy(JPH_Vec3Array* self);

JPH_CAPI void JPH_Vec3Array_Assign(JPH_Vec3Array* self, JPH_Vec3Array const* inRHS);

JPH_CAPI void JPH_Vec3Array_AssignRange(JPH_Vec3Array* self, JPH_Vec3 const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_Vec3Array_Swap(JPH_Vec3Array* self, JPH_Vec3Array* inRHS);

JPH_CAPI void JPH_Vec3Array_Clear(JPH_Vec3Array* self);

JPH_CAPI void JPH_Vec3Array_Reserve(JPH_Vec3Array* self, size_t inNewCapacity);

JPH_CAPI void JPH_Vec3Array_Resize(JPH_Vec3Array* self, size_t inNewSize);

JPH_CAPI void JPH_Vec3Array_Resize1(JPH_Vec3Array* self, size_t inNewSize, JPH_Vec3 const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_Vec3Array_ShrinkToFit(JPH_Vec3Array* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_Vec3Array_PushBack(JPH_Vec3Array* self, JPH_Vec3 const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_Vec3Array_PopBack(JPH_Vec3Array* self);

JPH_CAPI void JPH_Vec3Array_Insert(JPH_Vec3Array* self, size_t inIndex, JPH_Vec3 const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_Vec3Array_Erase(JPH_Vec3Array* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_Vec3Array_EraseRange(JPH_Vec3Array* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_Vec3Array_GetSize(JPH_Vec3Array const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_Vec3Array_GetCapacity(JPH_Vec3Array const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_Vec3Array_IsEmpty(JPH_Vec3Array const* self);

JPH_CAPI JPH_Vec3* JPH_Vec3Array_Get(JPH_Vec3Array* self, size_t inIndex);

JPH_CAPI JPH_Vec3 const* JPH_Vec3Array_GetConst(JPH_Vec3Array const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_Vec3* JPH_Vec3Array_Front(JPH_Vec3Array* self);

/// Last element in the array.
JPH_CAPI JPH_Vec3* JPH_Vec3Array_Back(JPH_Vec3Array* self);

JPH_CAPI void* JPH_Vec3Array_GetData(JPH_Vec3Array* self);

JPH_CAPI void const* JPH_Vec3Array_GetDataConst(JPH_Vec3Array const* self);

/// Default constructor.
JPH_CAPI JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create();

/// Constructor with length.
JPH_CAPI JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create2(size_t inLength, JPH_VehicleAntiRollBar const* inValue);

JPH_CAPI JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create3(JPH_VehicleAntiRollBarArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_VehicleAntiRollBarArray_Destroy(JPH_VehicleAntiRollBarArray* self);

JPH_CAPI void JPH_VehicleAntiRollBarArray_Assign(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBarArray const* inRHS);

JPH_CAPI void JPH_VehicleAntiRollBarArray_AssignRange(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBar const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_VehicleAntiRollBarArray_Swap(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBarArray* inRHS);

JPH_CAPI void JPH_VehicleAntiRollBarArray_Clear(JPH_VehicleAntiRollBarArray* self);

JPH_CAPI void JPH_VehicleAntiRollBarArray_Reserve(JPH_VehicleAntiRollBarArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_VehicleAntiRollBarArray_Resize(JPH_VehicleAntiRollBarArray* self, size_t inNewSize);

JPH_CAPI void JPH_VehicleAntiRollBarArray_Resize1(JPH_VehicleAntiRollBarArray* self, size_t inNewSize, JPH_VehicleAntiRollBar const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_VehicleAntiRollBarArray_ShrinkToFit(JPH_VehicleAntiRollBarArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_VehicleAntiRollBarArray_PushBack(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBar const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_VehicleAntiRollBarArray_PopBack(JPH_VehicleAntiRollBarArray* self);

JPH_CAPI void JPH_VehicleAntiRollBarArray_Insert(JPH_VehicleAntiRollBarArray* self, size_t inIndex, JPH_VehicleAntiRollBar const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_VehicleAntiRollBarArray_Erase(JPH_VehicleAntiRollBarArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_VehicleAntiRollBarArray_EraseRange(JPH_VehicleAntiRollBarArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_VehicleAntiRollBarArray_GetSize(JPH_VehicleAntiRollBarArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_VehicleAntiRollBarArray_GetCapacity(JPH_VehicleAntiRollBarArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_VehicleAntiRollBarArray_IsEmpty(JPH_VehicleAntiRollBarArray const* self);

JPH_CAPI JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBarArray_Get(JPH_VehicleAntiRollBarArray* self, size_t inIndex);

JPH_CAPI JPH_VehicleAntiRollBar const* JPH_VehicleAntiRollBarArray_GetConst(JPH_VehicleAntiRollBarArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBarArray_Front(JPH_VehicleAntiRollBarArray* self);

/// Last element in the array.
JPH_CAPI JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBarArray_Back(JPH_VehicleAntiRollBarArray* self);

JPH_CAPI void* JPH_VehicleAntiRollBarArray_GetData(JPH_VehicleAntiRollBarArray* self);

JPH_CAPI void const* JPH_VehicleAntiRollBarArray_GetDataConst(JPH_VehicleAntiRollBarArray const* self);

/// Default constructor.
JPH_CAPI JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create();

/// Constructor with length.
JPH_CAPI JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create2(size_t inLength, JPH_VehicleDifferentialSettings const* inValue);

JPH_CAPI JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create3(JPH_VehicleDifferentialSettingsArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Destroy(JPH_VehicleDifferentialSettingsArray* self);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Assign(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettingsArray const* inRHS);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_AssignRange(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettings const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Swap(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettingsArray* inRHS);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Clear(JPH_VehicleDifferentialSettingsArray* self);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Reserve(JPH_VehicleDifferentialSettingsArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Resize(JPH_VehicleDifferentialSettingsArray* self, size_t inNewSize);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Resize1(JPH_VehicleDifferentialSettingsArray* self, size_t inNewSize, JPH_VehicleDifferentialSettings const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_ShrinkToFit(JPH_VehicleDifferentialSettingsArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_PushBack(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettings const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_PopBack(JPH_VehicleDifferentialSettingsArray* self);

JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Insert(JPH_VehicleDifferentialSettingsArray* self, size_t inIndex, JPH_VehicleDifferentialSettings const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_Erase(JPH_VehicleDifferentialSettingsArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_VehicleDifferentialSettingsArray_EraseRange(JPH_VehicleDifferentialSettingsArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_VehicleDifferentialSettingsArray_GetSize(JPH_VehicleDifferentialSettingsArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_VehicleDifferentialSettingsArray_GetCapacity(JPH_VehicleDifferentialSettingsArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_VehicleDifferentialSettingsArray_IsEmpty(JPH_VehicleDifferentialSettingsArray const* self);

JPH_CAPI JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettingsArray_Get(JPH_VehicleDifferentialSettingsArray* self, size_t inIndex);

JPH_CAPI JPH_VehicleDifferentialSettings const* JPH_VehicleDifferentialSettingsArray_GetConst(JPH_VehicleDifferentialSettingsArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettingsArray_Front(JPH_VehicleDifferentialSettingsArray* self);

/// Last element in the array.
JPH_CAPI JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettingsArray_Back(JPH_VehicleDifferentialSettingsArray* self);

JPH_CAPI void* JPH_VehicleDifferentialSettingsArray_GetData(JPH_VehicleDifferentialSettingsArray* self);

JPH_CAPI void const* JPH_VehicleDifferentialSettingsArray_GetDataConst(JPH_VehicleDifferentialSettingsArray const* self);

/// Default constructor.
JPH_CAPI JPH_FloatArray* JPH_FloatArray_Create();

/// Constructor with length.
JPH_CAPI JPH_FloatArray* JPH_FloatArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_FloatArray* JPH_FloatArray_Create2(size_t inLength, float const* inValue);

JPH_CAPI JPH_FloatArray* JPH_FloatArray_Create3(JPH_FloatArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_FloatArray_Destroy(JPH_FloatArray* self);

JPH_CAPI void JPH_FloatArray_Assign(JPH_FloatArray* self, JPH_FloatArray const* inRHS);

JPH_CAPI void JPH_FloatArray_AssignRange(JPH_FloatArray* self, float const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_FloatArray_Swap(JPH_FloatArray* self, JPH_FloatArray* inRHS);

JPH_CAPI void JPH_FloatArray_Clear(JPH_FloatArray* self);

JPH_CAPI void JPH_FloatArray_Reserve(JPH_FloatArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_FloatArray_Resize(JPH_FloatArray* self, size_t inNewSize);

JPH_CAPI void JPH_FloatArray_Resize1(JPH_FloatArray* self, size_t inNewSize, float const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_FloatArray_ShrinkToFit(JPH_FloatArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_FloatArray_PushBack(JPH_FloatArray* self, float const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_FloatArray_PopBack(JPH_FloatArray* self);

JPH_CAPI void JPH_FloatArray_Insert(JPH_FloatArray* self, size_t inIndex, float const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_FloatArray_Erase(JPH_FloatArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_FloatArray_EraseRange(JPH_FloatArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_FloatArray_GetSize(JPH_FloatArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_FloatArray_GetCapacity(JPH_FloatArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_FloatArray_IsEmpty(JPH_FloatArray const* self);

JPH_CAPI float* JPH_FloatArray_Get(JPH_FloatArray* self, size_t inIndex);

JPH_CAPI float const* JPH_FloatArray_GetConst(JPH_FloatArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI float* JPH_FloatArray_Front(JPH_FloatArray* self);

/// Last element in the array.
JPH_CAPI float* JPH_FloatArray_Back(JPH_FloatArray* self);

JPH_CAPI void* JPH_FloatArray_GetData(JPH_FloatArray* self);

JPH_CAPI void const* JPH_FloatArray_GetDataConst(JPH_FloatArray const* self);

/// Default constructor.
JPH_CAPI JPH_IntArray* JPH_IntArray_Create();

/// Constructor with length.
JPH_CAPI JPH_IntArray* JPH_IntArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IntArray* JPH_IntArray_Create2(size_t inLength, int const* inValue);

JPH_CAPI JPH_IntArray* JPH_IntArray_Create3(JPH_IntArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IntArray_Destroy(JPH_IntArray* self);

JPH_CAPI void JPH_IntArray_Assign(JPH_IntArray* self, JPH_IntArray const* inRHS);

JPH_CAPI void JPH_IntArray_AssignRange(JPH_IntArray* self, int const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IntArray_Swap(JPH_IntArray* self, JPH_IntArray* inRHS);

JPH_CAPI void JPH_IntArray_Clear(JPH_IntArray* self);

JPH_CAPI void JPH_IntArray_Reserve(JPH_IntArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_IntArray_Resize(JPH_IntArray* self, size_t inNewSize);

JPH_CAPI void JPH_IntArray_Resize1(JPH_IntArray* self, size_t inNewSize, int const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IntArray_ShrinkToFit(JPH_IntArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IntArray_PushBack(JPH_IntArray* self, int const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IntArray_PopBack(JPH_IntArray* self);

JPH_CAPI void JPH_IntArray_Insert(JPH_IntArray* self, size_t inIndex, int const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IntArray_Erase(JPH_IntArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IntArray_EraseRange(JPH_IntArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IntArray_GetSize(JPH_IntArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IntArray_GetCapacity(JPH_IntArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IntArray_IsEmpty(JPH_IntArray const* self);

JPH_CAPI int* JPH_IntArray_Get(JPH_IntArray* self, size_t inIndex);

JPH_CAPI int const* JPH_IntArray_GetConst(JPH_IntArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI int* JPH_IntArray_Front(JPH_IntArray* self);

/// Last element in the array.
JPH_CAPI int* JPH_IntArray_Back(JPH_IntArray* self);

JPH_CAPI void* JPH_IntArray_GetData(JPH_IntArray* self);

JPH_CAPI void const* JPH_IntArray_GetDataConst(JPH_IntArray const* self);

/// Default constructor.
JPH_CAPI JPH_IntIntPairArray* JPH_IntIntPairArray_Create();

/// Constructor with length.
JPH_CAPI JPH_IntIntPairArray* JPH_IntIntPairArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_IntIntPairArray* JPH_IntIntPairArray_Create2(size_t inLength, JPH_IntIntPair const* inValue);

JPH_CAPI JPH_IntIntPairArray* JPH_IntIntPairArray_Create3(JPH_IntIntPairArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_IntIntPairArray_Destroy(JPH_IntIntPairArray* self);

JPH_CAPI void JPH_IntIntPairArray_Assign(JPH_IntIntPairArray* self, JPH_IntIntPairArray const* inRHS);

JPH_CAPI void JPH_IntIntPairArray_AssignRange(JPH_IntIntPairArray* self, JPH_IntIntPair const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_IntIntPairArray_Swap(JPH_IntIntPairArray* self, JPH_IntIntPairArray* inRHS);

JPH_CAPI void JPH_IntIntPairArray_Clear(JPH_IntIntPairArray* self);

JPH_CAPI void JPH_IntIntPairArray_Reserve(JPH_IntIntPairArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_IntIntPairArray_Resize(JPH_IntIntPairArray* self, size_t inNewSize);

JPH_CAPI void JPH_IntIntPairArray_Resize1(JPH_IntIntPairArray* self, size_t inNewSize, JPH_IntIntPair const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_IntIntPairArray_ShrinkToFit(JPH_IntIntPairArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_IntIntPairArray_PushBack(JPH_IntIntPairArray* self, JPH_IntIntPair const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_IntIntPairArray_PopBack(JPH_IntIntPairArray* self);

JPH_CAPI void JPH_IntIntPairArray_Insert(JPH_IntIntPairArray* self, size_t inIndex, JPH_IntIntPair const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_IntIntPairArray_Erase(JPH_IntIntPairArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_IntIntPairArray_EraseRange(JPH_IntIntPairArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_IntIntPairArray_GetSize(JPH_IntIntPairArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_IntIntPairArray_GetCapacity(JPH_IntIntPairArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_IntIntPairArray_IsEmpty(JPH_IntIntPairArray const* self);

JPH_CAPI JPH_IntIntPair* JPH_IntIntPairArray_Get(JPH_IntIntPairArray* self, size_t inIndex);

JPH_CAPI JPH_IntIntPair const* JPH_IntIntPairArray_GetConst(JPH_IntIntPairArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI JPH_IntIntPair* JPH_IntIntPairArray_Front(JPH_IntIntPairArray* self);

/// Last element in the array.
JPH_CAPI JPH_IntIntPair* JPH_IntIntPairArray_Back(JPH_IntIntPairArray* self);

JPH_CAPI void* JPH_IntIntPairArray_GetData(JPH_IntIntPairArray* self);

JPH_CAPI void const* JPH_IntIntPairArray_GetDataConst(JPH_IntIntPairArray const* self);

/// Default constructor.
JPH_CAPI JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create();

/// Constructor with length.
JPH_CAPI JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create2(size_t inLength, unsigned char const* inValue);

JPH_CAPI JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create3(JPH_UnsignedCharArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_UnsignedCharArray_Destroy(JPH_UnsignedCharArray* self);

JPH_CAPI void JPH_UnsignedCharArray_Assign(JPH_UnsignedCharArray* self, JPH_UnsignedCharArray const* inRHS);

JPH_CAPI void JPH_UnsignedCharArray_AssignRange(JPH_UnsignedCharArray* self, unsigned char const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_UnsignedCharArray_Swap(JPH_UnsignedCharArray* self, JPH_UnsignedCharArray* inRHS);

JPH_CAPI void JPH_UnsignedCharArray_Clear(JPH_UnsignedCharArray* self);

JPH_CAPI void JPH_UnsignedCharArray_Reserve(JPH_UnsignedCharArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_UnsignedCharArray_Resize(JPH_UnsignedCharArray* self, size_t inNewSize);

JPH_CAPI void JPH_UnsignedCharArray_Resize1(JPH_UnsignedCharArray* self, size_t inNewSize, unsigned char const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_UnsignedCharArray_ShrinkToFit(JPH_UnsignedCharArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_UnsignedCharArray_PushBack(JPH_UnsignedCharArray* self, unsigned char const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_UnsignedCharArray_PopBack(JPH_UnsignedCharArray* self);

JPH_CAPI void JPH_UnsignedCharArray_Insert(JPH_UnsignedCharArray* self, size_t inIndex, unsigned char const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_UnsignedCharArray_Erase(JPH_UnsignedCharArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_UnsignedCharArray_EraseRange(JPH_UnsignedCharArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_UnsignedCharArray_GetSize(JPH_UnsignedCharArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_UnsignedCharArray_GetCapacity(JPH_UnsignedCharArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_UnsignedCharArray_IsEmpty(JPH_UnsignedCharArray const* self);

JPH_CAPI unsigned char* JPH_UnsignedCharArray_Get(JPH_UnsignedCharArray* self, size_t inIndex);

JPH_CAPI unsigned char const* JPH_UnsignedCharArray_GetConst(JPH_UnsignedCharArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI unsigned char* JPH_UnsignedCharArray_Front(JPH_UnsignedCharArray* self);

/// Last element in the array.
JPH_CAPI unsigned char* JPH_UnsignedCharArray_Back(JPH_UnsignedCharArray* self);

JPH_CAPI void* JPH_UnsignedCharArray_GetData(JPH_UnsignedCharArray* self);

JPH_CAPI void const* JPH_UnsignedCharArray_GetDataConst(JPH_UnsignedCharArray const* self);

/// Default constructor.
JPH_CAPI JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create();

/// Constructor with length.
JPH_CAPI JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create1(size_t inLength);

/// Constructor with length and value.
JPH_CAPI JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create2(size_t inLength, unsigned int const* inValue);

JPH_CAPI JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create3(JPH_UnsignedIntArray const* inRHS);

/// Destruct all elements.
JPH_CAPI void JPH_UnsignedIntArray_Destroy(JPH_UnsignedIntArray* self);

JPH_CAPI void JPH_UnsignedIntArray_Assign(JPH_UnsignedIntArray* self, JPH_UnsignedIntArray const* inRHS);

JPH_CAPI void JPH_UnsignedIntArray_AssignRange(JPH_UnsignedIntArray* self, unsigned int const* inData, size_t inCount);

/// Swap the contents of two arrays. 
JPH_CAPI void JPH_UnsignedIntArray_Swap(JPH_UnsignedIntArray* self, JPH_UnsignedIntArray* inRHS);

JPH_CAPI void JPH_UnsignedIntArray_Clear(JPH_UnsignedIntArray* self);

JPH_CAPI void JPH_UnsignedIntArray_Reserve(JPH_UnsignedIntArray* self, size_t inNewCapacity);

JPH_CAPI void JPH_UnsignedIntArray_Resize(JPH_UnsignedIntArray* self, size_t inNewSize);

JPH_CAPI void JPH_UnsignedIntArray_Resize1(JPH_UnsignedIntArray* self, size_t inNewSize, unsigned int const* inValue);

/// Reduce the capacity of the array to match its size.
JPH_CAPI void JPH_UnsignedIntArray_ShrinkToFit(JPH_UnsignedIntArray* self);

/// Add element to the back of the array. 
JPH_CAPI void JPH_UnsignedIntArray_PushBack(JPH_UnsignedIntArray* self, unsigned int const* inValue);

/// Remove element from the back of the array.
JPH_CAPI void JPH_UnsignedIntArray_PopBack(JPH_UnsignedIntArray* self);

JPH_CAPI void JPH_UnsignedIntArray_Insert(JPH_UnsignedIntArray* self, size_t inIndex, unsigned int const* inValue);

/// Remove one element from the array.
JPH_CAPI void JPH_UnsignedIntArray_Erase(JPH_UnsignedIntArray* self, size_t inIndex);

/// Remove multiple element from the array.
JPH_CAPI void JPH_UnsignedIntArray_EraseRange(JPH_UnsignedIntArray* self, size_t inFirstIndex, size_t inLastIndex);

/// Returns amount of elements in the array.
JPH_CAPI size_t JPH_UnsignedIntArray_GetSize(JPH_UnsignedIntArray const* self);

/// Returns maximum amount of elements the array can hold.
JPH_CAPI size_t JPH_UnsignedIntArray_GetCapacity(JPH_UnsignedIntArray const* self);

/// Returns true if there are no elements in the array.
JPH_CAPI bool JPH_UnsignedIntArray_IsEmpty(JPH_UnsignedIntArray const* self);

JPH_CAPI unsigned int* JPH_UnsignedIntArray_Get(JPH_UnsignedIntArray* self, size_t inIndex);

JPH_CAPI unsigned int const* JPH_UnsignedIntArray_GetConst(JPH_UnsignedIntArray const* self, size_t inIndex);

/// First element in the array.
JPH_CAPI unsigned int* JPH_UnsignedIntArray_Front(JPH_UnsignedIntArray* self);

/// Last element in the array.
JPH_CAPI unsigned int* JPH_UnsignedIntArray_Back(JPH_UnsignedIntArray* self);

JPH_CAPI void* JPH_UnsignedIntArray_GetData(JPH_UnsignedIntArray* self);

JPH_CAPI void const* JPH_UnsignedIntArray_GetDataConst(JPH_UnsignedIntArray const* self);

//----------------------------------------------------------------

