/// MACHINE GENERATED FILE, DO NOT EDIT.
#include "JoltC_SourceIncludes.h"
#include "JoltC_Functions.h"

void JPH_RegisterDefaultAllocator(void) {
	JPH::RegisterDefaultAllocator();
}

bool JPH_VerifyJoltVersionID(void) {
	return (JPH::VerifyJoltVersionID());
}

void JPH_RegisterTypes(void) {
	JPH::RegisterTypes();
}

void JPH_UnregisterTypes(void) {
	JPH::UnregisterTypes();
}

uint64 JPH_GetProcessorTickCount(void) {
	return (JPH::GetProcessorTickCount());
}

float JPH_GetDefaultCollisionTolerance(void) {
	return (JPH::cDefaultCollisionTolerance);
}

float JPH_GetDefaultPenetrationTolerance(void) {
	return (JPH::cDefaultPenetrationTolerance);
}

float JPH_GetDefaultConvexRadius(void) {
	return (JPH::cDefaultConvexRadius);
}

float JPH_GetCapsuleProjectionSlop(void) {
	return (JPH::cCapsuleProjectionSlop);
}

float JPH_GetDefaultInternalEdgeRemovalVertexToleranceSq(void) {
	return (JPH::cDefaultInternalEdgeRemovalVertexToleranceSq);
}

int JPH_GetMaxPhysicsJobs(void) {
	return (JPH::cMaxPhysicsJobs);
}

int JPH_GetMaxPhysicsBarriers(void) {
	return (JPH::cMaxPhysicsBarriers);
}

//----------------------------------------------------------------

JPH_AABox* JPH_AABox_Create(void) {
	return reinterpret_cast<JPH_AABox*>(new JPH::AABox());
}

JPH_AABox* JPH_AABox_Create1(JPH_Vec3 const* inMin, JPH_Vec3 const* inMax) {
	return reinterpret_cast<JPH_AABox*>(new JPH::AABox(
		*reinterpret_cast<JPH::Vec3 const*>(inMin),
		*reinterpret_cast<JPH::Vec3 const*>(inMax)
	));
}

JPH_AABox* JPH_AABox_Create2(JPH_DVec3 const* inMin, JPH_DVec3 const* inMax) {
	return reinterpret_cast<JPH_AABox*>(new JPH::AABox(
		*reinterpret_cast<JPH::DVec3 const*>(inMin),
		*reinterpret_cast<JPH::DVec3 const*>(inMax)
	));
}

JPH_AABox* JPH_AABox_Create3(JPH_Vec3 const* inCenter, float inRadius) {
	return reinterpret_cast<JPH_AABox*>(new JPH::AABox(
		*reinterpret_cast<JPH::Vec3 const*>(inCenter),
		inRadius
	));
}

void JPH_AABox_Destroy(JPH_AABox* self) {
	delete reinterpret_cast<JPH::AABox*>(self);
}

void JPH_AABox_GetMin(JPH_AABox const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->mMin;
}

void JPH_AABox_SetMin(JPH_AABox* self, JPH_Vec3* mMin) {
	reinterpret_cast<JPH::AABox*>(self)->mMin = *reinterpret_cast<JPH::Vec3*>(mMin);
}

void JPH_AABox_GetMax(JPH_AABox const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->mMax;
}

void JPH_AABox_SetMax(JPH_AABox* self, JPH_Vec3* mMax) {
	reinterpret_cast<JPH::AABox*>(self)->mMax = *reinterpret_cast<JPH::Vec3*>(mMax);
}

void JPH_AABox_sFromTwoPoints(JPH_Vec3 const* inP1, JPH_Vec3 const* inP2, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = JPH::AABox::sFromTwoPoints(
		*reinterpret_cast<JPH::Vec3 const*>(inP1),
		*reinterpret_cast<JPH::Vec3 const*>(inP2)
	);
}

void JPH_AABox_sFromTriangle(JPH_Float3Array const* inVertices, JPH_IndexedTriangle const* inTriangle, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = JPH::AABox::sFromTriangle(
		*reinterpret_cast<JPH::Array<JPH::Float3> const*>(inVertices),
		*reinterpret_cast<JPH::IndexedTriangle const*>(inTriangle)
	);
}

void JPH_AABox_sBiggest(JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = JPH::AABox::sBiggest();
}

void JPH_AABox_SetEmpty(JPH_AABox* self) {
	reinterpret_cast<JPH::AABox*>(self)->SetEmpty();
}

bool JPH_AABox_IsValid(JPH_AABox const* self) {
	return (reinterpret_cast<JPH::AABox const*>(self)->IsValid());
}

void JPH_AABox_Encapsulate(JPH_AABox* self, JPH_Vec3 const* inPos) {
	reinterpret_cast<JPH::AABox*>(self)->Encapsulate(
		*reinterpret_cast<JPH::Vec3 const*>(inPos)
	);
}

void JPH_AABox_Encapsulate1(JPH_AABox* self, JPH_AABox const* inRHS) {
	reinterpret_cast<JPH::AABox*>(self)->Encapsulate(
		*reinterpret_cast<JPH::AABox const*>(inRHS)
	);
}

void JPH_AABox_Encapsulate2(JPH_AABox* self, JPH_Triangle const* inRHS) {
	reinterpret_cast<JPH::AABox*>(self)->Encapsulate(
		*reinterpret_cast<JPH::Triangle const*>(inRHS)
	);
}

void JPH_AABox_Encapsulate3(JPH_AABox* self, JPH_Float3Array const* inVertices, JPH_IndexedTriangle const* inTriangle) {
	reinterpret_cast<JPH::AABox*>(self)->Encapsulate(
		*reinterpret_cast<JPH::Array<JPH::Float3> const*>(inVertices),
		*reinterpret_cast<JPH::IndexedTriangle const*>(inTriangle)
	);
}

void JPH_AABox_Intersect(JPH_AABox const* self, JPH_AABox const* inOther, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->Intersect(
		*reinterpret_cast<JPH::AABox const*>(inOther)
	);
}

void JPH_AABox_EnsureMinimalEdgeLength(JPH_AABox* self, float inMinEdgeLength) {
	reinterpret_cast<JPH::AABox*>(self)->EnsureMinimalEdgeLength(
		inMinEdgeLength
	);
}

void JPH_AABox_ExpandBy(JPH_AABox* self, JPH_Vec3 const* inVector) {
	reinterpret_cast<JPH::AABox*>(self)->ExpandBy(
		*reinterpret_cast<JPH::Vec3 const*>(inVector)
	);
}

void JPH_AABox_GetCenter(JPH_AABox const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->GetCenter();
}

void JPH_AABox_GetExtent(JPH_AABox const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->GetExtent();
}

void JPH_AABox_GetSize(JPH_AABox const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->GetSize();
}

float JPH_AABox_GetSurfaceArea(JPH_AABox const* self) {
	return (reinterpret_cast<JPH::AABox const*>(self)->GetSurfaceArea());
}

float JPH_AABox_GetVolume(JPH_AABox const* self) {
	return (reinterpret_cast<JPH::AABox const*>(self)->GetVolume());
}

bool JPH_AABox_Contains(JPH_AABox const* self, JPH_AABox const* inOther) {
	return (reinterpret_cast<JPH::AABox const*>(self)->Contains(
		*reinterpret_cast<JPH::AABox const*>(inOther)
	));
}

bool JPH_AABox_Contains1(JPH_AABox const* self, JPH_Vec3 const* inOther) {
	return (reinterpret_cast<JPH::AABox const*>(self)->Contains(
		*reinterpret_cast<JPH::Vec3 const*>(inOther)
	));
}

bool JPH_AABox_Contains2(JPH_AABox const* self, JPH_DVec3 const* inOther) {
	return (reinterpret_cast<JPH::AABox const*>(self)->Contains(
		*reinterpret_cast<JPH::DVec3 const*>(inOther)
	));
}

bool JPH_AABox_Overlaps(JPH_AABox const* self, JPH_AABox const* inOther) {
	return (reinterpret_cast<JPH::AABox const*>(self)->Overlaps(
		*reinterpret_cast<JPH::AABox const*>(inOther)
	));
}

bool JPH_AABox_Overlaps1(JPH_AABox const* self, JPH_PlaneHandle const* inPlane) {
	return (reinterpret_cast<JPH::AABox const*>(self)->Overlaps(
		*reinterpret_cast<JPH::Plane const*>(inPlane)
	));
}

void JPH_AABox_Translate(JPH_AABox* self, JPH_Vec3 const* inTranslation) {
	reinterpret_cast<JPH::AABox*>(self)->Translate(
		*reinterpret_cast<JPH::Vec3 const*>(inTranslation)
	);
}

void JPH_AABox_Translate1(JPH_AABox* self, JPH_DVec3 const* inTranslation) {
	reinterpret_cast<JPH::AABox*>(self)->Translate(
		*reinterpret_cast<JPH::DVec3 const*>(inTranslation)
	);
}

void JPH_AABox_Transformed(JPH_AABox const* self, JPH_Matrix44 const* inMatrix, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->Transformed(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix)
	);
}

void JPH_AABox_Transformed1(JPH_AABox const* self, JPH_DMat44 const* inMatrix, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->Transformed(
		*reinterpret_cast<JPH::DMat44 const*>(inMatrix)
	);
}

void JPH_AABox_Scaled(JPH_AABox const* self, JPH_Vec3 const* inScale, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->Scaled(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_AABox_GetSupport(JPH_AABox const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->GetSupport(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	);
}

void JPH_AABox_GetClosestPoint(JPH_AABox const* self, JPH_Vec3 const* inPoint, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABox const*>(self)->GetClosestPoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	);
}

float JPH_AABox_GetSqDistanceTo(JPH_AABox const* self, JPH_Vec3 const* inPoint) {
	return (reinterpret_cast<JPH::AABox const*>(self)->GetSqDistanceTo(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	));
}

//----------------------------------------------------------------

JPH_AABoxCast* JPH_AABoxCast_Create(void) {
	return reinterpret_cast<JPH_AABoxCast*>(new JPH::AABoxCast());
}

void JPH_AABoxCast_Destroy(JPH_AABoxCast* self) {
	delete reinterpret_cast<JPH::AABoxCast*>(self);
}

void JPH_AABoxCast_GetBox(JPH_AABoxCast const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::AABoxCast const*>(self)->mBox;
}

void JPH_AABoxCast_SetBox(JPH_AABoxCast* self, JPH_AABox* mBox) {
	reinterpret_cast<JPH::AABoxCast*>(self)->mBox = *reinterpret_cast<JPH::AABox*>(mBox);
}

void JPH_AABoxCast_GetDirection(JPH_AABoxCast const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::AABoxCast const*>(self)->mDirection;
}

void JPH_AABoxCast_SetDirection(JPH_AABoxCast* self, JPH_Vec3* mDirection) {
	reinterpret_cast<JPH::AABoxCast*>(self)->mDirection = *reinterpret_cast<JPH::Vec3*>(mDirection);
}

//----------------------------------------------------------------

JPH_AngleConstraintPart* JPH_AngleConstraintPart_Create(void) {
	return reinterpret_cast<JPH_AngleConstraintPart*>(new JPH::AngleConstraintPart());
}

void JPH_AngleConstraintPart_Destroy(JPH_AngleConstraintPart* self) {
	delete reinterpret_cast<JPH::AngleConstraintPart*>(self);
}

void JPH_AngleConstraintPart_CalculateConstraintProperties(JPH_AngleConstraintPart* self, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias
	);
}

void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithFrequencyAndDamping(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inFrequency, float inDamping) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->CalculateConstraintPropertiesWithFrequencyAndDamping(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		inFrequency,
		inDamping
	);
}

void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithStiffnessAndDamping(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inStiffness, float inDamping) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->CalculateConstraintPropertiesWithStiffnessAndDamping(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		inStiffness,
		inDamping
	);
}

void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithSettingsForLimit(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->CalculateConstraintPropertiesWithSettingsForLimit(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		*reinterpret_cast<JPH::SpringSettings const*>(inSpringSettings)
	);
}

void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithSettingsForMotor(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->CalculateConstraintPropertiesWithSettingsForMotor(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		*reinterpret_cast<JPH::SpringSettings const*>(inSpringSettings)
	);
}

void JPH_AngleConstraintPart_Deactivate(JPH_AngleConstraintPart* self) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->Deactivate();
}

bool JPH_AngleConstraintPart_IsActive(JPH_AngleConstraintPart const* self) {
	return (reinterpret_cast<JPH::AngleConstraintPart const*>(self)->IsActive());
}

void JPH_AngleConstraintPart_WarmStart(JPH_AngleConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_AngleConstraintPart_SolveVelocityConstraint(JPH_AngleConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inMinLambda, float inMaxLambda) {
	return (reinterpret_cast<JPH::AngleConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inMinLambda,
		inMaxLambda
	));
}

float JPH_AngleConstraintPart_GetTotalLambda(JPH_AngleConstraintPart const* self) {
	return (reinterpret_cast<JPH::AngleConstraintPart const*>(self)->GetTotalLambda());
}

bool JPH_AngleConstraintPart_SolvePositionConstraint(JPH_AngleConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inC, float inBaumgarte) {
	return (reinterpret_cast<JPH::AngleConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inC,
		inBaumgarte
	));
}

void JPH_AngleConstraintPart_SaveState(JPH_AngleConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::AngleConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_AngleConstraintPart_RestoreState(JPH_AngleConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::AngleConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_AxisConstraintPart* JPH_AxisConstraintPart_Create(void) {
	return reinterpret_cast<JPH_AxisConstraintPart*>(new JPH::AxisConstraintPart());
}

void JPH_AxisConstraintPart_Destroy(JPH_AxisConstraintPart* self) {
	delete reinterpret_cast<JPH::AxisConstraintPart*>(self);
}

void JPH_AxisConstraintPart_CalculateConstraintProperties(JPH_AxisConstraintPart* self, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1PlusU),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias
	);
}

void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithFrequencyAndDamping(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inFrequency, float inDamping) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->CalculateConstraintPropertiesWithFrequencyAndDamping(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1PlusU),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		inFrequency,
		inDamping
	);
}

void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithStiffnessAndDamping(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inStiffness, float inDamping) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->CalculateConstraintPropertiesWithStiffnessAndDamping(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1PlusU),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		inStiffness,
		inDamping
	);
}

void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithSettingsForLimit(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->CalculateConstraintPropertiesWithSettingsForLimit(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1PlusU),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		*reinterpret_cast<JPH::SpringSettings const*>(inSpringSettings)
	);
}

void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithSettingsForMotor(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->CalculateConstraintPropertiesWithSettingsForMotor(
		inDeltaTime,
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1PlusU),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inBias,
		inC,
		*reinterpret_cast<JPH::SpringSettings const*>(inSpringSettings)
	);
}

void JPH_AxisConstraintPart_Deactivate(JPH_AxisConstraintPart* self) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->Deactivate();
}

bool JPH_AxisConstraintPart_IsActive(JPH_AxisConstraintPart const* self) {
	return (reinterpret_cast<JPH::AxisConstraintPart const*>(self)->IsActive());
}

void JPH_AxisConstraintPart_WarmStart(JPH_AxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inWarmStartImpulseRatio
	);
}

bool JPH_AxisConstraintPart_SolveVelocityConstraint(JPH_AxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inMinLambda, float inMaxLambda) {
	return (reinterpret_cast<JPH::AxisConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inMinLambda,
		inMaxLambda
	));
}

float JPH_AxisConstraintPart_GetTotalLambda(JPH_AxisConstraintPart const* self) {
	return (reinterpret_cast<JPH::AxisConstraintPart const*>(self)->GetTotalLambda());
}

bool JPH_AxisConstraintPart_SolvePositionConstraint(JPH_AxisConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inC, float inBaumgarte) {
	return (reinterpret_cast<JPH::AxisConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceAxis),
		inC,
		inBaumgarte
	));
}

void JPH_AxisConstraintPart_SaveState(JPH_AxisConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::AxisConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_AxisConstraintPart_RestoreState(JPH_AxisConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::AxisConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

uint32 JPH_Body_GetInactiveIndex(void) {
	return (JPH::Body::cInactiveIndex);
}

JPH_BodyID const* JPH_Body_GetID(JPH_Body const* self) {
	return reinterpret_cast<JPH_BodyID const*>(&reinterpret_cast<JPH::Body const*>(self)->GetID());
}

JPH_EBodyType JPH_Body_GetBodyType(JPH_Body const* self) {
	return static_cast<JPH_EBodyType>(reinterpret_cast<JPH::Body const*>(self)->GetBodyType());
}

bool JPH_Body_IsRigidBody(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsRigidBody());
}

bool JPH_Body_IsSoftBody(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsSoftBody());
}

bool JPH_Body_IsActive(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsActive());
}

bool JPH_Body_IsStatic(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsStatic());
}

bool JPH_Body_IsKinematic(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsKinematic());
}

bool JPH_Body_IsDynamic(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsDynamic());
}

bool JPH_Body_CanBeKinematicOrDynamic(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->CanBeKinematicOrDynamic());
}

void JPH_Body_SetIsSensor(JPH_Body* self, bool inIsSensor) {
	reinterpret_cast<JPH::Body*>(self)->SetIsSensor(
		inIsSensor
	);
}

bool JPH_Body_IsSensor(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsSensor());
}

void JPH_Body_SetCollideKinematicVsNonDynamic(JPH_Body* self, bool inCollide) {
	reinterpret_cast<JPH::Body*>(self)->SetCollideKinematicVsNonDynamic(
		inCollide
	);
}

bool JPH_Body_GetCollideKinematicVsNonDynamic(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetCollideKinematicVsNonDynamic());
}

void JPH_Body_SetUseManifoldReduction(JPH_Body* self, bool inUseReduction) {
	reinterpret_cast<JPH::Body*>(self)->SetUseManifoldReduction(
		inUseReduction
	);
}

bool JPH_Body_GetUseManifoldReduction(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetUseManifoldReduction());
}

bool JPH_Body_GetUseManifoldReductionWithBody(JPH_Body const* self, JPH_Body const* inBody2) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetUseManifoldReductionWithBody(
		*reinterpret_cast<JPH::Body const*>(inBody2)
	));
}

void JPH_Body_SetApplyGyroscopicForce(JPH_Body* self, bool inApply) {
	reinterpret_cast<JPH::Body*>(self)->SetApplyGyroscopicForce(
		inApply
	);
}

bool JPH_Body_GetApplyGyroscopicForce(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetApplyGyroscopicForce());
}

void JPH_Body_SetEnhancedInternalEdgeRemoval(JPH_Body* self, bool inApply) {
	reinterpret_cast<JPH::Body*>(self)->SetEnhancedInternalEdgeRemoval(
		inApply
	);
}

bool JPH_Body_GetEnhancedInternalEdgeRemoval(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetEnhancedInternalEdgeRemoval());
}

bool JPH_Body_GetEnhancedInternalEdgeRemovalWithBody(JPH_Body const* self, JPH_Body const* inBody2) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetEnhancedInternalEdgeRemovalWithBody(
		*reinterpret_cast<JPH::Body const*>(inBody2)
	));
}

JPH_EMotionType JPH_Body_GetMotionType(JPH_Body const* self) {
	return static_cast<JPH_EMotionType>(reinterpret_cast<JPH::Body const*>(self)->GetMotionType());
}

void JPH_Body_SetMotionType(JPH_Body* self, JPH_EMotionType inMotionType) {
	reinterpret_cast<JPH::Body*>(self)->SetMotionType(
		static_cast<JPH::EMotionType>(inMotionType)
	);
}

void JPH_Body_GetBroadPhaseLayer(JPH_Body const* self, JPH_BroadPhaseLayer* outResult) {
	*reinterpret_cast<JPH::BroadPhaseLayer*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetBroadPhaseLayer();
}

ObjectLayer JPH_Body_GetObjectLayer(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetObjectLayer());
}

JPH_CollisionGroup const* JPH_Body_GetCollisionGroup(JPH_Body const* self) {
	return reinterpret_cast<JPH_CollisionGroup const*>(&reinterpret_cast<JPH::Body const*>(self)->GetCollisionGroup());
}

JPH_CollisionGroup* JPH_Body_GetCollisionGroup1(JPH_Body* self) {
	return reinterpret_cast<JPH_CollisionGroup*>(&reinterpret_cast<JPH::Body*>(self)->GetCollisionGroup());
}

void JPH_Body_SetCollisionGroup(JPH_Body* self, JPH_CollisionGroup const* inGroup) {
	reinterpret_cast<JPH::Body*>(self)->SetCollisionGroup(
		*reinterpret_cast<JPH::CollisionGroup const*>(inGroup)
	);
}

bool JPH_Body_GetAllowSleeping(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetAllowSleeping());
}

void JPH_Body_SetAllowSleeping(JPH_Body* self, bool inAllow) {
	reinterpret_cast<JPH::Body*>(self)->SetAllowSleeping(
		inAllow
	);
}

void JPH_Body_ResetSleepTimer(JPH_Body* self) {
	reinterpret_cast<JPH::Body*>(self)->ResetSleepTimer();
}

float JPH_Body_GetFriction(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetFriction());
}

void JPH_Body_SetFriction(JPH_Body* self, float inFriction) {
	reinterpret_cast<JPH::Body*>(self)->SetFriction(
		inFriction
	);
}

float JPH_Body_GetRestitution(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetRestitution());
}

void JPH_Body_SetRestitution(JPH_Body* self, float inRestitution) {
	reinterpret_cast<JPH::Body*>(self)->SetRestitution(
		inRestitution
	);
}

void JPH_Body_GetLinearVelocity(JPH_Body const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetLinearVelocity();
}

void JPH_Body_SetLinearVelocity(JPH_Body* self, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::Body*>(self)->SetLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_Body_SetLinearVelocityClamped(JPH_Body* self, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::Body*>(self)->SetLinearVelocityClamped(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_Body_GetAngularVelocity(JPH_Body const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetAngularVelocity();
}

void JPH_Body_SetAngularVelocity(JPH_Body* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::Body*>(self)->SetAngularVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_Body_SetAngularVelocityClamped(JPH_Body* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::Body*>(self)->SetAngularVelocityClamped(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_Body_GetPointVelocityCOM(JPH_Body const* self, JPH_Vec3 const* inPointRelativeToCOM, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetPointVelocityCOM(
		*reinterpret_cast<JPH::Vec3 const*>(inPointRelativeToCOM)
	);
}

void JPH_Body_GetPointVelocity(JPH_Body const* self, JPH_Vec3 const* inPoint, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetPointVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	);
}

void JPH_Body_AddForce(JPH_Body* self, JPH_Vec3 const* inForce) {
	reinterpret_cast<JPH::Body*>(self)->AddForce(
		*reinterpret_cast<JPH::Vec3 const*>(inForce)
	);
}

void JPH_Body_AddForce1(JPH_Body* self, JPH_Vec3 const* inForce, JPH_Vec3 const* inPosition) {
	reinterpret_cast<JPH::Body*>(self)->AddForce(
		*reinterpret_cast<JPH::Vec3 const*>(inForce),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_Body_AddTorque(JPH_Body* self, JPH_Vec3 const* inTorque) {
	reinterpret_cast<JPH::Body*>(self)->AddTorque(
		*reinterpret_cast<JPH::Vec3 const*>(inTorque)
	);
}

void JPH_Body_GetAccumulatedForce(JPH_Body const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetAccumulatedForce();
}

void JPH_Body_GetAccumulatedTorque(JPH_Body const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetAccumulatedTorque();
}

void JPH_Body_ResetForce(JPH_Body* self) {
	reinterpret_cast<JPH::Body*>(self)->ResetForce();
}

void JPH_Body_ResetTorque(JPH_Body* self) {
	reinterpret_cast<JPH::Body*>(self)->ResetTorque();
}

void JPH_Body_ResetMotion(JPH_Body* self) {
	reinterpret_cast<JPH::Body*>(self)->ResetMotion();
}

void JPH_Body_GetInverseInertia(JPH_Body const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetInverseInertia();
}

void JPH_Body_AddImpulse(JPH_Body* self, JPH_Vec3 const* inImpulse) {
	reinterpret_cast<JPH::Body*>(self)->AddImpulse(
		*reinterpret_cast<JPH::Vec3 const*>(inImpulse)
	);
}

void JPH_Body_AddImpulse1(JPH_Body* self, JPH_Vec3 const* inImpulse, JPH_Vec3 const* inPosition) {
	reinterpret_cast<JPH::Body*>(self)->AddImpulse(
		*reinterpret_cast<JPH::Vec3 const*>(inImpulse),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_Body_AddAngularImpulse(JPH_Body* self, JPH_Vec3 const* inAngularImpulse) {
	reinterpret_cast<JPH::Body*>(self)->AddAngularImpulse(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularImpulse)
	);
}

void JPH_Body_MoveKinematic(JPH_Body* self, JPH_Vec3 const* inTargetPosition, JPH_QuatHandle const* inTargetRotation, float inDeltaTime) {
	reinterpret_cast<JPH::Body*>(self)->MoveKinematic(
		*reinterpret_cast<JPH::Vec3 const*>(inTargetPosition),
		*reinterpret_cast<JPH::Quat const*>(inTargetRotation),
		inDeltaTime
	);
}

void JPH_Body_GetSubmergedVolume(JPH_Body const* self, JPH_Vec3 const* inSurfacePosition, JPH_Vec3 const* inSurfaceNormal, float* outTotalVolume, float* outSubmergedVolume, JPH_Vec3* outRelativeCenterOfBuoyancy) {
	reinterpret_cast<JPH::Body const*>(self)->GetSubmergedVolume(
		*reinterpret_cast<JPH::Vec3 const*>(inSurfacePosition),
		*reinterpret_cast<JPH::Vec3 const*>(inSurfaceNormal),
		*outTotalVolume,
		*outSubmergedVolume,
		*reinterpret_cast<JPH::Vec3*>(outRelativeCenterOfBuoyancy)
	);
}

bool JPH_Body_ApplyBuoyancyImpulse(JPH_Body* self, JPH_Vec3 const* inSurfacePosition, JPH_Vec3 const* inSurfaceNormal, float inBuoyancy, float inLinearDrag, float inAngularDrag, JPH_Vec3 const* inFluidVelocity, JPH_Vec3 const* inGravity, float inDeltaTime) {
	return (reinterpret_cast<JPH::Body*>(self)->ApplyBuoyancyImpulse(
		*reinterpret_cast<JPH::Vec3 const*>(inSurfacePosition),
		*reinterpret_cast<JPH::Vec3 const*>(inSurfaceNormal),
		inBuoyancy,
		inLinearDrag,
		inAngularDrag,
		*reinterpret_cast<JPH::Vec3 const*>(inFluidVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inGravity),
		inDeltaTime
	));
}

bool JPH_Body_ApplyBuoyancyImpulse1(JPH_Body* self, float inTotalVolume, float inSubmergedVolume, JPH_Vec3 const* inRelativeCenterOfBuoyancy, float inBuoyancy, float inLinearDrag, float inAngularDrag, JPH_Vec3 const* inFluidVelocity, JPH_Vec3 const* inGravity, float inDeltaTime) {
	return (reinterpret_cast<JPH::Body*>(self)->ApplyBuoyancyImpulse(
		inTotalVolume,
		inSubmergedVolume,
		*reinterpret_cast<JPH::Vec3 const*>(inRelativeCenterOfBuoyancy),
		inBuoyancy,
		inLinearDrag,
		inAngularDrag,
		*reinterpret_cast<JPH::Vec3 const*>(inFluidVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inGravity),
		inDeltaTime
	));
}

bool JPH_Body_IsInBroadPhase(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsInBroadPhase());
}

bool JPH_Body_IsCollisionCacheInvalid(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->IsCollisionCacheInvalid());
}

JPH_Shape const* JPH_Body_GetShape(JPH_Body const* self) {
	return reinterpret_cast<JPH_Shape const*>(reinterpret_cast<JPH::Body const*>(self)->GetShape());
}

void JPH_Body_GetPosition(JPH_Body const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetPosition();
}

void JPH_Body_GetRotation(JPH_Body const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetRotation();
}

void JPH_Body_GetWorldTransform(JPH_Body const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetWorldTransform();
}

void JPH_Body_GetCenterOfMassPosition(JPH_Body const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetCenterOfMassPosition();
}

void JPH_Body_GetCenterOfMassTransform(JPH_Body const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetCenterOfMassTransform();
}

void JPH_Body_GetInverseCenterOfMassTransform(JPH_Body const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetInverseCenterOfMassTransform();
}

JPH_AABox const* JPH_Body_GetWorldSpaceBounds(JPH_Body const* self) {
	return reinterpret_cast<JPH_AABox const*>(&reinterpret_cast<JPH::Body const*>(self)->GetWorldSpaceBounds());
}

JPH_MotionProperties const* JPH_Body_GetMotionProperties(JPH_Body const* self) {
	return reinterpret_cast<JPH_MotionProperties const*>(reinterpret_cast<JPH::Body const*>(self)->GetMotionProperties());
}

JPH_MotionProperties* JPH_Body_GetMotionProperties1(JPH_Body* self) {
	return reinterpret_cast<JPH_MotionProperties*>(reinterpret_cast<JPH::Body*>(self)->GetMotionProperties());
}

JPH_MotionProperties const* JPH_Body_GetMotionPropertiesUnchecked(JPH_Body const* self) {
	return reinterpret_cast<JPH_MotionProperties const*>(reinterpret_cast<JPH::Body const*>(self)->GetMotionPropertiesUnchecked());
}

JPH_MotionProperties* JPH_Body_GetMotionPropertiesUnchecked1(JPH_Body* self) {
	return reinterpret_cast<JPH_MotionProperties*>(reinterpret_cast<JPH::Body*>(self)->GetMotionPropertiesUnchecked());
}

uint64 JPH_Body_GetUserData(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetUserData());
}

void JPH_Body_SetUserData(JPH_Body* self, uint64 inUserData) {
	reinterpret_cast<JPH::Body*>(self)->SetUserData(
		inUserData
	);
}

void JPH_Body_GetWorldSpaceSurfaceNormal(JPH_Body const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inPosition, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetWorldSpaceSurfaceNormal(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_Body_GetTransformedShape(JPH_Body const* self, JPH_TransformedShape* outResult) {
	*reinterpret_cast<JPH::TransformedShape*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetTransformedShape();
}

void JPH_Body_GetBodyCreationSettings(JPH_Body const* self, JPH_BodyCreationSettings* outResult) {
	*reinterpret_cast<JPH::BodyCreationSettings*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetBodyCreationSettings();
}

void JPH_Body_ApplyBodyCreationSettings(JPH_Body* self, JPH_BodyCreationSettings const* inBodyCreationSettings, JPH_BroadPhaseLayerInterface const* inBPLInterface) {
	reinterpret_cast<JPH::Body*>(self)->ApplyBodyCreationSettings(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inBodyCreationSettings),
		*reinterpret_cast<JPH::BroadPhaseLayerInterface const*>(inBPLInterface)
	);
}

void JPH_Body_GetSoftBodyCreationSettings(JPH_Body const* self, JPH_SoftBodyCreationSettings* outResult) {
	*reinterpret_cast<JPH::SoftBodyCreationSettings*>(outResult) = reinterpret_cast<JPH::Body const*>(self)->GetSoftBodyCreationSettings();
}

void JPH_Body_ApplySoftBodyCreationSettings(JPH_Body* self, JPH_SoftBodyCreationSettings const* inSoftBodyCreationSettings, JPH_BroadPhaseLayerInterface const* inBPLInterface) {
	reinterpret_cast<JPH::Body*>(self)->ApplySoftBodyCreationSettings(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSoftBodyCreationSettings),
		*reinterpret_cast<JPH::BroadPhaseLayerInterface const*>(inBPLInterface)
	);
}

bool JPH_Body_sFindCollidingPairsCanCollide(JPH_Body const* inBody1, JPH_Body const* inBody2) {
	return (JPH::Body::sFindCollidingPairsCanCollide(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2)
	));
}

void JPH_Body_AddPositionStep(JPH_Body* self, JPH_Vec3 const* inLinearVelocityTimesDeltaTime) {
	reinterpret_cast<JPH::Body*>(self)->AddPositionStep(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocityTimesDeltaTime)
	);
}

void JPH_Body_SubPositionStep(JPH_Body* self, JPH_Vec3 const* inLinearVelocityTimesDeltaTime) {
	reinterpret_cast<JPH::Body*>(self)->SubPositionStep(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocityTimesDeltaTime)
	);
}

void JPH_Body_AddRotationStep(JPH_Body* self, JPH_Vec3 const* inAngularVelocityTimesDeltaTime) {
	reinterpret_cast<JPH::Body*>(self)->AddRotationStep(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocityTimesDeltaTime)
	);
}

void JPH_Body_SubRotationStep(JPH_Body* self, JPH_Vec3 const* inAngularVelocityTimesDeltaTime) {
	reinterpret_cast<JPH::Body*>(self)->SubRotationStep(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocityTimesDeltaTime)
	);
}

void JPH_Body_SetObjectLayerInternal(JPH_Body* self, ObjectLayer inLayer, JPH_BroadPhaseLayerInterface const* inBPLInterface) {
	reinterpret_cast<JPH::Body*>(self)->SetObjectLayerInternal(
		inLayer,
		*reinterpret_cast<JPH::BroadPhaseLayerInterface const*>(inBPLInterface)
	);
}

void JPH_Body_SetInBroadPhaseInternal(JPH_Body* self, bool inInBroadPhase) {
	reinterpret_cast<JPH::Body*>(self)->SetInBroadPhaseInternal(
		inInBroadPhase
	);
}

bool JPH_Body_InvalidateContactCacheInternal(JPH_Body* self) {
	return (reinterpret_cast<JPH::Body*>(self)->InvalidateContactCacheInternal());
}

void JPH_Body_ValidateContactCacheInternal(JPH_Body* self) {
	reinterpret_cast<JPH::Body*>(self)->ValidateContactCacheInternal();
}

void JPH_Body_CalculateWorldSpaceBoundsInternal(JPH_Body* self) {
	reinterpret_cast<JPH::Body*>(self)->CalculateWorldSpaceBoundsInternal();
}

void JPH_Body_SetPositionAndRotationInternal(JPH_Body* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, bool inResetSleepTimer) {
	reinterpret_cast<JPH::Body*>(self)->SetPositionAndRotationInternal(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		inResetSleepTimer
	);
}

void JPH_Body_UpdateCenterOfMassInternal(JPH_Body* self, JPH_Vec3 const* inPreviousCenterOfMass, bool inUpdateMassProperties) {
	reinterpret_cast<JPH::Body*>(self)->UpdateCenterOfMassInternal(
		*reinterpret_cast<JPH::Vec3 const*>(inPreviousCenterOfMass),
		inUpdateMassProperties
	);
}

void JPH_Body_SetShapeInternal(JPH_Body* self, JPH_Shape const* inShape, bool inUpdateMassProperties) {
	reinterpret_cast<JPH::Body*>(self)->SetShapeInternal(
		reinterpret_cast<JPH::Shape const*>(inShape),
		inUpdateMassProperties
	);
}

uint32 JPH_Body_GetIndexInActiveBodiesInternal(JPH_Body const* self) {
	return (reinterpret_cast<JPH::Body const*>(self)->GetIndexInActiveBodiesInternal());
}

JPH_ECanSleep JPH_Body_UpdateSleepStateInternal(JPH_Body* self, float inDeltaTime, float inMaxMovement, float inTimeBeforeSleep) {
	return static_cast<JPH_ECanSleep>(reinterpret_cast<JPH::Body*>(self)->UpdateSleepStateInternal(
		inDeltaTime,
		inMaxMovement,
		inTimeBeforeSleep
	));
}

void JPH_Body_SaveState(JPH_Body const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::Body const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_Body_RestoreState(JPH_Body* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::Body*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_BodyCreationSettings* JPH_BodyCreationSettings_Create(void) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(new JPH::BodyCreationSettings());
}

JPH_BodyCreationSettings* JPH_BodyCreationSettings_Create1(JPH_ShapeSettings const* inShape, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EMotionType inMotionType, ObjectLayer inObjectLayer) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(new JPH::BodyCreationSettings(
		reinterpret_cast<JPH::ShapeSettings const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EMotionType>(inMotionType),
		inObjectLayer
	));
}

JPH_BodyCreationSettings* JPH_BodyCreationSettings_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EMotionType inMotionType, ObjectLayer inObjectLayer) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(new JPH::BodyCreationSettings(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EMotionType>(inMotionType),
		inObjectLayer
	));
}

void JPH_BodyCreationSettings_Destroy(JPH_BodyCreationSettings* self) {
	delete reinterpret_cast<JPH::BodyCreationSettings*>(self);
}

void JPH_BodyCreationSettings_GetPosition(JPH_BodyCreationSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mPosition;
}

void JPH_BodyCreationSettings_SetPosition(JPH_BodyCreationSettings* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_BodyCreationSettings_GetRotation(JPH_BodyCreationSettings const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mRotation;
}

void JPH_BodyCreationSettings_SetRotation(JPH_BodyCreationSettings* self, JPH_QuatHandle* mRotation) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mRotation = *reinterpret_cast<JPH::Quat*>(mRotation);
}

void JPH_BodyCreationSettings_GetLinearVelocity(JPH_BodyCreationSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mLinearVelocity;
}

void JPH_BodyCreationSettings_SetLinearVelocity(JPH_BodyCreationSettings* self, JPH_Vec3* mLinearVelocity) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mLinearVelocity = *reinterpret_cast<JPH::Vec3*>(mLinearVelocity);
}

void JPH_BodyCreationSettings_GetAngularVelocity(JPH_BodyCreationSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mAngularVelocity;
}

void JPH_BodyCreationSettings_SetAngularVelocity(JPH_BodyCreationSettings* self, JPH_Vec3* mAngularVelocity) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mAngularVelocity = *reinterpret_cast<JPH::Vec3*>(mAngularVelocity);
}

uint64 JPH_BodyCreationSettings_GetUserData(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mUserData);
}

void JPH_BodyCreationSettings_SetUserData(JPH_BodyCreationSettings* self, uint64 mUserData) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mUserData = mUserData;
}

ObjectLayer JPH_BodyCreationSettings_GetObjectLayer(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mObjectLayer);
}

void JPH_BodyCreationSettings_SetObjectLayer(JPH_BodyCreationSettings* self, ObjectLayer mObjectLayer) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mObjectLayer = mObjectLayer;
}

void JPH_BodyCreationSettings_GetCollisionGroup(JPH_BodyCreationSettings const* self, JPH_CollisionGroup* outResult) {
	*reinterpret_cast<JPH::CollisionGroup*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mCollisionGroup;
}

void JPH_BodyCreationSettings_SetCollisionGroup(JPH_BodyCreationSettings* self, JPH_CollisionGroup* mCollisionGroup) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mCollisionGroup = *reinterpret_cast<JPH::CollisionGroup*>(mCollisionGroup);
}

JPH_EMotionType JPH_BodyCreationSettings_GetMotionType(JPH_BodyCreationSettings const* self) {
	return static_cast<JPH_EMotionType>(reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mMotionType);
}

void JPH_BodyCreationSettings_SetMotionType(JPH_BodyCreationSettings* self, JPH_EMotionType mMotionType) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mMotionType = static_cast<JPH::EMotionType>(mMotionType);
}

JPH_EAllowedDOFs JPH_BodyCreationSettings_GetAllowedDOFs(JPH_BodyCreationSettings const* self) {
	return static_cast<JPH_EAllowedDOFs>(reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mAllowedDOFs);
}

void JPH_BodyCreationSettings_SetAllowedDOFs(JPH_BodyCreationSettings* self, JPH_EAllowedDOFs mAllowedDOFs) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mAllowedDOFs = static_cast<JPH::EAllowedDOFs>(mAllowedDOFs);
}

bool JPH_BodyCreationSettings_GetAllowDynamicOrKinematic(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mAllowDynamicOrKinematic);
}

void JPH_BodyCreationSettings_SetAllowDynamicOrKinematic(JPH_BodyCreationSettings* self, bool mAllowDynamicOrKinematic) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mAllowDynamicOrKinematic = mAllowDynamicOrKinematic;
}

bool JPH_BodyCreationSettings_GetIsSensor(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mIsSensor);
}

void JPH_BodyCreationSettings_SetIsSensor(JPH_BodyCreationSettings* self, bool mIsSensor) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mIsSensor = mIsSensor;
}

bool JPH_BodyCreationSettings_GetCollideKinematicVsNonDynamic(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mCollideKinematicVsNonDynamic);
}

void JPH_BodyCreationSettings_SetCollideKinematicVsNonDynamic(JPH_BodyCreationSettings* self, bool mCollideKinematicVsNonDynamic) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mCollideKinematicVsNonDynamic = mCollideKinematicVsNonDynamic;
}

bool JPH_BodyCreationSettings_GetUseManifoldReduction(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mUseManifoldReduction);
}

void JPH_BodyCreationSettings_SetUseManifoldReduction(JPH_BodyCreationSettings* self, bool mUseManifoldReduction) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mUseManifoldReduction = mUseManifoldReduction;
}

bool JPH_BodyCreationSettings_GetApplyGyroscopicForce(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mApplyGyroscopicForce);
}

void JPH_BodyCreationSettings_SetApplyGyroscopicForce(JPH_BodyCreationSettings* self, bool mApplyGyroscopicForce) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mApplyGyroscopicForce = mApplyGyroscopicForce;
}

JPH_EMotionQuality JPH_BodyCreationSettings_GetMotionQuality(JPH_BodyCreationSettings const* self) {
	return static_cast<JPH_EMotionQuality>(reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mMotionQuality);
}

void JPH_BodyCreationSettings_SetMotionQuality(JPH_BodyCreationSettings* self, JPH_EMotionQuality mMotionQuality) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mMotionQuality = static_cast<JPH::EMotionQuality>(mMotionQuality);
}

bool JPH_BodyCreationSettings_GetEnhancedInternalEdgeRemoval(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mEnhancedInternalEdgeRemoval);
}

void JPH_BodyCreationSettings_SetEnhancedInternalEdgeRemoval(JPH_BodyCreationSettings* self, bool mEnhancedInternalEdgeRemoval) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mEnhancedInternalEdgeRemoval = mEnhancedInternalEdgeRemoval;
}

bool JPH_BodyCreationSettings_GetAllowSleeping(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mAllowSleeping);
}

void JPH_BodyCreationSettings_SetAllowSleeping(JPH_BodyCreationSettings* self, bool mAllowSleeping) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mAllowSleeping = mAllowSleeping;
}

float JPH_BodyCreationSettings_GetFriction(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mFriction);
}

void JPH_BodyCreationSettings_SetFriction(JPH_BodyCreationSettings* self, float mFriction) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mFriction = mFriction;
}

float JPH_BodyCreationSettings_GetRestitution(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mRestitution);
}

void JPH_BodyCreationSettings_SetRestitution(JPH_BodyCreationSettings* self, float mRestitution) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mRestitution = mRestitution;
}

float JPH_BodyCreationSettings_GetLinearDamping(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mLinearDamping);
}

void JPH_BodyCreationSettings_SetLinearDamping(JPH_BodyCreationSettings* self, float mLinearDamping) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mLinearDamping = mLinearDamping;
}

float JPH_BodyCreationSettings_GetAngularDamping(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mAngularDamping);
}

void JPH_BodyCreationSettings_SetAngularDamping(JPH_BodyCreationSettings* self, float mAngularDamping) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mAngularDamping = mAngularDamping;
}

float JPH_BodyCreationSettings_GetMaxLinearVelocity(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mMaxLinearVelocity);
}

void JPH_BodyCreationSettings_SetMaxLinearVelocity(JPH_BodyCreationSettings* self, float mMaxLinearVelocity) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mMaxLinearVelocity = mMaxLinearVelocity;
}

float JPH_BodyCreationSettings_GetMaxAngularVelocity(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mMaxAngularVelocity);
}

void JPH_BodyCreationSettings_SetMaxAngularVelocity(JPH_BodyCreationSettings* self, float mMaxAngularVelocity) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mMaxAngularVelocity = mMaxAngularVelocity;
}

float JPH_BodyCreationSettings_GetGravityFactor(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mGravityFactor);
}

void JPH_BodyCreationSettings_SetGravityFactor(JPH_BodyCreationSettings* self, float mGravityFactor) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mGravityFactor = mGravityFactor;
}

uint JPH_BodyCreationSettings_GetNumVelocityStepsOverride(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mNumVelocityStepsOverride);
}

void JPH_BodyCreationSettings_SetNumVelocityStepsOverride(JPH_BodyCreationSettings* self, uint mNumVelocityStepsOverride) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mNumVelocityStepsOverride = mNumVelocityStepsOverride;
}

uint JPH_BodyCreationSettings_GetNumPositionStepsOverride(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mNumPositionStepsOverride);
}

void JPH_BodyCreationSettings_SetNumPositionStepsOverride(JPH_BodyCreationSettings* self, uint mNumPositionStepsOverride) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mNumPositionStepsOverride = mNumPositionStepsOverride;
}

JPH_EOverrideMassProperties JPH_BodyCreationSettings_GetOverrideMassProperties(JPH_BodyCreationSettings const* self) {
	return static_cast<JPH_EOverrideMassProperties>(reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mOverrideMassProperties);
}

void JPH_BodyCreationSettings_SetOverrideMassProperties(JPH_BodyCreationSettings* self, JPH_EOverrideMassProperties mOverrideMassProperties) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mOverrideMassProperties = static_cast<JPH::EOverrideMassProperties>(mOverrideMassProperties);
}

float JPH_BodyCreationSettings_GetInertiaMultiplier(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mInertiaMultiplier);
}

void JPH_BodyCreationSettings_SetInertiaMultiplier(JPH_BodyCreationSettings* self, float mInertiaMultiplier) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mInertiaMultiplier = mInertiaMultiplier;
}

void JPH_BodyCreationSettings_GetMassPropertiesOverride(JPH_BodyCreationSettings const* self, JPH_MassProperties* outResult) {
	*reinterpret_cast<JPH::MassProperties*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->mMassPropertiesOverride;
}

void JPH_BodyCreationSettings_SetMassPropertiesOverride(JPH_BodyCreationSettings* self, JPH_MassProperties* mMassPropertiesOverride) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->mMassPropertiesOverride = *reinterpret_cast<JPH::MassProperties*>(mMassPropertiesOverride);
}

JPH_ShapeSettings const* JPH_BodyCreationSettings_GetShapeSettings(JPH_BodyCreationSettings const* self) {
	return reinterpret_cast<JPH_ShapeSettings const*>(reinterpret_cast<JPH::BodyCreationSettings const*>(self)->GetShapeSettings());
}

void JPH_BodyCreationSettings_SetShapeSettings(JPH_BodyCreationSettings* self, JPH_ShapeSettings const* inShape) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->SetShapeSettings(
		reinterpret_cast<JPH::ShapeSettings const*>(inShape)
	);
}

void JPH_BodyCreationSettings_ConvertShapeSettings(JPH_BodyCreationSettings* self, JPH_ShapeResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings*>(self)->ConvertShapeSettings();
}

JPH_Shape const* JPH_BodyCreationSettings_GetShape(JPH_BodyCreationSettings const* self) {
	return reinterpret_cast<JPH_Shape const*>(reinterpret_cast<JPH::BodyCreationSettings const*>(self)->GetShape());
}

void JPH_BodyCreationSettings_SetShape(JPH_BodyCreationSettings* self, JPH_Shape const* inShape) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->SetShape(
		reinterpret_cast<JPH::Shape const*>(inShape)
	);
}

bool JPH_BodyCreationSettings_HasMassProperties(JPH_BodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::BodyCreationSettings const*>(self)->HasMassProperties());
}

void JPH_BodyCreationSettings_GetMassProperties(JPH_BodyCreationSettings const* self, JPH_MassProperties* outResult) {
	*reinterpret_cast<JPH::MassProperties*>(outResult) = reinterpret_cast<JPH::BodyCreationSettings const*>(self)->GetMassProperties();
}

void JPH_BodyCreationSettings_SaveBinaryState(JPH_BodyCreationSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::BodyCreationSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_BodyCreationSettings_RestoreBinaryState(JPH_BodyCreationSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::BodyCreationSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

void JPH_BodyCreationSettings_SaveWithChildren(JPH_BodyCreationSettings const* self, JPH_StreamOut* inStream, JPH_ShapeToIDMap* ioShapeMap, JPH_MaterialToIDMap* ioMaterialMap, JPH_GroupFilterToIDMap* ioGroupFilterMap) {
	reinterpret_cast<JPH::BodyCreationSettings const*>(self)->SaveWithChildren(
		*reinterpret_cast<JPH::StreamOut*>(inStream),
		reinterpret_cast<JPH::UnorderedMap<const JPH::Shape *, unsigned int>*>(ioShapeMap),
		reinterpret_cast<JPH::UnorderedMap<const JPH::PhysicsMaterial *, unsigned int>*>(ioMaterialMap),
		reinterpret_cast<JPH::UnorderedMap<const JPH::GroupFilter *, unsigned int>*>(ioGroupFilterMap)
	);
}

void JPH_BodyCreationSettings_sRestoreWithChildren(JPH_StreamIn* inStream, JPH_IDToShapeMap* ioShapeMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_IDToGroupFilterMap* ioGroupFilterMap, JPH_BCSResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::BodyCreationSettings>*>(outResult) = JPH::BodyCreationSettings::sRestoreWithChildren(
		*reinterpret_cast<JPH::StreamIn*>(inStream),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(ioShapeMap),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(ioMaterialMap),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(ioGroupFilterMap)
	);
}

//----------------------------------------------------------------

JPH_BodyID* JPH_BodyID_Create(void) {
	return reinterpret_cast<JPH_BodyID*>(new JPH::BodyID());
}

JPH_BodyID* JPH_BodyID_Create1(uint32 inID) {
	return reinterpret_cast<JPH_BodyID*>(new JPH::BodyID(
		inID
	));
}

JPH_BodyID* JPH_BodyID_Create2(uint32 inID, uint8 inSequenceNumber) {
	return reinterpret_cast<JPH_BodyID*>(new JPH::BodyID(
		inID,
		inSequenceNumber
	));
}

void JPH_BodyID_Destroy(JPH_BodyID* self) {
	delete reinterpret_cast<JPH::BodyID*>(self);
}

uint32 JPH_BodyID_GetInvalidBodyID(void) {
	return (JPH::BodyID::cInvalidBodyID);
}

uint32 JPH_BodyID_GetBroadPhaseBit(void) {
	return (JPH::BodyID::cBroadPhaseBit);
}

uint32 JPH_BodyID_GetMaxBodyIndex(void) {
	return (JPH::BodyID::cMaxBodyIndex);
}

uint8 JPH_BodyID_GetMaxSequenceNumber(void) {
	return (JPH::BodyID::cMaxSequenceNumber);
}

uint JPH_BodyID_GetSequenceNumberShift(void) {
	return (JPH::BodyID::cSequenceNumberShift);
}

uint32 JPH_BodyID_GetIndex(JPH_BodyID const* self) {
	return (reinterpret_cast<JPH::BodyID const*>(self)->GetIndex());
}

uint8 JPH_BodyID_GetSequenceNumber(JPH_BodyID const* self) {
	return (reinterpret_cast<JPH::BodyID const*>(self)->GetSequenceNumber());
}

uint32 JPH_BodyID_GetIndexAndSequenceNumber(JPH_BodyID const* self) {
	return (reinterpret_cast<JPH::BodyID const*>(self)->GetIndexAndSequenceNumber());
}

bool JPH_BodyID_IsInvalid(JPH_BodyID const* self) {
	return (reinterpret_cast<JPH::BodyID const*>(self)->IsInvalid());
}

//----------------------------------------------------------------

JPH_BodyInterface* JPH_BodyInterface_Create(void) {
	return reinterpret_cast<JPH_BodyInterface*>(new JPH::BodyInterface());
}

void JPH_BodyInterface_Destroy(JPH_BodyInterface* self) {
	delete reinterpret_cast<JPH::BodyInterface*>(self);
}

void JPH_BodyInterface_Init(JPH_BodyInterface* self, JPH_BodyLockInterface* inBodyLockInterface, JPH_BodyManager* inBodyManager, JPH_BroadPhase* inBroadPhase) {
	reinterpret_cast<JPH::BodyInterface*>(self)->Init(
		*reinterpret_cast<JPH::BodyLockInterface*>(inBodyLockInterface),
		*reinterpret_cast<JPH::BodyManager*>(inBodyManager),
		*reinterpret_cast<JPH::BroadPhase*>(inBroadPhase)
	);
}

JPH_Body* JPH_BodyInterface_CreateBody(JPH_BodyInterface* self, JPH_BodyCreationSettings const* inSettings) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface*>(self)->CreateBody(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inSettings)
	));
}

JPH_Body* JPH_BodyInterface_CreateSoftBody(JPH_BodyInterface* self, JPH_SoftBodyCreationSettings const* inSettings) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface*>(self)->CreateSoftBody(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSettings)
	));
}

JPH_Body* JPH_BodyInterface_CreateBodyWithID(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_BodyCreationSettings const* inSettings) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface*>(self)->CreateBodyWithID(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inSettings)
	));
}

JPH_Body* JPH_BodyInterface_CreateSoftBodyWithID(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_SoftBodyCreationSettings const* inSettings) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface*>(self)->CreateSoftBodyWithID(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSettings)
	));
}

JPH_Body* JPH_BodyInterface_CreateBodyWithoutID(JPH_BodyInterface const* self, JPH_BodyCreationSettings const* inSettings) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface const*>(self)->CreateBodyWithoutID(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inSettings)
	));
}

JPH_Body* JPH_BodyInterface_CreateSoftBodyWithoutID(JPH_BodyInterface const* self, JPH_SoftBodyCreationSettings const* inSettings) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface const*>(self)->CreateSoftBodyWithoutID(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSettings)
	));
}

void JPH_BodyInterface_DestroyBodyWithoutID(JPH_BodyInterface const* self, JPH_Body* inBody) {
	reinterpret_cast<JPH::BodyInterface const*>(self)->DestroyBodyWithoutID(
		reinterpret_cast<JPH::Body*>(inBody)
	);
}

bool JPH_BodyInterface_AssignBodyID(JPH_BodyInterface* self, JPH_Body* ioBody) {
	return (reinterpret_cast<JPH::BodyInterface*>(self)->AssignBodyID(
		reinterpret_cast<JPH::Body*>(ioBody)
	));
}

bool JPH_BodyInterface_AssignBodyID1(JPH_BodyInterface* self, JPH_Body* ioBody, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface*>(self)->AssignBodyID(
		reinterpret_cast<JPH::Body*>(ioBody),
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

JPH_Body* JPH_BodyInterface_UnassignBodyID(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyInterface*>(self)->UnassignBodyID(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_UnassignBodyIDs(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber, JPH_Body** outBodies) {
	reinterpret_cast<JPH::BodyInterface*>(self)->UnassignBodyIDs(
		reinterpret_cast<JPH::BodyID const*>(inBodyIDs),
		inNumber,
		reinterpret_cast<JPH::Body**>(outBodies)
	);
}

void JPH_BodyInterface_DestroyBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::BodyInterface*>(self)->DestroyBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_DestroyBodies(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber) {
	reinterpret_cast<JPH::BodyInterface*>(self)->DestroyBodies(
		reinterpret_cast<JPH::BodyID const*>(inBodyIDs),
		inNumber
	);
}

void JPH_BodyInterface_AddBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_RemoveBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::BodyInterface*>(self)->RemoveBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

bool JPH_BodyInterface_IsAdded(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->IsAdded(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_CreateAndAddBody(JPH_BodyInterface* self, JPH_BodyCreationSettings const* inSettings, JPH_EActivation inActivationMode, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::BodyInterface*>(self)->CreateAndAddBody(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inSettings),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_CreateAndAddSoftBody(JPH_BodyInterface* self, JPH_SoftBodyCreationSettings const* inSettings, JPH_EActivation inActivationMode, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::BodyInterface*>(self)->CreateAndAddSoftBody(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSettings),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void* JPH_BodyInterface_AddBodiesPrepare(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber) {
	return (reinterpret_cast<JPH::BodyInterface*>(self)->AddBodiesPrepare(
		reinterpret_cast<JPH::BodyID*>(ioBodies),
		inNumber
	));
}

void JPH_BodyInterface_AddBodiesFinalize(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber, void* inAddState, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddBodiesFinalize(
		reinterpret_cast<JPH::BodyID*>(ioBodies),
		inNumber,
		inAddState,
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_AddBodiesAbort(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber, void* inAddState) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddBodiesAbort(
		reinterpret_cast<JPH::BodyID*>(ioBodies),
		inNumber,
		inAddState
	);
}

void JPH_BodyInterface_RemoveBodies(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber) {
	reinterpret_cast<JPH::BodyInterface*>(self)->RemoveBodies(
		reinterpret_cast<JPH::BodyID*>(ioBodies),
		inNumber
	);
}

void JPH_BodyInterface_ActivateBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::BodyInterface*>(self)->ActivateBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_ActivateBodies(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber) {
	reinterpret_cast<JPH::BodyInterface*>(self)->ActivateBodies(
		reinterpret_cast<JPH::BodyID const*>(inBodyIDs),
		inNumber
	);
}

void JPH_BodyInterface_ActivateBodiesInAABox(JPH_BodyInterface* self, JPH_AABox const* inBox, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BodyInterface*>(self)->ActivateBodiesInAABox(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BodyInterface_DeactivateBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::BodyInterface*>(self)->DeactivateBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_DeactivateBodies(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber) {
	reinterpret_cast<JPH::BodyInterface*>(self)->DeactivateBodies(
		reinterpret_cast<JPH::BodyID const*>(inBodyIDs),
		inNumber
	);
}

bool JPH_BodyInterface_IsActive(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->IsActive(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_ResetSleepTimer(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::BodyInterface*>(self)->ResetSleepTimer(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

JPH_TwoBodyConstraint* JPH_BodyInterface_CreateConstraint(JPH_BodyInterface* self, JPH_TwoBodyConstraintSettings const* inSettings, JPH_BodyID const* inBodyID1, JPH_BodyID const* inBodyID2) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(reinterpret_cast<JPH::BodyInterface*>(self)->CreateConstraint(
		reinterpret_cast<JPH::TwoBodyConstraintSettings const*>(inSettings),
		*reinterpret_cast<JPH::BodyID const*>(inBodyID1),
		*reinterpret_cast<JPH::BodyID const*>(inBodyID2)
	));
}

void JPH_BodyInterface_ActivateConstraint(JPH_BodyInterface* self, JPH_TwoBodyConstraint const* inConstraint) {
	reinterpret_cast<JPH::BodyInterface*>(self)->ActivateConstraint(
		reinterpret_cast<JPH::TwoBodyConstraint const*>(inConstraint)
	);
}

void JPH_BodyInterface_GetShape(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetShape(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_SetShape(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Shape const* inShape, bool inUpdateMassProperties, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface const*>(self)->SetShape(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		reinterpret_cast<JPH::Shape const*>(inShape),
		inUpdateMassProperties,
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_NotifyShapeChanged(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPreviousCenterOfMass, bool inUpdateMassProperties, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface const*>(self)->NotifyShapeChanged(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inPreviousCenterOfMass),
		inUpdateMassProperties,
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_SetObjectLayer(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, ObjectLayer inLayer) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetObjectLayer(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inLayer
	);
}

ObjectLayer JPH_BodyInterface_GetObjectLayer(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetObjectLayer(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetPositionAndRotation(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetPositionAndRotation(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_SetPositionAndRotationWhenChanged(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetPositionAndRotationWhenChanged(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_GetPositionAndRotation(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outPosition, JPH_QuatHandle* outRotation) {
	reinterpret_cast<JPH::BodyInterface const*>(self)->GetPositionAndRotation(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3*>(outPosition),
		*reinterpret_cast<JPH::Quat*>(outRotation)
	);
}

void JPH_BodyInterface_SetPosition(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetPosition(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_GetPosition(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetPosition(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_GetCenterOfMassPosition(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetCenterOfMassPosition(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_SetRotation(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetRotation(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_GetRotation(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetRotation(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_GetWorldTransform(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetWorldTransform(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_GetCenterOfMassTransform(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetCenterOfMassTransform(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_MoveKinematic(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inTargetPosition, JPH_QuatHandle const* inTargetRotation, float inDeltaTime) {
	reinterpret_cast<JPH::BodyInterface*>(self)->MoveKinematic(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inTargetPosition),
		*reinterpret_cast<JPH::Quat const*>(inTargetRotation),
		inDeltaTime
	);
}

void JPH_BodyInterface_SetLinearAndAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetLinearAndAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_BodyInterface_GetLinearAndAngularVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outLinearVelocity, JPH_Vec3* outAngularVelocity) {
	reinterpret_cast<JPH::BodyInterface const*>(self)->GetLinearAndAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3*>(outLinearVelocity),
		*reinterpret_cast<JPH::Vec3*>(outAngularVelocity)
	);
}

void JPH_BodyInterface_SetLinearVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetLinearVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_BodyInterface_GetLinearVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetLinearVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_AddLinearVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddLinearVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_BodyInterface_AddLinearAndAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddLinearAndAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_BodyInterface_SetAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_BodyInterface_GetAngularVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_GetPointVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPoint, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetPointVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	);
}

void JPH_BodyInterface_SetPositionRotationAndVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetPositionRotationAndVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_BodyInterface_AddForce(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inForce, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddForce(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inForce),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_AddForce1(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inForce, JPH_Vec3 const* inPoint, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddForce(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inForce),
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_AddTorque(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inTorque, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddTorque(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inTorque),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_AddForceAndTorque(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inForce, JPH_Vec3 const* inTorque, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddForceAndTorque(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inForce),
		*reinterpret_cast<JPH::Vec3 const*>(inTorque),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

void JPH_BodyInterface_AddImpulse(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inImpulse) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddImpulse(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inImpulse)
	);
}

void JPH_BodyInterface_AddImpulse1(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inImpulse, JPH_Vec3 const* inPoint) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddImpulse(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inImpulse),
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	);
}

void JPH_BodyInterface_AddAngularImpulse(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inAngularImpulse) {
	reinterpret_cast<JPH::BodyInterface*>(self)->AddAngularImpulse(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularImpulse)
	);
}

bool JPH_BodyInterface_ApplyBuoyancyImpulse(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inSurfacePosition, JPH_Vec3 const* inSurfaceNormal, float inBuoyancy, float inLinearDrag, float inAngularDrag, JPH_Vec3 const* inFluidVelocity, JPH_Vec3 const* inGravity, float inDeltaTime) {
	return (reinterpret_cast<JPH::BodyInterface*>(self)->ApplyBuoyancyImpulse(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inSurfacePosition),
		*reinterpret_cast<JPH::Vec3 const*>(inSurfaceNormal),
		inBuoyancy,
		inLinearDrag,
		inAngularDrag,
		*reinterpret_cast<JPH::Vec3 const*>(inFluidVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inGravity),
		inDeltaTime
	));
}

JPH_EBodyType JPH_BodyInterface_GetBodyType(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return static_cast<JPH_EBodyType>(reinterpret_cast<JPH::BodyInterface const*>(self)->GetBodyType(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetMotionType(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_EMotionType inMotionType, JPH_EActivation inActivationMode) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetMotionType(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		static_cast<JPH::EMotionType>(inMotionType),
		static_cast<JPH::EActivation>(inActivationMode)
	);
}

JPH_EMotionType JPH_BodyInterface_GetMotionType(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return static_cast<JPH_EMotionType>(reinterpret_cast<JPH::BodyInterface const*>(self)->GetMotionType(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetMotionQuality(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_EMotionQuality inMotionQuality) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetMotionQuality(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		static_cast<JPH::EMotionQuality>(inMotionQuality)
	);
}

JPH_EMotionQuality JPH_BodyInterface_GetMotionQuality(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return static_cast<JPH_EMotionQuality>(reinterpret_cast<JPH::BodyInterface const*>(self)->GetMotionQuality(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_GetInverseInertia(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetInverseInertia(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

void JPH_BodyInterface_SetRestitution(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inRestitution) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetRestitution(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inRestitution
	);
}

float JPH_BodyInterface_GetRestitution(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetRestitution(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetFriction(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inFriction) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetFriction(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inFriction
	);
}

float JPH_BodyInterface_GetFriction(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetFriction(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetGravityFactor(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inGravityFactor) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetGravityFactor(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inGravityFactor
	);
}

float JPH_BodyInterface_GetGravityFactor(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetGravityFactor(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetMaxLinearVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inLinearVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetMaxLinearVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inLinearVelocity
	);
}

float JPH_BodyInterface_GetMaxLinearVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetMaxLinearVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetMaxAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inAngularVelocity) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetMaxAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inAngularVelocity
	);
}

float JPH_BodyInterface_GetMaxAngularVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetMaxAngularVelocity(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetUseManifoldReduction(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, bool inUseReduction) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetUseManifoldReduction(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inUseReduction
	);
}

bool JPH_BodyInterface_GetUseManifoldReduction(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetUseManifoldReduction(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetIsSensor(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, bool inIsSensor) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetIsSensor(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inIsSensor
	);
}

bool JPH_BodyInterface_IsSensor(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->IsSensor(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetCollisionGroup(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_CollisionGroup const* inCollisionGroup) {
	reinterpret_cast<JPH::BodyInterface*>(self)->SetCollisionGroup(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::CollisionGroup const*>(inCollisionGroup)
	);
}

JPH_CollisionGroup const* JPH_BodyInterface_GetCollisionGroup(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return reinterpret_cast<JPH_CollisionGroup const*>(&reinterpret_cast<JPH::BodyInterface const*>(self)->GetCollisionGroup(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_GetTransformedShape(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_TransformedShape* outResult) {
	*reinterpret_cast<JPH::TransformedShape*>(outResult) = reinterpret_cast<JPH::BodyInterface const*>(self)->GetTransformedShape(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

uint64 JPH_BodyInterface_GetUserData(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID) {
	return (reinterpret_cast<JPH::BodyInterface const*>(self)->GetUserData(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

void JPH_BodyInterface_SetUserData(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, uint64 inUserData) {
	reinterpret_cast<JPH::BodyInterface const*>(self)->SetUserData(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		inUserData
	);
}

JPH_PhysicsMaterial const* JPH_BodyInterface_GetMaterial(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_SubShapeID const* inSubShapeID) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::BodyInterface const*>(self)->GetMaterial(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

void JPH_BodyInterface_InvalidateContactCache(JPH_BodyInterface* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::BodyInterface*>(self)->InvalidateContactCache(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

//----------------------------------------------------------------

void JPH_BodyLockInterface_Destroy(JPH_BodyLockInterface* self) {
	delete reinterpret_cast<JPH::BodyLockInterface*>(self);
}

JPH_SharedMutex* JPH_BodyLockInterface_LockRead(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodyID) {
	return reinterpret_cast<JPH_SharedMutex*>(reinterpret_cast<JPH::BodyLockInterface const*>(self)->LockRead(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

JPH_SharedMutex* JPH_BodyLockInterface_LockWrite(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodyID) {
	return reinterpret_cast<JPH_SharedMutex*>(reinterpret_cast<JPH::BodyLockInterface const*>(self)->LockWrite(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

MutexMask JPH_BodyLockInterface_GetAllBodiesMutexMask(JPH_BodyLockInterface const* self) {
	return (reinterpret_cast<JPH::BodyLockInterface const*>(self)->GetAllBodiesMutexMask());
}

MutexMask JPH_BodyLockInterface_GetMutexMask(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodies, int inNumber) {
	return (reinterpret_cast<JPH::BodyLockInterface const*>(self)->GetMutexMask(
		reinterpret_cast<JPH::BodyID const*>(inBodies),
		inNumber
	));
}

void JPH_BodyLockInterface_LockRead1(JPH_BodyLockInterface const* self, MutexMask inMutexMask) {
	reinterpret_cast<JPH::BodyLockInterface const*>(self)->LockRead(
		inMutexMask
	);
}

void JPH_BodyLockInterface_LockWrite1(JPH_BodyLockInterface const* self, MutexMask inMutexMask) {
	reinterpret_cast<JPH::BodyLockInterface const*>(self)->LockWrite(
		inMutexMask
	);
}

JPH_Body* JPH_BodyLockInterface_TryGetBody(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodyID) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::BodyLockInterface const*>(self)->TryGetBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

//----------------------------------------------------------------

JPH_BodyLockInterface* JPH_BodyLockInterfaceLocking_AsBodyLockInterface(JPH_BodyLockInterfaceLocking* self) {
	return reinterpret_cast<JPH_BodyLockInterface*>(static_cast<JPH::BodyLockInterface*>(reinterpret_cast<JPH::BodyLockInterfaceLocking*>(self)));
}

//----------------------------------------------------------------

JPH_BodyLockInterface* JPH_BodyLockInterfaceNoLock_AsBodyLockInterface(JPH_BodyLockInterfaceNoLock* self) {
	return reinterpret_cast<JPH_BodyLockInterface*>(static_cast<JPH::BodyLockInterface*>(reinterpret_cast<JPH::BodyLockInterfaceNoLock*>(self)));
}

//----------------------------------------------------------------

JPH_BodyLockMultiReadBase* JPH_BodyLockMultiRead_AsBodyLockMultiBase(JPH_BodyLockMultiRead* self) {
	return reinterpret_cast<JPH_BodyLockMultiReadBase*>(static_cast<JPH::BodyLockMultiBase<false, const JPH::Body>*>(reinterpret_cast<JPH::BodyLockMultiRead*>(self)));
}

//----------------------------------------------------------------

JPH_BodyLockMultiWriteBase* JPH_BodyLockMultiWrite_AsBodyLockMultiBase(JPH_BodyLockMultiWrite* self) {
	return reinterpret_cast<JPH_BodyLockMultiWriteBase*>(static_cast<JPH::BodyLockMultiBase<true, JPH::Body>*>(reinterpret_cast<JPH::BodyLockMultiWrite*>(self)));
}

//----------------------------------------------------------------

JPH_BodyLockReadBase* JPH_BodyLockRead_AsBodyLockBase(JPH_BodyLockRead* self) {
	return reinterpret_cast<JPH_BodyLockReadBase*>(static_cast<JPH::BodyLockBase<false, const JPH::Body>*>(reinterpret_cast<JPH::BodyLockRead*>(self)));
}

//----------------------------------------------------------------

JPH_BodyLockWriteBase* JPH_BodyLockWrite_AsBodyLockBase(JPH_BodyLockWrite* self) {
	return reinterpret_cast<JPH_BodyLockWriteBase*>(static_cast<JPH::BodyLockBase<true, JPH::Body>*>(reinterpret_cast<JPH::BodyLockWrite*>(self)));
}

//----------------------------------------------------------------

JPH_DrawSettings* JPH_BodyManagerDrawSettings_Create(void) {
	return reinterpret_cast<JPH_DrawSettings*>(new JPH::BodyManager::DrawSettings());
}

void JPH_BodyManagerDrawSettings_Destroy(JPH_DrawSettings* self) {
	delete reinterpret_cast<JPH::BodyManager::DrawSettings*>(self);
}

bool JPH_BodyManagerDrawSettings_GetDrawGetSupportFunction(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawGetSupportFunction);
}

void JPH_BodyManagerDrawSettings_SetDrawGetSupportFunction(JPH_DrawSettings* self, bool mDrawGetSupportFunction) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawGetSupportFunction = mDrawGetSupportFunction;
}

bool JPH_BodyManagerDrawSettings_GetDrawSupportDirection(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSupportDirection);
}

void JPH_BodyManagerDrawSettings_SetDrawSupportDirection(JPH_DrawSettings* self, bool mDrawSupportDirection) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSupportDirection = mDrawSupportDirection;
}

bool JPH_BodyManagerDrawSettings_GetDrawGetSupportingFace(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawGetSupportingFace);
}

void JPH_BodyManagerDrawSettings_SetDrawGetSupportingFace(JPH_DrawSettings* self, bool mDrawGetSupportingFace) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawGetSupportingFace = mDrawGetSupportingFace;
}

bool JPH_BodyManagerDrawSettings_GetDrawShape(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawShape);
}

void JPH_BodyManagerDrawSettings_SetDrawShape(JPH_DrawSettings* self, bool mDrawShape) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawShape = mDrawShape;
}

bool JPH_BodyManagerDrawSettings_GetDrawShapeWireframe(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawShapeWireframe);
}

void JPH_BodyManagerDrawSettings_SetDrawShapeWireframe(JPH_DrawSettings* self, bool mDrawShapeWireframe) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawShapeWireframe = mDrawShapeWireframe;
}

JPH_EShapeColor JPH_BodyManagerDrawSettings_GetDrawShapeColor(JPH_DrawSettings const* self) {
	return static_cast<JPH_EShapeColor>(reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawShapeColor);
}

void JPH_BodyManagerDrawSettings_SetDrawShapeColor(JPH_DrawSettings* self, JPH_EShapeColor mDrawShapeColor) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawShapeColor = static_cast<JPH::BodyManager::EShapeColor>(mDrawShapeColor);
}

bool JPH_BodyManagerDrawSettings_GetDrawBoundingBox(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawBoundingBox);
}

void JPH_BodyManagerDrawSettings_SetDrawBoundingBox(JPH_DrawSettings* self, bool mDrawBoundingBox) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawBoundingBox = mDrawBoundingBox;
}

bool JPH_BodyManagerDrawSettings_GetDrawCenterOfMassTransform(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawCenterOfMassTransform);
}

void JPH_BodyManagerDrawSettings_SetDrawCenterOfMassTransform(JPH_DrawSettings* self, bool mDrawCenterOfMassTransform) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawCenterOfMassTransform = mDrawCenterOfMassTransform;
}

bool JPH_BodyManagerDrawSettings_GetDrawWorldTransform(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawWorldTransform);
}

void JPH_BodyManagerDrawSettings_SetDrawWorldTransform(JPH_DrawSettings* self, bool mDrawWorldTransform) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawWorldTransform = mDrawWorldTransform;
}

bool JPH_BodyManagerDrawSettings_GetDrawVelocity(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawVelocity);
}

void JPH_BodyManagerDrawSettings_SetDrawVelocity(JPH_DrawSettings* self, bool mDrawVelocity) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawVelocity = mDrawVelocity;
}

bool JPH_BodyManagerDrawSettings_GetDrawMassAndInertia(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawMassAndInertia);
}

void JPH_BodyManagerDrawSettings_SetDrawMassAndInertia(JPH_DrawSettings* self, bool mDrawMassAndInertia) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawMassAndInertia = mDrawMassAndInertia;
}

bool JPH_BodyManagerDrawSettings_GetDrawSleepStats(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSleepStats);
}

void JPH_BodyManagerDrawSettings_SetDrawSleepStats(JPH_DrawSettings* self, bool mDrawSleepStats) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSleepStats = mDrawSleepStats;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyVertices(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyVertices);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyVertices(JPH_DrawSettings* self, bool mDrawSoftBodyVertices) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyVertices = mDrawSoftBodyVertices;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyVertexVelocities(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyVertexVelocities);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyVertexVelocities(JPH_DrawSettings* self, bool mDrawSoftBodyVertexVelocities) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyVertexVelocities = mDrawSoftBodyVertexVelocities;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyEdgeConstraints(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyEdgeConstraints);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyEdgeConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyEdgeConstraints) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyEdgeConstraints = mDrawSoftBodyEdgeConstraints;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyBendConstraints(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyBendConstraints);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyBendConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyBendConstraints) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyBendConstraints = mDrawSoftBodyBendConstraints;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyVolumeConstraints(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyVolumeConstraints);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyVolumeConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyVolumeConstraints) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyVolumeConstraints = mDrawSoftBodyVolumeConstraints;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodySkinConstraints(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodySkinConstraints);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodySkinConstraints(JPH_DrawSettings* self, bool mDrawSoftBodySkinConstraints) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodySkinConstraints = mDrawSoftBodySkinConstraints;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyLRAConstraints(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyLRAConstraints);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyLRAConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyLRAConstraints) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyLRAConstraints = mDrawSoftBodyLRAConstraints;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyRods(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyRods);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyRods(JPH_DrawSettings* self, bool mDrawSoftBodyRods) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyRods = mDrawSoftBodyRods;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyRodStates(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyRodStates);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyRodStates(JPH_DrawSettings* self, bool mDrawSoftBodyRodStates) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyRodStates = mDrawSoftBodyRodStates;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyRodBendTwistConstraints(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyRodBendTwistConstraints);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyRodBendTwistConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyRodBendTwistConstraints) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyRodBendTwistConstraints = mDrawSoftBodyRodBendTwistConstraints;
}

bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyPredictedBounds(JPH_DrawSettings const* self) {
	return (reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyPredictedBounds);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyPredictedBounds(JPH_DrawSettings* self, bool mDrawSoftBodyPredictedBounds) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyPredictedBounds = mDrawSoftBodyPredictedBounds;
}

JPH_ESoftBodyConstraintColor JPH_BodyManagerDrawSettings_GetDrawSoftBodyConstraintColor(JPH_DrawSettings const* self) {
	return static_cast<JPH_ESoftBodyConstraintColor>(reinterpret_cast<JPH::BodyManager::DrawSettings const*>(self)->mDrawSoftBodyConstraintColor);
}

void JPH_BodyManagerDrawSettings_SetDrawSoftBodyConstraintColor(JPH_DrawSettings* self, JPH_ESoftBodyConstraintColor mDrawSoftBodyConstraintColor) {
	reinterpret_cast<JPH::BodyManager::DrawSettings*>(self)->mDrawSoftBodyConstraintColor = static_cast<JPH::ESoftBodyConstraintColor>(mDrawSoftBodyConstraintColor);
}

//----------------------------------------------------------------

JPH_BodyStats* JPH_BodyManagerBodyStats_Create(void) {
	return reinterpret_cast<JPH_BodyStats*>(new JPH::BodyManager::BodyStats());
}

void JPH_BodyManagerBodyStats_Destroy(JPH_BodyStats* self) {
	delete reinterpret_cast<JPH::BodyManager::BodyStats*>(self);
}

uint JPH_BodyManagerBodyStats_GetNumBodies(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumBodies);
}

void JPH_BodyManagerBodyStats_SetNumBodies(JPH_BodyStats* self, uint mNumBodies) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumBodies = mNumBodies;
}

uint JPH_BodyManagerBodyStats_GetMaxBodies(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mMaxBodies);
}

void JPH_BodyManagerBodyStats_SetMaxBodies(JPH_BodyStats* self, uint mMaxBodies) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mMaxBodies = mMaxBodies;
}

uint JPH_BodyManagerBodyStats_GetNumBodiesStatic(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumBodiesStatic);
}

void JPH_BodyManagerBodyStats_SetNumBodiesStatic(JPH_BodyStats* self, uint mNumBodiesStatic) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumBodiesStatic = mNumBodiesStatic;
}

uint JPH_BodyManagerBodyStats_GetNumBodiesDynamic(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumBodiesDynamic);
}

void JPH_BodyManagerBodyStats_SetNumBodiesDynamic(JPH_BodyStats* self, uint mNumBodiesDynamic) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumBodiesDynamic = mNumBodiesDynamic;
}

uint JPH_BodyManagerBodyStats_GetNumActiveBodiesDynamic(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumActiveBodiesDynamic);
}

void JPH_BodyManagerBodyStats_SetNumActiveBodiesDynamic(JPH_BodyStats* self, uint mNumActiveBodiesDynamic) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumActiveBodiesDynamic = mNumActiveBodiesDynamic;
}

uint JPH_BodyManagerBodyStats_GetNumBodiesKinematic(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumBodiesKinematic);
}

void JPH_BodyManagerBodyStats_SetNumBodiesKinematic(JPH_BodyStats* self, uint mNumBodiesKinematic) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumBodiesKinematic = mNumBodiesKinematic;
}

uint JPH_BodyManagerBodyStats_GetNumActiveBodiesKinematic(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumActiveBodiesKinematic);
}

void JPH_BodyManagerBodyStats_SetNumActiveBodiesKinematic(JPH_BodyStats* self, uint mNumActiveBodiesKinematic) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumActiveBodiesKinematic = mNumActiveBodiesKinematic;
}

uint JPH_BodyManagerBodyStats_GetNumSoftBodies(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumSoftBodies);
}

void JPH_BodyManagerBodyStats_SetNumSoftBodies(JPH_BodyStats* self, uint mNumSoftBodies) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumSoftBodies = mNumSoftBodies;
}

uint JPH_BodyManagerBodyStats_GetNumActiveSoftBodies(JPH_BodyStats const* self) {
	return (reinterpret_cast<JPH::BodyManager::BodyStats const*>(self)->mNumActiveSoftBodies);
}

void JPH_BodyManagerBodyStats_SetNumActiveSoftBodies(JPH_BodyStats* self, uint mNumActiveSoftBodies) {
	reinterpret_cast<JPH::BodyManager::BodyStats*>(self)->mNumActiveSoftBodies = mNumActiveSoftBodies;
}

//----------------------------------------------------------------

JPH_BodyPair* JPH_BodyPair_Create(void) {
	return reinterpret_cast<JPH_BodyPair*>(new JPH::BodyPair());
}

JPH_BodyPair* JPH_BodyPair_Create1(JPH_BodyID* inA, JPH_BodyID* inB) {
	return reinterpret_cast<JPH_BodyPair*>(new JPH::BodyPair(
		*reinterpret_cast<JPH::BodyID*>(inA),
		*reinterpret_cast<JPH::BodyID*>(inB)
	));
}

void JPH_BodyPair_Destroy(JPH_BodyPair* self) {
	delete reinterpret_cast<JPH::BodyPair*>(self);
}

void JPH_BodyPair_GetBodyA(JPH_BodyPair const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::BodyPair const*>(self)->mBodyA;
}

void JPH_BodyPair_SetBodyA(JPH_BodyPair* self, JPH_BodyID* mBodyA) {
	reinterpret_cast<JPH::BodyPair*>(self)->mBodyA = *reinterpret_cast<JPH::BodyID*>(mBodyA);
}

void JPH_BodyPair_GetBodyB(JPH_BodyPair const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::BodyPair const*>(self)->mBodyB;
}

void JPH_BodyPair_SetBodyB(JPH_BodyPair* self, JPH_BodyID* mBodyB) {
	reinterpret_cast<JPH::BodyPair*>(self)->mBodyB = *reinterpret_cast<JPH::BodyID*>(mBodyB);
}

uint64 JPH_BodyPair_GetHash(JPH_BodyPair const* self) {
	return (reinterpret_cast<JPH::BodyPair const*>(self)->GetHash());
}

//----------------------------------------------------------------

JPH_BoxShape* JPH_BoxShape_Create(void) {
	return reinterpret_cast<JPH_BoxShape*>(new JPH::BoxShape());
}

JPH_BoxShape* JPH_BoxShape_Create1(JPH_BoxShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_BoxShape*>(new JPH::BoxShape(
		*reinterpret_cast<JPH::BoxShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_BoxShape* JPH_BoxShape_Create2(JPH_Vec3 const* inHalfExtent, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_BoxShape*>(new JPH::BoxShape(
		*reinterpret_cast<JPH::Vec3 const*>(inHalfExtent),
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShape* JPH_BoxShape_AsConvexShape(JPH_BoxShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::BoxShape*>(self)));
}

void JPH_BoxShape_GetHalfExtent(JPH_BoxShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BoxShape const*>(self)->GetHalfExtent();
}

float JPH_BoxShape_GetConvexRadius(JPH_BoxShape const* self) {
	return (reinterpret_cast<JPH::BoxShape const*>(self)->GetConvexRadius());
}

//----------------------------------------------------------------

JPH_BoxShapeSettings* JPH_BoxShapeSettings_Create(void) {
	return reinterpret_cast<JPH_BoxShapeSettings*>(new JPH::BoxShapeSettings());
}

JPH_BoxShapeSettings* JPH_BoxShapeSettings_Create1(JPH_Vec3 const* inHalfExtent, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_BoxShapeSettings*>(new JPH::BoxShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inHalfExtent),
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_BoxShapeSettings_AsConvexShapeSettings(JPH_BoxShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::BoxShapeSettings*>(self)));
}

void JPH_BoxShapeSettings_GetHalfExtent(JPH_BoxShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::BoxShapeSettings const*>(self)->mHalfExtent;
}

void JPH_BoxShapeSettings_SetHalfExtent(JPH_BoxShapeSettings* self, JPH_Vec3* mHalfExtent) {
	reinterpret_cast<JPH::BoxShapeSettings*>(self)->mHalfExtent = *reinterpret_cast<JPH::Vec3*>(mHalfExtent);
}

float JPH_BoxShapeSettings_GetConvexRadius(JPH_BoxShapeSettings const* self) {
	return (reinterpret_cast<JPH::BoxShapeSettings const*>(self)->mConvexRadius);
}

void JPH_BoxShapeSettings_SetConvexRadius(JPH_BoxShapeSettings* self, float mConvexRadius) {
	reinterpret_cast<JPH::BoxShapeSettings*>(self)->mConvexRadius = mConvexRadius;
}

//----------------------------------------------------------------

JPH_BroadPhaseBruteForce* JPH_BroadPhaseBruteForce_Create(void) {
	return reinterpret_cast<JPH_BroadPhaseBruteForce*>(new JPH::BroadPhaseBruteForce());
}

JPH_BroadPhase* JPH_BroadPhaseBruteForce_AsBroadPhase(JPH_BroadPhaseBruteForce* self) {
	return reinterpret_cast<JPH_BroadPhase*>(static_cast<JPH::BroadPhase*>(reinterpret_cast<JPH::BroadPhaseBruteForce*>(self)));
}

//----------------------------------------------------------------

JPH_BroadPhaseCastResult* JPH_BroadPhaseCastResult_Create(void) {
	return reinterpret_cast<JPH_BroadPhaseCastResult*>(new JPH::BroadPhaseCastResult());
}

void JPH_BroadPhaseCastResult_Destroy(JPH_BroadPhaseCastResult* self) {
	delete reinterpret_cast<JPH::BroadPhaseCastResult*>(self);
}

void JPH_BroadPhaseCastResult_GetBodyID(JPH_BroadPhaseCastResult const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::BroadPhaseCastResult const*>(self)->mBodyID;
}

void JPH_BroadPhaseCastResult_SetBodyID(JPH_BroadPhaseCastResult* self, JPH_BodyID* mBodyID) {
	reinterpret_cast<JPH::BroadPhaseCastResult*>(self)->mBodyID = *reinterpret_cast<JPH::BodyID*>(mBodyID);
}

float JPH_BroadPhaseCastResult_GetFraction(JPH_BroadPhaseCastResult const* self) {
	return (reinterpret_cast<JPH::BroadPhaseCastResult const*>(self)->mFraction);
}

void JPH_BroadPhaseCastResult_SetFraction(JPH_BroadPhaseCastResult* self, float mFraction) {
	reinterpret_cast<JPH::BroadPhaseCastResult*>(self)->mFraction = mFraction;
}

float JPH_BroadPhaseCastResult_GetEarlyOutFraction(JPH_BroadPhaseCastResult const* self) {
	return (reinterpret_cast<JPH::BroadPhaseCastResult const*>(self)->GetEarlyOutFraction());
}

void JPH_BroadPhaseCastResult_Reset(JPH_BroadPhaseCastResult* self) {
	reinterpret_cast<JPH::BroadPhaseCastResult*>(self)->Reset();
}

//----------------------------------------------------------------

JPH_BroadPhaseLayer* JPH_BroadPhaseLayer_Create(void) {
	return reinterpret_cast<JPH_BroadPhaseLayer*>(new JPH::BroadPhaseLayer());
}

JPH_BroadPhaseLayer* JPH_BroadPhaseLayer_Create1(Type inValue) {
	return reinterpret_cast<JPH_BroadPhaseLayer*>(new JPH::BroadPhaseLayer(
		inValue
	));
}

JPH_BroadPhaseLayer* JPH_BroadPhaseLayer_Create2(JPH_BroadPhaseLayer const* param0) {
	return reinterpret_cast<JPH_BroadPhaseLayer*>(new JPH::BroadPhaseLayer(
		*reinterpret_cast<JPH::BroadPhaseLayer const*>(param0)
	));
}

void JPH_BroadPhaseLayer_Destroy(JPH_BroadPhaseLayer* self) {
	delete reinterpret_cast<JPH::BroadPhaseLayer*>(self);
}

Type JPH_BroadPhaseLayer_GetValue(JPH_BroadPhaseLayer const* self) {
	return (reinterpret_cast<JPH::BroadPhaseLayer const*>(self)->GetValue());
}

//----------------------------------------------------------------

JPH_BroadPhaseLayerInterfaceMask* JPH_BroadPhaseLayerInterfaceMask_Create(uint inNumBroadPhaseLayers) {
	return reinterpret_cast<JPH_BroadPhaseLayerInterfaceMask*>(new JPH::BroadPhaseLayerInterfaceMask(
		inNumBroadPhaseLayers
	));
}

JPH_BroadPhaseLayerInterface* JPH_BroadPhaseLayerInterfaceMask_AsBroadPhaseLayerInterface(JPH_BroadPhaseLayerInterfaceMask* self) {
	return reinterpret_cast<JPH_BroadPhaseLayerInterface*>(static_cast<JPH::BroadPhaseLayerInterface*>(reinterpret_cast<JPH::BroadPhaseLayerInterfaceMask*>(self)));
}

void JPH_BroadPhaseLayerInterfaceMask_ConfigureLayer(JPH_BroadPhaseLayerInterfaceMask* self, JPH_BroadPhaseLayer* inBroadPhaseLayer, uint32 inGroupsToInclude, uint32 inGroupsToExclude) {
	reinterpret_cast<JPH::BroadPhaseLayerInterfaceMask*>(self)->ConfigureLayer(
		*reinterpret_cast<JPH::BroadPhaseLayer*>(inBroadPhaseLayer),
		inGroupsToInclude,
		inGroupsToExclude
	);
}

bool JPH_BroadPhaseLayerInterfaceMask_ShouldCollide(JPH_BroadPhaseLayerInterfaceMask const* self, ObjectLayer inLayer1, JPH_BroadPhaseLayer* inLayer2) {
	return (reinterpret_cast<JPH::BroadPhaseLayerInterfaceMask const*>(self)->ShouldCollide(
		inLayer1,
		*reinterpret_cast<JPH::BroadPhaseLayer*>(inLayer2)
	));
}

//----------------------------------------------------------------

JPH_BroadPhaseLayerInterfaceTable* JPH_BroadPhaseLayerInterfaceTable_Create(uint inNumObjectLayers, uint inNumBroadPhaseLayers) {
	return reinterpret_cast<JPH_BroadPhaseLayerInterfaceTable*>(new JPH::BroadPhaseLayerInterfaceTable(
		inNumObjectLayers,
		inNumBroadPhaseLayers
	));
}

JPH_BroadPhaseLayerInterface* JPH_BroadPhaseLayerInterfaceTable_AsBroadPhaseLayerInterface(JPH_BroadPhaseLayerInterfaceTable* self) {
	return reinterpret_cast<JPH_BroadPhaseLayerInterface*>(static_cast<JPH::BroadPhaseLayerInterface*>(reinterpret_cast<JPH::BroadPhaseLayerInterfaceTable*>(self)));
}

void JPH_BroadPhaseLayerInterfaceTable_MapObjectToBroadPhaseLayer(JPH_BroadPhaseLayerInterfaceTable* self, ObjectLayer inObjectLayer, JPH_BroadPhaseLayer* inBroadPhaseLayer) {
	reinterpret_cast<JPH::BroadPhaseLayerInterfaceTable*>(self)->MapObjectToBroadPhaseLayer(
		inObjectLayer,
		*reinterpret_cast<JPH::BroadPhaseLayer*>(inBroadPhaseLayer)
	);
}

//----------------------------------------------------------------

void JPH_BroadPhaseQuery_Destroy(JPH_BroadPhaseQuery* self) {
	delete reinterpret_cast<JPH::BroadPhaseQuery*>(self);
}

void JPH_BroadPhaseQuery_CastRay(JPH_BroadPhaseQuery const* self, JPH_RayCast const* inRay, JPH_RayCastBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->CastRay(
		*reinterpret_cast<JPH::RayCast const*>(inRay),
		*reinterpret_cast<JPH::CollisionCollector<JPH::BroadPhaseCastResult, JPH::CollisionCollectorTraitsCastRay>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BroadPhaseQuery_CollideAABox(JPH_BroadPhaseQuery const* self, JPH_AABox const* inBox, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->CollideAABox(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::CollisionCollector<JPH::BodyID, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BroadPhaseQuery_CollideSphere(JPH_BroadPhaseQuery const* self, JPH_Vec3 const* inCenter, float inRadius, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->CollideSphere(
		*reinterpret_cast<JPH::Vec3 const*>(inCenter),
		inRadius,
		*reinterpret_cast<JPH::CollisionCollector<JPH::BodyID, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BroadPhaseQuery_CollidePoint(JPH_BroadPhaseQuery const* self, JPH_Vec3 const* inPoint, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->CollidePoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		*reinterpret_cast<JPH::CollisionCollector<JPH::BodyID, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BroadPhaseQuery_CollideOrientedBox(JPH_BroadPhaseQuery const* self, JPH_OrientedBox const* inBox, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->CollideOrientedBox(
		*reinterpret_cast<JPH::OrientedBox const*>(inBox),
		*reinterpret_cast<JPH::CollisionCollector<JPH::BodyID, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BroadPhaseQuery_CastAABox(JPH_BroadPhaseQuery const* self, JPH_AABoxCast const* inBox, JPH_CastShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter) {
	reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->CastAABox(
		*reinterpret_cast<JPH::AABoxCast const*>(inBox),
		*reinterpret_cast<JPH::CollisionCollector<JPH::BroadPhaseCastResult, JPH::CollisionCollectorTraitsCastShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter)
	);
}

void JPH_BroadPhaseQuery_GetBounds(JPH_BroadPhaseQuery const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::BroadPhaseQuery const*>(self)->GetBounds();
}

//----------------------------------------------------------------

JPH_CapsuleShape* JPH_CapsuleShape_Create(void) {
	return reinterpret_cast<JPH_CapsuleShape*>(new JPH::CapsuleShape());
}

JPH_CapsuleShape* JPH_CapsuleShape_Create1(JPH_CapsuleShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_CapsuleShape*>(new JPH::CapsuleShape(
		*reinterpret_cast<JPH::CapsuleShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_CapsuleShape* JPH_CapsuleShape_Create2(float inHalfHeightOfCylinder, float inRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_CapsuleShape*>(new JPH::CapsuleShape(
		inHalfHeightOfCylinder,
		inRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShape* JPH_CapsuleShape_AsConvexShape(JPH_CapsuleShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::CapsuleShape*>(self)));
}

float JPH_CapsuleShape_GetRadius(JPH_CapsuleShape const* self) {
	return (reinterpret_cast<JPH::CapsuleShape const*>(self)->GetRadius());
}

float JPH_CapsuleShape_GetHalfHeightOfCylinder(JPH_CapsuleShape const* self) {
	return (reinterpret_cast<JPH::CapsuleShape const*>(self)->GetHalfHeightOfCylinder());
}

//----------------------------------------------------------------

JPH_CapsuleShapeSettings* JPH_CapsuleShapeSettings_Create(void) {
	return reinterpret_cast<JPH_CapsuleShapeSettings*>(new JPH::CapsuleShapeSettings());
}

JPH_CapsuleShapeSettings* JPH_CapsuleShapeSettings_Create1(float inHalfHeightOfCylinder, float inRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_CapsuleShapeSettings*>(new JPH::CapsuleShapeSettings(
		inHalfHeightOfCylinder,
		inRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_CapsuleShapeSettings_AsConvexShapeSettings(JPH_CapsuleShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::CapsuleShapeSettings*>(self)));
}

float JPH_CapsuleShapeSettings_GetRadius(JPH_CapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::CapsuleShapeSettings const*>(self)->mRadius);
}

void JPH_CapsuleShapeSettings_SetRadius(JPH_CapsuleShapeSettings* self, float mRadius) {
	reinterpret_cast<JPH::CapsuleShapeSettings*>(self)->mRadius = mRadius;
}

float JPH_CapsuleShapeSettings_GetHalfHeightOfCylinder(JPH_CapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::CapsuleShapeSettings const*>(self)->mHalfHeightOfCylinder);
}

void JPH_CapsuleShapeSettings_SetHalfHeightOfCylinder(JPH_CapsuleShapeSettings* self, float mHalfHeightOfCylinder) {
	reinterpret_cast<JPH::CapsuleShapeSettings*>(self)->mHalfHeightOfCylinder = mHalfHeightOfCylinder;
}

bool JPH_CapsuleShapeSettings_IsValid(JPH_CapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::CapsuleShapeSettings const*>(self)->IsValid());
}

bool JPH_CapsuleShapeSettings_IsSphere(JPH_CapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::CapsuleShapeSettings const*>(self)->IsSphere());
}

//----------------------------------------------------------------

JPH_CastConvexVsTriangles* JPH_CastConvexVsTriangles_Create(JPH_ShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeIDCreator const* inSubShapeIDCreator1, JPH_CastShapeCollector* ioCollector) {
	return reinterpret_cast<JPH_CastConvexVsTriangles*>(new JPH::CastConvexVsTriangles(
		*reinterpret_cast<JPH::ShapeCast const*>(inShapeCast),
		*reinterpret_cast<JPH::ShapeCastSettings const*>(inShapeCastSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform2),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator1),
		*reinterpret_cast<JPH::CollisionCollector<JPH::ShapeCastResult, JPH::CollisionCollectorTraitsCastShape>*>(ioCollector)
	));
}

void JPH_CastConvexVsTriangles_Destroy(JPH_CastConvexVsTriangles* self) {
	delete reinterpret_cast<JPH::CastConvexVsTriangles*>(self);
}

void JPH_CastConvexVsTriangles_Cast(JPH_CastConvexVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2) {
	reinterpret_cast<JPH::CastConvexVsTriangles*>(self)->Cast(
		*reinterpret_cast<JPH::Vec3 const*>(inV0),
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		inActiveEdges,
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2)
	);
}

//----------------------------------------------------------------

JPH_CastSphereVsTriangles* JPH_CastSphereVsTriangles_Create(JPH_ShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeIDCreator const* inSubShapeIDCreator1, JPH_CastShapeCollector* ioCollector) {
	return reinterpret_cast<JPH_CastSphereVsTriangles*>(new JPH::CastSphereVsTriangles(
		*reinterpret_cast<JPH::ShapeCast const*>(inShapeCast),
		*reinterpret_cast<JPH::ShapeCastSettings const*>(inShapeCastSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform2),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator1),
		*reinterpret_cast<JPH::CollisionCollector<JPH::ShapeCastResult, JPH::CollisionCollectorTraitsCastShape>*>(ioCollector)
	));
}

void JPH_CastSphereVsTriangles_Destroy(JPH_CastSphereVsTriangles* self) {
	delete reinterpret_cast<JPH::CastSphereVsTriangles*>(self);
}

void JPH_CastSphereVsTriangles_Cast(JPH_CastSphereVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2) {
	reinterpret_cast<JPH::CastSphereVsTriangles*>(self)->Cast(
		*reinterpret_cast<JPH::Vec3 const*>(inV0),
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		inActiveEdges,
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2)
	);
}

//----------------------------------------------------------------

JPH_Character* JPH_Character_Create(JPH_CharacterSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, uint64 inUserData, JPH_PhysicsSystem* inSystem) {
	return reinterpret_cast<JPH_Character*>(new JPH::Character(
		reinterpret_cast<JPH::CharacterSettings const*>(inSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		inUserData,
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

JPH_CharacterBase* JPH_Character_AsCharacterBase(JPH_Character* self) {
	return reinterpret_cast<JPH_CharacterBase*>(static_cast<JPH::CharacterBase*>(reinterpret_cast<JPH::Character*>(self)));
}

void JPH_Character_AddToPhysicsSystem(JPH_Character* self, JPH_EActivation inActivationMode, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->AddToPhysicsSystem(
		static_cast<JPH::EActivation>(inActivationMode),
		inLockBodies
	);
}

void JPH_Character_RemoveFromPhysicsSystem(JPH_Character* self, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->RemoveFromPhysicsSystem(
		inLockBodies
	);
}

void JPH_Character_Activate(JPH_Character* self, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->Activate(
		inLockBodies
	);
}

void JPH_Character_PostSimulation(JPH_Character* self, float inMaxSeparationDistance, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->PostSimulation(
		inMaxSeparationDistance,
		inLockBodies
	);
}

void JPH_Character_SetLinearAndAngularVelocity(JPH_Character* self, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->SetLinearAndAngularVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity),
		inLockBodies
	);
}

void JPH_Character_GetLinearVelocity(JPH_Character const* self, bool inLockBodies, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetLinearVelocity(
		inLockBodies
	);
}

void JPH_Character_SetLinearVelocity(JPH_Character* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->SetLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		inLockBodies
	);
}

void JPH_Character_AddLinearVelocity(JPH_Character* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->AddLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		inLockBodies
	);
}

void JPH_Character_AddImpulse(JPH_Character* self, JPH_Vec3 const* inImpulse, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->AddImpulse(
		*reinterpret_cast<JPH::Vec3 const*>(inImpulse),
		inLockBodies
	);
}

void JPH_Character_GetBodyID(JPH_Character const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetBodyID();
}

void JPH_Character_GetPositionAndRotation(JPH_Character const* self, JPH_Vec3* outPosition, JPH_QuatHandle* outRotation, bool inLockBodies) {
	reinterpret_cast<JPH::Character const*>(self)->GetPositionAndRotation(
		*reinterpret_cast<JPH::Vec3*>(outPosition),
		*reinterpret_cast<JPH::Quat*>(outRotation),
		inLockBodies
	);
}

void JPH_Character_SetPositionAndRotation(JPH_Character const* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode, bool inLockBodies) {
	reinterpret_cast<JPH::Character const*>(self)->SetPositionAndRotation(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EActivation>(inActivationMode),
		inLockBodies
	);
}

void JPH_Character_GetPosition(JPH_Character const* self, bool inLockBodies, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetPosition(
		inLockBodies
	);
}

void JPH_Character_SetPosition(JPH_Character* self, JPH_Vec3 const* inPosition, JPH_EActivation inActivationMode, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->SetPosition(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		static_cast<JPH::EActivation>(inActivationMode),
		inLockBodies
	);
}

void JPH_Character_GetRotation(JPH_Character const* self, bool inLockBodies, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetRotation(
		inLockBodies
	);
}

void JPH_Character_SetRotation(JPH_Character* self, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->SetRotation(
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		static_cast<JPH::EActivation>(inActivationMode),
		inLockBodies
	);
}

void JPH_Character_GetCenterOfMassPosition(JPH_Character const* self, bool inLockBodies, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetCenterOfMassPosition(
		inLockBodies
	);
}

void JPH_Character_GetWorldTransform(JPH_Character const* self, bool inLockBodies, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetWorldTransform(
		inLockBodies
	);
}

ObjectLayer JPH_Character_GetLayer(JPH_Character const* self) {
	return (reinterpret_cast<JPH::Character const*>(self)->GetLayer());
}

void JPH_Character_SetLayer(JPH_Character* self, ObjectLayer inLayer, bool inLockBodies) {
	reinterpret_cast<JPH::Character*>(self)->SetLayer(
		inLayer,
		inLockBodies
	);
}

bool JPH_Character_SetShape(JPH_Character* self, JPH_Shape const* inShape, float inMaxPenetrationDepth, bool inLockBodies) {
	return (reinterpret_cast<JPH::Character*>(self)->SetShape(
		reinterpret_cast<JPH::Shape const*>(inShape),
		inMaxPenetrationDepth,
		inLockBodies
	));
}

void JPH_Character_GetTransformedShape(JPH_Character const* self, bool inLockBodies, JPH_TransformedShape* outResult) {
	*reinterpret_cast<JPH::TransformedShape*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetTransformedShape(
		inLockBodies
	);
}

void JPH_Character_CheckCollision(JPH_Character const* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inMovementDirection, float inMaxSeparationDistance, JPH_Shape const* inShape, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, bool inLockBodies) {
	reinterpret_cast<JPH::Character const*>(self)->CheckCollision(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inMovementDirection),
		inMaxSeparationDistance,
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		inLockBodies
	);
}

void JPH_Character_GetCharacterSettings(JPH_Character const* self, bool inLockBodies, JPH_CharacterSettings* outResult) {
	*reinterpret_cast<JPH::CharacterSettings*>(outResult) = reinterpret_cast<JPH::Character const*>(self)->GetCharacterSettings(
		inLockBodies
	);
}

//----------------------------------------------------------------

JPH_CharacterBase* JPH_CharacterBase_Create(JPH_CharacterBaseSettings const* inSettings, JPH_PhysicsSystem* inSystem) {
	return reinterpret_cast<JPH_CharacterBase*>(new JPH::CharacterBase(
		reinterpret_cast<JPH::CharacterBaseSettings const*>(inSettings),
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

JPH_CharacterBaseRefTarget* JPH_CharacterBase_AsRefTarget(JPH_CharacterBase* self) {
	return reinterpret_cast<JPH_CharacterBaseRefTarget*>(static_cast<JPH::RefTarget<JPH::CharacterBase>*>(reinterpret_cast<JPH::CharacterBase*>(self)));
}

void JPH_CharacterBase_SetMaxSlopeAngle(JPH_CharacterBase* self, float inMaxSlopeAngle) {
	reinterpret_cast<JPH::CharacterBase*>(self)->SetMaxSlopeAngle(
		inMaxSlopeAngle
	);
}

float JPH_CharacterBase_GetCosMaxSlopeAngle(JPH_CharacterBase const* self) {
	return (reinterpret_cast<JPH::CharacterBase const*>(self)->GetCosMaxSlopeAngle());
}

void JPH_CharacterBase_SetUp(JPH_CharacterBase* self, JPH_Vec3 const* inUp) {
	reinterpret_cast<JPH::CharacterBase*>(self)->SetUp(
		*reinterpret_cast<JPH::Vec3 const*>(inUp)
	);
}

void JPH_CharacterBase_GetUp(JPH_CharacterBase const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterBase const*>(self)->GetUp();
}

JPH_PlaneHandle const* JPH_CharacterBase_GetSupportingVolume(JPH_CharacterBase const* self) {
	return reinterpret_cast<JPH_PlaneHandle const*>(&reinterpret_cast<JPH::CharacterBase const*>(self)->GetSupportingVolume());
}

void JPH_CharacterBase_SetSupportingVolume(JPH_CharacterBase* self, JPH_PlaneHandle const* inPlane) {
	reinterpret_cast<JPH::CharacterBase*>(self)->SetSupportingVolume(
		*reinterpret_cast<JPH::Plane const*>(inPlane)
	);
}

bool JPH_CharacterBase_IsSlopeTooSteep(JPH_CharacterBase const* self, JPH_Vec3 const* inNormal) {
	return (reinterpret_cast<JPH::CharacterBase const*>(self)->IsSlopeTooSteep(
		*reinterpret_cast<JPH::Vec3 const*>(inNormal)
	));
}

JPH_Shape const* JPH_CharacterBase_GetShape(JPH_CharacterBase const* self) {
	return reinterpret_cast<JPH_Shape const*>(reinterpret_cast<JPH::CharacterBase const*>(self)->GetShape());
}

char const* JPH_CharacterBase_sToString(JPH_EGroundState inState) {
	return (JPH::CharacterBase::sToString(
		static_cast<JPH::CharacterBase::EGroundState>(inState)
	));
}

JPH_EGroundState JPH_CharacterBase_GetGroundState(JPH_CharacterBase const* self) {
	return static_cast<JPH_EGroundState>(reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundState());
}

bool JPH_CharacterBase_IsSupported(JPH_CharacterBase const* self) {
	return (reinterpret_cast<JPH::CharacterBase const*>(self)->IsSupported());
}

void JPH_CharacterBase_GetGroundPosition(JPH_CharacterBase const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundPosition();
}

void JPH_CharacterBase_GetGroundNormal(JPH_CharacterBase const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundNormal();
}

void JPH_CharacterBase_GetGroundVelocity(JPH_CharacterBase const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundVelocity();
}

JPH_PhysicsMaterial const* JPH_CharacterBase_GetGroundMaterial(JPH_CharacterBase const* self) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundMaterial());
}

void JPH_CharacterBase_GetGroundBodyID(JPH_CharacterBase const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundBodyID();
}

void JPH_CharacterBase_GetGroundSubShapeID(JPH_CharacterBase const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundSubShapeID();
}

uint64 JPH_CharacterBase_GetGroundUserData(JPH_CharacterBase const* self) {
	return (reinterpret_cast<JPH::CharacterBase const*>(self)->GetGroundUserData());
}

void JPH_CharacterBase_SaveState(JPH_CharacterBase const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::CharacterBase const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_CharacterBase_RestoreState(JPH_CharacterBase* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::CharacterBase*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_CharacterBaseSettings* JPH_CharacterBaseSettings_Create(void) {
	return reinterpret_cast<JPH_CharacterBaseSettings*>(new JPH::CharacterBaseSettings());
}

JPH_CharacterBaseSettings* JPH_CharacterBaseSettings_Create1(JPH_CharacterBaseSettings const* param0) {
	return reinterpret_cast<JPH_CharacterBaseSettings*>(new JPH::CharacterBaseSettings(
		*reinterpret_cast<JPH::CharacterBaseSettings const*>(param0)
	));
}

JPH_CharacterBaseSettingsRefTarget* JPH_CharacterBaseSettings_AsRefTarget(JPH_CharacterBaseSettings* self) {
	return reinterpret_cast<JPH_CharacterBaseSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::CharacterBaseSettings>*>(reinterpret_cast<JPH::CharacterBaseSettings*>(self)));
}

void JPH_CharacterBaseSettings_GetUp(JPH_CharacterBaseSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterBaseSettings const*>(self)->mUp;
}

void JPH_CharacterBaseSettings_SetUp(JPH_CharacterBaseSettings* self, JPH_Vec3* mUp) {
	reinterpret_cast<JPH::CharacterBaseSettings*>(self)->mUp = *reinterpret_cast<JPH::Vec3*>(mUp);
}

void JPH_CharacterBaseSettings_GetSupportingVolume(JPH_CharacterBaseSettings const* self, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = reinterpret_cast<JPH::CharacterBaseSettings const*>(self)->mSupportingVolume;
}

void JPH_CharacterBaseSettings_SetSupportingVolume(JPH_CharacterBaseSettings* self, JPH_PlaneHandle* mSupportingVolume) {
	reinterpret_cast<JPH::CharacterBaseSettings*>(self)->mSupportingVolume = *reinterpret_cast<JPH::Plane*>(mSupportingVolume);
}

float JPH_CharacterBaseSettings_GetMaxSlopeAngle(JPH_CharacterBaseSettings const* self) {
	return (reinterpret_cast<JPH::CharacterBaseSettings const*>(self)->mMaxSlopeAngle);
}

void JPH_CharacterBaseSettings_SetMaxSlopeAngle(JPH_CharacterBaseSettings* self, float mMaxSlopeAngle) {
	reinterpret_cast<JPH::CharacterBaseSettings*>(self)->mMaxSlopeAngle = mMaxSlopeAngle;
}

bool JPH_CharacterBaseSettings_GetEnhancedInternalEdgeRemoval(JPH_CharacterBaseSettings const* self) {
	return (reinterpret_cast<JPH::CharacterBaseSettings const*>(self)->mEnhancedInternalEdgeRemoval);
}

void JPH_CharacterBaseSettings_SetEnhancedInternalEdgeRemoval(JPH_CharacterBaseSettings* self, bool mEnhancedInternalEdgeRemoval) {
	reinterpret_cast<JPH::CharacterBaseSettings*>(self)->mEnhancedInternalEdgeRemoval = mEnhancedInternalEdgeRemoval;
}

void JPH_CharacterBaseSettings_GetShape(JPH_CharacterBaseSettings const* self, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::CharacterBaseSettings const*>(self)->mShape;
}

void JPH_CharacterBaseSettings_SetShape(JPH_CharacterBaseSettings* self, JPH_ShapeRefConst* mShape) {
	reinterpret_cast<JPH::CharacterBaseSettings*>(self)->mShape = *reinterpret_cast<JPH::RefConst<JPH::Shape>*>(mShape);
}

//----------------------------------------------------------------

JPH_CharacterContact* JPH_CharacterContact_Create(void) {
	return reinterpret_cast<JPH_CharacterContact*>(new JPH::CharacterContact());
}

JPH_CharacterContactKey* JPH_CharacterContact_AsCharacterContactKey(JPH_CharacterContact* self) {
	return reinterpret_cast<JPH_CharacterContactKey*>(static_cast<JPH::CharacterContactKey*>(reinterpret_cast<JPH::CharacterContact*>(self)));
}

void JPH_CharacterContact_GetPosition(JPH_CharacterContact const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterContact const*>(self)->mPosition;
}

void JPH_CharacterContact_SetPosition(JPH_CharacterContact* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_CharacterContact_GetLinearVelocity(JPH_CharacterContact const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterContact const*>(self)->mLinearVelocity;
}

void JPH_CharacterContact_SetLinearVelocity(JPH_CharacterContact* self, JPH_Vec3* mLinearVelocity) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mLinearVelocity = *reinterpret_cast<JPH::Vec3*>(mLinearVelocity);
}

void JPH_CharacterContact_GetContactNormal(JPH_CharacterContact const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterContact const*>(self)->mContactNormal;
}

void JPH_CharacterContact_SetContactNormal(JPH_CharacterContact* self, JPH_Vec3* mContactNormal) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mContactNormal = *reinterpret_cast<JPH::Vec3*>(mContactNormal);
}

void JPH_CharacterContact_GetSurfaceNormal(JPH_CharacterContact const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterContact const*>(self)->mSurfaceNormal;
}

void JPH_CharacterContact_SetSurfaceNormal(JPH_CharacterContact* self, JPH_Vec3* mSurfaceNormal) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mSurfaceNormal = *reinterpret_cast<JPH::Vec3*>(mSurfaceNormal);
}

float JPH_CharacterContact_GetDistance(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mDistance);
}

void JPH_CharacterContact_SetDistance(JPH_CharacterContact* self, float mDistance) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mDistance = mDistance;
}

float JPH_CharacterContact_GetFraction(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mFraction);
}

void JPH_CharacterContact_SetFraction(JPH_CharacterContact* self, float mFraction) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mFraction = mFraction;
}

JPH_EMotionType JPH_CharacterContact_GetMotionTypeB(JPH_CharacterContact const* self) {
	return static_cast<JPH_EMotionType>(reinterpret_cast<JPH::CharacterContact const*>(self)->mMotionTypeB);
}

void JPH_CharacterContact_SetMotionTypeB(JPH_CharacterContact* self, JPH_EMotionType mMotionTypeB) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mMotionTypeB = static_cast<JPH::EMotionType>(mMotionTypeB);
}

bool JPH_CharacterContact_GetIsSensorB(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mIsSensorB);
}

void JPH_CharacterContact_SetIsSensorB(JPH_CharacterContact* self, bool mIsSensorB) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mIsSensorB = mIsSensorB;
}

JPH_CharacterVirtual const* JPH_CharacterContact_GetCharacterB(JPH_CharacterContact const* self) {
	return reinterpret_cast<JPH_CharacterVirtual const*>(reinterpret_cast<JPH::CharacterContact const*>(self)->mCharacterB);
}

void JPH_CharacterContact_SetCharacterB(JPH_CharacterContact* self, JPH_CharacterVirtual const* mCharacterB) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mCharacterB = reinterpret_cast<JPH::CharacterVirtual const*>(mCharacterB);
}

uint64 JPH_CharacterContact_GetUserData(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mUserData);
}

void JPH_CharacterContact_SetUserData(JPH_CharacterContact* self, uint64 mUserData) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mUserData = mUserData;
}

JPH_PhysicsMaterial const* JPH_CharacterContact_GetMaterial(JPH_CharacterContact const* self) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::CharacterContact const*>(self)->mMaterial);
}

void JPH_CharacterContact_SetMaterial(JPH_CharacterContact* self, JPH_PhysicsMaterial const* mMaterial) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mMaterial = reinterpret_cast<JPH::PhysicsMaterial const*>(mMaterial);
}

bool JPH_CharacterContact_GetHadCollision(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mHadCollision);
}

void JPH_CharacterContact_SetHadCollision(JPH_CharacterContact* self, bool mHadCollision) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mHadCollision = mHadCollision;
}

bool JPH_CharacterContact_GetWasDiscarded(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mWasDiscarded);
}

void JPH_CharacterContact_SetWasDiscarded(JPH_CharacterContact* self, bool mWasDiscarded) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mWasDiscarded = mWasDiscarded;
}

bool JPH_CharacterContact_GetCanPushCharacter(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mCanPushCharacter);
}

void JPH_CharacterContact_SetCanPushCharacter(JPH_CharacterContact* self, bool mCanPushCharacter) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mCanPushCharacter = mCanPushCharacter;
}

bool JPH_CharacterContact_GetIsBackFacingContact(JPH_CharacterContact const* self) {
	return (reinterpret_cast<JPH::CharacterContact const*>(self)->mIsBackFacingContact);
}

void JPH_CharacterContact_SetIsBackFacingContact(JPH_CharacterContact* self, bool mIsBackFacingContact) {
	reinterpret_cast<JPH::CharacterContact*>(self)->mIsBackFacingContact = mIsBackFacingContact;
}

void JPH_CharacterContact_SaveState(JPH_CharacterContact const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::CharacterContact const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_CharacterContact_RestoreState(JPH_CharacterContact* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::CharacterContact*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_CharacterContactKey* JPH_CharacterContactKey_Create(void) {
	return reinterpret_cast<JPH_CharacterContactKey*>(new JPH::CharacterContactKey());
}

JPH_CharacterContactKey* JPH_CharacterContactKey_Create1(JPH_CharacterContactKey const* inContact) {
	return reinterpret_cast<JPH_CharacterContactKey*>(new JPH::CharacterContactKey(
		*reinterpret_cast<JPH::CharacterContactKey const*>(inContact)
	));
}

JPH_CharacterContactKey* JPH_CharacterContactKey_Create2(JPH_BodyID const* inBodyB, JPH_SubShapeID const* inSubShapeID) {
	return reinterpret_cast<JPH_CharacterContactKey*>(new JPH::CharacterContactKey(
		*reinterpret_cast<JPH::BodyID const*>(inBodyB),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

JPH_CharacterContactKey* JPH_CharacterContactKey_Create3(JPH_CharacterID const* inCharacterIDB, JPH_SubShapeID const* inSubShapeID) {
	return reinterpret_cast<JPH_CharacterContactKey*>(new JPH::CharacterContactKey(
		*reinterpret_cast<JPH::CharacterID const*>(inCharacterIDB),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

void JPH_CharacterContactKey_Destroy(JPH_CharacterContactKey* self) {
	delete reinterpret_cast<JPH::CharacterContactKey*>(self);
}

void JPH_CharacterContactKey_GetBodyB(JPH_CharacterContactKey const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::CharacterContactKey const*>(self)->mBodyB;
}

void JPH_CharacterContactKey_SetBodyB(JPH_CharacterContactKey* self, JPH_BodyID* mBodyB) {
	reinterpret_cast<JPH::CharacterContactKey*>(self)->mBodyB = *reinterpret_cast<JPH::BodyID*>(mBodyB);
}

void JPH_CharacterContactKey_GetCharacterIDB(JPH_CharacterContactKey const* self, JPH_CharacterID* outResult) {
	*reinterpret_cast<JPH::CharacterID*>(outResult) = reinterpret_cast<JPH::CharacterContactKey const*>(self)->mCharacterIDB;
}

void JPH_CharacterContactKey_SetCharacterIDB(JPH_CharacterContactKey* self, JPH_CharacterID* mCharacterIDB) {
	reinterpret_cast<JPH::CharacterContactKey*>(self)->mCharacterIDB = *reinterpret_cast<JPH::CharacterID*>(mCharacterIDB);
}

void JPH_CharacterContactKey_GetSubShapeIDB(JPH_CharacterContactKey const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::CharacterContactKey const*>(self)->mSubShapeIDB;
}

void JPH_CharacterContactKey_SetSubShapeIDB(JPH_CharacterContactKey* self, JPH_SubShapeID* mSubShapeIDB) {
	reinterpret_cast<JPH::CharacterContactKey*>(self)->mSubShapeIDB = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeIDB);
}

bool JPH_CharacterContactKey_IsSameBody(JPH_CharacterContactKey const* self, JPH_CharacterContactKey const* inOther) {
	return (reinterpret_cast<JPH::CharacterContactKey const*>(self)->IsSameBody(
		*reinterpret_cast<JPH::CharacterContactKey const*>(inOther)
	));
}

uint64 JPH_CharacterContactKey_GetHash(JPH_CharacterContactKey const* self) {
	return (reinterpret_cast<JPH::CharacterContactKey const*>(self)->GetHash());
}

void JPH_CharacterContactKey_SaveState(JPH_CharacterContactKey const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::CharacterContactKey const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_CharacterContactKey_RestoreState(JPH_CharacterContactKey* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::CharacterContactKey*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_CharacterContactSettings* JPH_CharacterContactSettings_Create(void) {
	return reinterpret_cast<JPH_CharacterContactSettings*>(new JPH::CharacterContactSettings());
}

void JPH_CharacterContactSettings_Destroy(JPH_CharacterContactSettings* self) {
	delete reinterpret_cast<JPH::CharacterContactSettings*>(self);
}

bool JPH_CharacterContactSettings_GetCanPushCharacter(JPH_CharacterContactSettings const* self) {
	return (reinterpret_cast<JPH::CharacterContactSettings const*>(self)->mCanPushCharacter);
}

void JPH_CharacterContactSettings_SetCanPushCharacter(JPH_CharacterContactSettings* self, bool mCanPushCharacter) {
	reinterpret_cast<JPH::CharacterContactSettings*>(self)->mCanPushCharacter = mCanPushCharacter;
}

bool JPH_CharacterContactSettings_GetCanReceiveImpulses(JPH_CharacterContactSettings const* self) {
	return (reinterpret_cast<JPH::CharacterContactSettings const*>(self)->mCanReceiveImpulses);
}

void JPH_CharacterContactSettings_SetCanReceiveImpulses(JPH_CharacterContactSettings* self, bool mCanReceiveImpulses) {
	reinterpret_cast<JPH::CharacterContactSettings*>(self)->mCanReceiveImpulses = mCanReceiveImpulses;
}

//----------------------------------------------------------------

JPH_CharacterID* JPH_CharacterID_Create(void) {
	return reinterpret_cast<JPH_CharacterID*>(new JPH::CharacterID());
}

JPH_CharacterID* JPH_CharacterID_Create1(uint32 inID) {
	return reinterpret_cast<JPH_CharacterID*>(new JPH::CharacterID(
		inID
	));
}

void JPH_CharacterID_Destroy(JPH_CharacterID* self) {
	delete reinterpret_cast<JPH::CharacterID*>(self);
}

uint32 JPH_CharacterID_GetInvalidCharacterID(void) {
	return (JPH::CharacterID::cInvalidCharacterID);
}

uint32 JPH_CharacterID_GetValue(JPH_CharacterID const* self) {
	return (reinterpret_cast<JPH::CharacterID const*>(self)->GetValue());
}

bool JPH_CharacterID_IsInvalid(JPH_CharacterID const* self) {
	return (reinterpret_cast<JPH::CharacterID const*>(self)->IsInvalid());
}

uint64 JPH_CharacterID_GetHash(JPH_CharacterID const* self) {
	return (reinterpret_cast<JPH::CharacterID const*>(self)->GetHash());
}

void JPH_CharacterID_sNextCharacterID(JPH_CharacterID* outResult) {
	*reinterpret_cast<JPH::CharacterID*>(outResult) = JPH::CharacterID::sNextCharacterID();
}

void JPH_CharacterID_sSetNextCharacterID(uint32 inNextValue) {
	JPH::CharacterID::sSetNextCharacterID(
		inNextValue
	);
}

//----------------------------------------------------------------

JPH_CharacterSettings* JPH_CharacterSettings_Create(void) {
	return reinterpret_cast<JPH_CharacterSettings*>(new JPH::CharacterSettings());
}

JPH_CharacterSettings* JPH_CharacterSettings_Create1(JPH_CharacterSettings const* param0) {
	return reinterpret_cast<JPH_CharacterSettings*>(new JPH::CharacterSettings(
		*reinterpret_cast<JPH::CharacterSettings const*>(param0)
	));
}

JPH_CharacterBaseSettings* JPH_CharacterSettings_AsCharacterBaseSettings(JPH_CharacterSettings* self) {
	return reinterpret_cast<JPH_CharacterBaseSettings*>(static_cast<JPH::CharacterBaseSettings*>(reinterpret_cast<JPH::CharacterSettings*>(self)));
}

ObjectLayer JPH_CharacterSettings_GetLayer(JPH_CharacterSettings const* self) {
	return (reinterpret_cast<JPH::CharacterSettings const*>(self)->mLayer);
}

void JPH_CharacterSettings_SetLayer(JPH_CharacterSettings* self, ObjectLayer mLayer) {
	reinterpret_cast<JPH::CharacterSettings*>(self)->mLayer = mLayer;
}

float JPH_CharacterSettings_GetMass(JPH_CharacterSettings const* self) {
	return (reinterpret_cast<JPH::CharacterSettings const*>(self)->mMass);
}

void JPH_CharacterSettings_SetMass(JPH_CharacterSettings* self, float mMass) {
	reinterpret_cast<JPH::CharacterSettings*>(self)->mMass = mMass;
}

float JPH_CharacterSettings_GetFriction(JPH_CharacterSettings const* self) {
	return (reinterpret_cast<JPH::CharacterSettings const*>(self)->mFriction);
}

void JPH_CharacterSettings_SetFriction(JPH_CharacterSettings* self, float mFriction) {
	reinterpret_cast<JPH::CharacterSettings*>(self)->mFriction = mFriction;
}

float JPH_CharacterSettings_GetGravityFactor(JPH_CharacterSettings const* self) {
	return (reinterpret_cast<JPH::CharacterSettings const*>(self)->mGravityFactor);
}

void JPH_CharacterSettings_SetGravityFactor(JPH_CharacterSettings* self, float mGravityFactor) {
	reinterpret_cast<JPH::CharacterSettings*>(self)->mGravityFactor = mGravityFactor;
}

JPH_EAllowedDOFs JPH_CharacterSettings_GetAllowedDOFs(JPH_CharacterSettings const* self) {
	return static_cast<JPH_EAllowedDOFs>(reinterpret_cast<JPH::CharacterSettings const*>(self)->mAllowedDOFs);
}

void JPH_CharacterSettings_SetAllowedDOFs(JPH_CharacterSettings* self, JPH_EAllowedDOFs mAllowedDOFs) {
	reinterpret_cast<JPH::CharacterSettings*>(self)->mAllowedDOFs = static_cast<JPH::EAllowedDOFs>(mAllowedDOFs);
}

//----------------------------------------------------------------

JPH_CharacterVirtual* JPH_CharacterVirtual_Create(JPH_CharacterVirtualSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, uint64 inUserData, JPH_PhysicsSystem* inSystem) {
	return reinterpret_cast<JPH_CharacterVirtual*>(new JPH::CharacterVirtual(
		reinterpret_cast<JPH::CharacterVirtualSettings const*>(inSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		inUserData,
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

JPH_CharacterVirtual* JPH_CharacterVirtual_Create1(JPH_CharacterVirtualSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_PhysicsSystem* inSystem) {
	return reinterpret_cast<JPH_CharacterVirtual*>(new JPH::CharacterVirtual(
		reinterpret_cast<JPH::CharacterVirtualSettings const*>(inSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

JPH_CharacterBase* JPH_CharacterVirtual_AsCharacterBase(JPH_CharacterVirtual* self) {
	return reinterpret_cast<JPH_CharacterBase*>(static_cast<JPH::CharacterBase*>(reinterpret_cast<JPH::CharacterVirtual*>(self)));
}

bool JPH_CharacterVirtual_GetDrawConstraints(void) {
	return (JPH::CharacterVirtual::sDrawConstraints);
}

void JPH_CharacterVirtual_SetDrawConstraints(bool sDrawConstraints) {
	JPH::CharacterVirtual::sDrawConstraints = sDrawConstraints;
}

bool JPH_CharacterVirtual_GetDrawWalkStairs(void) {
	return (JPH::CharacterVirtual::sDrawWalkStairs);
}

void JPH_CharacterVirtual_SetDrawWalkStairs(bool sDrawWalkStairs) {
	JPH::CharacterVirtual::sDrawWalkStairs = sDrawWalkStairs;
}

bool JPH_CharacterVirtual_GetDrawStickToFloor(void) {
	return (JPH::CharacterVirtual::sDrawStickToFloor);
}

void JPH_CharacterVirtual_SetDrawStickToFloor(bool sDrawStickToFloor) {
	JPH::CharacterVirtual::sDrawStickToFloor = sDrawStickToFloor;
}

bool JPH_CharacterVirtual_GetDrawSupportingVolume(void) {
	return (JPH::CharacterVirtual::sDrawSupportingVolume);
}

void JPH_CharacterVirtual_SetDrawSupportingVolume(bool sDrawSupportingVolume) {
	JPH::CharacterVirtual::sDrawSupportingVolume = sDrawSupportingVolume;
}

JPH_CharacterID const* JPH_CharacterVirtual_GetID(JPH_CharacterVirtual const* self) {
	return reinterpret_cast<JPH_CharacterID const*>(&reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetID());
}

void JPH_CharacterVirtual_SetListener(JPH_CharacterVirtual* self, JPH_CharacterContactListener* inListener) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetListener(
		reinterpret_cast<JPH::CharacterContactListener*>(inListener)
	);
}

JPH_CharacterContactListener* JPH_CharacterVirtual_GetListener(JPH_CharacterVirtual const* self) {
	return reinterpret_cast<JPH_CharacterContactListener*>(reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetListener());
}

void JPH_CharacterVirtual_SetCharacterVsCharacterCollision(JPH_CharacterVirtual* self, JPH_CharacterVsCharacterCollision* inCharacterVsCharacterCollision) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetCharacterVsCharacterCollision(
		reinterpret_cast<JPH::CharacterVsCharacterCollision*>(inCharacterVsCharacterCollision)
	);
}

void JPH_CharacterVirtual_GetLinearVelocity(JPH_CharacterVirtual const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetLinearVelocity();
}

void JPH_CharacterVirtual_SetLinearVelocity(JPH_CharacterVirtual* self, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_CharacterVirtual_GetPosition(JPH_CharacterVirtual const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetPosition();
}

void JPH_CharacterVirtual_SetPosition(JPH_CharacterVirtual* self, JPH_Vec3 const* inPosition) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetPosition(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_CharacterVirtual_GetRotation(JPH_CharacterVirtual const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetRotation();
}

void JPH_CharacterVirtual_SetRotation(JPH_CharacterVirtual* self, JPH_QuatHandle const* inRotation) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetRotation(
		*reinterpret_cast<JPH::Quat const*>(inRotation)
	);
}

void JPH_CharacterVirtual_GetCenterOfMassPosition(JPH_CharacterVirtual const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetCenterOfMassPosition();
}

void JPH_CharacterVirtual_GetWorldTransform(JPH_CharacterVirtual const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetWorldTransform();
}

void JPH_CharacterVirtual_GetCenterOfMassTransform(JPH_CharacterVirtual const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetCenterOfMassTransform();
}

float JPH_CharacterVirtual_GetMass(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetMass());
}

void JPH_CharacterVirtual_SetMass(JPH_CharacterVirtual* self, float inMass) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetMass(
		inMass
	);
}

float JPH_CharacterVirtual_GetMaxStrength(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetMaxStrength());
}

void JPH_CharacterVirtual_SetMaxStrength(JPH_CharacterVirtual* self, float inMaxStrength) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetMaxStrength(
		inMaxStrength
	);
}

float JPH_CharacterVirtual_GetPenetrationRecoverySpeed(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetPenetrationRecoverySpeed());
}

void JPH_CharacterVirtual_SetPenetrationRecoverySpeed(JPH_CharacterVirtual* self, float inSpeed) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetPenetrationRecoverySpeed(
		inSpeed
	);
}

bool JPH_CharacterVirtual_GetEnhancedInternalEdgeRemoval(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetEnhancedInternalEdgeRemoval());
}

void JPH_CharacterVirtual_SetEnhancedInternalEdgeRemoval(JPH_CharacterVirtual* self, bool inApply) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetEnhancedInternalEdgeRemoval(
		inApply
	);
}

float JPH_CharacterVirtual_GetCharacterPadding(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetCharacterPadding());
}

uint JPH_CharacterVirtual_GetMaxNumHits(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetMaxNumHits());
}

void JPH_CharacterVirtual_SetMaxNumHits(JPH_CharacterVirtual* self, uint inMaxHits) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetMaxNumHits(
		inMaxHits
	);
}

float JPH_CharacterVirtual_GetHitReductionCosMaxAngle(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetHitReductionCosMaxAngle());
}

void JPH_CharacterVirtual_SetHitReductionCosMaxAngle(JPH_CharacterVirtual* self, float inCosMaxAngle) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetHitReductionCosMaxAngle(
		inCosMaxAngle
	);
}

bool JPH_CharacterVirtual_GetMaxHitsExceeded(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetMaxHitsExceeded());
}

void JPH_CharacterVirtual_GetShapeOffset(JPH_CharacterVirtual const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetShapeOffset();
}

void JPH_CharacterVirtual_SetShapeOffset(JPH_CharacterVirtual* self, JPH_Vec3 const* inShapeOffset) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetShapeOffset(
		*reinterpret_cast<JPH::Vec3 const*>(inShapeOffset)
	);
}

uint64 JPH_CharacterVirtual_GetUserData(JPH_CharacterVirtual const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetUserData());
}

void JPH_CharacterVirtual_SetUserData(JPH_CharacterVirtual* self, uint64 inUserData) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetUserData(
		inUserData
	);
}

void JPH_CharacterVirtual_GetInnerBodyID(JPH_CharacterVirtual const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetInnerBodyID();
}

void JPH_CharacterVirtual_CancelVelocityTowardsSteepSlopes(JPH_CharacterVirtual const* self, JPH_Vec3 const* inDesiredVelocity, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->CancelVelocityTowardsSteepSlopes(
		*reinterpret_cast<JPH::Vec3 const*>(inDesiredVelocity)
	);
}

void JPH_CharacterVirtual_StartTrackingContactChanges(JPH_CharacterVirtual* self) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->StartTrackingContactChanges();
}

void JPH_CharacterVirtual_FinishTrackingContactChanges(JPH_CharacterVirtual* self) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->FinishTrackingContactChanges();
}

void JPH_CharacterVirtual_Update(JPH_CharacterVirtual* self, float inDeltaTime, JPH_Vec3 const* inGravity, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->Update(
		inDeltaTime,
		*reinterpret_cast<JPH::Vec3 const*>(inGravity),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	);
}

bool JPH_CharacterVirtual_CanWalkStairs(JPH_CharacterVirtual const* self, JPH_Vec3 const* inLinearVelocity) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->CanWalkStairs(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	));
}

bool JPH_CharacterVirtual_WalkStairs(JPH_CharacterVirtual* self, float inDeltaTime, JPH_Vec3 const* inStepUp, JPH_Vec3 const* inStepForward, JPH_Vec3 const* inStepForwardTest, JPH_Vec3 const* inStepDownExtra, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator) {
	return (reinterpret_cast<JPH::CharacterVirtual*>(self)->WalkStairs(
		inDeltaTime,
		*reinterpret_cast<JPH::Vec3 const*>(inStepUp),
		*reinterpret_cast<JPH::Vec3 const*>(inStepForward),
		*reinterpret_cast<JPH::Vec3 const*>(inStepForwardTest),
		*reinterpret_cast<JPH::Vec3 const*>(inStepDownExtra),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	));
}

bool JPH_CharacterVirtual_StickToFloor(JPH_CharacterVirtual* self, JPH_Vec3 const* inStepDown, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator) {
	return (reinterpret_cast<JPH::CharacterVirtual*>(self)->StickToFloor(
		*reinterpret_cast<JPH::Vec3 const*>(inStepDown),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	));
}

void JPH_CharacterVirtual_ExtendedUpdate(JPH_CharacterVirtual* self, float inDeltaTime, JPH_Vec3 const* inGravity, JPH_ExtendedUpdateSettings const* inSettings, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->ExtendedUpdate(
		inDeltaTime,
		*reinterpret_cast<JPH::Vec3 const*>(inGravity),
		*reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(inSettings),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	);
}

void JPH_CharacterVirtual_RefreshContacts(JPH_CharacterVirtual* self, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->RefreshContacts(
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	);
}

void JPH_CharacterVirtual_UpdateGroundVelocity(JPH_CharacterVirtual* self) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->UpdateGroundVelocity();
}

bool JPH_CharacterVirtual_SetShape(JPH_CharacterVirtual* self, JPH_Shape const* inShape, float inMaxPenetrationDepth, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator) {
	return (reinterpret_cast<JPH::CharacterVirtual*>(self)->SetShape(
		reinterpret_cast<JPH::Shape const*>(inShape),
		inMaxPenetrationDepth,
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	));
}

void JPH_CharacterVirtual_SetInnerBodyShape(JPH_CharacterVirtual* self, JPH_Shape const* inShape) {
	reinterpret_cast<JPH::CharacterVirtual*>(self)->SetInnerBodyShape(
		reinterpret_cast<JPH::Shape const*>(inShape)
	);
}

void JPH_CharacterVirtual_GetTransformedShape(JPH_CharacterVirtual const* self, JPH_TransformedShape* outResult) {
	*reinterpret_cast<JPH::TransformedShape*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetTransformedShape();
}

void JPH_CharacterVirtual_CheckCollision(JPH_CharacterVirtual const* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inMovementDirection, float inMaxSeparationDistance, JPH_Shape const* inShape, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::CharacterVirtual const*>(self)->CheckCollision(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inMovementDirection),
		inMaxSeparationDistance,
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_CharacterVirtual_GetCharacterVirtualSettings(JPH_CharacterVirtual const* self, JPH_CharacterVirtualSettings* outResult) {
	*reinterpret_cast<JPH::CharacterVirtualSettings*>(outResult) = reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetCharacterVirtualSettings();
}

JPH_ContactList const* JPH_CharacterVirtual_GetActiveContacts(JPH_CharacterVirtual const* self) {
	return reinterpret_cast<JPH_ContactList const*>(&reinterpret_cast<JPH::CharacterVirtual const*>(self)->GetActiveContacts());
}

bool JPH_CharacterVirtual_HasCollidedWith(JPH_CharacterVirtual const* self, JPH_BodyID const* inBody) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->HasCollidedWith(
		*reinterpret_cast<JPH::BodyID const*>(inBody)
	));
}

bool JPH_CharacterVirtual_HasCollidedWith1(JPH_CharacterVirtual const* self, JPH_CharacterID const* inCharacterID) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->HasCollidedWith(
		*reinterpret_cast<JPH::CharacterID const*>(inCharacterID)
	));
}

bool JPH_CharacterVirtual_HasCollidedWith2(JPH_CharacterVirtual const* self, JPH_CharacterVirtual const* inCharacter) {
	return (reinterpret_cast<JPH::CharacterVirtual const*>(self)->HasCollidedWith(
		reinterpret_cast<JPH::CharacterVirtual const*>(inCharacter)
	));
}

//----------------------------------------------------------------

JPH_ExtendedUpdateSettings* JPH_CharacterVirtualExtendedUpdateSettings_Create(void) {
	return reinterpret_cast<JPH_ExtendedUpdateSettings*>(new JPH::CharacterVirtual::ExtendedUpdateSettings());
}

void JPH_CharacterVirtualExtendedUpdateSettings_Destroy(JPH_ExtendedUpdateSettings* self) {
	delete reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self);
}

void JPH_CharacterVirtualExtendedUpdateSettings_GetStickToFloorStepDown(JPH_ExtendedUpdateSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(self)->mStickToFloorStepDown;
}

void JPH_CharacterVirtualExtendedUpdateSettings_SetStickToFloorStepDown(JPH_ExtendedUpdateSettings* self, JPH_Vec3* mStickToFloorStepDown) {
	reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self)->mStickToFloorStepDown = *reinterpret_cast<JPH::Vec3*>(mStickToFloorStepDown);
}

void JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsStepUp(JPH_ExtendedUpdateSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(self)->mWalkStairsStepUp;
}

void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsStepUp(JPH_ExtendedUpdateSettings* self, JPH_Vec3* mWalkStairsStepUp) {
	reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self)->mWalkStairsStepUp = *reinterpret_cast<JPH::Vec3*>(mWalkStairsStepUp);
}

float JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsMinStepForward(JPH_ExtendedUpdateSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(self)->mWalkStairsMinStepForward);
}

void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsMinStepForward(JPH_ExtendedUpdateSettings* self, float mWalkStairsMinStepForward) {
	reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self)->mWalkStairsMinStepForward = mWalkStairsMinStepForward;
}

float JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsStepForwardTest(JPH_ExtendedUpdateSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(self)->mWalkStairsStepForwardTest);
}

void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsStepForwardTest(JPH_ExtendedUpdateSettings* self, float mWalkStairsStepForwardTest) {
	reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self)->mWalkStairsStepForwardTest = mWalkStairsStepForwardTest;
}

float JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsCosAngleForwardContact(JPH_ExtendedUpdateSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(self)->mWalkStairsCosAngleForwardContact);
}

void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsCosAngleForwardContact(JPH_ExtendedUpdateSettings* self, float mWalkStairsCosAngleForwardContact) {
	reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self)->mWalkStairsCosAngleForwardContact = mWalkStairsCosAngleForwardContact;
}

void JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsStepDownExtra(JPH_ExtendedUpdateSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings const*>(self)->mWalkStairsStepDownExtra;
}

void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsStepDownExtra(JPH_ExtendedUpdateSettings* self, JPH_Vec3* mWalkStairsStepDownExtra) {
	reinterpret_cast<JPH::CharacterVirtual::ExtendedUpdateSettings*>(self)->mWalkStairsStepDownExtra = *reinterpret_cast<JPH::Vec3*>(mWalkStairsStepDownExtra);
}

//----------------------------------------------------------------

JPH_CharacterVirtualSettings* JPH_CharacterVirtualSettings_Create(void) {
	return reinterpret_cast<JPH_CharacterVirtualSettings*>(new JPH::CharacterVirtualSettings());
}

JPH_CharacterVirtualSettings* JPH_CharacterVirtualSettings_Create1(JPH_CharacterVirtualSettings const* param0) {
	return reinterpret_cast<JPH_CharacterVirtualSettings*>(new JPH::CharacterVirtualSettings(
		*reinterpret_cast<JPH::CharacterVirtualSettings const*>(param0)
	));
}

JPH_CharacterBaseSettings* JPH_CharacterVirtualSettings_AsCharacterBaseSettings(JPH_CharacterVirtualSettings* self) {
	return reinterpret_cast<JPH_CharacterBaseSettings*>(static_cast<JPH::CharacterBaseSettings*>(reinterpret_cast<JPH::CharacterVirtualSettings*>(self)));
}

void JPH_CharacterVirtualSettings_GetID(JPH_CharacterVirtualSettings const* self, JPH_CharacterID* outResult) {
	*reinterpret_cast<JPH::CharacterID*>(outResult) = reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mID;
}

void JPH_CharacterVirtualSettings_SetID(JPH_CharacterVirtualSettings* self, JPH_CharacterID* mID) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mID = *reinterpret_cast<JPH::CharacterID*>(mID);
}

float JPH_CharacterVirtualSettings_GetMass(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mMass);
}

void JPH_CharacterVirtualSettings_SetMass(JPH_CharacterVirtualSettings* self, float mMass) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mMass = mMass;
}

float JPH_CharacterVirtualSettings_GetMaxStrength(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mMaxStrength);
}

void JPH_CharacterVirtualSettings_SetMaxStrength(JPH_CharacterVirtualSettings* self, float mMaxStrength) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mMaxStrength = mMaxStrength;
}

void JPH_CharacterVirtualSettings_GetShapeOffset(JPH_CharacterVirtualSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mShapeOffset;
}

void JPH_CharacterVirtualSettings_SetShapeOffset(JPH_CharacterVirtualSettings* self, JPH_Vec3* mShapeOffset) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mShapeOffset = *reinterpret_cast<JPH::Vec3*>(mShapeOffset);
}

JPH_EBackFaceMode JPH_CharacterVirtualSettings_GetBackFaceMode(JPH_CharacterVirtualSettings const* self) {
	return static_cast<JPH_EBackFaceMode>(reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mBackFaceMode);
}

void JPH_CharacterVirtualSettings_SetBackFaceMode(JPH_CharacterVirtualSettings* self, JPH_EBackFaceMode mBackFaceMode) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mBackFaceMode = static_cast<JPH::EBackFaceMode>(mBackFaceMode);
}

float JPH_CharacterVirtualSettings_GetPredictiveContactDistance(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mPredictiveContactDistance);
}

void JPH_CharacterVirtualSettings_SetPredictiveContactDistance(JPH_CharacterVirtualSettings* self, float mPredictiveContactDistance) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mPredictiveContactDistance = mPredictiveContactDistance;
}

uint JPH_CharacterVirtualSettings_GetMaxCollisionIterations(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mMaxCollisionIterations);
}

void JPH_CharacterVirtualSettings_SetMaxCollisionIterations(JPH_CharacterVirtualSettings* self, uint mMaxCollisionIterations) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mMaxCollisionIterations = mMaxCollisionIterations;
}

uint JPH_CharacterVirtualSettings_GetMaxConstraintIterations(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mMaxConstraintIterations);
}

void JPH_CharacterVirtualSettings_SetMaxConstraintIterations(JPH_CharacterVirtualSettings* self, uint mMaxConstraintIterations) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mMaxConstraintIterations = mMaxConstraintIterations;
}

float JPH_CharacterVirtualSettings_GetMinTimeRemaining(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mMinTimeRemaining);
}

void JPH_CharacterVirtualSettings_SetMinTimeRemaining(JPH_CharacterVirtualSettings* self, float mMinTimeRemaining) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mMinTimeRemaining = mMinTimeRemaining;
}

float JPH_CharacterVirtualSettings_GetCollisionTolerance(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mCollisionTolerance);
}

void JPH_CharacterVirtualSettings_SetCollisionTolerance(JPH_CharacterVirtualSettings* self, float mCollisionTolerance) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mCollisionTolerance = mCollisionTolerance;
}

float JPH_CharacterVirtualSettings_GetCharacterPadding(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mCharacterPadding);
}

void JPH_CharacterVirtualSettings_SetCharacterPadding(JPH_CharacterVirtualSettings* self, float mCharacterPadding) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mCharacterPadding = mCharacterPadding;
}

uint JPH_CharacterVirtualSettings_GetMaxNumHits(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mMaxNumHits);
}

void JPH_CharacterVirtualSettings_SetMaxNumHits(JPH_CharacterVirtualSettings* self, uint mMaxNumHits) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mMaxNumHits = mMaxNumHits;
}

float JPH_CharacterVirtualSettings_GetHitReductionCosMaxAngle(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mHitReductionCosMaxAngle);
}

void JPH_CharacterVirtualSettings_SetHitReductionCosMaxAngle(JPH_CharacterVirtualSettings* self, float mHitReductionCosMaxAngle) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mHitReductionCosMaxAngle = mHitReductionCosMaxAngle;
}

float JPH_CharacterVirtualSettings_GetPenetrationRecoverySpeed(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mPenetrationRecoverySpeed);
}

void JPH_CharacterVirtualSettings_SetPenetrationRecoverySpeed(JPH_CharacterVirtualSettings* self, float mPenetrationRecoverySpeed) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mPenetrationRecoverySpeed = mPenetrationRecoverySpeed;
}

void JPH_CharacterVirtualSettings_GetInnerBodyShape(JPH_CharacterVirtualSettings const* self, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mInnerBodyShape;
}

void JPH_CharacterVirtualSettings_SetInnerBodyShape(JPH_CharacterVirtualSettings* self, JPH_ShapeRefConst* mInnerBodyShape) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mInnerBodyShape = *reinterpret_cast<JPH::RefConst<JPH::Shape>*>(mInnerBodyShape);
}

void JPH_CharacterVirtualSettings_GetInnerBodyIDOverride(JPH_CharacterVirtualSettings const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mInnerBodyIDOverride;
}

void JPH_CharacterVirtualSettings_SetInnerBodyIDOverride(JPH_CharacterVirtualSettings* self, JPH_BodyID* mInnerBodyIDOverride) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mInnerBodyIDOverride = *reinterpret_cast<JPH::BodyID*>(mInnerBodyIDOverride);
}

ObjectLayer JPH_CharacterVirtualSettings_GetInnerBodyLayer(JPH_CharacterVirtualSettings const* self) {
	return (reinterpret_cast<JPH::CharacterVirtualSettings const*>(self)->mInnerBodyLayer);
}

void JPH_CharacterVirtualSettings_SetInnerBodyLayer(JPH_CharacterVirtualSettings* self, ObjectLayer mInnerBodyLayer) {
	reinterpret_cast<JPH::CharacterVirtualSettings*>(self)->mInnerBodyLayer = mInnerBodyLayer;
}

//----------------------------------------------------------------

JPH_CharacterVsCharacterCollisionSimple* JPH_CharacterVsCharacterCollisionSimple_Create(void) {
	return reinterpret_cast<JPH_CharacterVsCharacterCollisionSimple*>(new JPH::CharacterVsCharacterCollisionSimple());
}

JPH_CharacterVsCharacterCollision* JPH_CharacterVsCharacterCollisionSimple_AsCharacterVsCharacterCollision(JPH_CharacterVsCharacterCollisionSimple* self) {
	return reinterpret_cast<JPH_CharacterVsCharacterCollision*>(static_cast<JPH::CharacterVsCharacterCollision*>(reinterpret_cast<JPH::CharacterVsCharacterCollisionSimple*>(self)));
}

void JPH_CharacterVsCharacterCollisionSimple_GetCharacters(JPH_CharacterVsCharacterCollisionSimple const* self, JPH_CharacterVirtualArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::CharacterVirtual *>*>(outResult) = reinterpret_cast<JPH::CharacterVsCharacterCollisionSimple const*>(self)->mCharacters;
}

void JPH_CharacterVsCharacterCollisionSimple_SetCharacters(JPH_CharacterVsCharacterCollisionSimple* self, JPH_CharacterVirtualArray* mCharacters) {
	reinterpret_cast<JPH::CharacterVsCharacterCollisionSimple*>(self)->mCharacters = *reinterpret_cast<JPH::Array<JPH::CharacterVirtual *>*>(mCharacters);
}

void JPH_CharacterVsCharacterCollisionSimple_Add(JPH_CharacterVsCharacterCollisionSimple* self, JPH_CharacterVirtual* inCharacter) {
	reinterpret_cast<JPH::CharacterVsCharacterCollisionSimple*>(self)->Add(
		reinterpret_cast<JPH::CharacterVirtual*>(inCharacter)
	);
}

void JPH_CharacterVsCharacterCollisionSimple_Remove(JPH_CharacterVsCharacterCollisionSimple* self, JPH_CharacterVirtual const* inCharacter) {
	reinterpret_cast<JPH::CharacterVsCharacterCollisionSimple*>(self)->Remove(
		reinterpret_cast<JPH::CharacterVirtual const*>(inCharacter)
	);
}

//----------------------------------------------------------------

JPH_CollideConvexVsTriangles* JPH_CollideConvexVsTriangles_Create(JPH_ConvexShape const* inShape1, JPH_Vec3 const* inScale1, JPH_Vec3 const* inScale2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeID const* inSubShapeID1, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_CollideShapeCollector* ioCollector) {
	return reinterpret_cast<JPH_CollideConvexVsTriangles*>(new JPH::CollideConvexVsTriangles(
		reinterpret_cast<JPH::ConvexShape const*>(inShape1),
		*reinterpret_cast<JPH::Vec3 const*>(inScale1),
		*reinterpret_cast<JPH::Vec3 const*>(inScale2),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform1),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform2),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID1),
		*reinterpret_cast<JPH::CollideShapeSettings const*>(inCollideShapeSettings),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector)
	));
}

void JPH_CollideConvexVsTriangles_Destroy(JPH_CollideConvexVsTriangles* self) {
	delete reinterpret_cast<JPH::CollideConvexVsTriangles*>(self);
}

void JPH_CollideConvexVsTriangles_Collide(JPH_CollideConvexVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2) {
	reinterpret_cast<JPH::CollideConvexVsTriangles*>(self)->Collide(
		*reinterpret_cast<JPH::Vec3 const*>(inV0),
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		inActiveEdges,
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2)
	);
}

//----------------------------------------------------------------

JPH_CollidePointResult* JPH_CollidePointResult_Create(void) {
	return reinterpret_cast<JPH_CollidePointResult*>(new JPH::CollidePointResult());
}

void JPH_CollidePointResult_Destroy(JPH_CollidePointResult* self) {
	delete reinterpret_cast<JPH::CollidePointResult*>(self);
}

void JPH_CollidePointResult_GetBodyID(JPH_CollidePointResult const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::CollidePointResult const*>(self)->mBodyID;
}

void JPH_CollidePointResult_SetBodyID(JPH_CollidePointResult* self, JPH_BodyID* mBodyID) {
	reinterpret_cast<JPH::CollidePointResult*>(self)->mBodyID = *reinterpret_cast<JPH::BodyID*>(mBodyID);
}

void JPH_CollidePointResult_GetSubShapeID2(JPH_CollidePointResult const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::CollidePointResult const*>(self)->mSubShapeID2;
}

void JPH_CollidePointResult_SetSubShapeID2(JPH_CollidePointResult* self, JPH_SubShapeID* mSubShapeID2) {
	reinterpret_cast<JPH::CollidePointResult*>(self)->mSubShapeID2 = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeID2);
}

float JPH_CollidePointResult_GetEarlyOutFraction(JPH_CollidePointResult const* self) {
	return (reinterpret_cast<JPH::CollidePointResult const*>(self)->GetEarlyOutFraction());
}

//----------------------------------------------------------------

JPH_CollideSettingsBase* JPH_CollideSettingsBase_Create(void) {
	return reinterpret_cast<JPH_CollideSettingsBase*>(new JPH::CollideSettingsBase());
}

void JPH_CollideSettingsBase_Destroy(JPH_CollideSettingsBase* self) {
	delete reinterpret_cast<JPH::CollideSettingsBase*>(self);
}

JPH_EActiveEdgeMode JPH_CollideSettingsBase_GetActiveEdgeMode(JPH_CollideSettingsBase const* self) {
	return static_cast<JPH_EActiveEdgeMode>(reinterpret_cast<JPH::CollideSettingsBase const*>(self)->mActiveEdgeMode);
}

void JPH_CollideSettingsBase_SetActiveEdgeMode(JPH_CollideSettingsBase* self, JPH_EActiveEdgeMode mActiveEdgeMode) {
	reinterpret_cast<JPH::CollideSettingsBase*>(self)->mActiveEdgeMode = static_cast<JPH::EActiveEdgeMode>(mActiveEdgeMode);
}

JPH_ECollectFacesMode JPH_CollideSettingsBase_GetCollectFacesMode(JPH_CollideSettingsBase const* self) {
	return static_cast<JPH_ECollectFacesMode>(reinterpret_cast<JPH::CollideSettingsBase const*>(self)->mCollectFacesMode);
}

void JPH_CollideSettingsBase_SetCollectFacesMode(JPH_CollideSettingsBase* self, JPH_ECollectFacesMode mCollectFacesMode) {
	reinterpret_cast<JPH::CollideSettingsBase*>(self)->mCollectFacesMode = static_cast<JPH::ECollectFacesMode>(mCollectFacesMode);
}

float JPH_CollideSettingsBase_GetCollisionTolerance(JPH_CollideSettingsBase const* self) {
	return (reinterpret_cast<JPH::CollideSettingsBase const*>(self)->mCollisionTolerance);
}

void JPH_CollideSettingsBase_SetCollisionTolerance(JPH_CollideSettingsBase* self, float mCollisionTolerance) {
	reinterpret_cast<JPH::CollideSettingsBase*>(self)->mCollisionTolerance = mCollisionTolerance;
}

float JPH_CollideSettingsBase_GetPenetrationTolerance(JPH_CollideSettingsBase const* self) {
	return (reinterpret_cast<JPH::CollideSettingsBase const*>(self)->mPenetrationTolerance);
}

void JPH_CollideSettingsBase_SetPenetrationTolerance(JPH_CollideSettingsBase* self, float mPenetrationTolerance) {
	reinterpret_cast<JPH::CollideSettingsBase*>(self)->mPenetrationTolerance = mPenetrationTolerance;
}

void JPH_CollideSettingsBase_GetActiveEdgeMovementDirection(JPH_CollideSettingsBase const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSettingsBase const*>(self)->mActiveEdgeMovementDirection;
}

void JPH_CollideSettingsBase_SetActiveEdgeMovementDirection(JPH_CollideSettingsBase* self, JPH_Vec3* mActiveEdgeMovementDirection) {
	reinterpret_cast<JPH::CollideSettingsBase*>(self)->mActiveEdgeMovementDirection = *reinterpret_cast<JPH::Vec3*>(mActiveEdgeMovementDirection);
}

//----------------------------------------------------------------

JPH_CollideShapeResult* JPH_CollideShapeResult_Create(void) {
	return reinterpret_cast<JPH_CollideShapeResult*>(new JPH::CollideShapeResult());
}

JPH_CollideShapeResult* JPH_CollideShapeResult_Create1(JPH_Vec3 const* inContactPointOn1, JPH_Vec3 const* inContactPointOn2, JPH_Vec3 const* inPenetrationAxis, float inPenetrationDepth, JPH_SubShapeID const* inSubShapeID1, JPH_SubShapeID const* inSubShapeID2, JPH_BodyID const* inBodyID2) {
	return reinterpret_cast<JPH_CollideShapeResult*>(new JPH::CollideShapeResult(
		*reinterpret_cast<JPH::Vec3 const*>(inContactPointOn1),
		*reinterpret_cast<JPH::Vec3 const*>(inContactPointOn2),
		*reinterpret_cast<JPH::Vec3 const*>(inPenetrationAxis),
		inPenetrationDepth,
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID1),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2),
		*reinterpret_cast<JPH::BodyID const*>(inBodyID2)
	));
}

void JPH_CollideShapeResult_Destroy(JPH_CollideShapeResult* self) {
	delete reinterpret_cast<JPH::CollideShapeResult*>(self);
}

void JPH_CollideShapeResult_GetContactPointOn1(JPH_CollideShapeResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mContactPointOn1;
}

void JPH_CollideShapeResult_SetContactPointOn1(JPH_CollideShapeResult* self, JPH_Vec3* mContactPointOn1) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mContactPointOn1 = *reinterpret_cast<JPH::Vec3*>(mContactPointOn1);
}

void JPH_CollideShapeResult_GetContactPointOn2(JPH_CollideShapeResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mContactPointOn2;
}

void JPH_CollideShapeResult_SetContactPointOn2(JPH_CollideShapeResult* self, JPH_Vec3* mContactPointOn2) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mContactPointOn2 = *reinterpret_cast<JPH::Vec3*>(mContactPointOn2);
}

void JPH_CollideShapeResult_GetPenetrationAxis(JPH_CollideShapeResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mPenetrationAxis;
}

void JPH_CollideShapeResult_SetPenetrationAxis(JPH_CollideShapeResult* self, JPH_Vec3* mPenetrationAxis) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mPenetrationAxis = *reinterpret_cast<JPH::Vec3*>(mPenetrationAxis);
}

float JPH_CollideShapeResult_GetPenetrationDepth(JPH_CollideShapeResult const* self) {
	return (reinterpret_cast<JPH::CollideShapeResult const*>(self)->mPenetrationDepth);
}

void JPH_CollideShapeResult_SetPenetrationDepth(JPH_CollideShapeResult* self, float mPenetrationDepth) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mPenetrationDepth = mPenetrationDepth;
}

void JPH_CollideShapeResult_GetSubShapeID1(JPH_CollideShapeResult const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mSubShapeID1;
}

void JPH_CollideShapeResult_SetSubShapeID1(JPH_CollideShapeResult* self, JPH_SubShapeID* mSubShapeID1) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mSubShapeID1 = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeID1);
}

void JPH_CollideShapeResult_GetSubShapeID2(JPH_CollideShapeResult const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mSubShapeID2;
}

void JPH_CollideShapeResult_SetSubShapeID2(JPH_CollideShapeResult* self, JPH_SubShapeID* mSubShapeID2) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mSubShapeID2 = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeID2);
}

void JPH_CollideShapeResult_GetBodyID2(JPH_CollideShapeResult const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mBodyID2;
}

void JPH_CollideShapeResult_SetBodyID2(JPH_CollideShapeResult* self, JPH_BodyID* mBodyID2) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mBodyID2 = *reinterpret_cast<JPH::BodyID*>(mBodyID2);
}

void JPH_CollideShapeResult_GetShape1Face(JPH_CollideShapeResult const* self, JPH_SupportingFace* outResult) {
	*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mShape1Face;
}

void JPH_CollideShapeResult_SetShape1Face(JPH_CollideShapeResult* self, JPH_SupportingFace* mShape1Face) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mShape1Face = *reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(mShape1Face);
}

void JPH_CollideShapeResult_GetShape2Face(JPH_CollideShapeResult const* self, JPH_SupportingFace* outResult) {
	*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->mShape2Face;
}

void JPH_CollideShapeResult_SetShape2Face(JPH_CollideShapeResult* self, JPH_SupportingFace* mShape2Face) {
	reinterpret_cast<JPH::CollideShapeResult*>(self)->mShape2Face = *reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(mShape2Face);
}

float JPH_CollideShapeResult_GetEarlyOutFraction(JPH_CollideShapeResult const* self) {
	return (reinterpret_cast<JPH::CollideShapeResult const*>(self)->GetEarlyOutFraction());
}

void JPH_CollideShapeResult_Reversed(JPH_CollideShapeResult const* self, JPH_CollideShapeResult* outResult) {
	*reinterpret_cast<JPH::CollideShapeResult*>(outResult) = reinterpret_cast<JPH::CollideShapeResult const*>(self)->Reversed();
}

//----------------------------------------------------------------

JPH_CollideShapeSettings* JPH_CollideShapeSettings_Create(void) {
	return reinterpret_cast<JPH_CollideShapeSettings*>(new JPH::CollideShapeSettings());
}

JPH_CollideSettingsBase* JPH_CollideShapeSettings_AsCollideSettingsBase(JPH_CollideShapeSettings* self) {
	return reinterpret_cast<JPH_CollideSettingsBase*>(static_cast<JPH::CollideSettingsBase*>(reinterpret_cast<JPH::CollideShapeSettings*>(self)));
}

float JPH_CollideShapeSettings_GetMaxSeparationDistance(JPH_CollideShapeSettings const* self) {
	return (reinterpret_cast<JPH::CollideShapeSettings const*>(self)->mMaxSeparationDistance);
}

void JPH_CollideShapeSettings_SetMaxSeparationDistance(JPH_CollideShapeSettings* self, float mMaxSeparationDistance) {
	reinterpret_cast<JPH::CollideShapeSettings*>(self)->mMaxSeparationDistance = mMaxSeparationDistance;
}

JPH_EBackFaceMode JPH_CollideShapeSettings_GetBackFaceMode(JPH_CollideShapeSettings const* self) {
	return static_cast<JPH_EBackFaceMode>(reinterpret_cast<JPH::CollideShapeSettings const*>(self)->mBackFaceMode);
}

void JPH_CollideShapeSettings_SetBackFaceMode(JPH_CollideShapeSettings* self, JPH_EBackFaceMode mBackFaceMode) {
	reinterpret_cast<JPH::CollideShapeSettings*>(self)->mBackFaceMode = static_cast<JPH::EBackFaceMode>(mBackFaceMode);
}

float JPH_CollideShapeSettings_GetInternalEdgeRemovalVertexToleranceSq(JPH_CollideShapeSettings const* self) {
	return (reinterpret_cast<JPH::CollideShapeSettings const*>(self)->mInternalEdgeRemovalVertexToleranceSq);
}

void JPH_CollideShapeSettings_SetInternalEdgeRemovalVertexToleranceSq(JPH_CollideShapeSettings* self, float mInternalEdgeRemovalVertexToleranceSq) {
	reinterpret_cast<JPH::CollideShapeSettings*>(self)->mInternalEdgeRemovalVertexToleranceSq = mInternalEdgeRemovalVertexToleranceSq;
}

//----------------------------------------------------------------

JPH_CollideSoftBodyVerticesVsTriangles* JPH_CollideSoftBodyVerticesVsTriangles_Create(JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale) {
	return reinterpret_cast<JPH_CollideSoftBodyVerticesVsTriangles*>(new JPH::CollideSoftBodyVerticesVsTriangles(
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

void JPH_CollideSoftBodyVerticesVsTriangles_Destroy(JPH_CollideSoftBodyVerticesVsTriangles* self) {
	delete reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetTransform(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mTransform;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetTransform(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Matrix44* mTransform) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mTransform = *reinterpret_cast<JPH::Mat44*>(mTransform);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetInvTransform(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mInvTransform;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetInvTransform(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Matrix44* mInvTransform) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mInvTransform = *reinterpret_cast<JPH::Mat44*>(mInvTransform);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetScale(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mScale;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetScale(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mScale) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mScale = *reinterpret_cast<JPH::Vec3*>(mScale);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetLocalPosition(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mLocalPosition;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetLocalPosition(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mLocalPosition) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mLocalPosition = *reinterpret_cast<JPH::Vec3*>(mLocalPosition);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetV0(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mV0;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetV0(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mV0) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mV0 = *reinterpret_cast<JPH::Vec3*>(mV0);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetV1(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mV1;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetV1(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mV1) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mV1 = *reinterpret_cast<JPH::Vec3*>(mV1);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetV2(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mV2;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetV2(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mV2) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mV2 = *reinterpret_cast<JPH::Vec3*>(mV2);
}

void JPH_CollideSoftBodyVerticesVsTriangles_GetClosestPoint(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mClosestPoint;
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetClosestPoint(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mClosestPoint) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mClosestPoint = *reinterpret_cast<JPH::Vec3*>(mClosestPoint);
}

float JPH_CollideSoftBodyVerticesVsTriangles_GetNormalSign(JPH_CollideSoftBodyVerticesVsTriangles const* self) {
	return (reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mNormalSign);
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetNormalSign(JPH_CollideSoftBodyVerticesVsTriangles* self, float mNormalSign) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mNormalSign = mNormalSign;
}

float JPH_CollideSoftBodyVerticesVsTriangles_GetClosestDistanceSq(JPH_CollideSoftBodyVerticesVsTriangles const* self) {
	return (reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mClosestDistanceSq);
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetClosestDistanceSq(JPH_CollideSoftBodyVerticesVsTriangles* self, float mClosestDistanceSq) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mClosestDistanceSq = mClosestDistanceSq;
}

uint32 JPH_CollideSoftBodyVerticesVsTriangles_GetSet(JPH_CollideSoftBodyVerticesVsTriangles const* self) {
	return (reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->mSet);
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetSet(JPH_CollideSoftBodyVerticesVsTriangles* self, uint32 mSet) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->mSet = mSet;
}

float JPH_CollideSoftBodyVerticesVsTriangles_GetTriangleThickness(void) {
	return (JPH::CollideSoftBodyVerticesVsTriangles::sTriangleThickness);
}

void JPH_CollideSoftBodyVerticesVsTriangles_SetTriangleThickness(float sTriangleThickness) {
	JPH::CollideSoftBodyVerticesVsTriangles::sTriangleThickness = sTriangleThickness;
}

void JPH_CollideSoftBodyVerticesVsTriangles_StartVertex(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_CollideSoftBodyVertexIterator const* inVertex) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->StartVertex(
		*reinterpret_cast<JPH::CollideSoftBodyVertexIterator const*>(inVertex)
	);
}

void JPH_CollideSoftBodyVerticesVsTriangles_ProcessTriangle(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles*>(self)->ProcessTriangle(
		*reinterpret_cast<JPH::Vec3 const*>(inV0),
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_CollideSoftBodyVerticesVsTriangles_FinishVertex(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_CollideSoftBodyVertexIterator const* ioVertex, int inCollidingShapeIndex) {
	reinterpret_cast<JPH::CollideSoftBodyVerticesVsTriangles const*>(self)->FinishVertex(
		*reinterpret_cast<JPH::CollideSoftBodyVertexIterator const*>(ioVertex),
		inCollidingShapeIndex
	);
}

//----------------------------------------------------------------

JPH_CollideSphereVsTriangles* JPH_CollideSphereVsTriangles_Create(JPH_SphereShape const* inShape1, JPH_Vec3 const* inScale1, JPH_Vec3 const* inScale2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeID const* inSubShapeID1, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_CollideShapeCollector* ioCollector) {
	return reinterpret_cast<JPH_CollideSphereVsTriangles*>(new JPH::CollideSphereVsTriangles(
		reinterpret_cast<JPH::SphereShape const*>(inShape1),
		*reinterpret_cast<JPH::Vec3 const*>(inScale1),
		*reinterpret_cast<JPH::Vec3 const*>(inScale2),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform1),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform2),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID1),
		*reinterpret_cast<JPH::CollideShapeSettings const*>(inCollideShapeSettings),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector)
	));
}

void JPH_CollideSphereVsTriangles_Destroy(JPH_CollideSphereVsTriangles* self) {
	delete reinterpret_cast<JPH::CollideSphereVsTriangles*>(self);
}

void JPH_CollideSphereVsTriangles_Collide(JPH_CollideSphereVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2) {
	reinterpret_cast<JPH::CollideSphereVsTriangles*>(self)->Collide(
		*reinterpret_cast<JPH::Vec3 const*>(inV0),
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		inActiveEdges,
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2)
	);
}

//----------------------------------------------------------------

JPH_CollisionCollectorTraitsCastRay* JPH_CollisionCollectorTraitsCastRay_Create(void) {
	return reinterpret_cast<JPH_CollisionCollectorTraitsCastRay*>(new JPH::CollisionCollectorTraitsCastRay());
}

void JPH_CollisionCollectorTraitsCastRay_Destroy(JPH_CollisionCollectorTraitsCastRay* self) {
	delete reinterpret_cast<JPH::CollisionCollectorTraitsCastRay*>(self);
}

float JPH_CollisionCollectorTraitsCastRay_GetInitialEarlyOutFraction(void) {
	return (JPH::CollisionCollectorTraitsCastRay::InitialEarlyOutFraction);
}

float JPH_CollisionCollectorTraitsCastRay_GetShouldEarlyOutFraction(void) {
	return (JPH::CollisionCollectorTraitsCastRay::ShouldEarlyOutFraction);
}

//----------------------------------------------------------------

JPH_CollisionCollectorTraitsCastShape* JPH_CollisionCollectorTraitsCastShape_Create(void) {
	return reinterpret_cast<JPH_CollisionCollectorTraitsCastShape*>(new JPH::CollisionCollectorTraitsCastShape());
}

void JPH_CollisionCollectorTraitsCastShape_Destroy(JPH_CollisionCollectorTraitsCastShape* self) {
	delete reinterpret_cast<JPH::CollisionCollectorTraitsCastShape*>(self);
}

float JPH_CollisionCollectorTraitsCastShape_GetInitialEarlyOutFraction(void) {
	return (JPH::CollisionCollectorTraitsCastShape::InitialEarlyOutFraction);
}

float JPH_CollisionCollectorTraitsCastShape_GetShouldEarlyOutFraction(void) {
	return (JPH::CollisionCollectorTraitsCastShape::ShouldEarlyOutFraction);
}

//----------------------------------------------------------------

JPH_CollisionCollectorTraitsCollideShape* JPH_CollisionCollectorTraitsCollideShape_Create(void) {
	return reinterpret_cast<JPH_CollisionCollectorTraitsCollideShape*>(new JPH::CollisionCollectorTraitsCollideShape());
}

void JPH_CollisionCollectorTraitsCollideShape_Destroy(JPH_CollisionCollectorTraitsCollideShape* self) {
	delete reinterpret_cast<JPH::CollisionCollectorTraitsCollideShape*>(self);
}

float JPH_CollisionCollectorTraitsCollideShape_GetInitialEarlyOutFraction(void) {
	return (JPH::CollisionCollectorTraitsCollideShape::InitialEarlyOutFraction);
}

float JPH_CollisionCollectorTraitsCollideShape_GetShouldEarlyOutFraction(void) {
	return (JPH::CollisionCollectorTraitsCollideShape::ShouldEarlyOutFraction);
}

//----------------------------------------------------------------

JPH_CollisionEstimationResult* JPH_CollisionEstimationResult_Create(void) {
	return reinterpret_cast<JPH_CollisionEstimationResult*>(new JPH::CollisionEstimationResult());
}

void JPH_CollisionEstimationResult_Destroy(JPH_CollisionEstimationResult* self) {
	delete reinterpret_cast<JPH::CollisionEstimationResult*>(self);
}

void JPH_CollisionEstimationResult_GetLinearVelocity1(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mLinearVelocity1;
}

void JPH_CollisionEstimationResult_SetLinearVelocity1(JPH_CollisionEstimationResult* self, JPH_Vec3* mLinearVelocity1) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mLinearVelocity1 = *reinterpret_cast<JPH::Vec3*>(mLinearVelocity1);
}

void JPH_CollisionEstimationResult_GetAngularVelocity1(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mAngularVelocity1;
}

void JPH_CollisionEstimationResult_SetAngularVelocity1(JPH_CollisionEstimationResult* self, JPH_Vec3* mAngularVelocity1) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mAngularVelocity1 = *reinterpret_cast<JPH::Vec3*>(mAngularVelocity1);
}

void JPH_CollisionEstimationResult_GetLinearVelocity2(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mLinearVelocity2;
}

void JPH_CollisionEstimationResult_SetLinearVelocity2(JPH_CollisionEstimationResult* self, JPH_Vec3* mLinearVelocity2) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mLinearVelocity2 = *reinterpret_cast<JPH::Vec3*>(mLinearVelocity2);
}

void JPH_CollisionEstimationResult_GetAngularVelocity2(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mAngularVelocity2;
}

void JPH_CollisionEstimationResult_SetAngularVelocity2(JPH_CollisionEstimationResult* self, JPH_Vec3* mAngularVelocity2) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mAngularVelocity2 = *reinterpret_cast<JPH::Vec3*>(mAngularVelocity2);
}

void JPH_CollisionEstimationResult_GetFrictionPoint(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mFrictionPoint;
}

void JPH_CollisionEstimationResult_SetFrictionPoint(JPH_CollisionEstimationResult* self, JPH_Vec3* mFrictionPoint) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mFrictionPoint = *reinterpret_cast<JPH::Vec3*>(mFrictionPoint);
}

void JPH_CollisionEstimationResult_GetFrictionImpulse(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mFrictionImpulse;
}

void JPH_CollisionEstimationResult_SetFrictionImpulse(JPH_CollisionEstimationResult* self, JPH_Vec3* mFrictionImpulse) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mFrictionImpulse = *reinterpret_cast<JPH::Vec3*>(mFrictionImpulse);
}

float JPH_CollisionEstimationResult_GetAngularFrictionImpulse(JPH_CollisionEstimationResult const* self) {
	return (reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mAngularFrictionImpulse);
}

void JPH_CollisionEstimationResult_SetAngularFrictionImpulse(JPH_CollisionEstimationResult* self, float mAngularFrictionImpulse) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mAngularFrictionImpulse = mAngularFrictionImpulse;
}

void JPH_CollisionEstimationResult_GetContactImpulse(JPH_CollisionEstimationResult const* self, JPH_ContactImpulse* outResult) {
	*reinterpret_cast<JPH::StaticArray<float, 64>*>(outResult) = reinterpret_cast<JPH::CollisionEstimationResult const*>(self)->mContactImpulse;
}

void JPH_CollisionEstimationResult_SetContactImpulse(JPH_CollisionEstimationResult* self, JPH_ContactImpulse* mContactImpulse) {
	reinterpret_cast<JPH::CollisionEstimationResult*>(self)->mContactImpulse = *reinterpret_cast<JPH::StaticArray<float, 64>*>(mContactImpulse);
}

//----------------------------------------------------------------

JPH_CollisionGroup* JPH_CollisionGroup_Create(void) {
	return reinterpret_cast<JPH_CollisionGroup*>(new JPH::CollisionGroup());
}

JPH_CollisionGroup* JPH_CollisionGroup_Create1(JPH_GroupFilter const* inFilter, GroupID inGroupID, SubGroupID inSubGroupID) {
	return reinterpret_cast<JPH_CollisionGroup*>(new JPH::CollisionGroup(
		reinterpret_cast<JPH::GroupFilter const*>(inFilter),
		inGroupID,
		inSubGroupID
	));
}

void JPH_CollisionGroup_Destroy(JPH_CollisionGroup* self) {
	delete reinterpret_cast<JPH::CollisionGroup*>(self);
}

GroupID JPH_CollisionGroup_GetInvalidGroup(void) {
	return (JPH::CollisionGroup::cInvalidGroup);
}

SubGroupID JPH_CollisionGroup_GetInvalidSubGroup(void) {
	return (JPH::CollisionGroup::cInvalidSubGroup);
}

void JPH_CollisionGroup_GetInvalid(JPH_CollisionGroup* outResult) {
	*reinterpret_cast<JPH::CollisionGroup*>(outResult) = JPH::CollisionGroup::sInvalid;
}

void JPH_CollisionGroup_SetGroupFilter(JPH_CollisionGroup* self, JPH_GroupFilter const* inFilter) {
	reinterpret_cast<JPH::CollisionGroup*>(self)->SetGroupFilter(
		reinterpret_cast<JPH::GroupFilter const*>(inFilter)
	);
}

JPH_GroupFilter const* JPH_CollisionGroup_GetGroupFilter(JPH_CollisionGroup const* self) {
	return reinterpret_cast<JPH_GroupFilter const*>(reinterpret_cast<JPH::CollisionGroup const*>(self)->GetGroupFilter());
}

void JPH_CollisionGroup_SetGroupID(JPH_CollisionGroup* self, GroupID inID) {
	reinterpret_cast<JPH::CollisionGroup*>(self)->SetGroupID(
		inID
	);
}

GroupID JPH_CollisionGroup_GetGroupID(JPH_CollisionGroup const* self) {
	return (reinterpret_cast<JPH::CollisionGroup const*>(self)->GetGroupID());
}

void JPH_CollisionGroup_SetSubGroupID(JPH_CollisionGroup* self, SubGroupID inID) {
	reinterpret_cast<JPH::CollisionGroup*>(self)->SetSubGroupID(
		inID
	);
}

SubGroupID JPH_CollisionGroup_GetSubGroupID(JPH_CollisionGroup const* self) {
	return (reinterpret_cast<JPH::CollisionGroup const*>(self)->GetSubGroupID());
}

bool JPH_CollisionGroup_CanCollide(JPH_CollisionGroup const* self, JPH_CollisionGroup const* inOther) {
	return (reinterpret_cast<JPH::CollisionGroup const*>(self)->CanCollide(
		*reinterpret_cast<JPH::CollisionGroup const*>(inOther)
	));
}

void JPH_CollisionGroup_SaveBinaryState(JPH_CollisionGroup const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::CollisionGroup const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_CollisionGroup_RestoreBinaryState(JPH_CollisionGroup* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::CollisionGroup*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_Color* JPH_Color_Create(void) {
	return reinterpret_cast<JPH_Color*>(new JPH::Color());
}

JPH_Color* JPH_Color_Create1(JPH_Color const* inRHS) {
	return reinterpret_cast<JPH_Color*>(new JPH::Color(
		*reinterpret_cast<JPH::Color const*>(inRHS)
	));
}

JPH_Color* JPH_Color_Create2(uint32 inColor) {
	return reinterpret_cast<JPH_Color*>(new JPH::Color(
		inColor
	));
}

JPH_Color* JPH_Color_Create3(uint8 inRed, uint8 inGreen, uint8 inBlue, uint8 inAlpha) {
	return reinterpret_cast<JPH_Color*>(new JPH::Color(
		inRed,
		inGreen,
		inBlue,
		inAlpha
	));
}

JPH_Color* JPH_Color_Create4(JPH_Color* inRHS, uint8 inAlpha) {
	return reinterpret_cast<JPH_Color*>(new JPH::Color(
		*reinterpret_cast<JPH::Color*>(inRHS),
		inAlpha
	));
}

void JPH_Color_Destroy(JPH_Color* self) {
	delete reinterpret_cast<JPH::Color*>(self);
}

void JPH_Color_GetBlack(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sBlack;
}

void JPH_Color_GetDarkRed(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sDarkRed;
}

void JPH_Color_GetRed(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sRed;
}

void JPH_Color_GetDarkGreen(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sDarkGreen;
}

void JPH_Color_GetGreen(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sGreen;
}

void JPH_Color_GetDarkBlue(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sDarkBlue;
}

void JPH_Color_GetBlue(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sBlue;
}

void JPH_Color_GetYellow(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sYellow;
}

void JPH_Color_GetPurple(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sPurple;
}

void JPH_Color_GetCyan(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sCyan;
}

void JPH_Color_GetOrange(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sOrange;
}

void JPH_Color_GetDarkOrange(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sDarkOrange;
}

void JPH_Color_GetGrey(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sGrey;
}

void JPH_Color_GetLightGrey(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sLightGrey;
}

void JPH_Color_GetWhite(JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sWhite;
}

uint32 JPH_Color_GetUInt32(JPH_Color const* self) {
	return (reinterpret_cast<JPH::Color const*>(self)->GetUInt32());
}

void JPH_Color_ToVec4(JPH_Color const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Color const*>(self)->ToVec4();
}

uint8 JPH_Color_GetIntensity(JPH_Color const* self) {
	return (reinterpret_cast<JPH::Color const*>(self)->GetIntensity());
}

void JPH_Color_sGetDistinctColor(int inIndex, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sGetDistinctColor(
		inIndex
	);
}

void JPH_Color_sGreenRedGradient(float inValue, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = JPH::Color::sGreenRedGradient(
		inValue
	);
}

//----------------------------------------------------------------

JPH_Shape* JPH_CompoundShape_AsShape(JPH_CompoundShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::CompoundShape*>(self)));
}

int JPH_CompoundShape_GetIntersectingSubShapes(JPH_CompoundShape const* self, JPH_AABox const* inBox, uint* outSubShapeIndices, int inMaxSubShapeIndices) {
	return (reinterpret_cast<JPH::CompoundShape const*>(self)->GetIntersectingSubShapes(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		outSubShapeIndices,
		inMaxSubShapeIndices
	));
}

int JPH_CompoundShape_GetIntersectingSubShapes1(JPH_CompoundShape const* self, JPH_OrientedBox const* inBox, uint* outSubShapeIndices, int inMaxSubShapeIndices) {
	return (reinterpret_cast<JPH::CompoundShape const*>(self)->GetIntersectingSubShapes(
		*reinterpret_cast<JPH::OrientedBox const*>(inBox),
		outSubShapeIndices,
		inMaxSubShapeIndices
	));
}

JPH_SubShapes const* JPH_CompoundShape_GetSubShapes(JPH_CompoundShape const* self) {
	return reinterpret_cast<JPH_SubShapes const*>(&reinterpret_cast<JPH::CompoundShape const*>(self)->GetSubShapes());
}

uint JPH_CompoundShape_GetNumSubShapes(JPH_CompoundShape const* self) {
	return (reinterpret_cast<JPH::CompoundShape const*>(self)->GetNumSubShapes());
}

JPH_SubShape const* JPH_CompoundShape_GetSubShape(JPH_CompoundShape const* self, uint inIdx) {
	return reinterpret_cast<JPH_SubShape const*>(&reinterpret_cast<JPH::CompoundShape const*>(self)->GetSubShape(
		inIdx
	));
}

uint32 JPH_CompoundShape_GetCompoundUserData(JPH_CompoundShape const* self, uint inIdx) {
	return (reinterpret_cast<JPH::CompoundShape const*>(self)->GetCompoundUserData(
		inIdx
	));
}

void JPH_CompoundShape_SetCompoundUserData(JPH_CompoundShape* self, uint inIdx, uint32 inUserData) {
	reinterpret_cast<JPH::CompoundShape*>(self)->SetCompoundUserData(
		inIdx,
		inUserData
	);
}

bool JPH_CompoundShape_IsSubShapeIDValid(JPH_CompoundShape const* self, JPH_SubShapeID* inSubShapeID) {
	return (reinterpret_cast<JPH::CompoundShape const*>(self)->IsSubShapeIDValid(
		*reinterpret_cast<JPH::SubShapeID*>(inSubShapeID)
	));
}

uint32 JPH_CompoundShape_GetSubShapeIndexFromID(JPH_CompoundShape const* self, JPH_SubShapeID* inSubShapeID, JPH_SubShapeID* outRemainder) {
	return (reinterpret_cast<JPH::CompoundShape const*>(self)->GetSubShapeIndexFromID(
		*reinterpret_cast<JPH::SubShapeID*>(inSubShapeID),
		*reinterpret_cast<JPH::SubShapeID*>(outRemainder)
	));
}

void JPH_CompoundShape_GetSubShapeIDFromIndex(JPH_CompoundShape const* self, int inIdx, JPH_SubShapeIDCreator const* inParentSubShapeID, JPH_SubShapeIDCreator* outResult) {
	*reinterpret_cast<JPH::SubShapeIDCreator*>(outResult) = reinterpret_cast<JPH::CompoundShape const*>(self)->GetSubShapeIDFromIndex(
		inIdx,
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inParentSubShapeID)
	);
}

//----------------------------------------------------------------

JPH_ShapeSettings* JPH_CompoundShapeSettings_AsShapeSettings(JPH_CompoundShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::CompoundShapeSettings*>(self)));
}

void JPH_CompoundShapeSettings_GetSubShapes(JPH_CompoundShapeSettings const* self, JPH_SubShapesSettings* outResult) {
	*reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(outResult) = reinterpret_cast<JPH::CompoundShapeSettings const*>(self)->mSubShapes;
}

void JPH_CompoundShapeSettings_SetSubShapes(JPH_CompoundShapeSettings* self, JPH_SubShapesSettings* mSubShapes) {
	reinterpret_cast<JPH::CompoundShapeSettings*>(self)->mSubShapes = *reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(mSubShapes);
}

void JPH_CompoundShapeSettings_AddShape(JPH_CompoundShapeSettings* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_ShapeSettings const* inShape, uint32 inUserData) {
	reinterpret_cast<JPH::CompoundShapeSettings*>(self)->AddShape(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::ShapeSettings const*>(inShape),
		inUserData
	);
}

void JPH_CompoundShapeSettings_AddShape1(JPH_CompoundShapeSettings* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape, uint32 inUserData) {
	reinterpret_cast<JPH::CompoundShapeSettings*>(self)->AddShape(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::Shape const*>(inShape),
		inUserData
	);
}

//----------------------------------------------------------------

JPH_ConeConstraint* JPH_ConeConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_ConeConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_ConeConstraint*>(new JPH::ConeConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::ConeConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_ConeConstraint_AsTwoBodyConstraint(JPH_ConeConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::ConeConstraint*>(self)));
}

void JPH_ConeConstraint_SetHalfConeAngle(JPH_ConeConstraint* self, float inHalfConeAngle) {
	reinterpret_cast<JPH::ConeConstraint*>(self)->SetHalfConeAngle(
		inHalfConeAngle
	);
}

float JPH_ConeConstraint_GetCosHalfConeAngle(JPH_ConeConstraint const* self) {
	return (reinterpret_cast<JPH::ConeConstraint const*>(self)->GetCosHalfConeAngle());
}

void JPH_ConeConstraint_GetTotalLambdaPosition(JPH_ConeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConeConstraint const*>(self)->GetTotalLambdaPosition();
}

float JPH_ConeConstraint_GetTotalLambdaRotation(JPH_ConeConstraint const* self) {
	return (reinterpret_cast<JPH::ConeConstraint const*>(self)->GetTotalLambdaRotation());
}

//----------------------------------------------------------------

JPH_ConeConstraintSettings* JPH_ConeConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_ConeConstraintSettings*>(new JPH::ConeConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_ConeConstraintSettings_AsTwoBodyConstraintSettings(JPH_ConeConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::ConeConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_ConeConstraintSettings_GetSpace(JPH_ConeConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::ConeConstraintSettings const*>(self)->mSpace);
}

void JPH_ConeConstraintSettings_SetSpace(JPH_ConeConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::ConeConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_ConeConstraintSettings_GetPoint1(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConeConstraintSettings const*>(self)->mPoint1;
}

void JPH_ConeConstraintSettings_SetPoint1(JPH_ConeConstraintSettings* self, JPH_Vec3* mPoint1) {
	reinterpret_cast<JPH::ConeConstraintSettings*>(self)->mPoint1 = *reinterpret_cast<JPH::Vec3*>(mPoint1);
}

void JPH_ConeConstraintSettings_GetTwistAxis1(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConeConstraintSettings const*>(self)->mTwistAxis1;
}

void JPH_ConeConstraintSettings_SetTwistAxis1(JPH_ConeConstraintSettings* self, JPH_Vec3* mTwistAxis1) {
	reinterpret_cast<JPH::ConeConstraintSettings*>(self)->mTwistAxis1 = *reinterpret_cast<JPH::Vec3*>(mTwistAxis1);
}

void JPH_ConeConstraintSettings_GetPoint2(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConeConstraintSettings const*>(self)->mPoint2;
}

void JPH_ConeConstraintSettings_SetPoint2(JPH_ConeConstraintSettings* self, JPH_Vec3* mPoint2) {
	reinterpret_cast<JPH::ConeConstraintSettings*>(self)->mPoint2 = *reinterpret_cast<JPH::Vec3*>(mPoint2);
}

void JPH_ConeConstraintSettings_GetTwistAxis2(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConeConstraintSettings const*>(self)->mTwistAxis2;
}

void JPH_ConeConstraintSettings_SetTwistAxis2(JPH_ConeConstraintSettings* self, JPH_Vec3* mTwistAxis2) {
	reinterpret_cast<JPH::ConeConstraintSettings*>(self)->mTwistAxis2 = *reinterpret_cast<JPH::Vec3*>(mTwistAxis2);
}

float JPH_ConeConstraintSettings_GetHalfConeAngle(JPH_ConeConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConeConstraintSettings const*>(self)->mHalfConeAngle);
}

void JPH_ConeConstraintSettings_SetHalfConeAngle(JPH_ConeConstraintSettings* self, float mHalfConeAngle) {
	reinterpret_cast<JPH::ConeConstraintSettings*>(self)->mHalfConeAngle = mHalfConeAngle;
}

//----------------------------------------------------------------

JPH_ConstraintRefTarget* JPH_Constraint_AsRefTarget(JPH_Constraint* self) {
	return reinterpret_cast<JPH_ConstraintRefTarget*>(static_cast<JPH::RefTarget<JPH::Constraint>*>(reinterpret_cast<JPH::Constraint*>(self)));
}

JPH_EConstraintType JPH_Constraint_GetType(JPH_Constraint const* self) {
	return static_cast<JPH_EConstraintType>(reinterpret_cast<JPH::Constraint const*>(self)->GetType());
}

JPH_EConstraintSubType JPH_Constraint_GetSubType(JPH_Constraint const* self) {
	return static_cast<JPH_EConstraintSubType>(reinterpret_cast<JPH::Constraint const*>(self)->GetSubType());
}

uint32 JPH_Constraint_GetConstraintPriority(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->GetConstraintPriority());
}

void JPH_Constraint_SetConstraintPriority(JPH_Constraint* self, uint32 inPriority) {
	reinterpret_cast<JPH::Constraint*>(self)->SetConstraintPriority(
		inPriority
	);
}

void JPH_Constraint_SetNumVelocityStepsOverride(JPH_Constraint* self, uint inN) {
	reinterpret_cast<JPH::Constraint*>(self)->SetNumVelocityStepsOverride(
		inN
	);
}

uint JPH_Constraint_GetNumVelocityStepsOverride(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->GetNumVelocityStepsOverride());
}

void JPH_Constraint_SetNumPositionStepsOverride(JPH_Constraint* self, uint inN) {
	reinterpret_cast<JPH::Constraint*>(self)->SetNumPositionStepsOverride(
		inN
	);
}

uint JPH_Constraint_GetNumPositionStepsOverride(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->GetNumPositionStepsOverride());
}

void JPH_Constraint_SetEnabled(JPH_Constraint* self, bool inEnabled) {
	reinterpret_cast<JPH::Constraint*>(self)->SetEnabled(
		inEnabled
	);
}

bool JPH_Constraint_GetEnabled(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->GetEnabled());
}

uint64 JPH_Constraint_GetUserData(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->GetUserData());
}

void JPH_Constraint_SetUserData(JPH_Constraint* self, uint64 inUserData) {
	reinterpret_cast<JPH::Constraint*>(self)->SetUserData(
		inUserData
	);
}

void JPH_Constraint_NotifyShapeChanged(JPH_Constraint* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inDeltaCOM) {
	reinterpret_cast<JPH::Constraint*>(self)->NotifyShapeChanged(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Vec3 const*>(inDeltaCOM)
	);
}

void JPH_Constraint_ResetWarmStart(JPH_Constraint* self) {
	reinterpret_cast<JPH::Constraint*>(self)->ResetWarmStart();
}

bool JPH_Constraint_IsActive(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->IsActive());
}

void JPH_Constraint_SetupVelocityConstraint(JPH_Constraint* self, float inDeltaTime) {
	reinterpret_cast<JPH::Constraint*>(self)->SetupVelocityConstraint(
		inDeltaTime
	);
}

void JPH_Constraint_WarmStartVelocityConstraint(JPH_Constraint* self, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::Constraint*>(self)->WarmStartVelocityConstraint(
		inWarmStartImpulseRatio
	);
}

bool JPH_Constraint_SolveVelocityConstraint(JPH_Constraint* self, float inDeltaTime) {
	return (reinterpret_cast<JPH::Constraint*>(self)->SolveVelocityConstraint(
		inDeltaTime
	));
}

bool JPH_Constraint_SolvePositionConstraint(JPH_Constraint* self, float inDeltaTime, float inBaumgarte) {
	return (reinterpret_cast<JPH::Constraint*>(self)->SolvePositionConstraint(
		inDeltaTime,
		inBaumgarte
	));
}

void JPH_Constraint_DrawConstraint(JPH_Constraint const* self, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::Constraint const*>(self)->DrawConstraint(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

void JPH_Constraint_DrawConstraintLimits(JPH_Constraint const* self, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::Constraint const*>(self)->DrawConstraintLimits(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

void JPH_Constraint_DrawConstraintReferenceFrame(JPH_Constraint const* self, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::Constraint const*>(self)->DrawConstraintReferenceFrame(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

float JPH_Constraint_GetDrawConstraintSize(JPH_Constraint const* self) {
	return (reinterpret_cast<JPH::Constraint const*>(self)->GetDrawConstraintSize());
}

void JPH_Constraint_SetDrawConstraintSize(JPH_Constraint* self, float inSize) {
	reinterpret_cast<JPH::Constraint*>(self)->SetDrawConstraintSize(
		inSize
	);
}

void JPH_Constraint_SaveState(JPH_Constraint const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::Constraint const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_Constraint_RestoreState(JPH_Constraint* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::Constraint*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_Constraint_GetConstraintSettings(JPH_Constraint const* self, JPH_ConstraintSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ConstraintSettings>*>(outResult) = reinterpret_cast<JPH::Constraint const*>(self)->GetConstraintSettings();
}

//----------------------------------------------------------------

JPH_ConstraintSettingsRefTarget* JPH_ConstraintSettings_AsRefTarget(JPH_ConstraintSettings* self) {
	return reinterpret_cast<JPH_ConstraintSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::ConstraintSettings>*>(reinterpret_cast<JPH::ConstraintSettings*>(self)));
}

bool JPH_ConstraintSettings_GetEnabled(JPH_ConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConstraintSettings const*>(self)->mEnabled);
}

void JPH_ConstraintSettings_SetEnabled(JPH_ConstraintSettings* self, bool mEnabled) {
	reinterpret_cast<JPH::ConstraintSettings*>(self)->mEnabled = mEnabled;
}

uint32 JPH_ConstraintSettings_GetConstraintPriority(JPH_ConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConstraintSettings const*>(self)->mConstraintPriority);
}

void JPH_ConstraintSettings_SetConstraintPriority(JPH_ConstraintSettings* self, uint32 mConstraintPriority) {
	reinterpret_cast<JPH::ConstraintSettings*>(self)->mConstraintPriority = mConstraintPriority;
}

uint JPH_ConstraintSettings_GetNumVelocityStepsOverride(JPH_ConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConstraintSettings const*>(self)->mNumVelocityStepsOverride);
}

void JPH_ConstraintSettings_SetNumVelocityStepsOverride(JPH_ConstraintSettings* self, uint mNumVelocityStepsOverride) {
	reinterpret_cast<JPH::ConstraintSettings*>(self)->mNumVelocityStepsOverride = mNumVelocityStepsOverride;
}

uint JPH_ConstraintSettings_GetNumPositionStepsOverride(JPH_ConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConstraintSettings const*>(self)->mNumPositionStepsOverride);
}

void JPH_ConstraintSettings_SetNumPositionStepsOverride(JPH_ConstraintSettings* self, uint mNumPositionStepsOverride) {
	reinterpret_cast<JPH::ConstraintSettings*>(self)->mNumPositionStepsOverride = mNumPositionStepsOverride;
}

float JPH_ConstraintSettings_GetDrawConstraintSize(JPH_ConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConstraintSettings const*>(self)->mDrawConstraintSize);
}

void JPH_ConstraintSettings_SetDrawConstraintSize(JPH_ConstraintSettings* self, float mDrawConstraintSize) {
	reinterpret_cast<JPH::ConstraintSettings*>(self)->mDrawConstraintSize = mDrawConstraintSize;
}

uint64 JPH_ConstraintSettings_GetUserData(JPH_ConstraintSettings const* self) {
	return (reinterpret_cast<JPH::ConstraintSettings const*>(self)->mUserData);
}

void JPH_ConstraintSettings_SetUserData(JPH_ConstraintSettings* self, uint64 mUserData) {
	reinterpret_cast<JPH::ConstraintSettings*>(self)->mUserData = mUserData;
}

void JPH_ConstraintSettings_SaveBinaryState(JPH_ConstraintSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::ConstraintSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_ConstraintSettings_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_ConstraintSettingsResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>>*>(outResult) = JPH::ConstraintSettings::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_ContactManifold* JPH_ContactManifold_Create(void) {
	return reinterpret_cast<JPH_ContactManifold*>(new JPH::ContactManifold());
}

void JPH_ContactManifold_Destroy(JPH_ContactManifold* self) {
	delete reinterpret_cast<JPH::ContactManifold*>(self);
}

void JPH_ContactManifold_GetBaseOffset(JPH_ContactManifold const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->mBaseOffset;
}

void JPH_ContactManifold_SetBaseOffset(JPH_ContactManifold* self, JPH_Vec3* mBaseOffset) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mBaseOffset = *reinterpret_cast<JPH::Vec3*>(mBaseOffset);
}

void JPH_ContactManifold_GetWorldSpaceNormal(JPH_ContactManifold const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->mWorldSpaceNormal;
}

void JPH_ContactManifold_SetWorldSpaceNormal(JPH_ContactManifold* self, JPH_Vec3* mWorldSpaceNormal) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mWorldSpaceNormal = *reinterpret_cast<JPH::Vec3*>(mWorldSpaceNormal);
}

float JPH_ContactManifold_GetPenetrationDepth(JPH_ContactManifold const* self) {
	return (reinterpret_cast<JPH::ContactManifold const*>(self)->mPenetrationDepth);
}

void JPH_ContactManifold_SetPenetrationDepth(JPH_ContactManifold* self, float mPenetrationDepth) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mPenetrationDepth = mPenetrationDepth;
}

void JPH_ContactManifold_GetSubShapeID1(JPH_ContactManifold const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->mSubShapeID1;
}

void JPH_ContactManifold_SetSubShapeID1(JPH_ContactManifold* self, JPH_SubShapeID* mSubShapeID1) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mSubShapeID1 = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeID1);
}

void JPH_ContactManifold_GetSubShapeID2(JPH_ContactManifold const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->mSubShapeID2;
}

void JPH_ContactManifold_SetSubShapeID2(JPH_ContactManifold* self, JPH_SubShapeID* mSubShapeID2) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mSubShapeID2 = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeID2);
}

void JPH_ContactManifold_GetRelativeContactPointsOn1(JPH_ContactManifold const* self, JPH_ContactPoints* outResult) {
	*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->mRelativeContactPointsOn1;
}

void JPH_ContactManifold_SetRelativeContactPointsOn1(JPH_ContactManifold* self, JPH_ContactPoints* mRelativeContactPointsOn1) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mRelativeContactPointsOn1 = *reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(mRelativeContactPointsOn1);
}

void JPH_ContactManifold_GetRelativeContactPointsOn2(JPH_ContactManifold const* self, JPH_ContactPoints* outResult) {
	*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->mRelativeContactPointsOn2;
}

void JPH_ContactManifold_SetRelativeContactPointsOn2(JPH_ContactManifold* self, JPH_ContactPoints* mRelativeContactPointsOn2) {
	reinterpret_cast<JPH::ContactManifold*>(self)->mRelativeContactPointsOn2 = *reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(mRelativeContactPointsOn2);
}

void JPH_ContactManifold_SwapShapes(JPH_ContactManifold const* self, JPH_ContactManifold* outResult) {
	*reinterpret_cast<JPH::ContactManifold*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->SwapShapes();
}

void JPH_ContactManifold_GetWorldSpaceContactPointOn1(JPH_ContactManifold const* self, uint inIndex, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->GetWorldSpaceContactPointOn1(
		inIndex
	);
}

void JPH_ContactManifold_GetWorldSpaceContactPointOn2(JPH_ContactManifold const* self, uint inIndex, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ContactManifold const*>(self)->GetWorldSpaceContactPointOn2(
		inIndex
	);
}

//----------------------------------------------------------------

JPH_ContactSettings* JPH_ContactSettings_Create(void) {
	return reinterpret_cast<JPH_ContactSettings*>(new JPH::ContactSettings());
}

void JPH_ContactSettings_Destroy(JPH_ContactSettings* self) {
	delete reinterpret_cast<JPH::ContactSettings*>(self);
}

float JPH_ContactSettings_GetCombinedFriction(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mCombinedFriction);
}

void JPH_ContactSettings_SetCombinedFriction(JPH_ContactSettings* self, float mCombinedFriction) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mCombinedFriction = mCombinedFriction;
}

float JPH_ContactSettings_GetCombinedRestitution(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mCombinedRestitution);
}

void JPH_ContactSettings_SetCombinedRestitution(JPH_ContactSettings* self, float mCombinedRestitution) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mCombinedRestitution = mCombinedRestitution;
}

float JPH_ContactSettings_GetInvMassScale1(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mInvMassScale1);
}

void JPH_ContactSettings_SetInvMassScale1(JPH_ContactSettings* self, float mInvMassScale1) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mInvMassScale1 = mInvMassScale1;
}

float JPH_ContactSettings_GetInvInertiaScale1(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mInvInertiaScale1);
}

void JPH_ContactSettings_SetInvInertiaScale1(JPH_ContactSettings* self, float mInvInertiaScale1) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mInvInertiaScale1 = mInvInertiaScale1;
}

float JPH_ContactSettings_GetInvMassScale2(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mInvMassScale2);
}

void JPH_ContactSettings_SetInvMassScale2(JPH_ContactSettings* self, float mInvMassScale2) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mInvMassScale2 = mInvMassScale2;
}

float JPH_ContactSettings_GetInvInertiaScale2(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mInvInertiaScale2);
}

void JPH_ContactSettings_SetInvInertiaScale2(JPH_ContactSettings* self, float mInvInertiaScale2) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mInvInertiaScale2 = mInvInertiaScale2;
}

bool JPH_ContactSettings_GetIsSensor(JPH_ContactSettings const* self) {
	return (reinterpret_cast<JPH::ContactSettings const*>(self)->mIsSensor);
}

void JPH_ContactSettings_SetIsSensor(JPH_ContactSettings* self, bool mIsSensor) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mIsSensor = mIsSensor;
}

void JPH_ContactSettings_GetRelativeLinearSurfaceVelocity(JPH_ContactSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ContactSettings const*>(self)->mRelativeLinearSurfaceVelocity;
}

void JPH_ContactSettings_SetRelativeLinearSurfaceVelocity(JPH_ContactSettings* self, JPH_Vec3* mRelativeLinearSurfaceVelocity) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mRelativeLinearSurfaceVelocity = *reinterpret_cast<JPH::Vec3*>(mRelativeLinearSurfaceVelocity);
}

void JPH_ContactSettings_GetRelativeAngularSurfaceVelocity(JPH_ContactSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ContactSettings const*>(self)->mRelativeAngularSurfaceVelocity;
}

void JPH_ContactSettings_SetRelativeAngularSurfaceVelocity(JPH_ContactSettings* self, JPH_Vec3* mRelativeAngularSurfaceVelocity) {
	reinterpret_cast<JPH::ContactSettings*>(self)->mRelativeAngularSurfaceVelocity = *reinterpret_cast<JPH::Vec3*>(mRelativeAngularSurfaceVelocity);
}

//----------------------------------------------------------------

JPH_ConvexHullShape* JPH_ConvexHullShape_Create(void) {
	return reinterpret_cast<JPH_ConvexHullShape*>(new JPH::ConvexHullShape());
}

JPH_ConvexHullShape* JPH_ConvexHullShape_Create1(JPH_ConvexHullShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_ConvexHullShape*>(new JPH::ConvexHullShape(
		*reinterpret_cast<JPH::ConvexHullShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_ConvexShape* JPH_ConvexHullShape_AsConvexShape(JPH_ConvexHullShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::ConvexHullShape*>(self)));
}

int JPH_ConvexHullShape_GetMaxPointsInHull(void) {
	return (JPH::ConvexHullShape::cMaxPointsInHull);
}

bool JPH_ConvexHullShape_GetDrawFaceOutlines(void) {
	return (JPH::ConvexHullShape::sDrawFaceOutlines);
}

void JPH_ConvexHullShape_SetDrawFaceOutlines(bool sDrawFaceOutlines) {
	JPH::ConvexHullShape::sDrawFaceOutlines = sDrawFaceOutlines;
}

void JPH_ConvexHullShape_DrawShrunkShape(JPH_ConvexHullShape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale) {
	reinterpret_cast<JPH::ConvexHullShape const*>(self)->DrawShrunkShape(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

float JPH_ConvexHullShape_GetConvexRadius(JPH_ConvexHullShape const* self) {
	return (reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetConvexRadius());
}

JPH_PlaneArray const* JPH_ConvexHullShape_GetPlanes(JPH_ConvexHullShape const* self) {
	return reinterpret_cast<JPH_PlaneArray const*>(&reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetPlanes());
}

uint JPH_ConvexHullShape_GetNumPoints(JPH_ConvexHullShape const* self) {
	return (reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetNumPoints());
}

void JPH_ConvexHullShape_GetPoint(JPH_ConvexHullShape const* self, uint inIndex, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetPoint(
		inIndex
	);
}

uint JPH_ConvexHullShape_GetNumFaces(JPH_ConvexHullShape const* self) {
	return (reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetNumFaces());
}

uint JPH_ConvexHullShape_GetNumVerticesInFace(JPH_ConvexHullShape const* self, uint inFaceIndex) {
	return (reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetNumVerticesInFace(
		inFaceIndex
	));
}

uint JPH_ConvexHullShape_GetFaceVertices(JPH_ConvexHullShape const* self, uint inFaceIndex, uint inMaxVertices, uint* outVertices) {
	return (reinterpret_cast<JPH::ConvexHullShape const*>(self)->GetFaceVertices(
		inFaceIndex,
		inMaxVertices,
		outVertices
	));
}

//----------------------------------------------------------------

JPH_ConvexHullShapeSettings* JPH_ConvexHullShapeSettings_Create(void) {
	return reinterpret_cast<JPH_ConvexHullShapeSettings*>(new JPH::ConvexHullShapeSettings());
}

JPH_ConvexHullShapeSettings* JPH_ConvexHullShapeSettings_Create1(JPH_Vec3 const* inPoints, int inNumPoints, float inMaxConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_ConvexHullShapeSettings*>(new JPH::ConvexHullShapeSettings(
		reinterpret_cast<JPH::Vec3 const*>(inPoints),
		inNumPoints,
		inMaxConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexHullShapeSettings* JPH_ConvexHullShapeSettings_Create2(JPH_Vec3Array const* inPoints, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_ConvexHullShapeSettings*>(new JPH::ConvexHullShapeSettings(
		*reinterpret_cast<JPH::Array<JPH::Vec3> const*>(inPoints),
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_ConvexHullShapeSettings_AsConvexShapeSettings(JPH_ConvexHullShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::ConvexHullShapeSettings*>(self)));
}

void JPH_ConvexHullShapeSettings_GetPoints(JPH_ConvexHullShapeSettings const* self, JPH_Vec3Array* outResult) {
	*reinterpret_cast<JPH::Array<JPH::Vec3>*>(outResult) = reinterpret_cast<JPH::ConvexHullShapeSettings const*>(self)->mPoints;
}

void JPH_ConvexHullShapeSettings_SetPoints(JPH_ConvexHullShapeSettings* self, JPH_Vec3Array* mPoints) {
	reinterpret_cast<JPH::ConvexHullShapeSettings*>(self)->mPoints = *reinterpret_cast<JPH::Array<JPH::Vec3>*>(mPoints);
}

float JPH_ConvexHullShapeSettings_GetMaxConvexRadius(JPH_ConvexHullShapeSettings const* self) {
	return (reinterpret_cast<JPH::ConvexHullShapeSettings const*>(self)->mMaxConvexRadius);
}

void JPH_ConvexHullShapeSettings_SetMaxConvexRadius(JPH_ConvexHullShapeSettings* self, float mMaxConvexRadius) {
	reinterpret_cast<JPH::ConvexHullShapeSettings*>(self)->mMaxConvexRadius = mMaxConvexRadius;
}

float JPH_ConvexHullShapeSettings_GetMaxErrorConvexRadius(JPH_ConvexHullShapeSettings const* self) {
	return (reinterpret_cast<JPH::ConvexHullShapeSettings const*>(self)->mMaxErrorConvexRadius);
}

void JPH_ConvexHullShapeSettings_SetMaxErrorConvexRadius(JPH_ConvexHullShapeSettings* self, float mMaxErrorConvexRadius) {
	reinterpret_cast<JPH::ConvexHullShapeSettings*>(self)->mMaxErrorConvexRadius = mMaxErrorConvexRadius;
}

float JPH_ConvexHullShapeSettings_GetHullTolerance(JPH_ConvexHullShapeSettings const* self) {
	return (reinterpret_cast<JPH::ConvexHullShapeSettings const*>(self)->mHullTolerance);
}

void JPH_ConvexHullShapeSettings_SetHullTolerance(JPH_ConvexHullShapeSettings* self, float mHullTolerance) {
	reinterpret_cast<JPH::ConvexHullShapeSettings*>(self)->mHullTolerance = mHullTolerance;
}

//----------------------------------------------------------------

JPH_Shape* JPH_ConvexShape_AsShape(JPH_ConvexShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::ConvexShape*>(self)));
}

JPH_ConvexShapeSupport const* JPH_ConvexShape_GetSupportFunction(JPH_ConvexShape const* self, JPH_ESupportMode inMode, JPH_ConvexShapeSupportBuffer* inBuffer, JPH_Vec3 const* inScale) {
	return reinterpret_cast<JPH_ConvexShapeSupport const*>(reinterpret_cast<JPH::ConvexShape const*>(self)->GetSupportFunction(
		static_cast<JPH::ConvexShape::ESupportMode>(inMode),
		*reinterpret_cast<JPH::ConvexShape::SupportBuffer*>(inBuffer),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

void JPH_ConvexShape_SetMaterial(JPH_ConvexShape* self, JPH_PhysicsMaterial const* inMaterial) {
	reinterpret_cast<JPH::ConvexShape*>(self)->SetMaterial(
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	);
}

JPH_PhysicsMaterial const* JPH_ConvexShape_GetMaterial1(JPH_ConvexShape const* self) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::ConvexShape const*>(self)->GetMaterial());
}

void JPH_ConvexShape_SetDensity(JPH_ConvexShape* self, float inDensity) {
	reinterpret_cast<JPH::ConvexShape*>(self)->SetDensity(
		inDensity
	);
}

float JPH_ConvexShape_GetDensity(JPH_ConvexShape const* self) {
	return (reinterpret_cast<JPH::ConvexShape const*>(self)->GetDensity());
}

//----------------------------------------------------------------

void JPH_ConvexShapeSupport_Destroy(JPH_ConvexShapeSupport* self) {
	delete reinterpret_cast<JPH::ConvexShape::Support*>(self);
}

void JPH_ConvexShapeSupport_GetSupport(JPH_ConvexShapeSupport const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ConvexShape::Support const*>(self)->GetSupport(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	);
}

float JPH_ConvexShapeSupport_GetConvexRadius(JPH_ConvexShapeSupport const* self) {
	return (reinterpret_cast<JPH::ConvexShape::Support const*>(self)->GetConvexRadius());
}

//----------------------------------------------------------------

JPH_ConvexShapeSupportBuffer* JPH_ConvexShapeSupportBuffer_Create(void) {
	return reinterpret_cast<JPH_ConvexShapeSupportBuffer*>(new JPH::ConvexShape::SupportBuffer());
}

void JPH_ConvexShapeSupportBuffer_Destroy(JPH_ConvexShapeSupportBuffer* self) {
	delete reinterpret_cast<JPH::ConvexShape::SupportBuffer*>(self);
}

//----------------------------------------------------------------

JPH_ShapeSettings* JPH_ConvexShapeSettings_AsShapeSettings(JPH_ConvexShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::ConvexShapeSettings*>(self)));
}

void JPH_ConvexShapeSettings_GetMaterial(JPH_ConvexShapeSettings const* self, JPH_PhysicsMaterialRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(outResult) = reinterpret_cast<JPH::ConvexShapeSettings const*>(self)->mMaterial;
}

void JPH_ConvexShapeSettings_SetMaterial(JPH_ConvexShapeSettings* self, JPH_PhysicsMaterialRefConst* mMaterial) {
	reinterpret_cast<JPH::ConvexShapeSettings*>(self)->mMaterial = *reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(mMaterial);
}

float JPH_ConvexShapeSettings_GetDensity(JPH_ConvexShapeSettings const* self) {
	return (reinterpret_cast<JPH::ConvexShapeSettings const*>(self)->mDensity);
}

void JPH_ConvexShapeSettings_SetDensity(JPH_ConvexShapeSettings* self, float inDensity) {
	reinterpret_cast<JPH::ConvexShapeSettings*>(self)->SetDensity(
		inDensity
	);
}

//----------------------------------------------------------------

JPH_CylinderShape* JPH_CylinderShape_Create(void) {
	return reinterpret_cast<JPH_CylinderShape*>(new JPH::CylinderShape());
}

JPH_CylinderShape* JPH_CylinderShape_Create1(JPH_CylinderShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_CylinderShape*>(new JPH::CylinderShape(
		*reinterpret_cast<JPH::CylinderShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_CylinderShape* JPH_CylinderShape_Create2(float inHalfHeight, float inRadius, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_CylinderShape*>(new JPH::CylinderShape(
		inHalfHeight,
		inRadius,
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShape* JPH_CylinderShape_AsConvexShape(JPH_CylinderShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::CylinderShape*>(self)));
}

float JPH_CylinderShape_GetHalfHeight(JPH_CylinderShape const* self) {
	return (reinterpret_cast<JPH::CylinderShape const*>(self)->GetHalfHeight());
}

float JPH_CylinderShape_GetRadius(JPH_CylinderShape const* self) {
	return (reinterpret_cast<JPH::CylinderShape const*>(self)->GetRadius());
}

float JPH_CylinderShape_GetConvexRadius(JPH_CylinderShape const* self) {
	return (reinterpret_cast<JPH::CylinderShape const*>(self)->GetConvexRadius());
}

//----------------------------------------------------------------

JPH_CylinderShapeSettings* JPH_CylinderShapeSettings_Create(void) {
	return reinterpret_cast<JPH_CylinderShapeSettings*>(new JPH::CylinderShapeSettings());
}

JPH_CylinderShapeSettings* JPH_CylinderShapeSettings_Create1(float inHalfHeight, float inRadius, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_CylinderShapeSettings*>(new JPH::CylinderShapeSettings(
		inHalfHeight,
		inRadius,
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_CylinderShapeSettings_AsConvexShapeSettings(JPH_CylinderShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::CylinderShapeSettings*>(self)));
}

float JPH_CylinderShapeSettings_GetHalfHeight(JPH_CylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::CylinderShapeSettings const*>(self)->mHalfHeight);
}

void JPH_CylinderShapeSettings_SetHalfHeight(JPH_CylinderShapeSettings* self, float mHalfHeight) {
	reinterpret_cast<JPH::CylinderShapeSettings*>(self)->mHalfHeight = mHalfHeight;
}

float JPH_CylinderShapeSettings_GetRadius(JPH_CylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::CylinderShapeSettings const*>(self)->mRadius);
}

void JPH_CylinderShapeSettings_SetRadius(JPH_CylinderShapeSettings* self, float mRadius) {
	reinterpret_cast<JPH::CylinderShapeSettings*>(self)->mRadius = mRadius;
}

float JPH_CylinderShapeSettings_GetConvexRadius(JPH_CylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::CylinderShapeSettings const*>(self)->mConvexRadius);
}

void JPH_CylinderShapeSettings_SetConvexRadius(JPH_CylinderShapeSettings* self, float mConvexRadius) {
	reinterpret_cast<JPH::CylinderShapeSettings*>(self)->mConvexRadius = mConvexRadius;
}

//----------------------------------------------------------------

JPH_Geometry* JPH_DebugRendererGeometry_Create(JPH_AABox const* inBounds) {
	return reinterpret_cast<JPH_Geometry*>(new JPH::DebugRenderer::Geometry(
		*reinterpret_cast<JPH::AABox const*>(inBounds)
	));
}

JPH_Geometry* JPH_DebugRendererGeometry_Create1(JPH_RefTargetVirtualRef const* inBatch, JPH_AABox const* inBounds) {
	return reinterpret_cast<JPH_Geometry*>(new JPH::DebugRenderer::Geometry(
		*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual> const*>(inBatch),
		*reinterpret_cast<JPH::AABox const*>(inBounds)
	));
}

JPH_GeometryRefTarget* JPH_DebugRendererGeometry_AsRefTarget(JPH_Geometry* self) {
	return reinterpret_cast<JPH_GeometryRefTarget*>(static_cast<JPH::RefTarget<JPH::DebugRenderer::Geometry>*>(reinterpret_cast<JPH::DebugRenderer::Geometry*>(self)));
}

void JPH_DebugRendererGeometry_GetLODs(JPH_Geometry const* self, JPH_LODArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(outResult) = reinterpret_cast<JPH::DebugRenderer::Geometry const*>(self)->mLODs;
}

void JPH_DebugRendererGeometry_SetLODs(JPH_Geometry* self, JPH_LODArray* mLODs) {
	reinterpret_cast<JPH::DebugRenderer::Geometry*>(self)->mLODs = *reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(mLODs);
}

void JPH_DebugRendererGeometry_GetBounds(JPH_Geometry const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::DebugRenderer::Geometry const*>(self)->mBounds;
}

void JPH_DebugRendererGeometry_SetBounds(JPH_Geometry* self, JPH_AABox* mBounds) {
	reinterpret_cast<JPH::DebugRenderer::Geometry*>(self)->mBounds = *reinterpret_cast<JPH::AABox*>(mBounds);
}

JPH_LOD const* JPH_DebugRendererGeometry_GetLOD(JPH_Geometry const* self, JPH_Vec3 const* inCameraPosition, JPH_AABox const* inWorldSpaceBounds, float inLODScaleSq) {
	return reinterpret_cast<JPH_LOD const*>(&reinterpret_cast<JPH::DebugRenderer::Geometry const*>(self)->GetLOD(
		*reinterpret_cast<JPH::Vec3 const*>(inCameraPosition),
		*reinterpret_cast<JPH::AABox const*>(inWorldSpaceBounds),
		inLODScaleSq
	));
}

//----------------------------------------------------------------

JPH_LOD* JPH_DebugRendererLOD_Create(void) {
	return reinterpret_cast<JPH_LOD*>(new JPH::DebugRenderer::LOD());
}

void JPH_DebugRendererLOD_Destroy(JPH_LOD* self) {
	delete reinterpret_cast<JPH::DebugRenderer::LOD*>(self);
}

void JPH_DebugRendererLOD_GetTriangleBatch(JPH_LOD const* self, JPH_RefTargetVirtualRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(outResult) = reinterpret_cast<JPH::DebugRenderer::LOD const*>(self)->mTriangleBatch;
}

void JPH_DebugRendererLOD_SetTriangleBatch(JPH_LOD* self, JPH_RefTargetVirtualRef* mTriangleBatch) {
	reinterpret_cast<JPH::DebugRenderer::LOD*>(self)->mTriangleBatch = *reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(mTriangleBatch);
}

float JPH_DebugRendererLOD_GetDistance(JPH_LOD const* self) {
	return (reinterpret_cast<JPH::DebugRenderer::LOD const*>(self)->mDistance);
}

void JPH_DebugRendererLOD_SetDistance(JPH_LOD* self, float mDistance) {
	reinterpret_cast<JPH::DebugRenderer::LOD*>(self)->mDistance = mDistance;
}

//----------------------------------------------------------------

JPH_DebugRendererTriangle* JPH_DebugRendererTriangle_Create(void) {
	return reinterpret_cast<JPH_DebugRendererTriangle*>(new JPH::DebugRenderer::Triangle());
}

JPH_DebugRendererTriangle* JPH_DebugRendererTriangle_Create1(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_Color* inColor) {
	return reinterpret_cast<JPH_DebugRendererTriangle*>(new JPH::DebugRenderer::Triangle(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3),
		*reinterpret_cast<JPH::Color*>(inColor)
	));
}

JPH_DebugRendererTriangle* JPH_DebugRendererTriangle_Create2(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_Color* inColor, JPH_Vec3 const* inUVOrigin, JPH_Vec3 const* inUVDirection) {
	return reinterpret_cast<JPH_DebugRendererTriangle*>(new JPH::DebugRenderer::Triangle(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3),
		*reinterpret_cast<JPH::Color*>(inColor),
		*reinterpret_cast<JPH::Vec3 const*>(inUVOrigin),
		*reinterpret_cast<JPH::Vec3 const*>(inUVDirection)
	));
}

void JPH_DebugRendererTriangle_Destroy(JPH_DebugRendererTriangle* self) {
	delete reinterpret_cast<JPH::DebugRenderer::Triangle*>(self);
}

//----------------------------------------------------------------

JPH_DebugRendererVertex* JPH_DebugRendererVertex_Create(void) {
	return reinterpret_cast<JPH_DebugRendererVertex*>(new JPH::DebugRenderer::Vertex());
}

void JPH_DebugRendererVertex_Destroy(JPH_DebugRendererVertex* self) {
	delete reinterpret_cast<JPH::DebugRenderer::Vertex*>(self);
}

void JPH_DebugRendererVertex_GetPosition(JPH_DebugRendererVertex const* self, JPH_Float3* outResult) {
	*reinterpret_cast<JPH::Float3*>(outResult) = reinterpret_cast<JPH::DebugRenderer::Vertex const*>(self)->mPosition;
}

void JPH_DebugRendererVertex_SetPosition(JPH_DebugRendererVertex* self, JPH_Float3* mPosition) {
	reinterpret_cast<JPH::DebugRenderer::Vertex*>(self)->mPosition = *reinterpret_cast<JPH::Float3*>(mPosition);
}

void JPH_DebugRendererVertex_GetNormal(JPH_DebugRendererVertex const* self, JPH_Float3* outResult) {
	*reinterpret_cast<JPH::Float3*>(outResult) = reinterpret_cast<JPH::DebugRenderer::Vertex const*>(self)->mNormal;
}

void JPH_DebugRendererVertex_SetNormal(JPH_DebugRendererVertex* self, JPH_Float3* mNormal) {
	reinterpret_cast<JPH::DebugRenderer::Vertex*>(self)->mNormal = *reinterpret_cast<JPH::Float3*>(mNormal);
}

void JPH_DebugRendererVertex_GetUV(JPH_DebugRendererVertex const* self, JPH_Float2* outResult) {
	*reinterpret_cast<JPH::Float2*>(outResult) = reinterpret_cast<JPH::DebugRenderer::Vertex const*>(self)->mUV;
}

void JPH_DebugRendererVertex_SetUV(JPH_DebugRendererVertex* self, JPH_Float2* mUV) {
	reinterpret_cast<JPH::DebugRenderer::Vertex*>(self)->mUV = *reinterpret_cast<JPH::Float2*>(mUV);
}

void JPH_DebugRendererVertex_GetColor(JPH_DebugRendererVertex const* self, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = reinterpret_cast<JPH::DebugRenderer::Vertex const*>(self)->mColor;
}

void JPH_DebugRendererVertex_SetColor(JPH_DebugRendererVertex* self, JPH_Color* mColor) {
	reinterpret_cast<JPH::DebugRenderer::Vertex*>(self)->mColor = *reinterpret_cast<JPH::Color*>(mColor);
}

//----------------------------------------------------------------

JPH_DebugRendererPlayback* JPH_DebugRendererPlayback_Create(JPH_DebugRenderer* inRenderer) {
	return reinterpret_cast<JPH_DebugRendererPlayback*>(new JPH::DebugRendererPlayback(
		*reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	));
}

void JPH_DebugRendererPlayback_Destroy(JPH_DebugRendererPlayback* self) {
	delete reinterpret_cast<JPH::DebugRendererPlayback*>(self);
}

void JPH_DebugRendererPlayback_Parse(JPH_DebugRendererPlayback* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::DebugRendererPlayback*>(self)->Parse(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

uint JPH_DebugRendererPlayback_GetNumFrames(JPH_DebugRendererPlayback const* self) {
	return (reinterpret_cast<JPH::DebugRendererPlayback const*>(self)->GetNumFrames());
}

void JPH_DebugRendererPlayback_DrawFrame(JPH_DebugRendererPlayback const* self, uint inFrameNumber) {
	reinterpret_cast<JPH::DebugRendererPlayback const*>(self)->DrawFrame(
		inFrameNumber
	);
}

//----------------------------------------------------------------

JPH_DebugRendererRecorder* JPH_DebugRendererRecorder_Create(JPH_StreamOut* inStream) {
	return reinterpret_cast<JPH_DebugRendererRecorder*>(new JPH::DebugRendererRecorder(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	));
}

JPH_DebugRenderer* JPH_DebugRendererRecorder_AsDebugRenderer(JPH_DebugRendererRecorder* self) {
	return reinterpret_cast<JPH_DebugRenderer*>(static_cast<JPH::DebugRenderer*>(reinterpret_cast<JPH::DebugRendererRecorder*>(self)));
}

void JPH_DebugRendererRecorder_EndFrame(JPH_DebugRendererRecorder* self) {
	reinterpret_cast<JPH::DebugRendererRecorder*>(self)->EndFrame();
}

//----------------------------------------------------------------

JPH_Frame* JPH_DebugRendererRecorderFrame_Create(void) {
	return reinterpret_cast<JPH_Frame*>(new JPH::DebugRendererRecorder::Frame());
}

void JPH_DebugRendererRecorderFrame_Destroy(JPH_Frame* self) {
	delete reinterpret_cast<JPH::DebugRendererRecorder::Frame*>(self);
}

void JPH_DebugRendererRecorderFrame_GetLines(JPH_Frame const* self, JPH_LineBlobArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::Frame const*>(self)->mLines;
}

void JPH_DebugRendererRecorderFrame_SetLines(JPH_Frame* self, JPH_LineBlobArray* mLines) {
	reinterpret_cast<JPH::DebugRendererRecorder::Frame*>(self)->mLines = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(mLines);
}

void JPH_DebugRendererRecorderFrame_GetTriangles(JPH_Frame const* self, JPH_TriangleBlobArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::Frame const*>(self)->mTriangles;
}

void JPH_DebugRendererRecorderFrame_SetTriangles(JPH_Frame* self, JPH_TriangleBlobArray* mTriangles) {
	reinterpret_cast<JPH::DebugRendererRecorder::Frame*>(self)->mTriangles = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(mTriangles);
}

void JPH_DebugRendererRecorderFrame_GetTexts(JPH_Frame const* self, JPH_TextBlobArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::Frame const*>(self)->mTexts;
}

void JPH_DebugRendererRecorderFrame_SetTexts(JPH_Frame* self, JPH_TextBlobArray* mTexts) {
	reinterpret_cast<JPH::DebugRendererRecorder::Frame*>(self)->mTexts = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(mTexts);
}

void JPH_DebugRendererRecorderFrame_GetGeometries(JPH_Frame const* self, JPH_GeometryBlobArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::Frame const*>(self)->mGeometries;
}

void JPH_DebugRendererRecorderFrame_SetGeometries(JPH_Frame* self, JPH_GeometryBlobArray* mGeometries) {
	reinterpret_cast<JPH::DebugRendererRecorder::Frame*>(self)->mGeometries = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(mGeometries);
}

//----------------------------------------------------------------

JPH_GeometryBlob* JPH_DebugRendererRecorderGeometryBlob_Create(void) {
	return reinterpret_cast<JPH_GeometryBlob*>(new JPH::DebugRendererRecorder::GeometryBlob());
}

void JPH_DebugRendererRecorderGeometryBlob_Destroy(JPH_GeometryBlob* self) {
	delete reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self);
}

void JPH_DebugRendererRecorderGeometryBlob_GetModelMatrix(JPH_GeometryBlob const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(self)->mModelMatrix;
}

void JPH_DebugRendererRecorderGeometryBlob_SetModelMatrix(JPH_GeometryBlob* self, JPH_Matrix44* mModelMatrix) {
	reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self)->mModelMatrix = *reinterpret_cast<JPH::Mat44*>(mModelMatrix);
}

void JPH_DebugRendererRecorderGeometryBlob_GetModelColor(JPH_GeometryBlob const* self, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(self)->mModelColor;
}

void JPH_DebugRendererRecorderGeometryBlob_SetModelColor(JPH_GeometryBlob* self, JPH_Color* mModelColor) {
	reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self)->mModelColor = *reinterpret_cast<JPH::Color*>(mModelColor);
}

uint32 JPH_DebugRendererRecorderGeometryBlob_GetGeometryID(JPH_GeometryBlob const* self) {
	return (reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(self)->mGeometryID);
}

void JPH_DebugRendererRecorderGeometryBlob_SetGeometryID(JPH_GeometryBlob* self, uint32 mGeometryID) {
	reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self)->mGeometryID = mGeometryID;
}

JPH_ECullMode JPH_DebugRendererRecorderGeometryBlob_GetCullMode(JPH_GeometryBlob const* self) {
	return static_cast<JPH_ECullMode>(reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(self)->mCullMode);
}

void JPH_DebugRendererRecorderGeometryBlob_SetCullMode(JPH_GeometryBlob* self, JPH_ECullMode mCullMode) {
	reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self)->mCullMode = static_cast<JPH::DebugRenderer::ECullMode>(mCullMode);
}

JPH_ECastShadow JPH_DebugRendererRecorderGeometryBlob_GetCastShadow(JPH_GeometryBlob const* self) {
	return static_cast<JPH_ECastShadow>(reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(self)->mCastShadow);
}

void JPH_DebugRendererRecorderGeometryBlob_SetCastShadow(JPH_GeometryBlob* self, JPH_ECastShadow mCastShadow) {
	reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self)->mCastShadow = static_cast<JPH::DebugRenderer::ECastShadow>(mCastShadow);
}

JPH_EDrawMode JPH_DebugRendererRecorderGeometryBlob_GetDrawMode(JPH_GeometryBlob const* self) {
	return static_cast<JPH_EDrawMode>(reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(self)->mDrawMode);
}

void JPH_DebugRendererRecorderGeometryBlob_SetDrawMode(JPH_GeometryBlob* self, JPH_EDrawMode mDrawMode) {
	reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob*>(self)->mDrawMode = static_cast<JPH::DebugRenderer::EDrawMode>(mDrawMode);
}

//----------------------------------------------------------------

JPH_LineBlob* JPH_DebugRendererRecorderLineBlob_Create(void) {
	return reinterpret_cast<JPH_LineBlob*>(new JPH::DebugRendererRecorder::LineBlob());
}

void JPH_DebugRendererRecorderLineBlob_Destroy(JPH_LineBlob* self) {
	delete reinterpret_cast<JPH::DebugRendererRecorder::LineBlob*>(self);
}

void JPH_DebugRendererRecorderLineBlob_GetFrom(JPH_LineBlob const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(self)->mFrom;
}

void JPH_DebugRendererRecorderLineBlob_SetFrom(JPH_LineBlob* self, JPH_Vec3* mFrom) {
	reinterpret_cast<JPH::DebugRendererRecorder::LineBlob*>(self)->mFrom = *reinterpret_cast<JPH::Vec3*>(mFrom);
}

void JPH_DebugRendererRecorderLineBlob_GetTo(JPH_LineBlob const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(self)->mTo;
}

void JPH_DebugRendererRecorderLineBlob_SetTo(JPH_LineBlob* self, JPH_Vec3* mTo) {
	reinterpret_cast<JPH::DebugRendererRecorder::LineBlob*>(self)->mTo = *reinterpret_cast<JPH::Vec3*>(mTo);
}

void JPH_DebugRendererRecorderLineBlob_GetColor(JPH_LineBlob const* self, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(self)->mColor;
}

void JPH_DebugRendererRecorderLineBlob_SetColor(JPH_LineBlob* self, JPH_Color* mColor) {
	reinterpret_cast<JPH::DebugRendererRecorder::LineBlob*>(self)->mColor = *reinterpret_cast<JPH::Color*>(mColor);
}

//----------------------------------------------------------------

JPH_TextBlob* JPH_DebugRendererRecorderTextBlob_Create(void) {
	return reinterpret_cast<JPH_TextBlob*>(new JPH::DebugRendererRecorder::TextBlob());
}

JPH_TextBlob* JPH_DebugRendererRecorderTextBlob_Create1(JPH_Vec3 const* inPosition, JPH_StringView const* inString, JPH_Color* inColor, float inHeight) {
	return reinterpret_cast<JPH_TextBlob*>(new JPH::DebugRendererRecorder::TextBlob(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<std::basic_string_view<char> const*>(inString),
		*reinterpret_cast<JPH::Color*>(inColor),
		inHeight
	));
}

void JPH_DebugRendererRecorderTextBlob_Destroy(JPH_TextBlob* self) {
	delete reinterpret_cast<JPH::DebugRendererRecorder::TextBlob*>(self);
}

void JPH_DebugRendererRecorderTextBlob_GetPosition(JPH_TextBlob const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(self)->mPosition;
}

void JPH_DebugRendererRecorderTextBlob_SetPosition(JPH_TextBlob* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::DebugRendererRecorder::TextBlob*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_DebugRendererRecorderTextBlob_GetString(JPH_TextBlob const* self, JPH_BasicString2* outResult) {
	*reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(self)->mString;
}

void JPH_DebugRendererRecorderTextBlob_SetString(JPH_TextBlob* self, JPH_BasicString2* mString) {
	reinterpret_cast<JPH::DebugRendererRecorder::TextBlob*>(self)->mString = *reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(mString);
}

void JPH_DebugRendererRecorderTextBlob_GetColor(JPH_TextBlob const* self, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(self)->mColor;
}

void JPH_DebugRendererRecorderTextBlob_SetColor(JPH_TextBlob* self, JPH_Color* mColor) {
	reinterpret_cast<JPH::DebugRendererRecorder::TextBlob*>(self)->mColor = *reinterpret_cast<JPH::Color*>(mColor);
}

float JPH_DebugRendererRecorderTextBlob_GetHeight(JPH_TextBlob const* self) {
	return (reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(self)->mHeight);
}

void JPH_DebugRendererRecorderTextBlob_SetHeight(JPH_TextBlob* self, float mHeight) {
	reinterpret_cast<JPH::DebugRendererRecorder::TextBlob*>(self)->mHeight = mHeight;
}

//----------------------------------------------------------------

JPH_TriangleBlob* JPH_DebugRendererRecorderTriangleBlob_Create(void) {
	return reinterpret_cast<JPH_TriangleBlob*>(new JPH::DebugRendererRecorder::TriangleBlob());
}

void JPH_DebugRendererRecorderTriangleBlob_Destroy(JPH_TriangleBlob* self) {
	delete reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob*>(self);
}

void JPH_DebugRendererRecorderTriangleBlob_GetV1(JPH_TriangleBlob const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(self)->mV1;
}

void JPH_DebugRendererRecorderTriangleBlob_SetV1(JPH_TriangleBlob* self, JPH_Vec3* mV1) {
	reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob*>(self)->mV1 = *reinterpret_cast<JPH::Vec3*>(mV1);
}

void JPH_DebugRendererRecorderTriangleBlob_GetV2(JPH_TriangleBlob const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(self)->mV2;
}

void JPH_DebugRendererRecorderTriangleBlob_SetV2(JPH_TriangleBlob* self, JPH_Vec3* mV2) {
	reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob*>(self)->mV2 = *reinterpret_cast<JPH::Vec3*>(mV2);
}

void JPH_DebugRendererRecorderTriangleBlob_GetV3(JPH_TriangleBlob const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(self)->mV3;
}

void JPH_DebugRendererRecorderTriangleBlob_SetV3(JPH_TriangleBlob* self, JPH_Vec3* mV3) {
	reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob*>(self)->mV3 = *reinterpret_cast<JPH::Vec3*>(mV3);
}

void JPH_DebugRendererRecorderTriangleBlob_GetColor(JPH_TriangleBlob const* self, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(self)->mColor;
}

void JPH_DebugRendererRecorderTriangleBlob_SetColor(JPH_TriangleBlob* self, JPH_Color* mColor) {
	reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob*>(self)->mColor = *reinterpret_cast<JPH::Color*>(mColor);
}

JPH_ECastShadow JPH_DebugRendererRecorderTriangleBlob_GetCastShadow(JPH_TriangleBlob const* self) {
	return static_cast<JPH_ECastShadow>(reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(self)->mCastShadow);
}

void JPH_DebugRendererRecorderTriangleBlob_SetCastShadow(JPH_TriangleBlob* self, JPH_ECastShadow mCastShadow) {
	reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob*>(self)->mCastShadow = static_cast<JPH::DebugRenderer::ECastShadow>(mCastShadow);
}

//----------------------------------------------------------------

JPH_Shape* JPH_DecoratedShape_AsShape(JPH_DecoratedShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::DecoratedShape*>(self)));
}

JPH_Shape const* JPH_DecoratedShape_GetInnerShape(JPH_DecoratedShape const* self) {
	return reinterpret_cast<JPH_Shape const*>(reinterpret_cast<JPH::DecoratedShape const*>(self)->GetInnerShape());
}

//----------------------------------------------------------------

JPH_ShapeSettings* JPH_DecoratedShapeSettings_AsShapeSettings(JPH_DecoratedShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::DecoratedShapeSettings*>(self)));
}

void JPH_DecoratedShapeSettings_GetInnerShape(JPH_DecoratedShapeSettings const* self, JPH_ShapeSettingsRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::ShapeSettings>*>(outResult) = reinterpret_cast<JPH::DecoratedShapeSettings const*>(self)->mInnerShape;
}

void JPH_DecoratedShapeSettings_SetInnerShape(JPH_DecoratedShapeSettings* self, JPH_ShapeSettingsRefConst* mInnerShape) {
	reinterpret_cast<JPH::DecoratedShapeSettings*>(self)->mInnerShape = *reinterpret_cast<JPH::RefConst<JPH::ShapeSettings>*>(mInnerShape);
}

void JPH_DecoratedShapeSettings_GetInnerShapePtr(JPH_DecoratedShapeSettings const* self, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::DecoratedShapeSettings const*>(self)->mInnerShapePtr;
}

void JPH_DecoratedShapeSettings_SetInnerShapePtr(JPH_DecoratedShapeSettings* self, JPH_ShapeRefConst* mInnerShapePtr) {
	reinterpret_cast<JPH::DecoratedShapeSettings*>(self)->mInnerShapePtr = *reinterpret_cast<JPH::RefConst<JPH::Shape>*>(mInnerShapePtr);
}

//----------------------------------------------------------------

JPH_DefaultBroadPhaseLayerFilter* JPH_DefaultBroadPhaseLayerFilter_Create(JPH_ObjectVsBroadPhaseLayerFilter const* inObjectVsBroadPhaseLayerFilter, ObjectLayer inLayer) {
	return reinterpret_cast<JPH_DefaultBroadPhaseLayerFilter*>(new JPH::DefaultBroadPhaseLayerFilter(
		*reinterpret_cast<JPH::ObjectVsBroadPhaseLayerFilter const*>(inObjectVsBroadPhaseLayerFilter),
		inLayer
	));
}

JPH_BroadPhaseLayerFilter* JPH_DefaultBroadPhaseLayerFilter_AsBroadPhaseLayerFilter(JPH_DefaultBroadPhaseLayerFilter* self) {
	return reinterpret_cast<JPH_BroadPhaseLayerFilter*>(static_cast<JPH::BroadPhaseLayerFilter*>(reinterpret_cast<JPH::DefaultBroadPhaseLayerFilter*>(self)));
}

//----------------------------------------------------------------

JPH_DefaultObjectLayerFilter* JPH_DefaultObjectLayerFilter_Create(JPH_ObjectLayerPairFilter const* inObjectLayerPairFilter, ObjectLayer inLayer) {
	return reinterpret_cast<JPH_DefaultObjectLayerFilter*>(new JPH::DefaultObjectLayerFilter(
		*reinterpret_cast<JPH::ObjectLayerPairFilter const*>(inObjectLayerPairFilter),
		inLayer
	));
}

JPH_DefaultObjectLayerFilter* JPH_DefaultObjectLayerFilter_Create1(JPH_DefaultObjectLayerFilter const* inRHS) {
	return reinterpret_cast<JPH_DefaultObjectLayerFilter*>(new JPH::DefaultObjectLayerFilter(
		*reinterpret_cast<JPH::DefaultObjectLayerFilter const*>(inRHS)
	));
}

JPH_ObjectLayerFilter* JPH_DefaultObjectLayerFilter_AsObjectLayerFilter(JPH_DefaultObjectLayerFilter* self) {
	return reinterpret_cast<JPH_ObjectLayerFilter*>(static_cast<JPH::ObjectLayerFilter*>(reinterpret_cast<JPH::DefaultObjectLayerFilter*>(self)));
}

//----------------------------------------------------------------

JPH_DistanceConstraint* JPH_DistanceConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_DistanceConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_DistanceConstraint*>(new JPH::DistanceConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::DistanceConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_DistanceConstraint_AsTwoBodyConstraint(JPH_DistanceConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::DistanceConstraint*>(self)));
}

void JPH_DistanceConstraint_SetDistance(JPH_DistanceConstraint* self, float inMinDistance, float inMaxDistance) {
	reinterpret_cast<JPH::DistanceConstraint*>(self)->SetDistance(
		inMinDistance,
		inMaxDistance
	);
}

float JPH_DistanceConstraint_GetMinDistance(JPH_DistanceConstraint const* self) {
	return (reinterpret_cast<JPH::DistanceConstraint const*>(self)->GetMinDistance());
}

float JPH_DistanceConstraint_GetMaxDistance(JPH_DistanceConstraint const* self) {
	return (reinterpret_cast<JPH::DistanceConstraint const*>(self)->GetMaxDistance());
}

JPH_SpringSettings const* JPH_DistanceConstraint_GetLimitsSpringSettings(JPH_DistanceConstraint const* self) {
	return reinterpret_cast<JPH_SpringSettings const*>(&reinterpret_cast<JPH::DistanceConstraint const*>(self)->GetLimitsSpringSettings());
}

JPH_SpringSettings* JPH_DistanceConstraint_GetLimitsSpringSettings1(JPH_DistanceConstraint* self) {
	return reinterpret_cast<JPH_SpringSettings*>(&reinterpret_cast<JPH::DistanceConstraint*>(self)->GetLimitsSpringSettings());
}

void JPH_DistanceConstraint_SetLimitsSpringSettings(JPH_DistanceConstraint* self, JPH_SpringSettings const* inLimitsSpringSettings) {
	reinterpret_cast<JPH::DistanceConstraint*>(self)->SetLimitsSpringSettings(
		*reinterpret_cast<JPH::SpringSettings const*>(inLimitsSpringSettings)
	);
}

float JPH_DistanceConstraint_GetTotalLambdaPosition(JPH_DistanceConstraint const* self) {
	return (reinterpret_cast<JPH::DistanceConstraint const*>(self)->GetTotalLambdaPosition());
}

//----------------------------------------------------------------

JPH_DistanceConstraintSettings* JPH_DistanceConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_DistanceConstraintSettings*>(new JPH::DistanceConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_DistanceConstraintSettings_AsTwoBodyConstraintSettings(JPH_DistanceConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::DistanceConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_DistanceConstraintSettings_GetSpace(JPH_DistanceConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::DistanceConstraintSettings const*>(self)->mSpace);
}

void JPH_DistanceConstraintSettings_SetSpace(JPH_DistanceConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::DistanceConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_DistanceConstraintSettings_GetPoint1(JPH_DistanceConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DistanceConstraintSettings const*>(self)->mPoint1;
}

void JPH_DistanceConstraintSettings_SetPoint1(JPH_DistanceConstraintSettings* self, JPH_Vec3* mPoint1) {
	reinterpret_cast<JPH::DistanceConstraintSettings*>(self)->mPoint1 = *reinterpret_cast<JPH::Vec3*>(mPoint1);
}

void JPH_DistanceConstraintSettings_GetPoint2(JPH_DistanceConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DistanceConstraintSettings const*>(self)->mPoint2;
}

void JPH_DistanceConstraintSettings_SetPoint2(JPH_DistanceConstraintSettings* self, JPH_Vec3* mPoint2) {
	reinterpret_cast<JPH::DistanceConstraintSettings*>(self)->mPoint2 = *reinterpret_cast<JPH::Vec3*>(mPoint2);
}

float JPH_DistanceConstraintSettings_GetMinDistance(JPH_DistanceConstraintSettings const* self) {
	return (reinterpret_cast<JPH::DistanceConstraintSettings const*>(self)->mMinDistance);
}

void JPH_DistanceConstraintSettings_SetMinDistance(JPH_DistanceConstraintSettings* self, float mMinDistance) {
	reinterpret_cast<JPH::DistanceConstraintSettings*>(self)->mMinDistance = mMinDistance;
}

float JPH_DistanceConstraintSettings_GetMaxDistance(JPH_DistanceConstraintSettings const* self) {
	return (reinterpret_cast<JPH::DistanceConstraintSettings const*>(self)->mMaxDistance);
}

void JPH_DistanceConstraintSettings_SetMaxDistance(JPH_DistanceConstraintSettings* self, float mMaxDistance) {
	reinterpret_cast<JPH::DistanceConstraintSettings*>(self)->mMaxDistance = mMaxDistance;
}

void JPH_DistanceConstraintSettings_GetLimitsSpringSettings(JPH_DistanceConstraintSettings const* self, JPH_SpringSettings* outResult) {
	*reinterpret_cast<JPH::SpringSettings*>(outResult) = reinterpret_cast<JPH::DistanceConstraintSettings const*>(self)->mLimitsSpringSettings;
}

void JPH_DistanceConstraintSettings_SetLimitsSpringSettings(JPH_DistanceConstraintSettings* self, JPH_SpringSettings* mLimitsSpringSettings) {
	reinterpret_cast<JPH::DistanceConstraintSettings*>(self)->mLimitsSpringSettings = *reinterpret_cast<JPH::SpringSettings*>(mLimitsSpringSettings);
}

//----------------------------------------------------------------

JPH_DMat44* JPH_DMat44_Create(void) {
	return reinterpret_cast<JPH_DMat44*>(new JPH::DMat44());
}

JPH_DMat44* JPH_DMat44_Create1(JPH_Vec4 const* inC1, JPH_Vec4 const* inC2, JPH_Vec4 const* inC3, JPH_DVec3 const* inC4) {
	return reinterpret_cast<JPH_DMat44*>(new JPH::DMat44(
		*reinterpret_cast<JPH::Vec4 const*>(inC1),
		*reinterpret_cast<JPH::Vec4 const*>(inC2),
		*reinterpret_cast<JPH::Vec4 const*>(inC3),
		*reinterpret_cast<JPH::DVec3 const*>(inC4)
	));
}

JPH_DMat44* JPH_DMat44_Create2(JPH_DMat44 const* inM2) {
	return reinterpret_cast<JPH_DMat44*>(new JPH::DMat44(
		*reinterpret_cast<JPH::DMat44 const*>(inM2)
	));
}

JPH_DMat44* JPH_DMat44_Create3(JPH_Matrix44 const* inM) {
	return reinterpret_cast<JPH_DMat44*>(new JPH::DMat44(
		*reinterpret_cast<JPH::Mat44 const*>(inM)
	));
}

JPH_DMat44* JPH_DMat44_Create4(JPH_Matrix44 const* inRot, JPH_DVec3 const* inT) {
	return reinterpret_cast<JPH_DMat44*>(new JPH::DMat44(
		*reinterpret_cast<JPH::Mat44 const*>(inRot),
		*reinterpret_cast<JPH::DVec3 const*>(inT)
	));
}

void JPH_DMat44_Destroy(JPH_DMat44* self) {
	delete reinterpret_cast<JPH::DMat44*>(self);
}

void JPH_DMat44_sZero(JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sZero();
}

void JPH_DMat44_sIdentity(JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sIdentity();
}

void JPH_DMat44_sRotation(JPH_QuatHandle const* inQuat, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sRotation(
		*reinterpret_cast<JPH::Quat const*>(inQuat)
	);
}

void JPH_DMat44_sTranslation(JPH_DVec3 const* inV, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sTranslation(
		*reinterpret_cast<JPH::DVec3 const*>(inV)
	);
}

void JPH_DMat44_sRotationTranslation(JPH_QuatHandle const* inR, JPH_DVec3 const* inT, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sRotationTranslation(
		*reinterpret_cast<JPH::Quat const*>(inR),
		*reinterpret_cast<JPH::DVec3 const*>(inT)
	);
}

void JPH_DMat44_sInverseRotationTranslation(JPH_QuatHandle const* inR, JPH_DVec3 const* inT, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sInverseRotationTranslation(
		*reinterpret_cast<JPH::Quat const*>(inR),
		*reinterpret_cast<JPH::DVec3 const*>(inT)
	);
}

void JPH_DMat44_sScale(JPH_Vec3 const* inV, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = JPH::DMat44::sScale(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_ToMat44(JPH_DMat44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->ToMat44();
}

bool JPH_DMat44_IsClose(JPH_DMat44 const* self, JPH_DMat44 const* inM2, float inMaxDistSq) {
	return (reinterpret_cast<JPH::DMat44 const*>(self)->IsClose(
		*reinterpret_cast<JPH::DMat44 const*>(inM2),
		inMaxDistSq
	));
}

void JPH_DMat44_Multiply3x3(JPH_DMat44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->Multiply3x3(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_Multiply3x31(JPH_DMat44 const* self, JPH_DVec3 const* inV, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->Multiply3x3(
		*reinterpret_cast<JPH::DVec3 const*>(inV)
	);
}

void JPH_DMat44_Multiply3x3Transposed(JPH_DMat44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->Multiply3x3Transposed(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_PreScaled(JPH_DMat44 const* self, JPH_Vec3 const* inScale, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->PreScaled(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_DMat44_PostScaled(JPH_DMat44 const* self, JPH_Vec3 const* inScale, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->PostScaled(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_DMat44_PreTranslated(JPH_DMat44 const* self, JPH_Vec3 const* inTranslation, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->PreTranslated(
		*reinterpret_cast<JPH::Vec3 const*>(inTranslation)
	);
}

void JPH_DMat44_PreTranslated1(JPH_DMat44 const* self, JPH_DVec3 const* inTranslation, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->PreTranslated(
		*reinterpret_cast<JPH::DVec3 const*>(inTranslation)
	);
}

void JPH_DMat44_PostTranslated(JPH_DMat44 const* self, JPH_Vec3 const* inTranslation, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->PostTranslated(
		*reinterpret_cast<JPH::Vec3 const*>(inTranslation)
	);
}

void JPH_DMat44_PostTranslated1(JPH_DMat44 const* self, JPH_DVec3 const* inTranslation, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->PostTranslated(
		*reinterpret_cast<JPH::DVec3 const*>(inTranslation)
	);
}

void JPH_DMat44_GetAxisX(JPH_DMat44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetAxisX();
}

void JPH_DMat44_SetAxisX(JPH_DMat44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::DMat44*>(self)->SetAxisX(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_GetAxisY(JPH_DMat44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetAxisY();
}

void JPH_DMat44_SetAxisY(JPH_DMat44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::DMat44*>(self)->SetAxisY(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_GetAxisZ(JPH_DMat44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetAxisZ();
}

void JPH_DMat44_SetAxisZ(JPH_DMat44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::DMat44*>(self)->SetAxisZ(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_GetTranslation(JPH_DMat44 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetTranslation();
}

void JPH_DMat44_SetTranslation(JPH_DMat44* self, JPH_DVec3 const* inV) {
	reinterpret_cast<JPH::DMat44*>(self)->SetTranslation(
		*reinterpret_cast<JPH::DVec3 const*>(inV)
	);
}

void JPH_DMat44_GetColumn3(JPH_DMat44 const* self, uint inCol, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetColumn3(
		inCol
	);
}

void JPH_DMat44_SetColumn3(JPH_DMat44* self, uint inCol, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::DMat44*>(self)->SetColumn3(
		inCol,
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_DMat44_GetColumn4(JPH_DMat44 const* self, uint inCol, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetColumn4(
		inCol
	);
}

void JPH_DMat44_SetColumn4(JPH_DMat44* self, uint inCol, JPH_Vec4 const* inV) {
	reinterpret_cast<JPH::DMat44*>(self)->SetColumn4(
		inCol,
		*reinterpret_cast<JPH::Vec4 const*>(inV)
	);
}

void JPH_DMat44_Transposed3x3(JPH_DMat44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->Transposed3x3();
}

void JPH_DMat44_Inversed(JPH_DMat44 const* self, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->Inversed();
}

void JPH_DMat44_InversedRotationTranslation(JPH_DMat44 const* self, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->InversedRotationTranslation();
}

void JPH_DMat44_GetRotation(JPH_DMat44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetRotation();
}

void JPH_DMat44_SetRotation(JPH_DMat44* self, JPH_Matrix44 const* inRotation) {
	reinterpret_cast<JPH::DMat44*>(self)->SetRotation(
		*reinterpret_cast<JPH::Mat44 const*>(inRotation)
	);
}

void JPH_DMat44_GetQuaternion(JPH_DMat44 const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetQuaternion();
}

void JPH_DMat44_GetDirectionPreservingMatrix(JPH_DMat44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->GetDirectionPreservingMatrix();
}

void JPH_DMat44_Decompose(JPH_DMat44 const* self, JPH_Vec3* outScale, JPH_DMat44* outResult) {
	*reinterpret_cast<JPH::DMat44*>(outResult) = reinterpret_cast<JPH::DMat44 const*>(self)->Decompose(
		*reinterpret_cast<JPH::Vec3*>(outScale)
	);
}

//----------------------------------------------------------------

JPH_Double3* JPH_Double3_Create(void) {
	return reinterpret_cast<JPH_Double3*>(new JPH::Double3());
}

JPH_Double3* JPH_Double3_Create1(JPH_Double3 const* inRHS) {
	return reinterpret_cast<JPH_Double3*>(new JPH::Double3(
		*reinterpret_cast<JPH::Double3 const*>(inRHS)
	));
}

JPH_Double3* JPH_Double3_Create2(double inX, double inY, double inZ) {
	return reinterpret_cast<JPH_Double3*>(new JPH::Double3(
		inX,
		inY,
		inZ
	));
}

void JPH_Double3_Destroy(JPH_Double3* self) {
	delete reinterpret_cast<JPH::Double3*>(self);
}

double JPH_Double3_Getx(JPH_Double3 const* self) {
	return (reinterpret_cast<JPH::Double3 const*>(self)->x);
}

void JPH_Double3_Setx(JPH_Double3* self, double x) {
	reinterpret_cast<JPH::Double3*>(self)->x = x;
}

double JPH_Double3_Gety(JPH_Double3 const* self) {
	return (reinterpret_cast<JPH::Double3 const*>(self)->y);
}

void JPH_Double3_Sety(JPH_Double3* self, double y) {
	reinterpret_cast<JPH::Double3*>(self)->y = y;
}

double JPH_Double3_Getz(JPH_Double3 const* self) {
	return (reinterpret_cast<JPH::Double3 const*>(self)->z);
}

void JPH_Double3_Setz(JPH_Double3* self, double z) {
	reinterpret_cast<JPH::Double3*>(self)->z = z;
}

//----------------------------------------------------------------

JPH_DualAxisConstraintPart* JPH_DualAxisConstraintPart_Create(void) {
	return reinterpret_cast<JPH_DualAxisConstraintPart*>(new JPH::DualAxisConstraintPart());
}

void JPH_DualAxisConstraintPart_Destroy(JPH_DualAxisConstraintPart* self) {
	delete reinterpret_cast<JPH::DualAxisConstraintPart*>(self);
}

void JPH_DualAxisConstraintPart_CalculateConstraintProperties(JPH_DualAxisConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_Vec3 const* inR2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2) {
	reinterpret_cast<JPH::DualAxisConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1PlusU),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2)
	);
}

void JPH_DualAxisConstraintPart_Deactivate(JPH_DualAxisConstraintPart* self) {
	reinterpret_cast<JPH::DualAxisConstraintPart*>(self)->Deactivate();
}

bool JPH_DualAxisConstraintPart_IsActive(JPH_DualAxisConstraintPart const* self) {
	return (reinterpret_cast<JPH::DualAxisConstraintPart const*>(self)->IsActive());
}

void JPH_DualAxisConstraintPart_WarmStart(JPH_DualAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::DualAxisConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2),
		inWarmStartImpulseRatio
	);
}

bool JPH_DualAxisConstraintPart_SolveVelocityConstraint(JPH_DualAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2) {
	return (reinterpret_cast<JPH::DualAxisConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2)
	));
}

bool JPH_DualAxisConstraintPart_SolvePositionConstraint(JPH_DualAxisConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inU, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inBaumgarte) {
	return (reinterpret_cast<JPH::DualAxisConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inU),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2),
		inBaumgarte
	));
}

void JPH_DualAxisConstraintPart_SetTotalLambda(JPH_DualAxisConstraintPart* self, JPH_Vector2 const* inLambda) {
	reinterpret_cast<JPH::DualAxisConstraintPart*>(self)->SetTotalLambda(
		*reinterpret_cast<JPH::Vector<2> const*>(inLambda)
	);
}

JPH_Vector2 const* JPH_DualAxisConstraintPart_GetTotalLambda(JPH_DualAxisConstraintPart const* self) {
	return reinterpret_cast<JPH_Vector2 const*>(&reinterpret_cast<JPH::DualAxisConstraintPart const*>(self)->GetTotalLambda());
}

void JPH_DualAxisConstraintPart_SaveState(JPH_DualAxisConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::DualAxisConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_DualAxisConstraintPart_RestoreState(JPH_DualAxisConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::DualAxisConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_DVec3* JPH_DVec3_Create(void) {
	return reinterpret_cast<JPH_DVec3*>(new JPH::DVec3());
}

JPH_DVec3* JPH_DVec3_Create1(JPH_DVec3 const* inRHS) {
	return reinterpret_cast<JPH_DVec3*>(new JPH::DVec3(
		*reinterpret_cast<JPH::DVec3 const*>(inRHS)
	));
}

JPH_DVec3* JPH_DVec3_Create2(JPH_Vec3 const* inRHS) {
	return reinterpret_cast<JPH_DVec3*>(new JPH::DVec3(
		*reinterpret_cast<JPH::Vec3 const*>(inRHS)
	));
}

JPH_DVec3* JPH_DVec3_Create3(JPH_Vec4 const* inRHS) {
	return reinterpret_cast<JPH_DVec3*>(new JPH::DVec3(
		*reinterpret_cast<JPH::Vec4 const*>(inRHS)
	));
}

JPH_DVec3* JPH_DVec3_Create5(double inX, double inY, double inZ) {
	return reinterpret_cast<JPH_DVec3*>(new JPH::DVec3(
		inX,
		inY,
		inZ
	));
}

JPH_DVec3* JPH_DVec3_Create6(JPH_Double3 const* inV) {
	return reinterpret_cast<JPH_DVec3*>(new JPH::DVec3(
		*reinterpret_cast<JPH::Double3 const*>(inV)
	));
}

void JPH_DVec3_Destroy(JPH_DVec3* self) {
	delete reinterpret_cast<JPH::DVec3*>(self);
}

double JPH_DVec3_GetTrue(void) {
	return (JPH::DVec3::cTrue);
}

double JPH_DVec3_GetFalse(void) {
	return (JPH::DVec3::cFalse);
}

void JPH_DVec3_sZero(JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sZero();
}

void JPH_DVec3_sOne(JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sOne();
}

void JPH_DVec3_sAxisX(JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sAxisX();
}

void JPH_DVec3_sAxisY(JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sAxisY();
}

void JPH_DVec3_sAxisZ(JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sAxisZ();
}

void JPH_DVec3_sReplicate(double inV, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sReplicate(
		inV
	);
}

void JPH_DVec3_sNaN(JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sNaN();
}

void JPH_DVec3_sLoadDouble3Unsafe(JPH_Double3 const* inV, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sLoadDouble3Unsafe(
		*reinterpret_cast<JPH::Double3 const*>(inV)
	);
}

void JPH_DVec3_StoreDouble3(JPH_DVec3 const* self, JPH_Double3* outV) {
	reinterpret_cast<JPH::DVec3 const*>(self)->StoreDouble3(
		reinterpret_cast<JPH::Double3*>(outV)
	);
}

void JPH_DVec3_PrepareRoundToZero(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->PrepareRoundToZero();
}

void JPH_DVec3_PrepareRoundToInf(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->PrepareRoundToInf();
}

void JPH_DVec3_ToVec3RoundDown(JPH_DVec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->ToVec3RoundDown();
}

void JPH_DVec3_ToVec3RoundUp(JPH_DVec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->ToVec3RoundUp();
}

void JPH_DVec3_sMin(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sMin(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sMax(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sMax(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sClamp(JPH_DVec3 const* inV, JPH_DVec3 const* inMin, JPH_DVec3 const* inMax, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sClamp(
		*reinterpret_cast<JPH::DVec3 const*>(inV),
		*reinterpret_cast<JPH::DVec3 const*>(inMin),
		*reinterpret_cast<JPH::DVec3 const*>(inMax)
	);
}

void JPH_DVec3_sEquals(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sEquals(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sLess(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sLess(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sLessOrEqual(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sLessOrEqual(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sGreater(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sGreater(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sGreaterOrEqual(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sGreaterOrEqual(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sFusedMultiplyAdd(JPH_DVec3 const* inMul1, JPH_DVec3 const* inMul2, JPH_DVec3 const* inAdd, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sFusedMultiplyAdd(
		*reinterpret_cast<JPH::DVec3 const*>(inMul1),
		*reinterpret_cast<JPH::DVec3 const*>(inMul2),
		*reinterpret_cast<JPH::DVec3 const*>(inAdd)
	);
}

void JPH_DVec3_sSelect(JPH_DVec3 const* inNotSet, JPH_DVec3 const* inSet, JPH_DVec3 const* inControl, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sSelect(
		*reinterpret_cast<JPH::DVec3 const*>(inNotSet),
		*reinterpret_cast<JPH::DVec3 const*>(inSet),
		*reinterpret_cast<JPH::DVec3 const*>(inControl)
	);
}

void JPH_DVec3_sOr(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sOr(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sXor(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sXor(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

void JPH_DVec3_sAnd(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = JPH::DVec3::sAnd(
		*reinterpret_cast<JPH::DVec3 const*>(inV1),
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

int JPH_DVec3_GetTrues(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->GetTrues());
}

bool JPH_DVec3_TestAnyTrue(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->TestAnyTrue());
}

bool JPH_DVec3_TestAllTrue(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->TestAllTrue());
}

double JPH_DVec3_GetX(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->GetX());
}

double JPH_DVec3_GetY(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->GetY());
}

double JPH_DVec3_GetZ(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->GetZ());
}

void JPH_DVec3_SetX(JPH_DVec3* self, double inX) {
	reinterpret_cast<JPH::DVec3*>(self)->SetX(
		inX
	);
}

void JPH_DVec3_SetY(JPH_DVec3* self, double inY) {
	reinterpret_cast<JPH::DVec3*>(self)->SetY(
		inY
	);
}

void JPH_DVec3_SetZ(JPH_DVec3* self, double inZ) {
	reinterpret_cast<JPH::DVec3*>(self)->SetZ(
		inZ
	);
}

void JPH_DVec3_Set(JPH_DVec3* self, double inX, double inY, double inZ) {
	reinterpret_cast<JPH::DVec3*>(self)->Set(
		inX,
		inY,
		inZ
	);
}

void JPH_DVec3_SetComponent(JPH_DVec3* self, uint inCoordinate, double inValue) {
	reinterpret_cast<JPH::DVec3*>(self)->SetComponent(
		inCoordinate,
		inValue
	);
}

bool JPH_DVec3_IsClose(JPH_DVec3 const* self, JPH_DVec3 const* inV2, double inMaxDistSq) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->IsClose(
		*reinterpret_cast<JPH::DVec3 const*>(inV2),
		inMaxDistSq
	));
}

bool JPH_DVec3_IsNearZero(JPH_DVec3 const* self, double inMaxDistSq) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->IsNearZero(
		inMaxDistSq
	));
}

bool JPH_DVec3_IsNormalized(JPH_DVec3 const* self, double inTolerance) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->IsNormalized(
		inTolerance
	));
}

bool JPH_DVec3_IsNaN(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->IsNaN());
}

void JPH_DVec3_Abs(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->Abs();
}

void JPH_DVec3_Reciprocal(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->Reciprocal();
}

void JPH_DVec3_Cross(JPH_DVec3 const* self, JPH_DVec3 const* inV2, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->Cross(
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	);
}

double JPH_DVec3_Dot(JPH_DVec3 const* self, JPH_DVec3 const* inV2) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->Dot(
		*reinterpret_cast<JPH::DVec3 const*>(inV2)
	));
}

double JPH_DVec3_LengthSq(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->LengthSq());
}

double JPH_DVec3_Length(JPH_DVec3 const* self) {
	return (reinterpret_cast<JPH::DVec3 const*>(self)->Length());
}

void JPH_DVec3_Normalized(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->Normalized();
}

void JPH_DVec3_Sqrt(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->Sqrt();
}

void JPH_DVec3_GetSign(JPH_DVec3 const* self, JPH_DVec3* outResult) {
	*reinterpret_cast<JPH::DVec3*>(outResult) = reinterpret_cast<JPH::DVec3 const*>(self)->GetSign();
}

void JPH_DVec3_CheckW(JPH_DVec3 const* self) {
	reinterpret_cast<JPH::DVec3 const*>(self)->CheckW();
}

//----------------------------------------------------------------

JPH_DynMatrix* JPH_DynMatrix_Create(JPH_DynMatrix const* param0) {
	return reinterpret_cast<JPH_DynMatrix*>(new JPH::DynMatrix(
		*reinterpret_cast<JPH::DynMatrix const*>(param0)
	));
}

JPH_DynMatrix* JPH_DynMatrix_Create1(uint inRows, uint inCols) {
	return reinterpret_cast<JPH_DynMatrix*>(new JPH::DynMatrix(
		inRows,
		inCols
	));
}

void JPH_DynMatrix_Destroy(JPH_DynMatrix* self) {
	delete reinterpret_cast<JPH::DynMatrix*>(self);
}

uint JPH_DynMatrix_GetCols(JPH_DynMatrix const* self) {
	return (reinterpret_cast<JPH::DynMatrix const*>(self)->GetCols());
}

uint JPH_DynMatrix_GetRows(JPH_DynMatrix const* self) {
	return (reinterpret_cast<JPH::DynMatrix const*>(self)->GetRows());
}

//----------------------------------------------------------------

JPH_Ellipse* JPH_Ellipse_Create(float inA, float inB) {
	return reinterpret_cast<JPH_Ellipse*>(new JPH::Ellipse(
		inA,
		inB
	));
}

void JPH_Ellipse_Destroy(JPH_Ellipse* self) {
	delete reinterpret_cast<JPH::Ellipse*>(self);
}

bool JPH_Ellipse_IsInside(JPH_Ellipse const* self, JPH_Float2 const* inPoint) {
	return (reinterpret_cast<JPH::Ellipse const*>(self)->IsInside(
		*reinterpret_cast<JPH::Float2 const*>(inPoint)
	));
}

void JPH_Ellipse_GetClosestPoint(JPH_Ellipse const* self, JPH_Float2 const* inPoint, JPH_Float2* outResult) {
	*reinterpret_cast<JPH::Float2*>(outResult) = reinterpret_cast<JPH::Ellipse const*>(self)->GetClosestPoint(
		*reinterpret_cast<JPH::Float2 const*>(inPoint)
	);
}

void JPH_Ellipse_GetNormal(JPH_Ellipse const* self, JPH_Float2 const* inPoint, JPH_Float2* outResult) {
	*reinterpret_cast<JPH::Float2*>(outResult) = reinterpret_cast<JPH::Ellipse const*>(self)->GetNormal(
		*reinterpret_cast<JPH::Float2 const*>(inPoint)
	);
}

//----------------------------------------------------------------

JPH_EmptyShape* JPH_EmptyShape_Create(void) {
	return reinterpret_cast<JPH_EmptyShape*>(new JPH::EmptyShape());
}

JPH_EmptyShape* JPH_EmptyShape_Create1(JPH_Vec3 const* inCenterOfMass) {
	return reinterpret_cast<JPH_EmptyShape*>(new JPH::EmptyShape(
		*reinterpret_cast<JPH::Vec3 const*>(inCenterOfMass)
	));
}

JPH_EmptyShape* JPH_EmptyShape_Create2(JPH_EmptyShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_EmptyShape*>(new JPH::EmptyShape(
		*reinterpret_cast<JPH::EmptyShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_Shape* JPH_EmptyShape_AsShape(JPH_EmptyShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::EmptyShape*>(self)));
}

//----------------------------------------------------------------

JPH_EmptyShapeSettings* JPH_EmptyShapeSettings_Create(void) {
	return reinterpret_cast<JPH_EmptyShapeSettings*>(new JPH::EmptyShapeSettings());
}

JPH_EmptyShapeSettings* JPH_EmptyShapeSettings_Create1(JPH_Vec3 const* inCenterOfMass) {
	return reinterpret_cast<JPH_EmptyShapeSettings*>(new JPH::EmptyShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inCenterOfMass)
	));
}

JPH_ShapeSettings* JPH_EmptyShapeSettings_AsShapeSettings(JPH_EmptyShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::EmptyShapeSettings*>(self)));
}

void JPH_EmptyShapeSettings_GetCenterOfMass(JPH_EmptyShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::EmptyShapeSettings const*>(self)->mCenterOfMass;
}

void JPH_EmptyShapeSettings_SetCenterOfMass(JPH_EmptyShapeSettings* self, JPH_Vec3* mCenterOfMass) {
	reinterpret_cast<JPH::EmptyShapeSettings*>(self)->mCenterOfMass = *reinterpret_cast<JPH::Vec3*>(mCenterOfMass);
}

//----------------------------------------------------------------

JPH_Factory* JPH_Factory_Create(void) {
	return reinterpret_cast<JPH_Factory*>(new JPH::Factory());
}

void JPH_Factory_Destroy(JPH_Factory* self) {
	delete reinterpret_cast<JPH::Factory*>(self);
}

JPH_Factory* JPH_Factory_GetInstance(void) {
	return reinterpret_cast<JPH_Factory*>(JPH::Factory::sInstance);
}

void JPH_Factory_SetInstance(JPH_Factory* sInstance) {
	JPH::Factory::sInstance = reinterpret_cast<JPH::Factory*>(sInstance);
}

void* JPH_Factory_CreateObject(JPH_Factory* self, char const* inName) {
	return (reinterpret_cast<JPH::Factory*>(self)->CreateObject(
		inName
	));
}

JPH_RTTI const* JPH_Factory_Find(JPH_Factory* self, char const* inName) {
	return reinterpret_cast<JPH_RTTI const*>(reinterpret_cast<JPH::Factory*>(self)->Find(
		inName
	));
}

JPH_RTTI const* JPH_Factory_Find1(JPH_Factory* self, uint32 inHash) {
	return reinterpret_cast<JPH_RTTI const*>(reinterpret_cast<JPH::Factory*>(self)->Find(
		inHash
	));
}

bool JPH_Factory_Register(JPH_Factory* self, JPH_RTTI const* inRTTI) {
	return (reinterpret_cast<JPH::Factory*>(self)->Register(
		reinterpret_cast<JPH::RTTI const*>(inRTTI)
	));
}

bool JPH_Factory_Register1(JPH_Factory* self, JPH_RTTI const** inRTTIs, uint inNumber) {
	return (reinterpret_cast<JPH::Factory*>(self)->Register(
		reinterpret_cast<JPH::RTTI const**>(inRTTIs),
		inNumber
	));
}

void JPH_Factory_Clear(JPH_Factory* self) {
	reinterpret_cast<JPH::Factory*>(self)->Clear();
}

void JPH_Factory_GetAllClasses(JPH_Factory const* self, JPH_RTTIArray* outResult) {
	*reinterpret_cast<JPH::Array<const JPH::RTTI *>*>(outResult) = reinterpret_cast<JPH::Factory const*>(self)->GetAllClasses();
}

//----------------------------------------------------------------

JPH_FixedConstraint* JPH_FixedConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_FixedConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_FixedConstraint*>(new JPH::FixedConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::FixedConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_FixedConstraint_AsTwoBodyConstraint(JPH_FixedConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::FixedConstraint*>(self)));
}

void JPH_FixedConstraint_GetTotalLambdaPosition(JPH_FixedConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraint const*>(self)->GetTotalLambdaPosition();
}

void JPH_FixedConstraint_GetTotalLambdaRotation(JPH_FixedConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraint const*>(self)->GetTotalLambdaRotation();
}

//----------------------------------------------------------------

JPH_FixedConstraintSettings* JPH_FixedConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_FixedConstraintSettings*>(new JPH::FixedConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_FixedConstraintSettings_AsTwoBodyConstraintSettings(JPH_FixedConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::FixedConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_FixedConstraintSettings_GetSpace(JPH_FixedConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mSpace);
}

void JPH_FixedConstraintSettings_SetSpace(JPH_FixedConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

bool JPH_FixedConstraintSettings_GetAutoDetectPoint(JPH_FixedConstraintSettings const* self) {
	return (reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mAutoDetectPoint);
}

void JPH_FixedConstraintSettings_SetAutoDetectPoint(JPH_FixedConstraintSettings* self, bool mAutoDetectPoint) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mAutoDetectPoint = mAutoDetectPoint;
}

void JPH_FixedConstraintSettings_GetPoint1(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mPoint1;
}

void JPH_FixedConstraintSettings_SetPoint1(JPH_FixedConstraintSettings* self, JPH_Vec3* mPoint1) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mPoint1 = *reinterpret_cast<JPH::Vec3*>(mPoint1);
}

void JPH_FixedConstraintSettings_GetAxisX1(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mAxisX1;
}

void JPH_FixedConstraintSettings_SetAxisX1(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisX1) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mAxisX1 = *reinterpret_cast<JPH::Vec3*>(mAxisX1);
}

void JPH_FixedConstraintSettings_GetAxisY1(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mAxisY1;
}

void JPH_FixedConstraintSettings_SetAxisY1(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisY1) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mAxisY1 = *reinterpret_cast<JPH::Vec3*>(mAxisY1);
}

void JPH_FixedConstraintSettings_GetPoint2(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mPoint2;
}

void JPH_FixedConstraintSettings_SetPoint2(JPH_FixedConstraintSettings* self, JPH_Vec3* mPoint2) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mPoint2 = *reinterpret_cast<JPH::Vec3*>(mPoint2);
}

void JPH_FixedConstraintSettings_GetAxisX2(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mAxisX2;
}

void JPH_FixedConstraintSettings_SetAxisX2(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisX2) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mAxisX2 = *reinterpret_cast<JPH::Vec3*>(mAxisX2);
}

void JPH_FixedConstraintSettings_GetAxisY2(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::FixedConstraintSettings const*>(self)->mAxisY2;
}

void JPH_FixedConstraintSettings_SetAxisY2(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisY2) {
	reinterpret_cast<JPH::FixedConstraintSettings*>(self)->mAxisY2 = *reinterpret_cast<JPH::Vec3*>(mAxisY2);
}

//----------------------------------------------------------------

JPH_Float2* JPH_Float2_Create(void) {
	return reinterpret_cast<JPH_Float2*>(new JPH::Float2());
}

JPH_Float2* JPH_Float2_Create1(JPH_Float2 const* inRHS) {
	return reinterpret_cast<JPH_Float2*>(new JPH::Float2(
		*reinterpret_cast<JPH::Float2 const*>(inRHS)
	));
}

JPH_Float2* JPH_Float2_Create2(float inX, float inY) {
	return reinterpret_cast<JPH_Float2*>(new JPH::Float2(
		inX,
		inY
	));
}

void JPH_Float2_Destroy(JPH_Float2* self) {
	delete reinterpret_cast<JPH::Float2*>(self);
}

float JPH_Float2_Getx(JPH_Float2 const* self) {
	return (reinterpret_cast<JPH::Float2 const*>(self)->x);
}

void JPH_Float2_Setx(JPH_Float2* self, float x) {
	reinterpret_cast<JPH::Float2*>(self)->x = x;
}

float JPH_Float2_Gety(JPH_Float2 const* self) {
	return (reinterpret_cast<JPH::Float2 const*>(self)->y);
}

void JPH_Float2_Sety(JPH_Float2* self, float y) {
	reinterpret_cast<JPH::Float2*>(self)->y = y;
}

//----------------------------------------------------------------

JPH_Float3* JPH_Float3_Create(void) {
	return reinterpret_cast<JPH_Float3*>(new JPH::Float3());
}

JPH_Float3* JPH_Float3_Create1(JPH_Float3 const* inRHS) {
	return reinterpret_cast<JPH_Float3*>(new JPH::Float3(
		*reinterpret_cast<JPH::Float3 const*>(inRHS)
	));
}

JPH_Float3* JPH_Float3_Create2(float inX, float inY, float inZ) {
	return reinterpret_cast<JPH_Float3*>(new JPH::Float3(
		inX,
		inY,
		inZ
	));
}

void JPH_Float3_Destroy(JPH_Float3* self) {
	delete reinterpret_cast<JPH::Float3*>(self);
}

float JPH_Float3_Getx(JPH_Float3 const* self) {
	return (reinterpret_cast<JPH::Float3 const*>(self)->x);
}

void JPH_Float3_Setx(JPH_Float3* self, float x) {
	reinterpret_cast<JPH::Float3*>(self)->x = x;
}

float JPH_Float3_Gety(JPH_Float3 const* self) {
	return (reinterpret_cast<JPH::Float3 const*>(self)->y);
}

void JPH_Float3_Sety(JPH_Float3* self, float y) {
	reinterpret_cast<JPH::Float3*>(self)->y = y;
}

float JPH_Float3_Getz(JPH_Float3 const* self) {
	return (reinterpret_cast<JPH::Float3 const*>(self)->z);
}

void JPH_Float3_Setz(JPH_Float3* self, float z) {
	reinterpret_cast<JPH::Float3*>(self)->z = z;
}

//----------------------------------------------------------------

JPH_Float4* JPH_Float4_Create(void) {
	return reinterpret_cast<JPH_Float4*>(new JPH::Float4());
}

JPH_Float4* JPH_Float4_Create1(JPH_Float4 const* inRHS) {
	return reinterpret_cast<JPH_Float4*>(new JPH::Float4(
		*reinterpret_cast<JPH::Float4 const*>(inRHS)
	));
}

JPH_Float4* JPH_Float4_Create2(float inX, float inY, float inZ, float inW) {
	return reinterpret_cast<JPH_Float4*>(new JPH::Float4(
		inX,
		inY,
		inZ,
		inW
	));
}

void JPH_Float4_Destroy(JPH_Float4* self) {
	delete reinterpret_cast<JPH::Float4*>(self);
}

float JPH_Float4_Getx(JPH_Float4 const* self) {
	return (reinterpret_cast<JPH::Float4 const*>(self)->x);
}

void JPH_Float4_Setx(JPH_Float4* self, float x) {
	reinterpret_cast<JPH::Float4*>(self)->x = x;
}

float JPH_Float4_Gety(JPH_Float4 const* self) {
	return (reinterpret_cast<JPH::Float4 const*>(self)->y);
}

void JPH_Float4_Sety(JPH_Float4* self, float y) {
	reinterpret_cast<JPH::Float4*>(self)->y = y;
}

float JPH_Float4_Getz(JPH_Float4 const* self) {
	return (reinterpret_cast<JPH::Float4 const*>(self)->z);
}

void JPH_Float4_Setz(JPH_Float4* self, float z) {
	reinterpret_cast<JPH::Float4*>(self)->z = z;
}

float JPH_Float4_Getw(JPH_Float4 const* self) {
	return (reinterpret_cast<JPH::Float4 const*>(self)->w);
}

void JPH_Float4_Setw(JPH_Float4* self, float w) {
	reinterpret_cast<JPH::Float4*>(self)->w = w;
}

//----------------------------------------------------------------

JPH_GearConstraint* JPH_GearConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_GearConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_GearConstraint*>(new JPH::GearConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::GearConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_GearConstraint_AsTwoBodyConstraint(JPH_GearConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::GearConstraint*>(self)));
}

void JPH_GearConstraint_SetConstraints(JPH_GearConstraint* self, JPH_Constraint const* inGear1, JPH_Constraint const* inGear2) {
	reinterpret_cast<JPH::GearConstraint*>(self)->SetConstraints(
		reinterpret_cast<JPH::Constraint const*>(inGear1),
		reinterpret_cast<JPH::Constraint const*>(inGear2)
	);
}

float JPH_GearConstraint_GetTotalLambda(JPH_GearConstraint const* self) {
	return (reinterpret_cast<JPH::GearConstraint const*>(self)->GetTotalLambda());
}

//----------------------------------------------------------------

JPH_GearConstraintPart* JPH_GearConstraintPart_Create(void) {
	return reinterpret_cast<JPH_GearConstraintPart*>(new JPH::GearConstraintPart());
}

void JPH_GearConstraintPart_Destroy(JPH_GearConstraintPart* self) {
	delete reinterpret_cast<JPH::GearConstraintPart*>(self);
}

void JPH_GearConstraintPart_CalculateConstraintProperties(JPH_GearConstraintPart* self, JPH_Body const* inBody1, JPH_Vec3 const* inWorldSpaceHingeAxis1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceHingeAxis2, float inRatio) {
	reinterpret_cast<JPH::GearConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis2),
		inRatio
	);
}

void JPH_GearConstraintPart_Deactivate(JPH_GearConstraintPart* self) {
	reinterpret_cast<JPH::GearConstraintPart*>(self)->Deactivate();
}

bool JPH_GearConstraintPart_IsActive(JPH_GearConstraintPart const* self) {
	return (reinterpret_cast<JPH::GearConstraintPart const*>(self)->IsActive());
}

void JPH_GearConstraintPart_WarmStart(JPH_GearConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::GearConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_GearConstraintPart_SolveVelocityConstraint(JPH_GearConstraintPart* self, JPH_Body* ioBody1, JPH_Vec3 const* inWorldSpaceHingeAxis1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceHingeAxis2, float inRatio) {
	return (reinterpret_cast<JPH::GearConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis2),
		inRatio
	));
}

float JPH_GearConstraintPart_GetTotalLambda(JPH_GearConstraintPart const* self) {
	return (reinterpret_cast<JPH::GearConstraintPart const*>(self)->GetTotalLambda());
}

bool JPH_GearConstraintPart_SolvePositionConstraint(JPH_GearConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inC, float inBaumgarte) {
	return (reinterpret_cast<JPH::GearConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inC,
		inBaumgarte
	));
}

void JPH_GearConstraintPart_SaveState(JPH_GearConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::GearConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_GearConstraintPart_RestoreState(JPH_GearConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::GearConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_GearConstraintSettings* JPH_GearConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_GearConstraintSettings*>(new JPH::GearConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_GearConstraintSettings_AsTwoBodyConstraintSettings(JPH_GearConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::GearConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_GearConstraintSettings_GetSpace(JPH_GearConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::GearConstraintSettings const*>(self)->mSpace);
}

void JPH_GearConstraintSettings_SetSpace(JPH_GearConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::GearConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_GearConstraintSettings_GetHingeAxis1(JPH_GearConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::GearConstraintSettings const*>(self)->mHingeAxis1;
}

void JPH_GearConstraintSettings_SetHingeAxis1(JPH_GearConstraintSettings* self, JPH_Vec3* mHingeAxis1) {
	reinterpret_cast<JPH::GearConstraintSettings*>(self)->mHingeAxis1 = *reinterpret_cast<JPH::Vec3*>(mHingeAxis1);
}

void JPH_GearConstraintSettings_GetHingeAxis2(JPH_GearConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::GearConstraintSettings const*>(self)->mHingeAxis2;
}

void JPH_GearConstraintSettings_SetHingeAxis2(JPH_GearConstraintSettings* self, JPH_Vec3* mHingeAxis2) {
	reinterpret_cast<JPH::GearConstraintSettings*>(self)->mHingeAxis2 = *reinterpret_cast<JPH::Vec3*>(mHingeAxis2);
}

float JPH_GearConstraintSettings_GetRatio(JPH_GearConstraintSettings const* self) {
	return (reinterpret_cast<JPH::GearConstraintSettings const*>(self)->mRatio);
}

void JPH_GearConstraintSettings_SetRatio(JPH_GearConstraintSettings* self, int inNumTeethGear1, int inNumTeethGear2) {
	reinterpret_cast<JPH::GearConstraintSettings*>(self)->SetRatio(
		inNumTeethGear1,
		inNumTeethGear2
	);
}

//----------------------------------------------------------------

JPH_GroupFilterTable* JPH_GroupFilterTable_Create(uint inNumSubGroups) {
	return reinterpret_cast<JPH_GroupFilterTable*>(new JPH::GroupFilterTable(
		inNumSubGroups
	));
}

JPH_GroupFilterTable* JPH_GroupFilterTable_Create1(JPH_GroupFilterTable const* inRHS) {
	return reinterpret_cast<JPH_GroupFilterTable*>(new JPH::GroupFilterTable(
		*reinterpret_cast<JPH::GroupFilterTable const*>(inRHS)
	));
}

JPH_GroupFilter* JPH_GroupFilterTable_AsGroupFilter(JPH_GroupFilterTable* self) {
	return reinterpret_cast<JPH_GroupFilter*>(static_cast<JPH::GroupFilter*>(reinterpret_cast<JPH::GroupFilterTable*>(self)));
}

void JPH_GroupFilterTable_DisableCollision(JPH_GroupFilterTable* self, SubGroupID inSubGroup1, SubGroupID inSubGroup2) {
	reinterpret_cast<JPH::GroupFilterTable*>(self)->DisableCollision(
		inSubGroup1,
		inSubGroup2
	);
}

void JPH_GroupFilterTable_EnableCollision(JPH_GroupFilterTable* self, SubGroupID inSubGroup1, SubGroupID inSubGroup2) {
	reinterpret_cast<JPH::GroupFilterTable*>(self)->EnableCollision(
		inSubGroup1,
		inSubGroup2
	);
}

bool JPH_GroupFilterTable_IsCollisionEnabled(JPH_GroupFilterTable const* self, SubGroupID inSubGroup1, SubGroupID inSubGroup2) {
	return (reinterpret_cast<JPH::GroupFilterTable const*>(self)->IsCollisionEnabled(
		inSubGroup1,
		inSubGroup2
	));
}

//----------------------------------------------------------------

JPH_Hair* JPH_Hair_Create(JPH_HairSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, ObjectLayer inLayer) {
	return reinterpret_cast<JPH_Hair*>(new JPH::Hair(
		reinterpret_cast<JPH::HairSettings const*>(inSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		inLayer
	));
}

void JPH_Hair_Destroy(JPH_Hair* self) {
	delete reinterpret_cast<JPH::Hair*>(self);
}

void JPH_Hair_Init(JPH_Hair* self, JPH_ComputeSystem* inComputeSystem) {
	reinterpret_cast<JPH::Hair*>(self)->Init(
		reinterpret_cast<JPH::ComputeSystem*>(inComputeSystem)
	);
}

void JPH_Hair_SetPosition(JPH_Hair* self, JPH_Vec3 const* inPosition) {
	reinterpret_cast<JPH::Hair*>(self)->SetPosition(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_Hair_SetRotation(JPH_Hair* self, JPH_QuatHandle const* inRotation) {
	reinterpret_cast<JPH::Hair*>(self)->SetRotation(
		*reinterpret_cast<JPH::Quat const*>(inRotation)
	);
}

void JPH_Hair_GetWorldTransform(JPH_Hair const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Hair const*>(self)->GetWorldTransform();
}

JPH_HairSettings const* JPH_Hair_GetHairSettings(JPH_Hair const* self) {
	return reinterpret_cast<JPH_HairSettings const*>(reinterpret_cast<JPH::Hair const*>(self)->GetHairSettings());
}

void JPH_Hair_OnTeleported(JPH_Hair* self) {
	reinterpret_cast<JPH::Hair*>(self)->OnTeleported();
}

void JPH_Hair_SetScalpVerticesCB(JPH_Hair* self, JPH_ComputeBuffer* inBuffer) {
	reinterpret_cast<JPH::Hair*>(self)->SetScalpVerticesCB(
		reinterpret_cast<JPH::ComputeBuffer*>(inBuffer)
	);
}

void JPH_Hair_SetScalpTrianglesCB(JPH_Hair* self, JPH_ComputeBuffer* inBuffer) {
	reinterpret_cast<JPH::Hair*>(self)->SetScalpTrianglesCB(
		reinterpret_cast<JPH::ComputeBuffer*>(inBuffer)
	);
}

void JPH_Hair_SetScalpToHead(JPH_Hair* self, JPH_Matrix44 const* inMat) {
	reinterpret_cast<JPH::Hair*>(self)->SetScalpToHead(
		*reinterpret_cast<JPH::Mat44 const*>(inMat)
	);
}

void JPH_Hair_OverrideRenderPositionsCB(JPH_Hair* self, JPH_RenderPositionsToFloat3 const* inRenderPositionsToFloat3) {
	reinterpret_cast<JPH::Hair*>(self)->OverrideRenderPositionsCB(
		*reinterpret_cast<std::function<void (JPH::ComputeBuffer *, JPH::Float3 *, unsigned int)> const*>(inRenderPositionsToFloat3)
	);
}

void JPH_Hair_SetRenderPositionsCB(JPH_Hair* self, JPH_ComputeBuffer* inBuffer) {
	reinterpret_cast<JPH::Hair*>(self)->SetRenderPositionsCB(
		reinterpret_cast<JPH::ComputeBuffer*>(inBuffer)
	);
}

void JPH_Hair_Update(JPH_Hair* self, float inDeltaTime, JPH_Matrix44 const* inJointToHair, JPH_Matrix44 const* inJointMatrices, JPH_PhysicsSystem const* inSystem, JPH_HairShaders const* inShaders, JPH_ComputeSystem* inComputeSystem, JPH_ComputeQueue* inComputeQueue) {
	reinterpret_cast<JPH::Hair*>(self)->Update(
		inDeltaTime,
		*reinterpret_cast<JPH::Mat44 const*>(inJointToHair),
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		*reinterpret_cast<JPH::PhysicsSystem const*>(inSystem),
		*reinterpret_cast<JPH::HairShaders const*>(inShaders),
		reinterpret_cast<JPH::ComputeSystem*>(inComputeSystem),
		reinterpret_cast<JPH::ComputeQueue*>(inComputeQueue)
	);
}

JPH_ComputeBuffer* JPH_Hair_GetScalpVerticesCB(JPH_Hair const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Hair const*>(self)->GetScalpVerticesCB());
}

JPH_ComputeBuffer* JPH_Hair_GetScalpTrianglesCB(JPH_Hair const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Hair const*>(self)->GetScalpTrianglesCB());
}

JPH_ComputeBuffer* JPH_Hair_GetPositionsCB(JPH_Hair const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Hair const*>(self)->GetPositionsCB());
}

JPH_ComputeBuffer* JPH_Hair_GetVelocitiesCB(JPH_Hair const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Hair const*>(self)->GetVelocitiesCB());
}

JPH_ComputeBuffer* JPH_Hair_GetVelocityAndDensityCB(JPH_Hair const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Hair const*>(self)->GetVelocityAndDensityCB());
}

JPH_ComputeBuffer* JPH_Hair_GetRenderPositionsCB(JPH_Hair const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Hair const*>(self)->GetRenderPositionsCB());
}

void JPH_Hair_ReadBackGPUState(JPH_Hair* self, JPH_ComputeQueue* inComputeQueue) {
	reinterpret_cast<JPH::Hair*>(self)->ReadBackGPUState(
		reinterpret_cast<JPH::ComputeQueue*>(inComputeQueue)
	);
}

void JPH_Hair_LockReadBackBuffers(JPH_Hair* self) {
	reinterpret_cast<JPH::Hair*>(self)->LockReadBackBuffers();
}

void JPH_Hair_UnlockReadBackBuffers(JPH_Hair* self) {
	reinterpret_cast<JPH::Hair*>(self)->UnlockReadBackBuffers();
}

JPH_Float3 const* JPH_Hair_GetScalpVertices(JPH_Hair const* self) {
	return reinterpret_cast<JPH_Float3 const*>(reinterpret_cast<JPH::Hair const*>(self)->GetScalpVertices());
}

JPH_Float3 const* JPH_Hair_GetPositions(JPH_Hair const* self) {
	return reinterpret_cast<JPH_Float3 const*>(reinterpret_cast<JPH::Hair const*>(self)->GetPositions());
}

JPH_QuatHandle const* JPH_Hair_GetRotations(JPH_Hair const* self) {
	return reinterpret_cast<JPH_QuatHandle const*>(reinterpret_cast<JPH::Hair const*>(self)->GetRotations());
}

void JPH_Hair_GetVelocities(JPH_Hair const* self, JPH_StridedPtr* outResult) {
	*reinterpret_cast<JPH::StridedPtr<const JPH::Float3>*>(outResult) = reinterpret_cast<JPH::Hair const*>(self)->GetVelocities();
}

void JPH_Hair_GetAngularVelocities(JPH_Hair const* self, JPH_StridedPtr* outResult) {
	*reinterpret_cast<JPH::StridedPtr<const JPH::Float3>*>(outResult) = reinterpret_cast<JPH::Hair const*>(self)->GetAngularVelocities();
}

JPH_Float4 const* JPH_Hair_GetGridVelocityAndDensity(JPH_Hair const* self) {
	return reinterpret_cast<JPH_Float4 const*>(reinterpret_cast<JPH::Hair const*>(self)->GetGridVelocityAndDensity());
}

JPH_Float3 const* JPH_Hair_GetRenderPositions(JPH_Hair const* self) {
	return reinterpret_cast<JPH_Float3 const*>(reinterpret_cast<JPH::Hair const*>(self)->GetRenderPositions());
}

void JPH_Hair_Draw(JPH_Hair* self, JPH_HairDrawSettings const* inSettings, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::Hair*>(self)->Draw(
		*reinterpret_cast<JPH::Hair::DrawSettings const*>(inSettings),
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

//----------------------------------------------------------------

JPH_HairSettings* JPH_HairSettings_Create(void) {
	return reinterpret_cast<JPH_HairSettings*>(new JPH::HairSettings());
}

JPH_HairSettingsRefTarget* JPH_HairSettings_AsRefTarget(JPH_HairSettings* self) {
	return reinterpret_cast<JPH_HairSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::HairSettings>*>(reinterpret_cast<JPH::HairSettings*>(self)));
}

void JPH_HairSettings_GetSimVertices(JPH_HairSettings const* self, JPH_SVertexArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSimVertices;
}

void JPH_HairSettings_SetSimVertices(JPH_HairSettings* self, JPH_SVertexArray* mSimVertices) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSimVertices = *reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(mSimVertices);
}

void JPH_HairSettings_GetSimStrands(JPH_HairSettings const* self, JPH_SStrandArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSimStrands;
}

void JPH_HairSettings_SetSimStrands(JPH_HairSettings* self, JPH_SStrandArray* mSimStrands) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSimStrands = *reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(mSimStrands);
}

void JPH_HairSettings_GetRenderVertices(JPH_HairSettings const* self, JPH_RVertexArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mRenderVertices;
}

void JPH_HairSettings_SetRenderVertices(JPH_HairSettings* self, JPH_RVertexArray* mRenderVertices) {
	reinterpret_cast<JPH::HairSettings*>(self)->mRenderVertices = *reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(mRenderVertices);
}

void JPH_HairSettings_GetRenderStrands(JPH_HairSettings const* self, JPH_RStrandArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mRenderStrands;
}

void JPH_HairSettings_SetRenderStrands(JPH_HairSettings* self, JPH_RStrandArray* mRenderStrands) {
	reinterpret_cast<JPH::HairSettings*>(self)->mRenderStrands = *reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(mRenderStrands);
}

void JPH_HairSettings_GetScalpVertices(JPH_HairSettings const* self, JPH_Float3Array* outResult) {
	*reinterpret_cast<JPH::Array<JPH::Float3>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpVertices;
}

void JPH_HairSettings_SetScalpVertices(JPH_HairSettings* self, JPH_Float3Array* mScalpVertices) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpVertices = *reinterpret_cast<JPH::Array<JPH::Float3>*>(mScalpVertices);
}

void JPH_HairSettings_GetScalpTriangles(JPH_HairSettings const* self, JPH_IndexedTriangleNoMaterialArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpTriangles;
}

void JPH_HairSettings_SetScalpTriangles(JPH_HairSettings* self, JPH_IndexedTriangleNoMaterialArray* mScalpTriangles) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpTriangles = *reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(mScalpTriangles);
}

void JPH_HairSettings_GetScalpInverseBindPose(JPH_HairSettings const* self, JPH_Mat44Array* outResult) {
	*reinterpret_cast<JPH::Array<JPH::Mat44>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpInverseBindPose;
}

void JPH_HairSettings_SetScalpInverseBindPose(JPH_HairSettings* self, JPH_Mat44Array* mScalpInverseBindPose) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpInverseBindPose = *reinterpret_cast<JPH::Array<JPH::Mat44>*>(mScalpInverseBindPose);
}

void JPH_HairSettings_GetScalpSkinWeights(JPH_HairSettings const* self, JPH_SkinWeightArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpSkinWeights;
}

void JPH_HairSettings_SetScalpSkinWeights(JPH_HairSettings* self, JPH_SkinWeightArray* mScalpSkinWeights) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpSkinWeights = *reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(mScalpSkinWeights);
}

uint JPH_HairSettings_GetScalpNumSkinWeightsPerVertex(JPH_HairSettings const* self) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->mScalpNumSkinWeightsPerVertex);
}

void JPH_HairSettings_SetScalpNumSkinWeightsPerVertex(JPH_HairSettings* self, uint mScalpNumSkinWeightsPerVertex) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpNumSkinWeightsPerVertex = mScalpNumSkinWeightsPerVertex;
}

uint32 JPH_HairSettings_GetNumIterationsPerSecond(JPH_HairSettings const* self) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->mNumIterationsPerSecond);
}

void JPH_HairSettings_SetNumIterationsPerSecond(JPH_HairSettings* self, uint32 mNumIterationsPerSecond) {
	reinterpret_cast<JPH::HairSettings*>(self)->mNumIterationsPerSecond = mNumIterationsPerSecond;
}

float JPH_HairSettings_GetMaxDeltaTime(JPH_HairSettings const* self) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->mMaxDeltaTime);
}

void JPH_HairSettings_SetMaxDeltaTime(JPH_HairSettings* self, float mMaxDeltaTime) {
	reinterpret_cast<JPH::HairSettings*>(self)->mMaxDeltaTime = mMaxDeltaTime;
}

void JPH_HairSettings_GetGridSize(JPH_HairSettings const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mGridSize;
}

void JPH_HairSettings_SetGridSize(JPH_HairSettings* self, JPH_UVec4* mGridSize) {
	reinterpret_cast<JPH::HairSettings*>(self)->mGridSize = *reinterpret_cast<JPH::UVec4*>(mGridSize);
}

void JPH_HairSettings_GetSimulationBoundsPadding(JPH_HairSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSimulationBoundsPadding;
}

void JPH_HairSettings_SetSimulationBoundsPadding(JPH_HairSettings* self, JPH_Vec3* mSimulationBoundsPadding) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSimulationBoundsPadding = *reinterpret_cast<JPH::Vec3*>(mSimulationBoundsPadding);
}

void JPH_HairSettings_GetInitialGravity(JPH_HairSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mInitialGravity;
}

void JPH_HairSettings_SetInitialGravity(JPH_HairSettings* self, JPH_Vec3* mInitialGravity) {
	reinterpret_cast<JPH::HairSettings*>(self)->mInitialGravity = *reinterpret_cast<JPH::Vec3*>(mInitialGravity);
}

void JPH_HairSettings_GetMaterials(JPH_HairSettings const* self, JPH_MaterialArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mMaterials;
}

void JPH_HairSettings_SetMaterials(JPH_HairSettings* self, JPH_MaterialArray* mMaterials) {
	reinterpret_cast<JPH::HairSettings*>(self)->mMaterials = *reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(mMaterials);
}

void JPH_HairSettings_GetSkinPoints(JPH_HairSettings const* self, JPH_SkinPointArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSkinPoints;
}

void JPH_HairSettings_SetSkinPoints(JPH_HairSettings* self, JPH_SkinPointArray* mSkinPoints) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSkinPoints = *reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(mSkinPoints);
}

void JPH_HairSettings_GetSimulationBounds(JPH_HairSettings const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSimulationBounds;
}

void JPH_HairSettings_SetSimulationBounds(JPH_HairSettings* self, JPH_AABox* mSimulationBounds) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSimulationBounds = *reinterpret_cast<JPH::AABox*>(mSimulationBounds);
}

void JPH_HairSettings_SetNeutralDensity(JPH_HairSettings* self, JPH_FloatArray* mNeutralDensity) {
	reinterpret_cast<JPH::HairSettings*>(self)->mNeutralDensity = *reinterpret_cast<JPH::Array<float>*>(mNeutralDensity);
}

float JPH_HairSettings_GetDensityScale(JPH_HairSettings const* self) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->mDensityScale);
}

void JPH_HairSettings_SetDensityScale(JPH_HairSettings* self, float mDensityScale) {
	reinterpret_cast<JPH::HairSettings*>(self)->mDensityScale = mDensityScale;
}

uint32 JPH_HairSettings_GetMaxVerticesPerStrand(JPH_HairSettings const* self) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->mMaxVerticesPerStrand);
}

void JPH_HairSettings_SetMaxVerticesPerStrand(JPH_HairSettings* self, uint32 mMaxVerticesPerStrand) {
	reinterpret_cast<JPH::HairSettings*>(self)->mMaxVerticesPerStrand = mMaxVerticesPerStrand;
}

void JPH_HairSettings_GetScalpVerticesCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpVerticesCB;
}

void JPH_HairSettings_SetScalpVerticesCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mScalpVerticesCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpVerticesCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mScalpVerticesCB);
}

void JPH_HairSettings_GetScalpTrianglesCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpTrianglesCB;
}

void JPH_HairSettings_SetScalpTrianglesCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mScalpTrianglesCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpTrianglesCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mScalpTrianglesCB);
}

void JPH_HairSettings_GetScalpSkinWeightsCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mScalpSkinWeightsCB;
}

void JPH_HairSettings_SetScalpSkinWeightsCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mScalpSkinWeightsCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mScalpSkinWeightsCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mScalpSkinWeightsCB);
}

void JPH_HairSettings_GetSkinPointsCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSkinPointsCB;
}

void JPH_HairSettings_SetSkinPointsCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mSkinPointsCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSkinPointsCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mSkinPointsCB);
}

void JPH_HairSettings_GetVerticesFixedCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mVerticesFixedCB;
}

void JPH_HairSettings_SetVerticesFixedCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesFixedCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mVerticesFixedCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mVerticesFixedCB);
}

void JPH_HairSettings_GetVerticesPositionCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mVerticesPositionCB;
}

void JPH_HairSettings_SetVerticesPositionCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesPositionCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mVerticesPositionCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mVerticesPositionCB);
}

void JPH_HairSettings_GetVerticesBishopCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mVerticesBishopCB;
}

void JPH_HairSettings_SetVerticesBishopCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesBishopCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mVerticesBishopCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mVerticesBishopCB);
}

void JPH_HairSettings_GetVerticesOmega0CB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mVerticesOmega0CB;
}

void JPH_HairSettings_SetVerticesOmega0CB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesOmega0CB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mVerticesOmega0CB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mVerticesOmega0CB);
}

void JPH_HairSettings_GetVerticesLengthCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mVerticesLengthCB;
}

void JPH_HairSettings_SetVerticesLengthCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesLengthCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mVerticesLengthCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mVerticesLengthCB);
}

void JPH_HairSettings_GetVerticesStrandFractionCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mVerticesStrandFractionCB;
}

void JPH_HairSettings_SetVerticesStrandFractionCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesStrandFractionCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mVerticesStrandFractionCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mVerticesStrandFractionCB);
}

void JPH_HairSettings_GetStrandVertexCountsCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mStrandVertexCountsCB;
}

void JPH_HairSettings_SetStrandVertexCountsCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mStrandVertexCountsCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mStrandVertexCountsCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mStrandVertexCountsCB);
}

void JPH_HairSettings_GetStrandMaterialIndexCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mStrandMaterialIndexCB;
}

void JPH_HairSettings_SetStrandMaterialIndexCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mStrandMaterialIndexCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mStrandMaterialIndexCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mStrandMaterialIndexCB);
}

void JPH_HairSettings_GetNeutralDensityCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mNeutralDensityCB;
}

void JPH_HairSettings_SetNeutralDensityCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mNeutralDensityCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mNeutralDensityCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mNeutralDensityCB);
}

void JPH_HairSettings_GetSVertexInfluencesCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(outResult) = reinterpret_cast<JPH::HairSettings const*>(self)->mSVertexInfluencesCB;
}

void JPH_HairSettings_SetSVertexInfluencesCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mSVertexInfluencesCB) {
	reinterpret_cast<JPH::HairSettings*>(self)->mSVertexInfluencesCB = *reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(mSVertexInfluencesCB);
}

uint32 JPH_HairSettings_GetNoInfluence(void) {
	return (JPH::HairSettings::cNoInfluence);
}

uint32 JPH_HairSettings_GetDefaultIterationsPerSecond(void) {
	return (JPH::HairSettings::cDefaultIterationsPerSecond);
}

void JPH_HairSettings_InitRenderAndSimulationStrands(JPH_HairSettings* self, JPH_SVertexArray const* inVertices, JPH_SStrandArray const* inStrands) {
	reinterpret_cast<JPH::HairSettings*>(self)->InitRenderAndSimulationStrands(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(inVertices),
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(inStrands)
	);
}

void JPH_HairSettings_sResample(JPH_SVertexArray* ioVertices, JPH_SStrandArray* ioStrands, uint32 inNumVerticesPerStrand) {
	JPH::HairSettings::sResample(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(ioVertices),
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(ioStrands),
		inNumVerticesPerStrand
	);
}

void JPH_HairSettings_Init(JPH_HairSettings* self, float* outMaxDistSqHairToScalp) {
	reinterpret_cast<JPH::HairSettings*>(self)->Init(
		*outMaxDistSqHairToScalp
	);
}

void JPH_HairSettings_InitCompute(JPH_HairSettings* self, JPH_ComputeSystem* inComputeSystem) {
	reinterpret_cast<JPH::HairSettings*>(self)->InitCompute(
		reinterpret_cast<JPH::ComputeSystem*>(inComputeSystem)
	);
}

float JPH_HairSettings_GetNeutralDensity(JPH_HairSettings const* self, uint32 inX, uint32 inY, uint32 inZ) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->GetNeutralDensity(
		inX,
		inY,
		inZ
	));
}

uint32 JPH_HairSettings_GetNumVerticesPadded(JPH_HairSettings const* self) {
	return (reinterpret_cast<JPH::HairSettings const*>(self)->GetNumVerticesPadded());
}

void JPH_HairSettings_PrepareForScalpSkinning(JPH_HairSettings const* self, JPH_Matrix44 const* inJointToHair, JPH_Matrix44 const* inJointMatrices, JPH_Matrix44* outJointMatrices) {
	reinterpret_cast<JPH::HairSettings const*>(self)->PrepareForScalpSkinning(
		*reinterpret_cast<JPH::Mat44 const*>(inJointToHair),
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		reinterpret_cast<JPH::Mat44*>(outJointMatrices)
	);
}

void JPH_HairSettings_SkinScalpVertices(JPH_HairSettings const* self, JPH_Matrix44 const* inJointToHair, JPH_Matrix44 const* inJointMatrices, JPH_Vec3Array* outVertices) {
	reinterpret_cast<JPH::HairSettings const*>(self)->SkinScalpVertices(
		*reinterpret_cast<JPH::Mat44 const*>(inJointToHair),
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		*reinterpret_cast<JPH::Array<JPH::Vec3>*>(outVertices)
	);
}

void JPH_HairSettings_SaveBinaryState(JPH_HairSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::HairSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_HairSettings_RestoreBinaryState(JPH_HairSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::HairSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_HairShaders* JPH_HairShaders_Create(void) {
	return reinterpret_cast<JPH_HairShaders*>(new JPH::HairShaders());
}

JPH_HairShadersRefTarget* JPH_HairShaders_AsRefTarget(JPH_HairShaders* self) {
	return reinterpret_cast<JPH_HairShadersRefTarget*>(static_cast<JPH::RefTarget<JPH::HairShaders>*>(reinterpret_cast<JPH::HairShaders*>(self)));
}

void JPH_HairShaders_GetTeleportCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mTeleportCS;
}

void JPH_HairShaders_SetTeleportCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mTeleportCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mTeleportCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mTeleportCS);
}

void JPH_HairShaders_GetApplyDeltaTransformCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mApplyDeltaTransformCS;
}

void JPH_HairShaders_SetApplyDeltaTransformCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mApplyDeltaTransformCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mApplyDeltaTransformCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mApplyDeltaTransformCS);
}

void JPH_HairShaders_GetSkinVerticesCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mSkinVerticesCS;
}

void JPH_HairShaders_SetSkinVerticesCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mSkinVerticesCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mSkinVerticesCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mSkinVerticesCS);
}

void JPH_HairShaders_GetSkinRootsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mSkinRootsCS;
}

void JPH_HairShaders_SetSkinRootsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mSkinRootsCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mSkinRootsCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mSkinRootsCS);
}

void JPH_HairShaders_GetApplyGlobalPoseCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mApplyGlobalPoseCS;
}

void JPH_HairShaders_SetApplyGlobalPoseCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mApplyGlobalPoseCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mApplyGlobalPoseCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mApplyGlobalPoseCS);
}

void JPH_HairShaders_GetCalculateCollisionPlanesCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mCalculateCollisionPlanesCS;
}

void JPH_HairShaders_SetCalculateCollisionPlanesCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mCalculateCollisionPlanesCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mCalculateCollisionPlanesCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mCalculateCollisionPlanesCS);
}

void JPH_HairShaders_GetGridClearCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mGridClearCS;
}

void JPH_HairShaders_SetGridClearCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mGridClearCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mGridClearCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mGridClearCS);
}

void JPH_HairShaders_GetGridAccumulateCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mGridAccumulateCS;
}

void JPH_HairShaders_SetGridAccumulateCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mGridAccumulateCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mGridAccumulateCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mGridAccumulateCS);
}

void JPH_HairShaders_GetGridNormalizeCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mGridNormalizeCS;
}

void JPH_HairShaders_SetGridNormalizeCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mGridNormalizeCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mGridNormalizeCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mGridNormalizeCS);
}

void JPH_HairShaders_GetIntegrateCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mIntegrateCS;
}

void JPH_HairShaders_SetIntegrateCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mIntegrateCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mIntegrateCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mIntegrateCS);
}

void JPH_HairShaders_GetUpdateRootsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mUpdateRootsCS;
}

void JPH_HairShaders_SetUpdateRootsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateRootsCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mUpdateRootsCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mUpdateRootsCS);
}

void JPH_HairShaders_GetUpdateStrandsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mUpdateStrandsCS;
}

void JPH_HairShaders_SetUpdateStrandsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateStrandsCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mUpdateStrandsCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mUpdateStrandsCS);
}

void JPH_HairShaders_GetUpdateVelocityCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mUpdateVelocityCS;
}

void JPH_HairShaders_SetUpdateVelocityCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateVelocityCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mUpdateVelocityCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mUpdateVelocityCS);
}

void JPH_HairShaders_GetUpdateVelocityIntegrateCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mUpdateVelocityIntegrateCS;
}

void JPH_HairShaders_SetUpdateVelocityIntegrateCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateVelocityIntegrateCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mUpdateVelocityIntegrateCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mUpdateVelocityIntegrateCS);
}

void JPH_HairShaders_GetCalculateRenderPositionsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(outResult) = reinterpret_cast<JPH::HairShaders const*>(self)->mCalculateRenderPositionsCS;
}

void JPH_HairShaders_SetCalculateRenderPositionsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mCalculateRenderPositionsCS) {
	reinterpret_cast<JPH::HairShaders*>(self)->mCalculateRenderPositionsCS = *reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(mCalculateRenderPositionsCS);
}

void JPH_HairShaders_Init(JPH_HairShaders* self, JPH_ComputeSystem* inComputeSystem) {
	reinterpret_cast<JPH::HairShaders*>(self)->Init(
		reinterpret_cast<JPH::ComputeSystem*>(inComputeSystem)
	);
}

bool JPH_HairShaders_AllValid(JPH_HairShaders const* self) {
	return (reinterpret_cast<JPH::HairShaders const*>(self)->AllValid());
}

//----------------------------------------------------------------

JPH_HeightFieldShape* JPH_HeightFieldShape_Create(void) {
	return reinterpret_cast<JPH_HeightFieldShape*>(new JPH::HeightFieldShape());
}

JPH_HeightFieldShape* JPH_HeightFieldShape_Create1(JPH_HeightFieldShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_HeightFieldShape*>(new JPH::HeightFieldShape(
		*reinterpret_cast<JPH::HeightFieldShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_Shape* JPH_HeightFieldShape_AsShape(JPH_HeightFieldShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::HeightFieldShape*>(self)));
}

bool JPH_HeightFieldShape_GetDrawTriangleOutlines(void) {
	return (JPH::HeightFieldShape::sDrawTriangleOutlines);
}

void JPH_HeightFieldShape_SetDrawTriangleOutlines(bool sDrawTriangleOutlines) {
	JPH::HeightFieldShape::sDrawTriangleOutlines = sDrawTriangleOutlines;
}

void JPH_HeightFieldShape_Clone(JPH_HeightFieldShape const* self, JPH_HeightFieldShapeRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::HeightFieldShape>*>(outResult) = reinterpret_cast<JPH::HeightFieldShape const*>(self)->Clone();
}

uint JPH_HeightFieldShape_GetSampleCount(JPH_HeightFieldShape const* self) {
	return (reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetSampleCount());
}

uint JPH_HeightFieldShape_GetBlockSize(JPH_HeightFieldShape const* self) {
	return (reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetBlockSize());
}

JPH_PhysicsMaterial const* JPH_HeightFieldShape_GetMaterial1(JPH_HeightFieldShape const* self, uint inX, uint inY) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetMaterial(
		inX,
		inY
	));
}

void JPH_HeightFieldShape_GetPosition(JPH_HeightFieldShape const* self, uint inX, uint inY, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetPosition(
		inX,
		inY
	);
}

bool JPH_HeightFieldShape_IsNoCollision(JPH_HeightFieldShape const* self, uint inX, uint inY) {
	return (reinterpret_cast<JPH::HeightFieldShape const*>(self)->IsNoCollision(
		inX,
		inY
	));
}

bool JPH_HeightFieldShape_ProjectOntoSurface(JPH_HeightFieldShape const* self, JPH_Vec3 const* inLocalPosition, JPH_Vec3* outSurfacePosition, JPH_SubShapeID* outSubShapeID) {
	return (reinterpret_cast<JPH::HeightFieldShape const*>(self)->ProjectOntoSurface(
		*reinterpret_cast<JPH::Vec3 const*>(inLocalPosition),
		*reinterpret_cast<JPH::Vec3*>(outSurfacePosition),
		*reinterpret_cast<JPH::SubShapeID*>(outSubShapeID)
	));
}

void JPH_HeightFieldShape_GetSubShapeCoordinates(JPH_HeightFieldShape const* self, JPH_SubShapeID const* inSubShapeID, uint* outX, uint* outY, uint* outTriangleIndex) {
	reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetSubShapeCoordinates(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*outX,
		*outY,
		*outTriangleIndex
	);
}

float JPH_HeightFieldShape_GetMinHeightValue(JPH_HeightFieldShape const* self) {
	return (reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetMinHeightValue());
}

float JPH_HeightFieldShape_GetMaxHeightValue(JPH_HeightFieldShape const* self) {
	return (reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetMaxHeightValue());
}

void JPH_HeightFieldShape_GetHeights(JPH_HeightFieldShape const* self, uint inX, uint inY, uint inSizeX, uint inSizeY, float* outHeights, intptr_t inHeightsStride) {
	reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetHeights(
		inX,
		inY,
		inSizeX,
		inSizeY,
		outHeights,
		inHeightsStride
	);
}

void JPH_HeightFieldShape_SetHeights(JPH_HeightFieldShape* self, uint inX, uint inY, uint inSizeX, uint inSizeY, float const* inHeights, intptr_t inHeightsStride, JPH_TempAllocator* inAllocator, float inActiveEdgeCosThresholdAngle) {
	reinterpret_cast<JPH::HeightFieldShape*>(self)->SetHeights(
		inX,
		inY,
		inSizeX,
		inSizeY,
		inHeights,
		inHeightsStride,
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator),
		inActiveEdgeCosThresholdAngle
	);
}

JPH_PhysicsMaterialList const* JPH_HeightFieldShape_GetMaterialList(JPH_HeightFieldShape const* self) {
	return reinterpret_cast<JPH_PhysicsMaterialList const*>(&reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetMaterialList());
}

void JPH_HeightFieldShape_GetMaterials(JPH_HeightFieldShape const* self, uint inX, uint inY, uint inSizeX, uint inSizeY, uint8* outMaterials, intptr_t inMaterialsStride) {
	reinterpret_cast<JPH::HeightFieldShape const*>(self)->GetMaterials(
		inX,
		inY,
		inSizeX,
		inSizeY,
		outMaterials,
		inMaterialsStride
	);
}

bool JPH_HeightFieldShape_SetMaterials(JPH_HeightFieldShape* self, uint inX, uint inY, uint inSizeX, uint inSizeY, uint8 const* inMaterials, intptr_t inMaterialsStride, JPH_PhysicsMaterialList const* inMaterialList, JPH_TempAllocator* inAllocator) {
	return (reinterpret_cast<JPH::HeightFieldShape*>(self)->SetMaterials(
		inX,
		inY,
		inSizeX,
		inSizeY,
		inMaterials,
		inMaterialsStride,
		reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(inMaterialList),
		*reinterpret_cast<JPH::TempAllocator*>(inAllocator)
	));
}

//----------------------------------------------------------------

JPH_HeightFieldShapeSettings* JPH_HeightFieldShapeSettings_Create(void) {
	return reinterpret_cast<JPH_HeightFieldShapeSettings*>(new JPH::HeightFieldShapeSettings());
}

JPH_HeightFieldShapeSettings* JPH_HeightFieldShapeSettings_Create1(float const* inSamples, JPH_Vec3 const* inOffset, JPH_Vec3 const* inScale, uint32 inSampleCount, uint8 const* inMaterialIndices, JPH_PhysicsMaterialList const* inMaterialList) {
	return reinterpret_cast<JPH_HeightFieldShapeSettings*>(new JPH::HeightFieldShapeSettings(
		inSamples,
		*reinterpret_cast<JPH::Vec3 const*>(inOffset),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		inSampleCount,
		inMaterialIndices,
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(inMaterialList)
	));
}

JPH_ShapeSettings* JPH_HeightFieldShapeSettings_AsShapeSettings(JPH_HeightFieldShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)));
}

void JPH_HeightFieldShapeSettings_GetOffset(JPH_HeightFieldShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mOffset;
}

void JPH_HeightFieldShapeSettings_SetOffset(JPH_HeightFieldShapeSettings* self, JPH_Vec3* mOffset) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mOffset = *reinterpret_cast<JPH::Vec3*>(mOffset);
}

void JPH_HeightFieldShapeSettings_GetScale(JPH_HeightFieldShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mScale;
}

void JPH_HeightFieldShapeSettings_SetScale(JPH_HeightFieldShapeSettings* self, JPH_Vec3* mScale) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mScale = *reinterpret_cast<JPH::Vec3*>(mScale);
}

uint32 JPH_HeightFieldShapeSettings_GetSampleCount(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mSampleCount);
}

void JPH_HeightFieldShapeSettings_SetSampleCount(JPH_HeightFieldShapeSettings* self, uint32 mSampleCount) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mSampleCount = mSampleCount;
}

float JPH_HeightFieldShapeSettings_GetMinHeightValue(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mMinHeightValue);
}

void JPH_HeightFieldShapeSettings_SetMinHeightValue(JPH_HeightFieldShapeSettings* self, float mMinHeightValue) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mMinHeightValue = mMinHeightValue;
}

float JPH_HeightFieldShapeSettings_GetMaxHeightValue(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mMaxHeightValue);
}

void JPH_HeightFieldShapeSettings_SetMaxHeightValue(JPH_HeightFieldShapeSettings* self, float mMaxHeightValue) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mMaxHeightValue = mMaxHeightValue;
}

uint32 JPH_HeightFieldShapeSettings_GetMaterialsCapacity(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mMaterialsCapacity);
}

void JPH_HeightFieldShapeSettings_SetMaterialsCapacity(JPH_HeightFieldShapeSettings* self, uint32 mMaterialsCapacity) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mMaterialsCapacity = mMaterialsCapacity;
}

uint32 JPH_HeightFieldShapeSettings_GetBlockSize(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mBlockSize);
}

void JPH_HeightFieldShapeSettings_SetBlockSize(JPH_HeightFieldShapeSettings* self, uint32 mBlockSize) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mBlockSize = mBlockSize;
}

uint32 JPH_HeightFieldShapeSettings_GetBitsPerSample(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mBitsPerSample);
}

void JPH_HeightFieldShapeSettings_SetBitsPerSample(JPH_HeightFieldShapeSettings* self, uint32 mBitsPerSample) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mBitsPerSample = mBitsPerSample;
}

void JPH_HeightFieldShapeSettings_GetHeightSamples(JPH_HeightFieldShapeSettings const* self, JPH_FloatArray* outResult) {
	*reinterpret_cast<JPH::Array<float>*>(outResult) = reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mHeightSamples;
}

void JPH_HeightFieldShapeSettings_SetHeightSamples(JPH_HeightFieldShapeSettings* self, JPH_FloatArray* mHeightSamples) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mHeightSamples = *reinterpret_cast<JPH::Array<float>*>(mHeightSamples);
}

void JPH_HeightFieldShapeSettings_GetMaterialIndices(JPH_HeightFieldShapeSettings const* self, JPH_UnsignedCharArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned char>*>(outResult) = reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mMaterialIndices;
}

void JPH_HeightFieldShapeSettings_SetMaterialIndices(JPH_HeightFieldShapeSettings* self, JPH_UnsignedCharArray* mMaterialIndices) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mMaterialIndices = *reinterpret_cast<JPH::Array<unsigned char>*>(mMaterialIndices);
}

void JPH_HeightFieldShapeSettings_GetMaterials(JPH_HeightFieldShapeSettings const* self, JPH_PhysicsMaterialList* outResult) {
	*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(outResult) = reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mMaterials;
}

void JPH_HeightFieldShapeSettings_SetMaterials(JPH_HeightFieldShapeSettings* self, JPH_PhysicsMaterialList* mMaterials) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mMaterials = *reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(mMaterials);
}

float JPH_HeightFieldShapeSettings_GetActiveEdgeCosThresholdAngle(JPH_HeightFieldShapeSettings const* self) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->mActiveEdgeCosThresholdAngle);
}

void JPH_HeightFieldShapeSettings_SetActiveEdgeCosThresholdAngle(JPH_HeightFieldShapeSettings* self, float mActiveEdgeCosThresholdAngle) {
	reinterpret_cast<JPH::HeightFieldShapeSettings*>(self)->mActiveEdgeCosThresholdAngle = mActiveEdgeCosThresholdAngle;
}

void JPH_HeightFieldShapeSettings_DetermineMinAndMaxSample(JPH_HeightFieldShapeSettings const* self, float* outMinValue, float* outMaxValue, float* outQuantizationScale) {
	reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->DetermineMinAndMaxSample(
		*outMinValue,
		*outMaxValue,
		*outQuantizationScale
	);
}

uint32 JPH_HeightFieldShapeSettings_CalculateBitsPerSampleForError(JPH_HeightFieldShapeSettings const* self, float inMaxError) {
	return (reinterpret_cast<JPH::HeightFieldShapeSettings const*>(self)->CalculateBitsPerSampleForError(
		inMaxError
	));
}

//----------------------------------------------------------------

JPH_HingeConstraint* JPH_HingeConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_HingeConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_HingeConstraint*>(new JPH::HingeConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::HingeConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_HingeConstraint_AsTwoBodyConstraint(JPH_HingeConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::HingeConstraint*>(self)));
}

void JPH_HingeConstraint_GetLocalSpacePoint1(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLocalSpacePoint1();
}

void JPH_HingeConstraint_GetLocalSpacePoint2(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLocalSpacePoint2();
}

void JPH_HingeConstraint_GetLocalSpaceHingeAxis1(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLocalSpaceHingeAxis1();
}

void JPH_HingeConstraint_GetLocalSpaceHingeAxis2(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLocalSpaceHingeAxis2();
}

void JPH_HingeConstraint_GetLocalSpaceNormalAxis1(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLocalSpaceNormalAxis1();
}

void JPH_HingeConstraint_GetLocalSpaceNormalAxis2(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLocalSpaceNormalAxis2();
}

float JPH_HingeConstraint_GetCurrentAngle(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetCurrentAngle());
}

void JPH_HingeConstraint_SetMaxFrictionTorque(JPH_HingeConstraint* self, float inFrictionTorque) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetMaxFrictionTorque(
		inFrictionTorque
	);
}

float JPH_HingeConstraint_GetMaxFrictionTorque(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetMaxFrictionTorque());
}

JPH_MotorSettings* JPH_HingeConstraint_GetMotorSettings(JPH_HingeConstraint* self) {
	return reinterpret_cast<JPH_MotorSettings*>(&reinterpret_cast<JPH::HingeConstraint*>(self)->GetMotorSettings());
}

JPH_MotorSettings const* JPH_HingeConstraint_GetMotorSettings1(JPH_HingeConstraint const* self) {
	return reinterpret_cast<JPH_MotorSettings const*>(&reinterpret_cast<JPH::HingeConstraint const*>(self)->GetMotorSettings());
}

void JPH_HingeConstraint_SetMotorState(JPH_HingeConstraint* self, JPH_EMotorState inState) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetMotorState(
		static_cast<JPH::EMotorState>(inState)
	);
}

JPH_EMotorState JPH_HingeConstraint_GetMotorState(JPH_HingeConstraint const* self) {
	return static_cast<JPH_EMotorState>(reinterpret_cast<JPH::HingeConstraint const*>(self)->GetMotorState());
}

void JPH_HingeConstraint_SetTargetAngularVelocity(JPH_HingeConstraint* self, float inAngularVelocity) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetTargetAngularVelocity(
		inAngularVelocity
	);
}

float JPH_HingeConstraint_GetTargetAngularVelocity(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetTargetAngularVelocity());
}

void JPH_HingeConstraint_SetTargetAngle(JPH_HingeConstraint* self, float inAngle) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetTargetAngle(
		inAngle
	);
}

float JPH_HingeConstraint_GetTargetAngle(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetTargetAngle());
}

void JPH_HingeConstraint_SetTargetOrientationBS(JPH_HingeConstraint* self, JPH_QuatHandle const* inOrientation) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetTargetOrientationBS(
		*reinterpret_cast<JPH::Quat const*>(inOrientation)
	);
}

void JPH_HingeConstraint_SetLimits(JPH_HingeConstraint* self, float inLimitsMin, float inLimitsMax) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetLimits(
		inLimitsMin,
		inLimitsMax
	);
}

float JPH_HingeConstraint_GetLimitsMin(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLimitsMin());
}

float JPH_HingeConstraint_GetLimitsMax(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLimitsMax());
}

bool JPH_HingeConstraint_HasLimits(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->HasLimits());
}

JPH_SpringSettings const* JPH_HingeConstraint_GetLimitsSpringSettings(JPH_HingeConstraint const* self) {
	return reinterpret_cast<JPH_SpringSettings const*>(&reinterpret_cast<JPH::HingeConstraint const*>(self)->GetLimitsSpringSettings());
}

JPH_SpringSettings* JPH_HingeConstraint_GetLimitsSpringSettings1(JPH_HingeConstraint* self) {
	return reinterpret_cast<JPH_SpringSettings*>(&reinterpret_cast<JPH::HingeConstraint*>(self)->GetLimitsSpringSettings());
}

void JPH_HingeConstraint_SetLimitsSpringSettings(JPH_HingeConstraint* self, JPH_SpringSettings const* inLimitsSpringSettings) {
	reinterpret_cast<JPH::HingeConstraint*>(self)->SetLimitsSpringSettings(
		*reinterpret_cast<JPH::SpringSettings const*>(inLimitsSpringSettings)
	);
}

void JPH_HingeConstraint_GetTotalLambdaPosition(JPH_HingeConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetTotalLambdaPosition();
}

void JPH_HingeConstraint_GetTotalLambdaRotation(JPH_HingeConstraint const* self, JPH_Vector2* outResult) {
	*reinterpret_cast<JPH::Vector<2>*>(outResult) = reinterpret_cast<JPH::HingeConstraint const*>(self)->GetTotalLambdaRotation();
}

float JPH_HingeConstraint_GetTotalLambdaRotationLimits(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetTotalLambdaRotationLimits());
}

float JPH_HingeConstraint_GetTotalLambdaMotor(JPH_HingeConstraint const* self) {
	return (reinterpret_cast<JPH::HingeConstraint const*>(self)->GetTotalLambdaMotor());
}

//----------------------------------------------------------------

JPH_HingeConstraintSettings* JPH_HingeConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_HingeConstraintSettings*>(new JPH::HingeConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_HingeConstraintSettings_AsTwoBodyConstraintSettings(JPH_HingeConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::HingeConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_HingeConstraintSettings_GetSpace(JPH_HingeConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mSpace);
}

void JPH_HingeConstraintSettings_SetSpace(JPH_HingeConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_HingeConstraintSettings_GetPoint1(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mPoint1;
}

void JPH_HingeConstraintSettings_SetPoint1(JPH_HingeConstraintSettings* self, JPH_Vec3* mPoint1) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mPoint1 = *reinterpret_cast<JPH::Vec3*>(mPoint1);
}

void JPH_HingeConstraintSettings_GetHingeAxis1(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mHingeAxis1;
}

void JPH_HingeConstraintSettings_SetHingeAxis1(JPH_HingeConstraintSettings* self, JPH_Vec3* mHingeAxis1) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mHingeAxis1 = *reinterpret_cast<JPH::Vec3*>(mHingeAxis1);
}

void JPH_HingeConstraintSettings_GetNormalAxis1(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mNormalAxis1;
}

void JPH_HingeConstraintSettings_SetNormalAxis1(JPH_HingeConstraintSettings* self, JPH_Vec3* mNormalAxis1) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mNormalAxis1 = *reinterpret_cast<JPH::Vec3*>(mNormalAxis1);
}

void JPH_HingeConstraintSettings_GetPoint2(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mPoint2;
}

void JPH_HingeConstraintSettings_SetPoint2(JPH_HingeConstraintSettings* self, JPH_Vec3* mPoint2) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mPoint2 = *reinterpret_cast<JPH::Vec3*>(mPoint2);
}

void JPH_HingeConstraintSettings_GetHingeAxis2(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mHingeAxis2;
}

void JPH_HingeConstraintSettings_SetHingeAxis2(JPH_HingeConstraintSettings* self, JPH_Vec3* mHingeAxis2) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mHingeAxis2 = *reinterpret_cast<JPH::Vec3*>(mHingeAxis2);
}

void JPH_HingeConstraintSettings_GetNormalAxis2(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mNormalAxis2;
}

void JPH_HingeConstraintSettings_SetNormalAxis2(JPH_HingeConstraintSettings* self, JPH_Vec3* mNormalAxis2) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mNormalAxis2 = *reinterpret_cast<JPH::Vec3*>(mNormalAxis2);
}

float JPH_HingeConstraintSettings_GetLimitsMin(JPH_HingeConstraintSettings const* self) {
	return (reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mLimitsMin);
}

void JPH_HingeConstraintSettings_SetLimitsMin(JPH_HingeConstraintSettings* self, float mLimitsMin) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mLimitsMin = mLimitsMin;
}

float JPH_HingeConstraintSettings_GetLimitsMax(JPH_HingeConstraintSettings const* self) {
	return (reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mLimitsMax);
}

void JPH_HingeConstraintSettings_SetLimitsMax(JPH_HingeConstraintSettings* self, float mLimitsMax) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mLimitsMax = mLimitsMax;
}

void JPH_HingeConstraintSettings_GetLimitsSpringSettings(JPH_HingeConstraintSettings const* self, JPH_SpringSettings* outResult) {
	*reinterpret_cast<JPH::SpringSettings*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mLimitsSpringSettings;
}

void JPH_HingeConstraintSettings_SetLimitsSpringSettings(JPH_HingeConstraintSettings* self, JPH_SpringSettings* mLimitsSpringSettings) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mLimitsSpringSettings = *reinterpret_cast<JPH::SpringSettings*>(mLimitsSpringSettings);
}

float JPH_HingeConstraintSettings_GetMaxFrictionTorque(JPH_HingeConstraintSettings const* self) {
	return (reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mMaxFrictionTorque);
}

void JPH_HingeConstraintSettings_SetMaxFrictionTorque(JPH_HingeConstraintSettings* self, float mMaxFrictionTorque) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mMaxFrictionTorque = mMaxFrictionTorque;
}

void JPH_HingeConstraintSettings_GetMotorSettings(JPH_HingeConstraintSettings const* self, JPH_MotorSettings* outResult) {
	*reinterpret_cast<JPH::MotorSettings*>(outResult) = reinterpret_cast<JPH::HingeConstraintSettings const*>(self)->mMotorSettings;
}

void JPH_HingeConstraintSettings_SetMotorSettings(JPH_HingeConstraintSettings* self, JPH_MotorSettings* mMotorSettings) {
	reinterpret_cast<JPH::HingeConstraintSettings*>(self)->mMotorSettings = *reinterpret_cast<JPH::MotorSettings*>(mMotorSettings);
}

//----------------------------------------------------------------

JPH_HingeRotationConstraintPart* JPH_HingeRotationConstraintPart_Create(void) {
	return reinterpret_cast<JPH_HingeRotationConstraintPart*>(new JPH::HingeRotationConstraintPart());
}

void JPH_HingeRotationConstraintPart_Destroy(JPH_HingeRotationConstraintPart* self) {
	delete reinterpret_cast<JPH::HingeRotationConstraintPart*>(self);
}

void JPH_HingeRotationConstraintPart_CalculateConstraintProperties(JPH_HingeRotationConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Vec3 const* inWorldSpaceHingeAxis1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_Vec3 const* inWorldSpaceHingeAxis2) {
	reinterpret_cast<JPH::HingeRotationConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation1),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis2)
	);
}

void JPH_HingeRotationConstraintPart_Deactivate(JPH_HingeRotationConstraintPart* self) {
	reinterpret_cast<JPH::HingeRotationConstraintPart*>(self)->Deactivate();
}

void JPH_HingeRotationConstraintPart_WarmStart(JPH_HingeRotationConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::HingeRotationConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_HingeRotationConstraintPart_SolveVelocityConstraint(JPH_HingeRotationConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2) {
	return (reinterpret_cast<JPH::HingeRotationConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2)
	));
}

bool JPH_HingeRotationConstraintPart_SolvePositionConstraint(JPH_HingeRotationConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inBaumgarte) {
	return (reinterpret_cast<JPH::HingeRotationConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inBaumgarte
	));
}

JPH_Vector2 const* JPH_HingeRotationConstraintPart_GetTotalLambda(JPH_HingeRotationConstraintPart const* self) {
	return reinterpret_cast<JPH_Vector2 const*>(&reinterpret_cast<JPH::HingeRotationConstraintPart const*>(self)->GetTotalLambda());
}

void JPH_HingeRotationConstraintPart_SaveState(JPH_HingeRotationConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::HingeRotationConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_HingeRotationConstraintPart_RestoreState(JPH_HingeRotationConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::HingeRotationConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_IgnoreMultipleBodiesFilter* JPH_IgnoreMultipleBodiesFilter_Create(void) {
	return reinterpret_cast<JPH_IgnoreMultipleBodiesFilter*>(new JPH::IgnoreMultipleBodiesFilter());
}

JPH_BodyFilter* JPH_IgnoreMultipleBodiesFilter_AsBodyFilter(JPH_IgnoreMultipleBodiesFilter* self) {
	return reinterpret_cast<JPH_BodyFilter*>(static_cast<JPH::BodyFilter*>(reinterpret_cast<JPH::IgnoreMultipleBodiesFilter*>(self)));
}

void JPH_IgnoreMultipleBodiesFilter_Clear(JPH_IgnoreMultipleBodiesFilter* self) {
	reinterpret_cast<JPH::IgnoreMultipleBodiesFilter*>(self)->Clear();
}

void JPH_IgnoreMultipleBodiesFilter_Reserve(JPH_IgnoreMultipleBodiesFilter* self, uint inSize) {
	reinterpret_cast<JPH::IgnoreMultipleBodiesFilter*>(self)->Reserve(
		inSize
	);
}

void JPH_IgnoreMultipleBodiesFilter_IgnoreBody(JPH_IgnoreMultipleBodiesFilter* self, JPH_BodyID const* inBodyID) {
	reinterpret_cast<JPH::IgnoreMultipleBodiesFilter*>(self)->IgnoreBody(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	);
}

//----------------------------------------------------------------

JPH_IgnoreSingleBodyFilter* JPH_IgnoreSingleBodyFilter_Create(JPH_BodyID const* inBodyID) {
	return reinterpret_cast<JPH_IgnoreSingleBodyFilter*>(new JPH::IgnoreSingleBodyFilter(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID)
	));
}

JPH_BodyFilter* JPH_IgnoreSingleBodyFilter_AsBodyFilter(JPH_IgnoreSingleBodyFilter* self) {
	return reinterpret_cast<JPH_BodyFilter*>(static_cast<JPH::BodyFilter*>(reinterpret_cast<JPH::IgnoreSingleBodyFilter*>(self)));
}

//----------------------------------------------------------------

JPH_IgnoreSingleBodyFilterChained* JPH_IgnoreSingleBodyFilterChained_Create(JPH_BodyID const* inBodyID, JPH_BodyFilter const* inFilter) {
	return reinterpret_cast<JPH_IgnoreSingleBodyFilterChained*>(new JPH::IgnoreSingleBodyFilterChained(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::BodyFilter const*>(inFilter)
	));
}

JPH_BodyFilter* JPH_IgnoreSingleBodyFilterChained_AsBodyFilter(JPH_IgnoreSingleBodyFilterChained* self) {
	return reinterpret_cast<JPH_BodyFilter*>(static_cast<JPH::BodyFilter*>(reinterpret_cast<JPH::IgnoreSingleBodyFilterChained*>(self)));
}

//----------------------------------------------------------------

JPH_IndependentAxisConstraintPart* JPH_IndependentAxisConstraintPart_Create(void) {
	return reinterpret_cast<JPH_IndependentAxisConstraintPart*>(new JPH::IndependentAxisConstraintPart());
}

void JPH_IndependentAxisConstraintPart_Destroy(JPH_IndependentAxisConstraintPart* self) {
	delete reinterpret_cast<JPH::IndependentAxisConstraintPart*>(self);
}

void JPH_IndependentAxisConstraintPart_CalculateConstraintProperties(JPH_IndependentAxisConstraintPart* self, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inR1, JPH_Vec3 const* inN1, JPH_Vec3 const* inR2, JPH_Vec3 const* inN2, float inRatio) {
	reinterpret_cast<JPH::IndependentAxisConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inR1),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inR2),
		*reinterpret_cast<JPH::Vec3 const*>(inN2),
		inRatio
	);
}

void JPH_IndependentAxisConstraintPart_Deactivate(JPH_IndependentAxisConstraintPart* self) {
	reinterpret_cast<JPH::IndependentAxisConstraintPart*>(self)->Deactivate();
}

bool JPH_IndependentAxisConstraintPart_IsActive(JPH_IndependentAxisConstraintPart const* self) {
	return (reinterpret_cast<JPH::IndependentAxisConstraintPart const*>(self)->IsActive());
}

void JPH_IndependentAxisConstraintPart_WarmStart(JPH_IndependentAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inRatio, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::IndependentAxisConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2),
		inRatio,
		inWarmStartImpulseRatio
	);
}

bool JPH_IndependentAxisConstraintPart_SolveVelocityConstraint(JPH_IndependentAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inRatio, float inMinLambda, float inMaxLambda) {
	return (reinterpret_cast<JPH::IndependentAxisConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2),
		inRatio,
		inMinLambda,
		inMaxLambda
	));
}

float JPH_IndependentAxisConstraintPart_GetTotalLambda(JPH_IndependentAxisConstraintPart const* self) {
	return (reinterpret_cast<JPH::IndependentAxisConstraintPart const*>(self)->GetTotalLambda());
}

bool JPH_IndependentAxisConstraintPart_SolvePositionConstraint(JPH_IndependentAxisConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inRatio, float inC, float inBaumgarte) {
	return (reinterpret_cast<JPH::IndependentAxisConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inN1),
		*reinterpret_cast<JPH::Vec3 const*>(inN2),
		inRatio,
		inC,
		inBaumgarte
	));
}

void JPH_IndependentAxisConstraintPart_SaveState(JPH_IndependentAxisConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::IndependentAxisConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_IndependentAxisConstraintPart_RestoreState(JPH_IndependentAxisConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::IndependentAxisConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_IndexedTriangle* JPH_IndexedTriangle_Create(uint32 inI1, uint32 inI2, uint32 inI3, uint32 inMaterialIndex, uint inUserData) {
	return reinterpret_cast<JPH_IndexedTriangle*>(new JPH::IndexedTriangle(
		inI1,
		inI2,
		inI3,
		inMaterialIndex,
		inUserData
	));
}

JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangle_AsIndexedTriangleNoMaterial(JPH_IndexedTriangle* self) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial*>(static_cast<JPH::IndexedTriangleNoMaterial*>(reinterpret_cast<JPH::IndexedTriangle*>(self)));
}

uint32 JPH_IndexedTriangle_GetMaterialIndex(JPH_IndexedTriangle const* self) {
	return (reinterpret_cast<JPH::IndexedTriangle const*>(self)->mMaterialIndex);
}

void JPH_IndexedTriangle_SetMaterialIndex(JPH_IndexedTriangle* self, uint32 mMaterialIndex) {
	reinterpret_cast<JPH::IndexedTriangle*>(self)->mMaterialIndex = mMaterialIndex;
}

uint32 JPH_IndexedTriangle_GetUserData(JPH_IndexedTriangle const* self) {
	return (reinterpret_cast<JPH::IndexedTriangle const*>(self)->mUserData);
}

void JPH_IndexedTriangle_SetUserData(JPH_IndexedTriangle* self, uint32 mUserData) {
	reinterpret_cast<JPH::IndexedTriangle*>(self)->mUserData = mUserData;
}

void JPH_IndexedTriangle_GetLowestIndexFirst(JPH_IndexedTriangle const* self, JPH_IndexedTriangle* outResult) {
	*reinterpret_cast<JPH::IndexedTriangle*>(outResult) = reinterpret_cast<JPH::IndexedTriangle const*>(self)->GetLowestIndexFirst();
}

uint64 JPH_IndexedTriangle_GetHash(JPH_IndexedTriangle const* self) {
	return (reinterpret_cast<JPH::IndexedTriangle const*>(self)->GetHash());
}

//----------------------------------------------------------------

JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterial_Create(void) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial*>(new JPH::IndexedTriangleNoMaterial());
}

JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterial_Create1(uint32 inI1, uint32 inI2, uint32 inI3) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial*>(new JPH::IndexedTriangleNoMaterial(
		inI1,
		inI2,
		inI3
	));
}

void JPH_IndexedTriangleNoMaterial_Destroy(JPH_IndexedTriangleNoMaterial* self) {
	delete reinterpret_cast<JPH::IndexedTriangleNoMaterial*>(self);
}

bool JPH_IndexedTriangleNoMaterial_IsEquivalent(JPH_IndexedTriangleNoMaterial const* self, JPH_IndexedTriangleNoMaterial const* inRHS) {
	return (reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(self)->IsEquivalent(
		*reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inRHS)
	));
}

bool JPH_IndexedTriangleNoMaterial_IsOpposite(JPH_IndexedTriangleNoMaterial const* self, JPH_IndexedTriangleNoMaterial const* inRHS) {
	return (reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(self)->IsOpposite(
		*reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inRHS)
	));
}

bool JPH_IndexedTriangleNoMaterial_IsDegenerate(JPH_IndexedTriangleNoMaterial const* self, JPH_Float3Array const* inVertices) {
	return (reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(self)->IsDegenerate(
		*reinterpret_cast<JPH::Array<JPH::Float3> const*>(inVertices)
	));
}

void JPH_IndexedTriangleNoMaterial_Rotate(JPH_IndexedTriangleNoMaterial* self) {
	reinterpret_cast<JPH::IndexedTriangleNoMaterial*>(self)->Rotate();
}

void JPH_IndexedTriangleNoMaterial_GetCentroid(JPH_IndexedTriangleNoMaterial const* self, JPH_Float3Array const* inVertices, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(self)->GetCentroid(
		*reinterpret_cast<JPH::Array<JPH::Float3> const*>(inVertices)
	);
}

uint64 JPH_IndexedTriangleNoMaterial_GetHash(JPH_IndexedTriangleNoMaterial const* self) {
	return (reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(self)->GetHash());
}

//----------------------------------------------------------------

JPH_InternalEdgeRemovingCollector* JPH_InternalEdgeRemovingCollector_Create(JPH_CollideShapeCollector* inChainedCollector, float inVertexToleranceSq) {
	return reinterpret_cast<JPH_InternalEdgeRemovingCollector*>(new JPH::InternalEdgeRemovingCollector(
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(inChainedCollector),
		inVertexToleranceSq
	));
}

JPH_CollideShapeCollector* JPH_InternalEdgeRemovingCollector_AsCollideShapeCollector(JPH_InternalEdgeRemovingCollector* self) {
	return reinterpret_cast<JPH_CollideShapeCollector*>(static_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(reinterpret_cast<JPH::InternalEdgeRemovingCollector*>(self)));
}

void JPH_InternalEdgeRemovingCollector_Flush(JPH_InternalEdgeRemovingCollector* self) {
	reinterpret_cast<JPH::InternalEdgeRemovingCollector*>(self)->Flush();
}

void JPH_InternalEdgeRemovingCollector_sCollideShapeVsShape(JPH_Shape const* inShape1, JPH_Shape const* inShape2, JPH_Vec3 const* inScale1, JPH_Vec3 const* inScale2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeIDCreator const* inSubShapeIDCreator1, JPH_SubShapeIDCreator const* inSubShapeIDCreator2, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_CollideShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	JPH::InternalEdgeRemovingCollector::sCollideShapeVsShape(
		reinterpret_cast<JPH::Shape const*>(inShape1),
		reinterpret_cast<JPH::Shape const*>(inShape2),
		*reinterpret_cast<JPH::Vec3 const*>(inScale1),
		*reinterpret_cast<JPH::Vec3 const*>(inScale2),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform1),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform2),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator1),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator2),
		*reinterpret_cast<JPH::CollideShapeSettings const*>(inCollideShapeSettings),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

//----------------------------------------------------------------

JPH_JobSystemSingleThreaded* JPH_JobSystemSingleThreaded_Create(void) {
	return reinterpret_cast<JPH_JobSystemSingleThreaded*>(new JPH::JobSystemSingleThreaded());
}

JPH_JobSystemSingleThreaded* JPH_JobSystemSingleThreaded_Create1(uint inMaxJobs) {
	return reinterpret_cast<JPH_JobSystemSingleThreaded*>(new JPH::JobSystemSingleThreaded(
		inMaxJobs
	));
}

JPH_JobSystem* JPH_JobSystemSingleThreaded_AsJobSystem(JPH_JobSystemSingleThreaded* self) {
	return reinterpret_cast<JPH_JobSystem*>(static_cast<JPH::JobSystem*>(reinterpret_cast<JPH::JobSystemSingleThreaded*>(self)));
}

void JPH_JobSystemSingleThreaded_Init(JPH_JobSystemSingleThreaded* self, uint inMaxJobs) {
	reinterpret_cast<JPH::JobSystemSingleThreaded*>(self)->Init(
		inMaxJobs
	);
}

//----------------------------------------------------------------

JPH_JobSystemThreadPool* JPH_JobSystemThreadPool_Create(uint inMaxJobs, uint inMaxBarriers, int inNumThreads) {
	return reinterpret_cast<JPH_JobSystemThreadPool*>(new JPH::JobSystemThreadPool(
		inMaxJobs,
		inMaxBarriers,
		inNumThreads
	));
}

JPH_JobSystemThreadPool* JPH_JobSystemThreadPool_Create1(void) {
	return reinterpret_cast<JPH_JobSystemThreadPool*>(new JPH::JobSystemThreadPool());
}

JPH_JobSystemWithBarrier* JPH_JobSystemThreadPool_AsJobSystemWithBarrier(JPH_JobSystemThreadPool* self) {
	return reinterpret_cast<JPH_JobSystemWithBarrier*>(static_cast<JPH::JobSystemWithBarrier*>(reinterpret_cast<JPH::JobSystemThreadPool*>(self)));
}

void JPH_JobSystemThreadPool_SetThreadInitFunction(JPH_JobSystemThreadPool* self, JPH_InitExitFunction const* inInitFunction) {
	reinterpret_cast<JPH::JobSystemThreadPool*>(self)->SetThreadInitFunction(
		*reinterpret_cast<std::function<void (int)> const*>(inInitFunction)
	);
}

void JPH_JobSystemThreadPool_SetThreadExitFunction(JPH_JobSystemThreadPool* self, JPH_InitExitFunction const* inExitFunction) {
	reinterpret_cast<JPH::JobSystemThreadPool*>(self)->SetThreadExitFunction(
		*reinterpret_cast<std::function<void (int)> const*>(inExitFunction)
	);
}

void JPH_JobSystemThreadPool_Init(JPH_JobSystemThreadPool* self, uint inMaxJobs, uint inMaxBarriers, int inNumThreads) {
	reinterpret_cast<JPH::JobSystemThreadPool*>(self)->Init(
		inMaxJobs,
		inMaxBarriers,
		inNumThreads
	);
}

void JPH_JobSystemThreadPool_SetNumThreads(JPH_JobSystemThreadPool* self, int inNumThreads) {
	reinterpret_cast<JPH::JobSystemThreadPool*>(self)->SetNumThreads(
		inNumThreads
	);
}

//----------------------------------------------------------------

JPH_JobSystem* JPH_JobSystemWithBarrier_AsJobSystem(JPH_JobSystemWithBarrier* self) {
	return reinterpret_cast<JPH_JobSystem*>(static_cast<JPH::JobSystem*>(reinterpret_cast<JPH::JobSystemWithBarrier*>(self)));
}

void JPH_JobSystemWithBarrier_Init(JPH_JobSystemWithBarrier* self, uint inMaxBarriers) {
	reinterpret_cast<JPH::JobSystemWithBarrier*>(self)->Init(
		inMaxBarriers
	);
}

//----------------------------------------------------------------

JPH_LinearCurve* JPH_LinearCurve_Create(void) {
	return reinterpret_cast<JPH_LinearCurve*>(new JPH::LinearCurve());
}

void JPH_LinearCurve_Destroy(JPH_LinearCurve* self) {
	delete reinterpret_cast<JPH::LinearCurve*>(self);
}

void JPH_LinearCurve_GetPoints(JPH_LinearCurve const* self, JPH_LinearCurvePoints* outResult) {
	*reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(outResult) = reinterpret_cast<JPH::LinearCurve const*>(self)->mPoints;
}

void JPH_LinearCurve_SetPoints(JPH_LinearCurve* self, JPH_LinearCurvePoints* mPoints) {
	reinterpret_cast<JPH::LinearCurve*>(self)->mPoints = *reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(mPoints);
}

void JPH_LinearCurve_Clear(JPH_LinearCurve* self) {
	reinterpret_cast<JPH::LinearCurve*>(self)->Clear();
}

void JPH_LinearCurve_Reserve(JPH_LinearCurve* self, uint inNumPoints) {
	reinterpret_cast<JPH::LinearCurve*>(self)->Reserve(
		inNumPoints
	);
}

void JPH_LinearCurve_AddPoint(JPH_LinearCurve* self, float inX, float inY) {
	reinterpret_cast<JPH::LinearCurve*>(self)->AddPoint(
		inX,
		inY
	);
}

void JPH_LinearCurve_Sort(JPH_LinearCurve* self) {
	reinterpret_cast<JPH::LinearCurve*>(self)->Sort();
}

float JPH_LinearCurve_GetMinX(JPH_LinearCurve const* self) {
	return (reinterpret_cast<JPH::LinearCurve const*>(self)->GetMinX());
}

float JPH_LinearCurve_GetMaxX(JPH_LinearCurve const* self) {
	return (reinterpret_cast<JPH::LinearCurve const*>(self)->GetMaxX());
}

float JPH_LinearCurve_GetValue(JPH_LinearCurve const* self, float inX) {
	return (reinterpret_cast<JPH::LinearCurve const*>(self)->GetValue(
		inX
	));
}

void JPH_LinearCurve_SaveBinaryState(JPH_LinearCurve const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::LinearCurve const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_LinearCurve_RestoreBinaryState(JPH_LinearCurve* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::LinearCurve*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_LinearCurvePoint* JPH_LinearCurvePoint_Create(void) {
	return reinterpret_cast<JPH_LinearCurvePoint*>(new JPH::LinearCurve::Point());
}

void JPH_LinearCurvePoint_Destroy(JPH_LinearCurvePoint* self) {
	delete reinterpret_cast<JPH::LinearCurve::Point*>(self);
}

float JPH_LinearCurvePoint_GetX(JPH_LinearCurvePoint const* self) {
	return (reinterpret_cast<JPH::LinearCurve::Point const*>(self)->mX);
}

void JPH_LinearCurvePoint_SetX(JPH_LinearCurvePoint* self, float mX) {
	reinterpret_cast<JPH::LinearCurve::Point*>(self)->mX = mX;
}

float JPH_LinearCurvePoint_GetY(JPH_LinearCurvePoint const* self) {
	return (reinterpret_cast<JPH::LinearCurve::Point const*>(self)->mY);
}

void JPH_LinearCurvePoint_SetY(JPH_LinearCurvePoint* self, float mY) {
	reinterpret_cast<JPH::LinearCurve::Point*>(self)->mY = mY;
}

//----------------------------------------------------------------

JPH_MassProperties* JPH_MassProperties_Create(void) {
	return reinterpret_cast<JPH_MassProperties*>(new JPH::MassProperties());
}

void JPH_MassProperties_Destroy(JPH_MassProperties* self) {
	delete reinterpret_cast<JPH::MassProperties*>(self);
}

float JPH_MassProperties_GetMass(JPH_MassProperties const* self) {
	return (reinterpret_cast<JPH::MassProperties const*>(self)->mMass);
}

void JPH_MassProperties_SetMass(JPH_MassProperties* self, float mMass) {
	reinterpret_cast<JPH::MassProperties*>(self)->mMass = mMass;
}

void JPH_MassProperties_GetInertia(JPH_MassProperties const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::MassProperties const*>(self)->mInertia;
}

void JPH_MassProperties_SetInertia(JPH_MassProperties* self, JPH_Matrix44* mInertia) {
	reinterpret_cast<JPH::MassProperties*>(self)->mInertia = *reinterpret_cast<JPH::Mat44*>(mInertia);
}

bool JPH_MassProperties_DecomposePrincipalMomentsOfInertia(JPH_MassProperties const* self, JPH_Matrix44* outRotation, JPH_Vec3* outDiagonal) {
	return (reinterpret_cast<JPH::MassProperties const*>(self)->DecomposePrincipalMomentsOfInertia(
		*reinterpret_cast<JPH::Mat44*>(outRotation),
		*reinterpret_cast<JPH::Vec3*>(outDiagonal)
	));
}

void JPH_MassProperties_SetMassAndInertiaOfSolidBox(JPH_MassProperties* self, JPH_Vec3 const* inBoxSize, float inDensity) {
	reinterpret_cast<JPH::MassProperties*>(self)->SetMassAndInertiaOfSolidBox(
		*reinterpret_cast<JPH::Vec3 const*>(inBoxSize),
		inDensity
	);
}

void JPH_MassProperties_ScaleToMass(JPH_MassProperties* self, float inMass) {
	reinterpret_cast<JPH::MassProperties*>(self)->ScaleToMass(
		inMass
	);
}

void JPH_MassProperties_sGetEquivalentSolidBoxSize(float inMass, JPH_Vec3 const* inInertiaDiagonal, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::MassProperties::sGetEquivalentSolidBoxSize(
		inMass,
		*reinterpret_cast<JPH::Vec3 const*>(inInertiaDiagonal)
	);
}

void JPH_MassProperties_Rotate(JPH_MassProperties* self, JPH_Matrix44 const* inRotation) {
	reinterpret_cast<JPH::MassProperties*>(self)->Rotate(
		*reinterpret_cast<JPH::Mat44 const*>(inRotation)
	);
}

void JPH_MassProperties_Translate(JPH_MassProperties* self, JPH_Vec3 const* inTranslation) {
	reinterpret_cast<JPH::MassProperties*>(self)->Translate(
		*reinterpret_cast<JPH::Vec3 const*>(inTranslation)
	);
}

void JPH_MassProperties_Scale(JPH_MassProperties* self, JPH_Vec3 const* inScale) {
	reinterpret_cast<JPH::MassProperties*>(self)->Scale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_MassProperties_SaveBinaryState(JPH_MassProperties const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::MassProperties const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_MassProperties_RestoreBinaryState(JPH_MassProperties* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::MassProperties*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_Matrix44* JPH_Mat44_Create(void) {
	return reinterpret_cast<JPH_Matrix44*>(new JPH::Mat44());
}

JPH_Matrix44* JPH_Mat44_Create1(JPH_Vec4 const* inC1, JPH_Vec4 const* inC2, JPH_Vec4 const* inC3, JPH_Vec4 const* inC4) {
	return reinterpret_cast<JPH_Matrix44*>(new JPH::Mat44(
		*reinterpret_cast<JPH::Vec4 const*>(inC1),
		*reinterpret_cast<JPH::Vec4 const*>(inC2),
		*reinterpret_cast<JPH::Vec4 const*>(inC3),
		*reinterpret_cast<JPH::Vec4 const*>(inC4)
	));
}

JPH_Matrix44* JPH_Mat44_Create2(JPH_Vec4 const* inC1, JPH_Vec4 const* inC2, JPH_Vec4 const* inC3, JPH_Vec3 const* inC4) {
	return reinterpret_cast<JPH_Matrix44*>(new JPH::Mat44(
		*reinterpret_cast<JPH::Vec4 const*>(inC1),
		*reinterpret_cast<JPH::Vec4 const*>(inC2),
		*reinterpret_cast<JPH::Vec4 const*>(inC3),
		*reinterpret_cast<JPH::Vec3 const*>(inC4)
	));
}

JPH_Matrix44* JPH_Mat44_Create3(JPH_Matrix44 const* inM2) {
	return reinterpret_cast<JPH_Matrix44*>(new JPH::Mat44(
		*reinterpret_cast<JPH::Mat44 const*>(inM2)
	));
}

void JPH_Mat44_Destroy(JPH_Matrix44* self) {
	delete reinterpret_cast<JPH::Mat44*>(self);
}

void JPH_Mat44_sZero(JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sZero();
}

void JPH_Mat44_sIdentity(JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sIdentity();
}

void JPH_Mat44_sNaN(JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sNaN();
}

void JPH_Mat44_sLoadFloat4x4(JPH_Float4 const* inV, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sLoadFloat4x4(
		reinterpret_cast<JPH::Float4 const*>(inV)
	);
}

void JPH_Mat44_sLoadFloat4x4Aligned(JPH_Float4 const* inV, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sLoadFloat4x4Aligned(
		reinterpret_cast<JPH::Float4 const*>(inV)
	);
}

void JPH_Mat44_sRotationX(float inX, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sRotationX(
		inX
	);
}

void JPH_Mat44_sRotationY(float inY, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sRotationY(
		inY
	);
}

void JPH_Mat44_sRotationZ(float inZ, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sRotationZ(
		inZ
	);
}

void JPH_Mat44_sRotation(JPH_Vec3 const* inAxis, float inAngle, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sRotation(
		*reinterpret_cast<JPH::Vec3 const*>(inAxis),
		inAngle
	);
}

void JPH_Mat44_sRotation1(JPH_QuatHandle const* inQuat, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sRotation(
		*reinterpret_cast<JPH::Quat const*>(inQuat)
	);
}

void JPH_Mat44_sTranslation(JPH_Vec3 const* inV, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sTranslation(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_sRotationTranslation(JPH_QuatHandle const* inR, JPH_Vec3 const* inT, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sRotationTranslation(
		*reinterpret_cast<JPH::Quat const*>(inR),
		*reinterpret_cast<JPH::Vec3 const*>(inT)
	);
}

void JPH_Mat44_sInverseRotationTranslation(JPH_QuatHandle const* inR, JPH_Vec3 const* inT, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sInverseRotationTranslation(
		*reinterpret_cast<JPH::Quat const*>(inR),
		*reinterpret_cast<JPH::Vec3 const*>(inT)
	);
}

void JPH_Mat44_sScale(float inScale, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sScale(
		inScale
	);
}

void JPH_Mat44_sScale1(JPH_Vec3 const* inV, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sScale(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_sOuterProduct(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sOuterProduct(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Mat44_sCrossProduct(JPH_Vec3 const* inV, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sCrossProduct(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_sQuatLeftMultiply(JPH_QuatHandle const* inQ, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sQuatLeftMultiply(
		*reinterpret_cast<JPH::Quat const*>(inQ)
	);
}

void JPH_Mat44_sQuatRightMultiply(JPH_QuatHandle const* inQ, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sQuatRightMultiply(
		*reinterpret_cast<JPH::Quat const*>(inQ)
	);
}

void JPH_Mat44_sLookAt(JPH_Vec3 const* inPos, JPH_Vec3 const* inTarget, JPH_Vec3 const* inUp, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sLookAt(
		*reinterpret_cast<JPH::Vec3 const*>(inPos),
		*reinterpret_cast<JPH::Vec3 const*>(inTarget),
		*reinterpret_cast<JPH::Vec3 const*>(inUp)
	);
}

void JPH_Mat44_sPerspective(float inFovY, float inAspect, float inNear, float inFar, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = JPH::Mat44::sPerspective(
		inFovY,
		inAspect,
		inNear,
		inFar
	);
}

bool JPH_Mat44_IsClose(JPH_Matrix44 const* self, JPH_Matrix44 const* inM2, float inMaxDistSq) {
	return (reinterpret_cast<JPH::Mat44 const*>(self)->IsClose(
		*reinterpret_cast<JPH::Mat44 const*>(inM2),
		inMaxDistSq
	));
}

void JPH_Mat44_Multiply3x3(JPH_Matrix44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Multiply3x3(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_Multiply3x3Transposed(JPH_Matrix44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Multiply3x3Transposed(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_Multiply3x31(JPH_Matrix44 const* self, JPH_Matrix44 const* inM, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Multiply3x3(
		*reinterpret_cast<JPH::Mat44 const*>(inM)
	);
}

void JPH_Mat44_Multiply3x3LeftTransposed(JPH_Matrix44 const* self, JPH_Matrix44 const* inM, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Multiply3x3LeftTransposed(
		*reinterpret_cast<JPH::Mat44 const*>(inM)
	);
}

void JPH_Mat44_Multiply3x3RightTransposed(JPH_Matrix44 const* self, JPH_Matrix44 const* inM, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Multiply3x3RightTransposed(
		*reinterpret_cast<JPH::Mat44 const*>(inM)
	);
}

void JPH_Mat44_GetAxisX(JPH_Matrix44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetAxisX();
}

void JPH_Mat44_SetAxisX(JPH_Matrix44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetAxisX(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_GetAxisY(JPH_Matrix44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetAxisY();
}

void JPH_Mat44_SetAxisY(JPH_Matrix44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetAxisY(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_GetAxisZ(JPH_Matrix44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetAxisZ();
}

void JPH_Mat44_SetAxisZ(JPH_Matrix44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetAxisZ(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_GetTranslation(JPH_Matrix44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetTranslation();
}

void JPH_Mat44_SetTranslation(JPH_Matrix44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetTranslation(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_GetDiagonal3(JPH_Matrix44 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetDiagonal3();
}

void JPH_Mat44_SetDiagonal3(JPH_Matrix44* self, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetDiagonal3(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_GetDiagonal4(JPH_Matrix44 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetDiagonal4();
}

void JPH_Mat44_SetDiagonal4(JPH_Matrix44* self, JPH_Vec4 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetDiagonal4(
		*reinterpret_cast<JPH::Vec4 const*>(inV)
	);
}

void JPH_Mat44_GetColumn3(JPH_Matrix44 const* self, uint inCol, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetColumn3(
		inCol
	);
}

void JPH_Mat44_SetColumn3(JPH_Matrix44* self, uint inCol, JPH_Vec3 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetColumn3(
		inCol,
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_Mat44_GetColumn4(JPH_Matrix44 const* self, uint inCol, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetColumn4(
		inCol
	);
}

void JPH_Mat44_SetColumn4(JPH_Matrix44* self, uint inCol, JPH_Vec4 const* inV) {
	reinterpret_cast<JPH::Mat44*>(self)->SetColumn4(
		inCol,
		*reinterpret_cast<JPH::Vec4 const*>(inV)
	);
}

void JPH_Mat44_StoreFloat4x4(JPH_Matrix44 const* self, JPH_Float4* outV) {
	reinterpret_cast<JPH::Mat44 const*>(self)->StoreFloat4x4(
		reinterpret_cast<JPH::Float4*>(outV)
	);
}

void JPH_Mat44_Transposed(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Transposed();
}

void JPH_Mat44_Transposed3x3(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Transposed3x3();
}

void JPH_Mat44_Inversed(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Inversed();
}

void JPH_Mat44_InversedRotationTranslation(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->InversedRotationTranslation();
}

float JPH_Mat44_GetDeterminant3x3(JPH_Matrix44 const* self) {
	return (reinterpret_cast<JPH::Mat44 const*>(self)->GetDeterminant3x3());
}

void JPH_Mat44_Adjointed3x3(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Adjointed3x3();
}

void JPH_Mat44_Inversed3x3(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Inversed3x3();
}

bool JPH_Mat44_SetInversed3x3(JPH_Matrix44* self, JPH_Matrix44 const* inM) {
	return (reinterpret_cast<JPH::Mat44*>(self)->SetInversed3x3(
		*reinterpret_cast<JPH::Mat44 const*>(inM)
	));
}

void JPH_Mat44_GetRotation(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetRotation();
}

void JPH_Mat44_GetRotationSafe(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetRotationSafe();
}

void JPH_Mat44_SetRotation(JPH_Matrix44* self, JPH_Matrix44 const* inRotation) {
	reinterpret_cast<JPH::Mat44*>(self)->SetRotation(
		*reinterpret_cast<JPH::Mat44 const*>(inRotation)
	);
}

void JPH_Mat44_GetQuaternion(JPH_Matrix44 const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetQuaternion();
}

void JPH_Mat44_GetDirectionPreservingMatrix(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->GetDirectionPreservingMatrix();
}

void JPH_Mat44_PreTranslated(JPH_Matrix44 const* self, JPH_Vec3 const* inTranslation, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->PreTranslated(
		*reinterpret_cast<JPH::Vec3 const*>(inTranslation)
	);
}

void JPH_Mat44_PostTranslated(JPH_Matrix44 const* self, JPH_Vec3 const* inTranslation, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->PostTranslated(
		*reinterpret_cast<JPH::Vec3 const*>(inTranslation)
	);
}

void JPH_Mat44_PreScaled(JPH_Matrix44 const* self, JPH_Vec3 const* inScale, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->PreScaled(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_Mat44_PostScaled(JPH_Matrix44 const* self, JPH_Vec3 const* inScale, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->PostScaled(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_Mat44_Decompose(JPH_Matrix44 const* self, JPH_Vec3* outScale, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->Decompose(
		*reinterpret_cast<JPH::Vec3*>(outScale)
	);
}

void JPH_Mat44_ToMat44(JPH_Matrix44 const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::Mat44 const*>(self)->ToMat44();
}

//----------------------------------------------------------------

JPH_MeshShape* JPH_MeshShape_Create(void) {
	return reinterpret_cast<JPH_MeshShape*>(new JPH::MeshShape());
}

JPH_MeshShape* JPH_MeshShape_Create1(JPH_MeshShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_MeshShape*>(new JPH::MeshShape(
		*reinterpret_cast<JPH::MeshShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_Shape* JPH_MeshShape_AsShape(JPH_MeshShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::MeshShape*>(self)));
}

bool JPH_MeshShape_GetDrawTriangleGroups(void) {
	return (JPH::MeshShape::sDrawTriangleGroups);
}

void JPH_MeshShape_SetDrawTriangleGroups(bool sDrawTriangleGroups) {
	JPH::MeshShape::sDrawTriangleGroups = sDrawTriangleGroups;
}

bool JPH_MeshShape_GetDrawTriangleOutlines(void) {
	return (JPH::MeshShape::sDrawTriangleOutlines);
}

void JPH_MeshShape_SetDrawTriangleOutlines(bool sDrawTriangleOutlines) {
	JPH::MeshShape::sDrawTriangleOutlines = sDrawTriangleOutlines;
}

JPH_PhysicsMaterialList const* JPH_MeshShape_GetMaterialList(JPH_MeshShape const* self) {
	return reinterpret_cast<JPH_PhysicsMaterialList const*>(&reinterpret_cast<JPH::MeshShape const*>(self)->GetMaterialList());
}

uint JPH_MeshShape_GetMaterialIndex(JPH_MeshShape const* self, JPH_SubShapeID const* inSubShapeID) {
	return (reinterpret_cast<JPH::MeshShape const*>(self)->GetMaterialIndex(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

uint32 JPH_MeshShape_GetTriangleUserData(JPH_MeshShape const* self, JPH_SubShapeID const* inSubShapeID) {
	return (reinterpret_cast<JPH::MeshShape const*>(self)->GetTriangleUserData(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

//----------------------------------------------------------------

JPH_MeshShapeSettings* JPH_MeshShapeSettings_Create(void) {
	return reinterpret_cast<JPH_MeshShapeSettings*>(new JPH::MeshShapeSettings());
}

JPH_MeshShapeSettings* JPH_MeshShapeSettings_Create1(JPH_TriangleArray const* inTriangles, JPH_PhysicsMaterialList* inMaterials) {
	return reinterpret_cast<JPH_MeshShapeSettings*>(new JPH::MeshShapeSettings(
		*reinterpret_cast<JPH::Array<JPH::Triangle> const*>(inTriangles),
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(inMaterials)
	));
}

JPH_MeshShapeSettings* JPH_MeshShapeSettings_Create2(JPH_Float3Array* inVertices, JPH_IndexedTriangleArray* inTriangles, JPH_PhysicsMaterialList* inMaterials) {
	return reinterpret_cast<JPH_MeshShapeSettings*>(new JPH::MeshShapeSettings(
		*reinterpret_cast<JPH::Array<JPH::Float3>*>(inVertices),
		*reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(inTriangles),
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(inMaterials)
	));
}

JPH_ShapeSettings* JPH_MeshShapeSettings_AsShapeSettings(JPH_MeshShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::MeshShapeSettings*>(self)));
}

void JPH_MeshShapeSettings_GetTriangleVertices(JPH_MeshShapeSettings const* self, JPH_Float3Array* outResult) {
	*reinterpret_cast<JPH::Array<JPH::Float3>*>(outResult) = reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mTriangleVertices;
}

void JPH_MeshShapeSettings_SetTriangleVertices(JPH_MeshShapeSettings* self, JPH_Float3Array* mTriangleVertices) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mTriangleVertices = *reinterpret_cast<JPH::Array<JPH::Float3>*>(mTriangleVertices);
}

void JPH_MeshShapeSettings_GetIndexedTriangles(JPH_MeshShapeSettings const* self, JPH_IndexedTriangleArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(outResult) = reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mIndexedTriangles;
}

void JPH_MeshShapeSettings_SetIndexedTriangles(JPH_MeshShapeSettings* self, JPH_IndexedTriangleArray* mIndexedTriangles) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mIndexedTriangles = *reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(mIndexedTriangles);
}

void JPH_MeshShapeSettings_GetMaterials(JPH_MeshShapeSettings const* self, JPH_PhysicsMaterialList* outResult) {
	*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(outResult) = reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mMaterials;
}

void JPH_MeshShapeSettings_SetMaterials(JPH_MeshShapeSettings* self, JPH_PhysicsMaterialList* mMaterials) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mMaterials = *reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(mMaterials);
}

uint JPH_MeshShapeSettings_GetMaxTrianglesPerLeaf(JPH_MeshShapeSettings const* self) {
	return (reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mMaxTrianglesPerLeaf);
}

void JPH_MeshShapeSettings_SetMaxTrianglesPerLeaf(JPH_MeshShapeSettings* self, uint mMaxTrianglesPerLeaf) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mMaxTrianglesPerLeaf = mMaxTrianglesPerLeaf;
}

float JPH_MeshShapeSettings_GetActiveEdgeCosThresholdAngle(JPH_MeshShapeSettings const* self) {
	return (reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mActiveEdgeCosThresholdAngle);
}

void JPH_MeshShapeSettings_SetActiveEdgeCosThresholdAngle(JPH_MeshShapeSettings* self, float mActiveEdgeCosThresholdAngle) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mActiveEdgeCosThresholdAngle = mActiveEdgeCosThresholdAngle;
}

bool JPH_MeshShapeSettings_GetPerTriangleUserData(JPH_MeshShapeSettings const* self) {
	return (reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mPerTriangleUserData);
}

void JPH_MeshShapeSettings_SetPerTriangleUserData(JPH_MeshShapeSettings* self, bool mPerTriangleUserData) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mPerTriangleUserData = mPerTriangleUserData;
}

JPH_EBuildQuality JPH_MeshShapeSettings_GetBuildQuality(JPH_MeshShapeSettings const* self) {
	return static_cast<JPH_EBuildQuality>(reinterpret_cast<JPH::MeshShapeSettings const*>(self)->mBuildQuality);
}

void JPH_MeshShapeSettings_SetBuildQuality(JPH_MeshShapeSettings* self, JPH_EBuildQuality mBuildQuality) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->mBuildQuality = static_cast<JPH::MeshShapeSettings::EBuildQuality>(mBuildQuality);
}

void JPH_MeshShapeSettings_Sanitize(JPH_MeshShapeSettings* self) {
	reinterpret_cast<JPH::MeshShapeSettings*>(self)->Sanitize();
}

//----------------------------------------------------------------

JPH_MortonCode* JPH_MortonCode_Create(void) {
	return reinterpret_cast<JPH_MortonCode*>(new JPH::MortonCode());
}

void JPH_MortonCode_Destroy(JPH_MortonCode* self) {
	delete reinterpret_cast<JPH::MortonCode*>(self);
}

uint32 JPH_MortonCode_sExpandBits(float inV) {
	return (JPH::MortonCode::sExpandBits(
		inV
	));
}

uint32 JPH_MortonCode_sGetMortonCode(JPH_Vec3 const* inVector, JPH_AABox const* inVectorBounds) {
	return (JPH::MortonCode::sGetMortonCode(
		*reinterpret_cast<JPH::Vec3 const*>(inVector),
		*reinterpret_cast<JPH::AABox const*>(inVectorBounds)
	));
}

//----------------------------------------------------------------

JPH_MotionProperties* JPH_MotionProperties_Create(void) {
	return reinterpret_cast<JPH_MotionProperties*>(new JPH::MotionProperties());
}

void JPH_MotionProperties_Destroy(JPH_MotionProperties* self) {
	delete reinterpret_cast<JPH::MotionProperties*>(self);
}

uint32 JPH_MotionProperties_GetInactiveIndex(void) {
	return (JPH::MotionProperties::cInactiveIndex);
}

JPH_EMotionQuality JPH_MotionProperties_GetMotionQuality(JPH_MotionProperties const* self) {
	return static_cast<JPH_EMotionQuality>(reinterpret_cast<JPH::MotionProperties const*>(self)->GetMotionQuality());
}

JPH_EAllowedDOFs JPH_MotionProperties_GetAllowedDOFs(JPH_MotionProperties const* self) {
	return static_cast<JPH_EAllowedDOFs>(reinterpret_cast<JPH::MotionProperties const*>(self)->GetAllowedDOFs());
}

bool JPH_MotionProperties_GetAllowSleeping(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetAllowSleeping());
}

void JPH_MotionProperties_GetLinearVelocity(JPH_MotionProperties const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetLinearVelocity();
}

void JPH_MotionProperties_SetLinearVelocity(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_MotionProperties_SetLinearVelocityClamped(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetLinearVelocityClamped(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_MotionProperties_GetAngularVelocity(JPH_MotionProperties const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetAngularVelocity();
}

void JPH_MotionProperties_SetAngularVelocity(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetAngularVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_MotionProperties_SetAngularVelocityClamped(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetAngularVelocityClamped(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_MotionProperties_MoveKinematic(JPH_MotionProperties* self, JPH_Vec3 const* inDeltaPosition, JPH_QuatHandle const* inDeltaRotation, float inDeltaTime) {
	reinterpret_cast<JPH::MotionProperties*>(self)->MoveKinematic(
		*reinterpret_cast<JPH::Vec3 const*>(inDeltaPosition),
		*reinterpret_cast<JPH::Quat const*>(inDeltaRotation),
		inDeltaTime
	);
}

float JPH_MotionProperties_GetMaxLinearVelocity(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetMaxLinearVelocity());
}

void JPH_MotionProperties_SetMaxLinearVelocity(JPH_MotionProperties* self, float inLinearVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetMaxLinearVelocity(
		inLinearVelocity
	);
}

float JPH_MotionProperties_GetMaxAngularVelocity(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetMaxAngularVelocity());
}

void JPH_MotionProperties_SetMaxAngularVelocity(JPH_MotionProperties* self, float inAngularVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetMaxAngularVelocity(
		inAngularVelocity
	);
}

void JPH_MotionProperties_ClampLinearVelocity(JPH_MotionProperties* self) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ClampLinearVelocity();
}

void JPH_MotionProperties_ClampAngularVelocity(JPH_MotionProperties* self) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ClampAngularVelocity();
}

float JPH_MotionProperties_GetLinearDamping(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetLinearDamping());
}

void JPH_MotionProperties_SetLinearDamping(JPH_MotionProperties* self, float inLinearDamping) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetLinearDamping(
		inLinearDamping
	);
}

float JPH_MotionProperties_GetAngularDamping(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetAngularDamping());
}

void JPH_MotionProperties_SetAngularDamping(JPH_MotionProperties* self, float inAngularDamping) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetAngularDamping(
		inAngularDamping
	);
}

float JPH_MotionProperties_GetGravityFactor(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetGravityFactor());
}

void JPH_MotionProperties_SetGravityFactor(JPH_MotionProperties* self, float inGravityFactor) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetGravityFactor(
		inGravityFactor
	);
}

void JPH_MotionProperties_SetMassProperties(JPH_MotionProperties* self, JPH_EAllowedDOFs inAllowedDOFs, JPH_MassProperties const* inMassProperties) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetMassProperties(
		static_cast<JPH::EAllowedDOFs>(inAllowedDOFs),
		*reinterpret_cast<JPH::MassProperties const*>(inMassProperties)
	);
}

float JPH_MotionProperties_GetInverseMass(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetInverseMass());
}

float JPH_MotionProperties_GetInverseMassUnchecked(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetInverseMassUnchecked());
}

void JPH_MotionProperties_SetInverseMass(JPH_MotionProperties* self, float inInverseMass) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetInverseMass(
		inInverseMass
	);
}

void JPH_MotionProperties_GetInverseInertiaDiagonal(JPH_MotionProperties const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetInverseInertiaDiagonal();
}

void JPH_MotionProperties_GetInertiaRotation(JPH_MotionProperties const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetInertiaRotation();
}

void JPH_MotionProperties_SetInverseInertia(JPH_MotionProperties* self, JPH_Vec3 const* inDiagonal, JPH_QuatHandle const* inRot) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetInverseInertia(
		*reinterpret_cast<JPH::Vec3 const*>(inDiagonal),
		*reinterpret_cast<JPH::Quat const*>(inRot)
	);
}

void JPH_MotionProperties_ScaleToMass(JPH_MotionProperties* self, float inMass) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ScaleToMass(
		inMass
	);
}

void JPH_MotionProperties_GetLocalSpaceInverseInertia(JPH_MotionProperties const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetLocalSpaceInverseInertia();
}

void JPH_MotionProperties_GetLocalSpaceInverseInertiaUnchecked(JPH_MotionProperties const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetLocalSpaceInverseInertiaUnchecked();
}

void JPH_MotionProperties_GetInverseInertiaForRotation(JPH_MotionProperties const* self, JPH_Matrix44 const* inRotation, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetInverseInertiaForRotation(
		*reinterpret_cast<JPH::Mat44 const*>(inRotation)
	);
}

void JPH_MotionProperties_MultiplyWorldSpaceInverseInertiaByVector(JPH_MotionProperties const* self, JPH_QuatHandle const* inBodyRotation, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->MultiplyWorldSpaceInverseInertiaByVector(
		*reinterpret_cast<JPH::Quat const*>(inBodyRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_MotionProperties_GetPointVelocityCOM(JPH_MotionProperties const* self, JPH_Vec3 const* inPointRelativeToCOM, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetPointVelocityCOM(
		*reinterpret_cast<JPH::Vec3 const*>(inPointRelativeToCOM)
	);
}

void JPH_MotionProperties_GetAccumulatedForce(JPH_MotionProperties const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetAccumulatedForce();
}

void JPH_MotionProperties_GetAccumulatedTorque(JPH_MotionProperties const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetAccumulatedTorque();
}

void JPH_MotionProperties_ResetForce(JPH_MotionProperties* self) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ResetForce();
}

void JPH_MotionProperties_ResetTorque(JPH_MotionProperties* self) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ResetTorque();
}

void JPH_MotionProperties_ResetMotion(JPH_MotionProperties* self) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ResetMotion();
}

void JPH_MotionProperties_GetLinearDOFsMask(JPH_MotionProperties const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetLinearDOFsMask();
}

void JPH_MotionProperties_LockTranslation(JPH_MotionProperties const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->LockTranslation(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_MotionProperties_GetAngularDOFsMask(JPH_MotionProperties const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->GetAngularDOFsMask();
}

void JPH_MotionProperties_LockAngular(JPH_MotionProperties const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::MotionProperties const*>(self)->LockAngular(
		*reinterpret_cast<JPH::Vec3 const*>(inV)
	);
}

void JPH_MotionProperties_SetNumVelocityStepsOverride(JPH_MotionProperties* self, uint inN) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetNumVelocityStepsOverride(
		inN
	);
}

uint JPH_MotionProperties_GetNumVelocityStepsOverride(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetNumVelocityStepsOverride());
}

void JPH_MotionProperties_SetNumPositionStepsOverride(JPH_MotionProperties* self, uint inN) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetNumPositionStepsOverride(
		inN
	);
}

uint JPH_MotionProperties_GetNumPositionStepsOverride(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetNumPositionStepsOverride());
}

void JPH_MotionProperties_ApplyLinearVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ApplyLinearVelocityStep(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity)
	);
}

void JPH_MotionProperties_AddLinearVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocityChange) {
	reinterpret_cast<JPH::MotionProperties*>(self)->AddLinearVelocityStep(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocityChange)
	);
}

void JPH_MotionProperties_SubLinearVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocityChange) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SubLinearVelocityStep(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocityChange)
	);
}

void JPH_MotionProperties_ApplyAngularVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ApplyAngularVelocityStep(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_MotionProperties_AddAngularVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocityChange) {
	reinterpret_cast<JPH::MotionProperties*>(self)->AddAngularVelocityStep(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocityChange)
	);
}

void JPH_MotionProperties_SubAngularVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocityChange) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SubAngularVelocityStep(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocityChange)
	);
}

void JPH_MotionProperties_ApplyGyroscopicForceInternal(JPH_MotionProperties* self, JPH_QuatHandle const* inBodyRotation, float inDeltaTime) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ApplyGyroscopicForceInternal(
		*reinterpret_cast<JPH::Quat const*>(inBodyRotation),
		inDeltaTime
	);
}

void JPH_MotionProperties_ApplyForceTorqueAndDragInternal(JPH_MotionProperties* self, JPH_QuatHandle const* inBodyRotation, JPH_Vec3 const* inGravity, float inDeltaTime) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ApplyForceTorqueAndDragInternal(
		*reinterpret_cast<JPH::Quat const*>(inBodyRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inGravity),
		inDeltaTime
	);
}

uint32 JPH_MotionProperties_GetIslandIndexInternal(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetIslandIndexInternal());
}

void JPH_MotionProperties_SetIslandIndexInternal(JPH_MotionProperties* self, uint32 inIndex) {
	reinterpret_cast<JPH::MotionProperties*>(self)->SetIslandIndexInternal(
		inIndex
	);
}

uint32 JPH_MotionProperties_GetIndexInActiveBodiesInternal(JPH_MotionProperties const* self) {
	return (reinterpret_cast<JPH::MotionProperties const*>(self)->GetIndexInActiveBodiesInternal());
}

void JPH_MotionProperties_ResetSleepTestSpheres(JPH_MotionProperties* self, JPH_Vec3 const* inPoints) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ResetSleepTestSpheres(
		reinterpret_cast<JPH::Vec3 const*>(inPoints)
	);
}

void JPH_MotionProperties_ResetSleepTestTimer(JPH_MotionProperties* self) {
	reinterpret_cast<JPH::MotionProperties*>(self)->ResetSleepTestTimer();
}

JPH_ECanSleep JPH_MotionProperties_AccumulateSleepTime(JPH_MotionProperties* self, float inDeltaTime, float inTimeBeforeSleep) {
	return static_cast<JPH_ECanSleep>(reinterpret_cast<JPH::MotionProperties*>(self)->AccumulateSleepTime(
		inDeltaTime,
		inTimeBeforeSleep
	));
}

void JPH_MotionProperties_SaveState(JPH_MotionProperties const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::MotionProperties const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_MotionProperties_RestoreState(JPH_MotionProperties* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::MotionProperties*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_MotorcycleController* JPH_MotorcycleController_Create(JPH_MotorcycleControllerSettings const* inSettings, JPH_VehicleConstraint* inConstraint) {
	return reinterpret_cast<JPH_MotorcycleController*>(new JPH::MotorcycleController(
		*reinterpret_cast<JPH::MotorcycleControllerSettings const*>(inSettings),
		*reinterpret_cast<JPH::VehicleConstraint*>(inConstraint)
	));
}

JPH_WheeledVehicleController* JPH_MotorcycleController_AsWheeledVehicleController(JPH_MotorcycleController* self) {
	return reinterpret_cast<JPH_WheeledVehicleController*>(static_cast<JPH::WheeledVehicleController*>(reinterpret_cast<JPH::MotorcycleController*>(self)));
}

float JPH_MotorcycleController_GetWheelBase(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->GetWheelBase());
}

void JPH_MotorcycleController_EnableLeanController(JPH_MotorcycleController* self, bool inEnable) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->EnableLeanController(
		inEnable
	);
}

bool JPH_MotorcycleController_IsLeanControllerEnabled(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->IsLeanControllerEnabled());
}

void JPH_MotorcycleController_EnableLeanSteeringLimit(JPH_MotorcycleController* self, bool inEnable) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->EnableLeanSteeringLimit(
		inEnable
	);
}

bool JPH_MotorcycleController_IsLeanSteeringLimitEnabled(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->IsLeanSteeringLimitEnabled());
}

void JPH_MotorcycleController_SetLeanSpringConstant(JPH_MotorcycleController* self, float inConstant) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->SetLeanSpringConstant(
		inConstant
	);
}

float JPH_MotorcycleController_GetLeanSpringConstant(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->GetLeanSpringConstant());
}

void JPH_MotorcycleController_SetLeanSpringDamping(JPH_MotorcycleController* self, float inDamping) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->SetLeanSpringDamping(
		inDamping
	);
}

float JPH_MotorcycleController_GetLeanSpringDamping(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->GetLeanSpringDamping());
}

void JPH_MotorcycleController_SetLeanSpringIntegrationCoefficient(JPH_MotorcycleController* self, float inCoefficient) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->SetLeanSpringIntegrationCoefficient(
		inCoefficient
	);
}

float JPH_MotorcycleController_GetLeanSpringIntegrationCoefficient(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->GetLeanSpringIntegrationCoefficient());
}

void JPH_MotorcycleController_SetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleController* self, float inDecay) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->SetLeanSpringIntegrationCoefficientDecay(
		inDecay
	);
}

float JPH_MotorcycleController_GetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->GetLeanSpringIntegrationCoefficientDecay());
}

void JPH_MotorcycleController_SetLeanSmoothingFactor(JPH_MotorcycleController* self, float inFactor) {
	reinterpret_cast<JPH::MotorcycleController*>(self)->SetLeanSmoothingFactor(
		inFactor
	);
}

float JPH_MotorcycleController_GetLeanSmoothingFactor(JPH_MotorcycleController const* self) {
	return (reinterpret_cast<JPH::MotorcycleController const*>(self)->GetLeanSmoothingFactor());
}

//----------------------------------------------------------------

JPH_MotorcycleControllerSettings* JPH_MotorcycleControllerSettings_Create(void) {
	return reinterpret_cast<JPH_MotorcycleControllerSettings*>(new JPH::MotorcycleControllerSettings());
}

JPH_WheeledVehicleControllerSettings* JPH_MotorcycleControllerSettings_AsWheeledVehicleControllerSettings(JPH_MotorcycleControllerSettings* self) {
	return reinterpret_cast<JPH_WheeledVehicleControllerSettings*>(static_cast<JPH::WheeledVehicleControllerSettings*>(reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)));
}

float JPH_MotorcycleControllerSettings_GetMaxLeanAngle(JPH_MotorcycleControllerSettings const* self) {
	return (reinterpret_cast<JPH::MotorcycleControllerSettings const*>(self)->mMaxLeanAngle);
}

void JPH_MotorcycleControllerSettings_SetMaxLeanAngle(JPH_MotorcycleControllerSettings* self, float mMaxLeanAngle) {
	reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)->mMaxLeanAngle = mMaxLeanAngle;
}

float JPH_MotorcycleControllerSettings_GetLeanSpringConstant(JPH_MotorcycleControllerSettings const* self) {
	return (reinterpret_cast<JPH::MotorcycleControllerSettings const*>(self)->mLeanSpringConstant);
}

void JPH_MotorcycleControllerSettings_SetLeanSpringConstant(JPH_MotorcycleControllerSettings* self, float mLeanSpringConstant) {
	reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)->mLeanSpringConstant = mLeanSpringConstant;
}

float JPH_MotorcycleControllerSettings_GetLeanSpringDamping(JPH_MotorcycleControllerSettings const* self) {
	return (reinterpret_cast<JPH::MotorcycleControllerSettings const*>(self)->mLeanSpringDamping);
}

void JPH_MotorcycleControllerSettings_SetLeanSpringDamping(JPH_MotorcycleControllerSettings* self, float mLeanSpringDamping) {
	reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)->mLeanSpringDamping = mLeanSpringDamping;
}

float JPH_MotorcycleControllerSettings_GetLeanSpringIntegrationCoefficient(JPH_MotorcycleControllerSettings const* self) {
	return (reinterpret_cast<JPH::MotorcycleControllerSettings const*>(self)->mLeanSpringIntegrationCoefficient);
}

void JPH_MotorcycleControllerSettings_SetLeanSpringIntegrationCoefficient(JPH_MotorcycleControllerSettings* self, float mLeanSpringIntegrationCoefficient) {
	reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)->mLeanSpringIntegrationCoefficient = mLeanSpringIntegrationCoefficient;
}

float JPH_MotorcycleControllerSettings_GetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleControllerSettings const* self) {
	return (reinterpret_cast<JPH::MotorcycleControllerSettings const*>(self)->mLeanSpringIntegrationCoefficientDecay);
}

void JPH_MotorcycleControllerSettings_SetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleControllerSettings* self, float mLeanSpringIntegrationCoefficientDecay) {
	reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)->mLeanSpringIntegrationCoefficientDecay = mLeanSpringIntegrationCoefficientDecay;
}

float JPH_MotorcycleControllerSettings_GetLeanSmoothingFactor(JPH_MotorcycleControllerSettings const* self) {
	return (reinterpret_cast<JPH::MotorcycleControllerSettings const*>(self)->mLeanSmoothingFactor);
}

void JPH_MotorcycleControllerSettings_SetLeanSmoothingFactor(JPH_MotorcycleControllerSettings* self, float mLeanSmoothingFactor) {
	reinterpret_cast<JPH::MotorcycleControllerSettings*>(self)->mLeanSmoothingFactor = mLeanSmoothingFactor;
}

//----------------------------------------------------------------

JPH_MotorSettings* JPH_MotorSettings_Create(void) {
	return reinterpret_cast<JPH_MotorSettings*>(new JPH::MotorSettings());
}

JPH_MotorSettings* JPH_MotorSettings_Create1(JPH_MotorSettings const* param0) {
	return reinterpret_cast<JPH_MotorSettings*>(new JPH::MotorSettings(
		*reinterpret_cast<JPH::MotorSettings const*>(param0)
	));
}

JPH_MotorSettings* JPH_MotorSettings_Create2(JPH_ESpringMode inMode, float inFrequency, float inDamping) {
	return reinterpret_cast<JPH_MotorSettings*>(new JPH::MotorSettings(
		static_cast<JPH::ESpringMode>(inMode),
		inFrequency,
		inDamping
	));
}

JPH_MotorSettings* JPH_MotorSettings_Create3(float inFrequency, float inDamping) {
	return reinterpret_cast<JPH_MotorSettings*>(new JPH::MotorSettings(
		inFrequency,
		inDamping
	));
}

JPH_MotorSettings* JPH_MotorSettings_Create4(JPH_ESpringMode inMode, float inFrequency, float inDamping, float inForceLimit, float inTorqueLimit) {
	return reinterpret_cast<JPH_MotorSettings*>(new JPH::MotorSettings(
		static_cast<JPH::ESpringMode>(inMode),
		inFrequency,
		inDamping,
		inForceLimit,
		inTorqueLimit
	));
}

JPH_MotorSettings* JPH_MotorSettings_Create5(float inFrequency, float inDamping, float inForceLimit, float inTorqueLimit) {
	return reinterpret_cast<JPH_MotorSettings*>(new JPH::MotorSettings(
		inFrequency,
		inDamping,
		inForceLimit,
		inTorqueLimit
	));
}

void JPH_MotorSettings_Destroy(JPH_MotorSettings* self) {
	delete reinterpret_cast<JPH::MotorSettings*>(self);
}

void JPH_MotorSettings_GetSpringSettings(JPH_MotorSettings const* self, JPH_SpringSettings* outResult) {
	*reinterpret_cast<JPH::SpringSettings*>(outResult) = reinterpret_cast<JPH::MotorSettings const*>(self)->mSpringSettings;
}

void JPH_MotorSettings_SetSpringSettings(JPH_MotorSettings* self, JPH_SpringSettings* mSpringSettings) {
	reinterpret_cast<JPH::MotorSettings*>(self)->mSpringSettings = *reinterpret_cast<JPH::SpringSettings*>(mSpringSettings);
}

float JPH_MotorSettings_GetMinForceLimit(JPH_MotorSettings const* self) {
	return (reinterpret_cast<JPH::MotorSettings const*>(self)->mMinForceLimit);
}

void JPH_MotorSettings_SetMinForceLimit(JPH_MotorSettings* self, float mMinForceLimit) {
	reinterpret_cast<JPH::MotorSettings*>(self)->mMinForceLimit = mMinForceLimit;
}

float JPH_MotorSettings_GetMaxForceLimit(JPH_MotorSettings const* self) {
	return (reinterpret_cast<JPH::MotorSettings const*>(self)->mMaxForceLimit);
}

void JPH_MotorSettings_SetMaxForceLimit(JPH_MotorSettings* self, float mMaxForceLimit) {
	reinterpret_cast<JPH::MotorSettings*>(self)->mMaxForceLimit = mMaxForceLimit;
}

float JPH_MotorSettings_GetMinTorqueLimit(JPH_MotorSettings const* self) {
	return (reinterpret_cast<JPH::MotorSettings const*>(self)->mMinTorqueLimit);
}

void JPH_MotorSettings_SetMinTorqueLimit(JPH_MotorSettings* self, float mMinTorqueLimit) {
	reinterpret_cast<JPH::MotorSettings*>(self)->mMinTorqueLimit = mMinTorqueLimit;
}

float JPH_MotorSettings_GetMaxTorqueLimit(JPH_MotorSettings const* self) {
	return (reinterpret_cast<JPH::MotorSettings const*>(self)->mMaxTorqueLimit);
}

void JPH_MotorSettings_SetMaxTorqueLimit(JPH_MotorSettings* self, float mMaxTorqueLimit) {
	reinterpret_cast<JPH::MotorSettings*>(self)->mMaxTorqueLimit = mMaxTorqueLimit;
}

void JPH_MotorSettings_SetForceLimits(JPH_MotorSettings* self, float inMin, float inMax) {
	reinterpret_cast<JPH::MotorSettings*>(self)->SetForceLimits(
		inMin,
		inMax
	);
}

void JPH_MotorSettings_SetTorqueLimits(JPH_MotorSettings* self, float inMin, float inMax) {
	reinterpret_cast<JPH::MotorSettings*>(self)->SetTorqueLimits(
		inMin,
		inMax
	);
}

void JPH_MotorSettings_SetForceLimit(JPH_MotorSettings* self, float inLimit) {
	reinterpret_cast<JPH::MotorSettings*>(self)->SetForceLimit(
		inLimit
	);
}

void JPH_MotorSettings_SetTorqueLimit(JPH_MotorSettings* self, float inLimit) {
	reinterpret_cast<JPH::MotorSettings*>(self)->SetTorqueLimit(
		inLimit
	);
}

bool JPH_MotorSettings_IsValid(JPH_MotorSettings const* self) {
	return (reinterpret_cast<JPH::MotorSettings const*>(self)->IsValid());
}

void JPH_MotorSettings_SaveBinaryState(JPH_MotorSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::MotorSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_MotorSettings_RestoreBinaryState(JPH_MotorSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::MotorSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_MutableCompoundShape* JPH_MutableCompoundShape_Create(void) {
	return reinterpret_cast<JPH_MutableCompoundShape*>(new JPH::MutableCompoundShape());
}

JPH_MutableCompoundShape* JPH_MutableCompoundShape_Create1(JPH_MutableCompoundShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_MutableCompoundShape*>(new JPH::MutableCompoundShape(
		*reinterpret_cast<JPH::MutableCompoundShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_CompoundShape* JPH_MutableCompoundShape_AsCompoundShape(JPH_MutableCompoundShape* self) {
	return reinterpret_cast<JPH_CompoundShape*>(static_cast<JPH::CompoundShape*>(reinterpret_cast<JPH::MutableCompoundShape*>(self)));
}

void JPH_MutableCompoundShape_Clone(JPH_MutableCompoundShape const* self, JPH_MutableCompoundShapeRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::MutableCompoundShape>*>(outResult) = reinterpret_cast<JPH::MutableCompoundShape const*>(self)->Clone();
}

uint JPH_MutableCompoundShape_AddShape(JPH_MutableCompoundShape* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape, uint32 inUserData, uint inIndex) {
	return (reinterpret_cast<JPH::MutableCompoundShape*>(self)->AddShape(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::Shape const*>(inShape),
		inUserData,
		inIndex
	));
}

void JPH_MutableCompoundShape_RemoveShape(JPH_MutableCompoundShape* self, uint inIndex) {
	reinterpret_cast<JPH::MutableCompoundShape*>(self)->RemoveShape(
		inIndex
	);
}

void JPH_MutableCompoundShape_ModifyShape(JPH_MutableCompoundShape* self, uint inIndex, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation) {
	reinterpret_cast<JPH::MutableCompoundShape*>(self)->ModifyShape(
		inIndex,
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation)
	);
}

void JPH_MutableCompoundShape_ModifyShape1(JPH_MutableCompoundShape* self, uint inIndex, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape) {
	reinterpret_cast<JPH::MutableCompoundShape*>(self)->ModifyShape(
		inIndex,
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::Shape const*>(inShape)
	);
}

void JPH_MutableCompoundShape_ModifyShapes(JPH_MutableCompoundShape* self, uint inStartIndex, uint inNumber, JPH_Vec3 const* inPositions, JPH_QuatHandle const* inRotations, uint inPositionStride, uint inRotationStride) {
	reinterpret_cast<JPH::MutableCompoundShape*>(self)->ModifyShapes(
		inStartIndex,
		inNumber,
		reinterpret_cast<JPH::Vec3 const*>(inPositions),
		reinterpret_cast<JPH::Quat const*>(inRotations),
		inPositionStride,
		inRotationStride
	);
}

void JPH_MutableCompoundShape_ModifyShapes1(JPH_MutableCompoundShape* self, uint inStartIndex, uint inNumber, JPH_Vec3 const* inPositions, JPH_QuatHandle const* inRotations, JPH_Shape const** inShapes, uint inPositionStride, uint inRotationStride, uint inShapeStride) {
	reinterpret_cast<JPH::MutableCompoundShape*>(self)->ModifyShapes(
		inStartIndex,
		inNumber,
		reinterpret_cast<JPH::Vec3 const*>(inPositions),
		reinterpret_cast<JPH::Quat const*>(inRotations),
		reinterpret_cast<JPH::Shape const**>(inShapes),
		inPositionStride,
		inRotationStride,
		inShapeStride
	);
}

void JPH_MutableCompoundShape_AdjustCenterOfMass(JPH_MutableCompoundShape* self) {
	reinterpret_cast<JPH::MutableCompoundShape*>(self)->AdjustCenterOfMass();
}

//----------------------------------------------------------------

JPH_MutableCompoundShapeSettings* JPH_MutableCompoundShapeSettings_Create(void) {
	return reinterpret_cast<JPH_MutableCompoundShapeSettings*>(new JPH::MutableCompoundShapeSettings());
}

JPH_CompoundShapeSettings* JPH_MutableCompoundShapeSettings_AsCompoundShapeSettings(JPH_MutableCompoundShapeSettings* self) {
	return reinterpret_cast<JPH_CompoundShapeSettings*>(static_cast<JPH::CompoundShapeSettings*>(reinterpret_cast<JPH::MutableCompoundShapeSettings*>(self)));
}

//----------------------------------------------------------------

JPH_NarrowPhaseQuery* JPH_NarrowPhaseQuery_Create(void) {
	return reinterpret_cast<JPH_NarrowPhaseQuery*>(new JPH::NarrowPhaseQuery());
}

void JPH_NarrowPhaseQuery_Destroy(JPH_NarrowPhaseQuery* self) {
	delete reinterpret_cast<JPH::NarrowPhaseQuery*>(self);
}

void JPH_NarrowPhaseQuery_Init(JPH_NarrowPhaseQuery* self, JPH_BodyLockInterface* inBodyLockInterface, JPH_BroadPhaseQuery* inBroadPhaseQuery) {
	reinterpret_cast<JPH::NarrowPhaseQuery*>(self)->Init(
		*reinterpret_cast<JPH::BodyLockInterface*>(inBodyLockInterface),
		*reinterpret_cast<JPH::BroadPhaseQuery*>(inBroadPhaseQuery)
	);
}

bool JPH_NarrowPhaseQuery_CastRay(JPH_NarrowPhaseQuery const* self, JPH_RRayCast const* inRay, JPH_RayCastResult* ioHit, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter) {
	return (reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CastRay(
		*reinterpret_cast<JPH::RRayCast const*>(inRay),
		*reinterpret_cast<JPH::RayCastResult*>(ioHit),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter)
	));
}

void JPH_NarrowPhaseQuery_CastRay1(JPH_NarrowPhaseQuery const* self, JPH_RRayCast const* inRay, JPH_RayCastSettings const* inRayCastSettings, JPH_CastRayCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CastRay(
		*reinterpret_cast<JPH::RRayCast const*>(inRay),
		*reinterpret_cast<JPH::RayCastSettings const*>(inRayCastSettings),
		*reinterpret_cast<JPH::CollisionCollector<JPH::RayCastResult, JPH::CollisionCollectorTraitsCastRay>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_NarrowPhaseQuery_CollidePoint(JPH_NarrowPhaseQuery const* self, JPH_Vec3 const* inPoint, JPH_CollidePointCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CollidePoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollidePointResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_NarrowPhaseQuery_CollideShape(JPH_NarrowPhaseQuery const* self, JPH_Shape const* inShape, JPH_Vec3 const* inShapeScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CollideShape(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inShapeScale),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::CollideShapeSettings const*>(inCollideShapeSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_NarrowPhaseQuery_CollideShapeWithInternalEdgeRemoval(JPH_NarrowPhaseQuery const* self, JPH_Shape const* inShape, JPH_Vec3 const* inShapeScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CollideShapeWithInternalEdgeRemoval(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inShapeScale),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::CollideShapeSettings const*>(inCollideShapeSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_NarrowPhaseQuery_CastShape(JPH_NarrowPhaseQuery const* self, JPH_RShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inBaseOffset, JPH_CastShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CastShape(
		*reinterpret_cast<JPH::RShapeCast const*>(inShapeCast),
		*reinterpret_cast<JPH::ShapeCastSettings const*>(inShapeCastSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::ShapeCastResult, JPH::CollisionCollectorTraitsCastShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_NarrowPhaseQuery_CollectTransformedShapes(JPH_NarrowPhaseQuery const* self, JPH_AABox const* inBox, JPH_TransformedShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::NarrowPhaseQuery const*>(self)->CollectTransformedShapes(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::CollisionCollector<JPH::TransformedShape, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerFilter const*>(inObjectLayerFilter),
		*reinterpret_cast<JPH::BodyFilter const*>(inBodyFilter),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

//----------------------------------------------------------------

JPH_NodeCodecQuadTreeHalfFloat* JPH_NodeCodecQuadTreeHalfFloat_Create(void) {
	return reinterpret_cast<JPH_NodeCodecQuadTreeHalfFloat*>(new JPH::NodeCodecQuadTreeHalfFloat());
}

void JPH_NodeCodecQuadTreeHalfFloat_Destroy(JPH_NodeCodecQuadTreeHalfFloat* self) {
	delete reinterpret_cast<JPH::NodeCodecQuadTreeHalfFloat*>(self);
}

int JPH_NodeCodecQuadTreeHalfFloat_GetNumChildrenPerNode(void) {
	return (JPH::NodeCodecQuadTreeHalfFloat::NumChildrenPerNode);
}

int JPH_NodeCodecQuadTreeHalfFloat_GetHeaderSize(void) {
	return (JPH::NodeCodecQuadTreeHalfFloat::HeaderSize);
}

int JPH_NodeCodecQuadTreeHalfFloat_GetStackSize(void) {
	return (JPH::NodeCodecQuadTreeHalfFloat::StackSize);
}

//----------------------------------------------------------------

JPH_ObjectLayerPairFilterMask* JPH_ObjectLayerPairFilterMask_Create(void) {
	return reinterpret_cast<JPH_ObjectLayerPairFilterMask*>(new JPH::ObjectLayerPairFilterMask());
}

JPH_ObjectLayerPairFilter* JPH_ObjectLayerPairFilterMask_AsObjectLayerPairFilter(JPH_ObjectLayerPairFilterMask* self) {
	return reinterpret_cast<JPH_ObjectLayerPairFilter*>(static_cast<JPH::ObjectLayerPairFilter*>(reinterpret_cast<JPH::ObjectLayerPairFilterMask*>(self)));
}

uint32 JPH_ObjectLayerPairFilterMask_GetNumBits(void) {
	return (JPH::ObjectLayerPairFilterMask::cNumBits);
}

uint32 JPH_ObjectLayerPairFilterMask_GetMask(void) {
	return (JPH::ObjectLayerPairFilterMask::cMask);
}

ObjectLayer JPH_ObjectLayerPairFilterMask_sGetObjectLayer(uint32 inGroup, uint32 inMask) {
	return (JPH::ObjectLayerPairFilterMask::sGetObjectLayer(
		inGroup,
		inMask
	));
}

uint32 JPH_ObjectLayerPairFilterMask_sGetGroup(ObjectLayer inObjectLayer) {
	return (JPH::ObjectLayerPairFilterMask::sGetGroup(
		inObjectLayer
	));
}

uint32 JPH_ObjectLayerPairFilterMask_sGetMask(ObjectLayer inObjectLayer) {
	return (JPH::ObjectLayerPairFilterMask::sGetMask(
		inObjectLayer
	));
}

//----------------------------------------------------------------

JPH_ObjectLayerPairFilterTable* JPH_ObjectLayerPairFilterTable_Create(uint inNumObjectLayers) {
	return reinterpret_cast<JPH_ObjectLayerPairFilterTable*>(new JPH::ObjectLayerPairFilterTable(
		inNumObjectLayers
	));
}

JPH_ObjectLayerPairFilter* JPH_ObjectLayerPairFilterTable_AsObjectLayerPairFilter(JPH_ObjectLayerPairFilterTable* self) {
	return reinterpret_cast<JPH_ObjectLayerPairFilter*>(static_cast<JPH::ObjectLayerPairFilter*>(reinterpret_cast<JPH::ObjectLayerPairFilterTable*>(self)));
}

uint JPH_ObjectLayerPairFilterTable_GetNumObjectLayers(JPH_ObjectLayerPairFilterTable const* self) {
	return (reinterpret_cast<JPH::ObjectLayerPairFilterTable const*>(self)->GetNumObjectLayers());
}

void JPH_ObjectLayerPairFilterTable_DisableCollision(JPH_ObjectLayerPairFilterTable* self, ObjectLayer inLayer1, ObjectLayer inLayer2) {
	reinterpret_cast<JPH::ObjectLayerPairFilterTable*>(self)->DisableCollision(
		inLayer1,
		inLayer2
	);
}

void JPH_ObjectLayerPairFilterTable_EnableCollision(JPH_ObjectLayerPairFilterTable* self, ObjectLayer inLayer1, ObjectLayer inLayer2) {
	reinterpret_cast<JPH::ObjectLayerPairFilterTable*>(self)->EnableCollision(
		inLayer1,
		inLayer2
	);
}

//----------------------------------------------------------------

JPH_ObjectVsBroadPhaseLayerFilterMask* JPH_ObjectVsBroadPhaseLayerFilterMask_Create(JPH_BroadPhaseLayerInterfaceMask const* inBroadPhaseLayerInterface) {
	return reinterpret_cast<JPH_ObjectVsBroadPhaseLayerFilterMask*>(new JPH::ObjectVsBroadPhaseLayerFilterMask(
		*reinterpret_cast<JPH::BroadPhaseLayerInterfaceMask const*>(inBroadPhaseLayerInterface)
	));
}

JPH_ObjectVsBroadPhaseLayerFilter* JPH_ObjectVsBroadPhaseLayerFilterMask_AsObjectVsBroadPhaseLayerFilter(JPH_ObjectVsBroadPhaseLayerFilterMask* self) {
	return reinterpret_cast<JPH_ObjectVsBroadPhaseLayerFilter*>(static_cast<JPH::ObjectVsBroadPhaseLayerFilter*>(reinterpret_cast<JPH::ObjectVsBroadPhaseLayerFilterMask*>(self)));
}

//----------------------------------------------------------------

JPH_ObjectVsBroadPhaseLayerFilterTable* JPH_ObjectVsBroadPhaseLayerFilterTable_Create(JPH_BroadPhaseLayerInterface const* inBroadPhaseLayerInterface, uint inNumBroadPhaseLayers, JPH_ObjectLayerPairFilter const* inObjectLayerPairFilter, uint inNumObjectLayers) {
	return reinterpret_cast<JPH_ObjectVsBroadPhaseLayerFilterTable*>(new JPH::ObjectVsBroadPhaseLayerFilterTable(
		*reinterpret_cast<JPH::BroadPhaseLayerInterface const*>(inBroadPhaseLayerInterface),
		inNumBroadPhaseLayers,
		*reinterpret_cast<JPH::ObjectLayerPairFilter const*>(inObjectLayerPairFilter),
		inNumObjectLayers
	));
}

JPH_ObjectVsBroadPhaseLayerFilter* JPH_ObjectVsBroadPhaseLayerFilterTable_AsObjectVsBroadPhaseLayerFilter(JPH_ObjectVsBroadPhaseLayerFilterTable* self) {
	return reinterpret_cast<JPH_ObjectVsBroadPhaseLayerFilter*>(static_cast<JPH::ObjectVsBroadPhaseLayerFilter*>(reinterpret_cast<JPH::ObjectVsBroadPhaseLayerFilterTable*>(self)));
}

uint JPH_ObjectVsBroadPhaseLayerFilterTable_GetNumBroadPhaseLayers(JPH_ObjectVsBroadPhaseLayerFilterTable const* self) {
	return (reinterpret_cast<JPH::ObjectVsBroadPhaseLayerFilterTable const*>(self)->GetNumBroadPhaseLayers());
}

//----------------------------------------------------------------

JPH_OffsetCenterOfMassShape* JPH_OffsetCenterOfMassShape_Create(void) {
	return reinterpret_cast<JPH_OffsetCenterOfMassShape*>(new JPH::OffsetCenterOfMassShape());
}

JPH_OffsetCenterOfMassShape* JPH_OffsetCenterOfMassShape_Create1(JPH_OffsetCenterOfMassShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_OffsetCenterOfMassShape*>(new JPH::OffsetCenterOfMassShape(
		*reinterpret_cast<JPH::OffsetCenterOfMassShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_OffsetCenterOfMassShape* JPH_OffsetCenterOfMassShape_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inOffset) {
	return reinterpret_cast<JPH_OffsetCenterOfMassShape*>(new JPH::OffsetCenterOfMassShape(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inOffset)
	));
}

JPH_DecoratedShape* JPH_OffsetCenterOfMassShape_AsDecoratedShape(JPH_OffsetCenterOfMassShape* self) {
	return reinterpret_cast<JPH_DecoratedShape*>(static_cast<JPH::DecoratedShape*>(reinterpret_cast<JPH::OffsetCenterOfMassShape*>(self)));
}

void JPH_OffsetCenterOfMassShape_GetOffset(JPH_OffsetCenterOfMassShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::OffsetCenterOfMassShape const*>(self)->GetOffset();
}

//----------------------------------------------------------------

JPH_OffsetCenterOfMassShapeSettings* JPH_OffsetCenterOfMassShapeSettings_Create(void) {
	return reinterpret_cast<JPH_OffsetCenterOfMassShapeSettings*>(new JPH::OffsetCenterOfMassShapeSettings());
}

JPH_OffsetCenterOfMassShapeSettings* JPH_OffsetCenterOfMassShapeSettings_Create1(JPH_Vec3 const* inOffset, JPH_ShapeSettings const* inShape) {
	return reinterpret_cast<JPH_OffsetCenterOfMassShapeSettings*>(new JPH::OffsetCenterOfMassShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inOffset),
		reinterpret_cast<JPH::ShapeSettings const*>(inShape)
	));
}

JPH_OffsetCenterOfMassShapeSettings* JPH_OffsetCenterOfMassShapeSettings_Create2(JPH_Vec3 const* inOffset, JPH_Shape const* inShape) {
	return reinterpret_cast<JPH_OffsetCenterOfMassShapeSettings*>(new JPH::OffsetCenterOfMassShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inOffset),
		reinterpret_cast<JPH::Shape const*>(inShape)
	));
}

JPH_DecoratedShapeSettings* JPH_OffsetCenterOfMassShapeSettings_AsDecoratedShapeSettings(JPH_OffsetCenterOfMassShapeSettings* self) {
	return reinterpret_cast<JPH_DecoratedShapeSettings*>(static_cast<JPH::DecoratedShapeSettings*>(reinterpret_cast<JPH::OffsetCenterOfMassShapeSettings*>(self)));
}

void JPH_OffsetCenterOfMassShapeSettings_GetOffset(JPH_OffsetCenterOfMassShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::OffsetCenterOfMassShapeSettings const*>(self)->mOffset;
}

void JPH_OffsetCenterOfMassShapeSettings_SetOffset(JPH_OffsetCenterOfMassShapeSettings* self, JPH_Vec3* mOffset) {
	reinterpret_cast<JPH::OffsetCenterOfMassShapeSettings*>(self)->mOffset = *reinterpret_cast<JPH::Vec3*>(mOffset);
}

//----------------------------------------------------------------

JPH_OrientedBox* JPH_OrientedBox_Create(void) {
	return reinterpret_cast<JPH_OrientedBox*>(new JPH::OrientedBox());
}

JPH_OrientedBox* JPH_OrientedBox_Create1(JPH_Matrix44 const* inOrientation, JPH_Vec3 const* inHalfExtents) {
	return reinterpret_cast<JPH_OrientedBox*>(new JPH::OrientedBox(
		*reinterpret_cast<JPH::Mat44 const*>(inOrientation),
		*reinterpret_cast<JPH::Vec3 const*>(inHalfExtents)
	));
}

JPH_OrientedBox* JPH_OrientedBox_Create2(JPH_Matrix44 const* inOrientation, JPH_AABox const* inBox) {
	return reinterpret_cast<JPH_OrientedBox*>(new JPH::OrientedBox(
		*reinterpret_cast<JPH::Mat44 const*>(inOrientation),
		*reinterpret_cast<JPH::AABox const*>(inBox)
	));
}

void JPH_OrientedBox_Destroy(JPH_OrientedBox* self) {
	delete reinterpret_cast<JPH::OrientedBox*>(self);
}

void JPH_OrientedBox_GetOrientation(JPH_OrientedBox const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::OrientedBox const*>(self)->mOrientation;
}

void JPH_OrientedBox_SetOrientation(JPH_OrientedBox* self, JPH_Matrix44* mOrientation) {
	reinterpret_cast<JPH::OrientedBox*>(self)->mOrientation = *reinterpret_cast<JPH::Mat44*>(mOrientation);
}

void JPH_OrientedBox_GetHalfExtents(JPH_OrientedBox const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::OrientedBox const*>(self)->mHalfExtents;
}

void JPH_OrientedBox_SetHalfExtents(JPH_OrientedBox* self, JPH_Vec3* mHalfExtents) {
	reinterpret_cast<JPH::OrientedBox*>(self)->mHalfExtents = *reinterpret_cast<JPH::Vec3*>(mHalfExtents);
}

bool JPH_OrientedBox_Overlaps(JPH_OrientedBox const* self, JPH_AABox const* inBox, float inEpsilon) {
	return (reinterpret_cast<JPH::OrientedBox const*>(self)->Overlaps(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		inEpsilon
	));
}

bool JPH_OrientedBox_Overlaps1(JPH_OrientedBox const* self, JPH_OrientedBox const* inBox, float inEpsilon) {
	return (reinterpret_cast<JPH::OrientedBox const*>(self)->Overlaps(
		*reinterpret_cast<JPH::OrientedBox const*>(inBox),
		inEpsilon
	));
}

//----------------------------------------------------------------

JPH_PathConstraint* JPH_PathConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_PathConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_PathConstraint*>(new JPH::PathConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::PathConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_PathConstraint_AsTwoBodyConstraint(JPH_PathConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::PathConstraint*>(self)));
}

void JPH_PathConstraint_SetPath(JPH_PathConstraint* self, JPH_PathConstraintPath const* inPath, float inPathFraction) {
	reinterpret_cast<JPH::PathConstraint*>(self)->SetPath(
		reinterpret_cast<JPH::PathConstraintPath const*>(inPath),
		inPathFraction
	);
}

JPH_PathConstraintPath const* JPH_PathConstraint_GetPath(JPH_PathConstraint const* self) {
	return reinterpret_cast<JPH_PathConstraintPath const*>(reinterpret_cast<JPH::PathConstraint const*>(self)->GetPath());
}

float JPH_PathConstraint_GetPathFraction(JPH_PathConstraint const* self) {
	return (reinterpret_cast<JPH::PathConstraint const*>(self)->GetPathFraction());
}

void JPH_PathConstraint_SetMaxFrictionForce(JPH_PathConstraint* self, float inFrictionForce) {
	reinterpret_cast<JPH::PathConstraint*>(self)->SetMaxFrictionForce(
		inFrictionForce
	);
}

float JPH_PathConstraint_GetMaxFrictionForce(JPH_PathConstraint const* self) {
	return (reinterpret_cast<JPH::PathConstraint const*>(self)->GetMaxFrictionForce());
}

JPH_MotorSettings* JPH_PathConstraint_GetPositionMotorSettings(JPH_PathConstraint* self) {
	return reinterpret_cast<JPH_MotorSettings*>(&reinterpret_cast<JPH::PathConstraint*>(self)->GetPositionMotorSettings());
}

JPH_MotorSettings const* JPH_PathConstraint_GetPositionMotorSettings1(JPH_PathConstraint const* self) {
	return reinterpret_cast<JPH_MotorSettings const*>(&reinterpret_cast<JPH::PathConstraint const*>(self)->GetPositionMotorSettings());
}

void JPH_PathConstraint_SetPositionMotorState(JPH_PathConstraint* self, JPH_EMotorState inState) {
	reinterpret_cast<JPH::PathConstraint*>(self)->SetPositionMotorState(
		static_cast<JPH::EMotorState>(inState)
	);
}

JPH_EMotorState JPH_PathConstraint_GetPositionMotorState(JPH_PathConstraint const* self) {
	return static_cast<JPH_EMotorState>(reinterpret_cast<JPH::PathConstraint const*>(self)->GetPositionMotorState());
}

void JPH_PathConstraint_SetTargetVelocity(JPH_PathConstraint* self, float inVelocity) {
	reinterpret_cast<JPH::PathConstraint*>(self)->SetTargetVelocity(
		inVelocity
	);
}

float JPH_PathConstraint_GetTargetVelocity(JPH_PathConstraint const* self) {
	return (reinterpret_cast<JPH::PathConstraint const*>(self)->GetTargetVelocity());
}

void JPH_PathConstraint_SetTargetPathFraction(JPH_PathConstraint* self, float inFraction) {
	reinterpret_cast<JPH::PathConstraint*>(self)->SetTargetPathFraction(
		inFraction
	);
}

float JPH_PathConstraint_GetTargetPathFraction(JPH_PathConstraint const* self) {
	return (reinterpret_cast<JPH::PathConstraint const*>(self)->GetTargetPathFraction());
}

void JPH_PathConstraint_GetTotalLambdaPosition(JPH_PathConstraint const* self, JPH_Vector2* outResult) {
	*reinterpret_cast<JPH::Vector<2>*>(outResult) = reinterpret_cast<JPH::PathConstraint const*>(self)->GetTotalLambdaPosition();
}

float JPH_PathConstraint_GetTotalLambdaPositionLimits(JPH_PathConstraint const* self) {
	return (reinterpret_cast<JPH::PathConstraint const*>(self)->GetTotalLambdaPositionLimits());
}

float JPH_PathConstraint_GetTotalLambdaMotor(JPH_PathConstraint const* self) {
	return (reinterpret_cast<JPH::PathConstraint const*>(self)->GetTotalLambdaMotor());
}

void JPH_PathConstraint_GetTotalLambdaRotationHinge(JPH_PathConstraint const* self, JPH_Vector2* outResult) {
	*reinterpret_cast<JPH::Vector<2>*>(outResult) = reinterpret_cast<JPH::PathConstraint const*>(self)->GetTotalLambdaRotationHinge();
}

void JPH_PathConstraint_GetTotalLambdaRotation(JPH_PathConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PathConstraint const*>(self)->GetTotalLambdaRotation();
}

//----------------------------------------------------------------

JPH_PathConstraintPathRefTarget* JPH_PathConstraintPath_AsRefTarget(JPH_PathConstraintPath* self) {
	return reinterpret_cast<JPH_PathConstraintPathRefTarget*>(static_cast<JPH::RefTarget<JPH::PathConstraintPath>*>(reinterpret_cast<JPH::PathConstraintPath*>(self)));
}

float JPH_PathConstraintPath_GetPathMaxFraction(JPH_PathConstraintPath const* self) {
	return (reinterpret_cast<JPH::PathConstraintPath const*>(self)->GetPathMaxFraction());
}

float JPH_PathConstraintPath_GetClosestPoint(JPH_PathConstraintPath const* self, JPH_Vec3 const* inPosition, float inFractionHint) {
	return (reinterpret_cast<JPH::PathConstraintPath const*>(self)->GetClosestPoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		inFractionHint
	));
}

void JPH_PathConstraintPath_GetPointOnPath(JPH_PathConstraintPath const* self, float inFraction, JPH_Vec3* outPathPosition, JPH_Vec3* outPathTangent, JPH_Vec3* outPathNormal, JPH_Vec3* outPathBinormal) {
	reinterpret_cast<JPH::PathConstraintPath const*>(self)->GetPointOnPath(
		inFraction,
		*reinterpret_cast<JPH::Vec3*>(outPathPosition),
		*reinterpret_cast<JPH::Vec3*>(outPathTangent),
		*reinterpret_cast<JPH::Vec3*>(outPathNormal),
		*reinterpret_cast<JPH::Vec3*>(outPathBinormal)
	);
}

void JPH_PathConstraintPath_SetIsLooping(JPH_PathConstraintPath* self, bool inIsLooping) {
	reinterpret_cast<JPH::PathConstraintPath*>(self)->SetIsLooping(
		inIsLooping
	);
}

bool JPH_PathConstraintPath_IsLooping(JPH_PathConstraintPath const* self) {
	return (reinterpret_cast<JPH::PathConstraintPath const*>(self)->IsLooping());
}

void JPH_PathConstraintPath_DrawPath(JPH_PathConstraintPath const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inBaseTransform) {
	reinterpret_cast<JPH::PathConstraintPath const*>(self)->DrawPath(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inBaseTransform)
	);
}

void JPH_PathConstraintPath_SaveBinaryState(JPH_PathConstraintPath const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::PathConstraintPath const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_PathConstraintPath_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_PathConstraintPathResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>>*>(outResult) = JPH::PathConstraintPath::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_PathConstraintPathHermite* JPH_PathConstraintPathHermite_Create(void) {
	return reinterpret_cast<JPH_PathConstraintPathHermite*>(new JPH::PathConstraintPathHermite());
}

JPH_PathConstraintPath* JPH_PathConstraintPathHermite_AsPathConstraintPath(JPH_PathConstraintPathHermite* self) {
	return reinterpret_cast<JPH_PathConstraintPath*>(static_cast<JPH::PathConstraintPath*>(reinterpret_cast<JPH::PathConstraintPathHermite*>(self)));
}

void JPH_PathConstraintPathHermite_AddPoint(JPH_PathConstraintPathHermite* self, JPH_Vec3 const* inPosition, JPH_Vec3 const* inTangent, JPH_Vec3 const* inNormal) {
	reinterpret_cast<JPH::PathConstraintPathHermite*>(self)->AddPoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Vec3 const*>(inTangent),
		*reinterpret_cast<JPH::Vec3 const*>(inNormal)
	);
}

//----------------------------------------------------------------

JPH_PathConstraintSettings* JPH_PathConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_PathConstraintSettings*>(new JPH::PathConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_PathConstraintSettings_AsTwoBodyConstraintSettings(JPH_PathConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::PathConstraintSettings*>(self)));
}

void JPH_PathConstraintSettings_GetPath(JPH_PathConstraintSettings const* self, JPH_PathConstraintPathRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::PathConstraintPath>*>(outResult) = reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mPath;
}

void JPH_PathConstraintSettings_SetPath(JPH_PathConstraintSettings* self, JPH_PathConstraintPathRefConst* mPath) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mPath = *reinterpret_cast<JPH::RefConst<JPH::PathConstraintPath>*>(mPath);
}

void JPH_PathConstraintSettings_GetPathPosition(JPH_PathConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mPathPosition;
}

void JPH_PathConstraintSettings_SetPathPosition(JPH_PathConstraintSettings* self, JPH_Vec3* mPathPosition) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mPathPosition = *reinterpret_cast<JPH::Vec3*>(mPathPosition);
}

void JPH_PathConstraintSettings_GetPathRotation(JPH_PathConstraintSettings const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mPathRotation;
}

void JPH_PathConstraintSettings_SetPathRotation(JPH_PathConstraintSettings* self, JPH_QuatHandle* mPathRotation) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mPathRotation = *reinterpret_cast<JPH::Quat*>(mPathRotation);
}

float JPH_PathConstraintSettings_GetPathFraction(JPH_PathConstraintSettings const* self) {
	return (reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mPathFraction);
}

void JPH_PathConstraintSettings_SetPathFraction(JPH_PathConstraintSettings* self, float mPathFraction) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mPathFraction = mPathFraction;
}

float JPH_PathConstraintSettings_GetMaxFrictionForce(JPH_PathConstraintSettings const* self) {
	return (reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mMaxFrictionForce);
}

void JPH_PathConstraintSettings_SetMaxFrictionForce(JPH_PathConstraintSettings* self, float mMaxFrictionForce) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mMaxFrictionForce = mMaxFrictionForce;
}

void JPH_PathConstraintSettings_GetPositionMotorSettings(JPH_PathConstraintSettings const* self, JPH_MotorSettings* outResult) {
	*reinterpret_cast<JPH::MotorSettings*>(outResult) = reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mPositionMotorSettings;
}

void JPH_PathConstraintSettings_SetPositionMotorSettings(JPH_PathConstraintSettings* self, JPH_MotorSettings* mPositionMotorSettings) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mPositionMotorSettings = *reinterpret_cast<JPH::MotorSettings*>(mPositionMotorSettings);
}

JPH_EPathRotationConstraintType JPH_PathConstraintSettings_GetRotationConstraintType(JPH_PathConstraintSettings const* self) {
	return static_cast<JPH_EPathRotationConstraintType>(reinterpret_cast<JPH::PathConstraintSettings const*>(self)->mRotationConstraintType);
}

void JPH_PathConstraintSettings_SetRotationConstraintType(JPH_PathConstraintSettings* self, JPH_EPathRotationConstraintType mRotationConstraintType) {
	reinterpret_cast<JPH::PathConstraintSettings*>(self)->mRotationConstraintType = static_cast<JPH::EPathRotationConstraintType>(mRotationConstraintType);
}

//----------------------------------------------------------------

JPH_PhysicsMaterial* JPH_PhysicsMaterial_Create(void) {
	return reinterpret_cast<JPH_PhysicsMaterial*>(new JPH::PhysicsMaterial());
}

JPH_PhysicsMaterialRefTarget* JPH_PhysicsMaterial_AsRefTarget(JPH_PhysicsMaterial* self) {
	return reinterpret_cast<JPH_PhysicsMaterialRefTarget*>(static_cast<JPH::RefTarget<JPH::PhysicsMaterial>*>(reinterpret_cast<JPH::PhysicsMaterial*>(self)));
}

void JPH_PhysicsMaterial_GetDefault(JPH_PhysicsMaterialRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(outResult) = JPH::PhysicsMaterial::sDefault;
}

void JPH_PhysicsMaterial_SetDefault(JPH_PhysicsMaterialRefConst* sDefault) {
	JPH::PhysicsMaterial::sDefault = *reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(sDefault);
}

char const* JPH_PhysicsMaterial_GetDebugName(JPH_PhysicsMaterial const* self) {
	return (reinterpret_cast<JPH::PhysicsMaterial const*>(self)->GetDebugName());
}

void JPH_PhysicsMaterial_GetDebugColor(JPH_PhysicsMaterial const* self, JPH_Color* outResult) {
	*reinterpret_cast<JPH::Color*>(outResult) = reinterpret_cast<JPH::PhysicsMaterial const*>(self)->GetDebugColor();
}

void JPH_PhysicsMaterial_SaveBinaryState(JPH_PhysicsMaterial const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::PhysicsMaterial const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_PhysicsMaterial_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_PhysicsMaterialResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>*>(outResult) = JPH::PhysicsMaterial::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_PhysicsMaterialSimple* JPH_PhysicsMaterialSimple_Create(void) {
	return reinterpret_cast<JPH_PhysicsMaterialSimple*>(new JPH::PhysicsMaterialSimple());
}

JPH_PhysicsMaterialSimple* JPH_PhysicsMaterialSimple_Create1(JPH_StringView const* inName, JPH_Color* inColor) {
	return reinterpret_cast<JPH_PhysicsMaterialSimple*>(new JPH::PhysicsMaterialSimple(
		*reinterpret_cast<std::basic_string_view<char> const*>(inName),
		*reinterpret_cast<JPH::Color*>(inColor)
	));
}

JPH_PhysicsMaterial* JPH_PhysicsMaterialSimple_AsPhysicsMaterial(JPH_PhysicsMaterialSimple* self) {
	return reinterpret_cast<JPH_PhysicsMaterial*>(static_cast<JPH::PhysicsMaterial*>(reinterpret_cast<JPH::PhysicsMaterialSimple*>(self)));
}

//----------------------------------------------------------------

JPH_PhysicsScene* JPH_PhysicsScene_Create(void) {
	return reinterpret_cast<JPH_PhysicsScene*>(new JPH::PhysicsScene());
}

JPH_PhysicsSceneRefTarget* JPH_PhysicsScene_AsRefTarget(JPH_PhysicsScene* self) {
	return reinterpret_cast<JPH_PhysicsSceneRefTarget*>(static_cast<JPH::RefTarget<JPH::PhysicsScene>*>(reinterpret_cast<JPH::PhysicsScene*>(self)));
}

uint32 JPH_PhysicsScene_GetFixedToWorld(void) {
	return (JPH::PhysicsScene::cFixedToWorld);
}

void JPH_PhysicsScene_AddBody(JPH_PhysicsScene* self, JPH_BodyCreationSettings const* inBody) {
	reinterpret_cast<JPH::PhysicsScene*>(self)->AddBody(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inBody)
	);
}

void JPH_PhysicsScene_AddConstraint(JPH_PhysicsScene* self, JPH_TwoBodyConstraintSettings const* inConstraint, uint32 inBody1, uint32 inBody2) {
	reinterpret_cast<JPH::PhysicsScene*>(self)->AddConstraint(
		reinterpret_cast<JPH::TwoBodyConstraintSettings const*>(inConstraint),
		inBody1,
		inBody2
	);
}

void JPH_PhysicsScene_AddSoftBody(JPH_PhysicsScene* self, JPH_SoftBodyCreationSettings const* inSoftBody) {
	reinterpret_cast<JPH::PhysicsScene*>(self)->AddSoftBody(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSoftBody)
	);
}

size_t JPH_PhysicsScene_GetNumBodies(JPH_PhysicsScene const* self) {
	return (reinterpret_cast<JPH::PhysicsScene const*>(self)->GetNumBodies());
}

JPH_BodyCreationSettingsArray const* JPH_PhysicsScene_GetBodies(JPH_PhysicsScene const* self) {
	return reinterpret_cast<JPH_BodyCreationSettingsArray const*>(&reinterpret_cast<JPH::PhysicsScene const*>(self)->GetBodies());
}

JPH_BodyCreationSettingsArray* JPH_PhysicsScene_GetBodies1(JPH_PhysicsScene* self) {
	return reinterpret_cast<JPH_BodyCreationSettingsArray*>(&reinterpret_cast<JPH::PhysicsScene*>(self)->GetBodies());
}

size_t JPH_PhysicsScene_GetNumConstraints(JPH_PhysicsScene const* self) {
	return (reinterpret_cast<JPH::PhysicsScene const*>(self)->GetNumConstraints());
}

JPH_ConnectedConstraintArray const* JPH_PhysicsScene_GetConstraints(JPH_PhysicsScene const* self) {
	return reinterpret_cast<JPH_ConnectedConstraintArray const*>(&reinterpret_cast<JPH::PhysicsScene const*>(self)->GetConstraints());
}

JPH_ConnectedConstraintArray* JPH_PhysicsScene_GetConstraints1(JPH_PhysicsScene* self) {
	return reinterpret_cast<JPH_ConnectedConstraintArray*>(&reinterpret_cast<JPH::PhysicsScene*>(self)->GetConstraints());
}

size_t JPH_PhysicsScene_GetNumSoftBodies(JPH_PhysicsScene const* self) {
	return (reinterpret_cast<JPH::PhysicsScene const*>(self)->GetNumSoftBodies());
}

JPH_SoftBodyCreationSettingsArray const* JPH_PhysicsScene_GetSoftBodies(JPH_PhysicsScene const* self) {
	return reinterpret_cast<JPH_SoftBodyCreationSettingsArray const*>(&reinterpret_cast<JPH::PhysicsScene const*>(self)->GetSoftBodies());
}

JPH_SoftBodyCreationSettingsArray* JPH_PhysicsScene_GetSoftBodies1(JPH_PhysicsScene* self) {
	return reinterpret_cast<JPH_SoftBodyCreationSettingsArray*>(&reinterpret_cast<JPH::PhysicsScene*>(self)->GetSoftBodies());
}

bool JPH_PhysicsScene_CreateBodies(JPH_PhysicsScene const* self, JPH_PhysicsSystem* inSystem) {
	return (reinterpret_cast<JPH::PhysicsScene const*>(self)->CreateBodies(
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

bool JPH_PhysicsScene_FixInvalidScales(JPH_PhysicsScene* self) {
	return (reinterpret_cast<JPH::PhysicsScene*>(self)->FixInvalidScales());
}

void JPH_PhysicsScene_SaveBinaryState(JPH_PhysicsScene const* self, JPH_StreamOut* inStream, bool inSaveShapes, bool inSaveGroupFilter) {
	reinterpret_cast<JPH::PhysicsScene const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream),
		inSaveShapes,
		inSaveGroupFilter
	);
}

void JPH_PhysicsScene_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_PhysicsSceneResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>>*>(outResult) = JPH::PhysicsScene::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

void JPH_PhysicsScene_FromPhysicsSystem(JPH_PhysicsScene* self, JPH_PhysicsSystem const* inSystem) {
	reinterpret_cast<JPH::PhysicsScene*>(self)->FromPhysicsSystem(
		reinterpret_cast<JPH::PhysicsSystem const*>(inSystem)
	);
}

//----------------------------------------------------------------

JPH_PhysicsSettings* JPH_PhysicsSettings_Create(void) {
	return reinterpret_cast<JPH_PhysicsSettings*>(new JPH::PhysicsSettings());
}

void JPH_PhysicsSettings_Destroy(JPH_PhysicsSettings* self) {
	delete reinterpret_cast<JPH::PhysicsSettings*>(self);
}

int JPH_PhysicsSettings_GetMaxInFlightBodyPairs(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mMaxInFlightBodyPairs);
}

void JPH_PhysicsSettings_SetMaxInFlightBodyPairs(JPH_PhysicsSettings* self, int mMaxInFlightBodyPairs) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mMaxInFlightBodyPairs = mMaxInFlightBodyPairs;
}

int JPH_PhysicsSettings_GetStepListenersBatchSize(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mStepListenersBatchSize);
}

void JPH_PhysicsSettings_SetStepListenersBatchSize(JPH_PhysicsSettings* self, int mStepListenersBatchSize) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mStepListenersBatchSize = mStepListenersBatchSize;
}

int JPH_PhysicsSettings_GetStepListenerBatchesPerJob(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mStepListenerBatchesPerJob);
}

void JPH_PhysicsSettings_SetStepListenerBatchesPerJob(JPH_PhysicsSettings* self, int mStepListenerBatchesPerJob) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mStepListenerBatchesPerJob = mStepListenerBatchesPerJob;
}

float JPH_PhysicsSettings_GetBaumgarte(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mBaumgarte);
}

void JPH_PhysicsSettings_SetBaumgarte(JPH_PhysicsSettings* self, float mBaumgarte) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mBaumgarte = mBaumgarte;
}

float JPH_PhysicsSettings_GetSpeculativeContactDistance(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mSpeculativeContactDistance);
}

void JPH_PhysicsSettings_SetSpeculativeContactDistance(JPH_PhysicsSettings* self, float mSpeculativeContactDistance) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mSpeculativeContactDistance = mSpeculativeContactDistance;
}

float JPH_PhysicsSettings_GetPenetrationSlop(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mPenetrationSlop);
}

void JPH_PhysicsSettings_SetPenetrationSlop(JPH_PhysicsSettings* self, float mPenetrationSlop) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mPenetrationSlop = mPenetrationSlop;
}

float JPH_PhysicsSettings_GetLinearCastThreshold(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mLinearCastThreshold);
}

void JPH_PhysicsSettings_SetLinearCastThreshold(JPH_PhysicsSettings* self, float mLinearCastThreshold) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mLinearCastThreshold = mLinearCastThreshold;
}

float JPH_PhysicsSettings_GetLinearCastMaxPenetration(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mLinearCastMaxPenetration);
}

void JPH_PhysicsSettings_SetLinearCastMaxPenetration(JPH_PhysicsSettings* self, float mLinearCastMaxPenetration) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mLinearCastMaxPenetration = mLinearCastMaxPenetration;
}

float JPH_PhysicsSettings_GetManifoldTolerance(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mManifoldTolerance);
}

void JPH_PhysicsSettings_SetManifoldTolerance(JPH_PhysicsSettings* self, float mManifoldTolerance) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mManifoldTolerance = mManifoldTolerance;
}

float JPH_PhysicsSettings_GetMaxPenetrationDistance(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mMaxPenetrationDistance);
}

void JPH_PhysicsSettings_SetMaxPenetrationDistance(JPH_PhysicsSettings* self, float mMaxPenetrationDistance) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mMaxPenetrationDistance = mMaxPenetrationDistance;
}

float JPH_PhysicsSettings_GetBodyPairCacheMaxDeltaPositionSq(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mBodyPairCacheMaxDeltaPositionSq);
}

void JPH_PhysicsSettings_SetBodyPairCacheMaxDeltaPositionSq(JPH_PhysicsSettings* self, float mBodyPairCacheMaxDeltaPositionSq) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mBodyPairCacheMaxDeltaPositionSq = mBodyPairCacheMaxDeltaPositionSq;
}

float JPH_PhysicsSettings_GetBodyPairCacheCosMaxDeltaRotationDiv2(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mBodyPairCacheCosMaxDeltaRotationDiv2);
}

void JPH_PhysicsSettings_SetBodyPairCacheCosMaxDeltaRotationDiv2(JPH_PhysicsSettings* self, float mBodyPairCacheCosMaxDeltaRotationDiv2) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mBodyPairCacheCosMaxDeltaRotationDiv2 = mBodyPairCacheCosMaxDeltaRotationDiv2;
}

float JPH_PhysicsSettings_GetContactNormalCosMaxDeltaRotation(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mContactNormalCosMaxDeltaRotation);
}

void JPH_PhysicsSettings_SetContactNormalCosMaxDeltaRotation(JPH_PhysicsSettings* self, float mContactNormalCosMaxDeltaRotation) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mContactNormalCosMaxDeltaRotation = mContactNormalCosMaxDeltaRotation;
}

float JPH_PhysicsSettings_GetContactPointPreserveLambdaMaxDistSq(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mContactPointPreserveLambdaMaxDistSq);
}

void JPH_PhysicsSettings_SetContactPointPreserveLambdaMaxDistSq(JPH_PhysicsSettings* self, float mContactPointPreserveLambdaMaxDistSq) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mContactPointPreserveLambdaMaxDistSq = mContactPointPreserveLambdaMaxDistSq;
}

float JPH_PhysicsSettings_GetInternalEdgeRemovalVertexToleranceSq(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mInternalEdgeRemovalVertexToleranceSq);
}

void JPH_PhysicsSettings_SetInternalEdgeRemovalVertexToleranceSq(JPH_PhysicsSettings* self, float mInternalEdgeRemovalVertexToleranceSq) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mInternalEdgeRemovalVertexToleranceSq = mInternalEdgeRemovalVertexToleranceSq;
}

uint JPH_PhysicsSettings_GetNumVelocitySteps(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mNumVelocitySteps);
}

void JPH_PhysicsSettings_SetNumVelocitySteps(JPH_PhysicsSettings* self, uint mNumVelocitySteps) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mNumVelocitySteps = mNumVelocitySteps;
}

uint JPH_PhysicsSettings_GetNumPositionSteps(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mNumPositionSteps);
}

void JPH_PhysicsSettings_SetNumPositionSteps(JPH_PhysicsSettings* self, uint mNumPositionSteps) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mNumPositionSteps = mNumPositionSteps;
}

float JPH_PhysicsSettings_GetMinVelocityForRestitution(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mMinVelocityForRestitution);
}

void JPH_PhysicsSettings_SetMinVelocityForRestitution(JPH_PhysicsSettings* self, float mMinVelocityForRestitution) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mMinVelocityForRestitution = mMinVelocityForRestitution;
}

float JPH_PhysicsSettings_GetTimeBeforeSleep(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mTimeBeforeSleep);
}

void JPH_PhysicsSettings_SetTimeBeforeSleep(JPH_PhysicsSettings* self, float mTimeBeforeSleep) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mTimeBeforeSleep = mTimeBeforeSleep;
}

float JPH_PhysicsSettings_GetPointVelocitySleepThreshold(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mPointVelocitySleepThreshold);
}

void JPH_PhysicsSettings_SetPointVelocitySleepThreshold(JPH_PhysicsSettings* self, float mPointVelocitySleepThreshold) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mPointVelocitySleepThreshold = mPointVelocitySleepThreshold;
}

bool JPH_PhysicsSettings_GetConstraintWarmStart(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mConstraintWarmStart);
}

void JPH_PhysicsSettings_SetConstraintWarmStart(JPH_PhysicsSettings* self, bool mConstraintWarmStart) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mConstraintWarmStart = mConstraintWarmStart;
}

bool JPH_PhysicsSettings_GetUseBodyPairContactCache(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mUseBodyPairContactCache);
}

void JPH_PhysicsSettings_SetUseBodyPairContactCache(JPH_PhysicsSettings* self, bool mUseBodyPairContactCache) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mUseBodyPairContactCache = mUseBodyPairContactCache;
}

bool JPH_PhysicsSettings_GetUseManifoldReduction(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mUseManifoldReduction);
}

void JPH_PhysicsSettings_SetUseManifoldReduction(JPH_PhysicsSettings* self, bool mUseManifoldReduction) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mUseManifoldReduction = mUseManifoldReduction;
}

bool JPH_PhysicsSettings_GetUseLargeIslandSplitter(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mUseLargeIslandSplitter);
}

void JPH_PhysicsSettings_SetUseLargeIslandSplitter(JPH_PhysicsSettings* self, bool mUseLargeIslandSplitter) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mUseLargeIslandSplitter = mUseLargeIslandSplitter;
}

bool JPH_PhysicsSettings_GetAllowSleeping(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mAllowSleeping);
}

void JPH_PhysicsSettings_SetAllowSleeping(JPH_PhysicsSettings* self, bool mAllowSleeping) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mAllowSleeping = mAllowSleeping;
}

bool JPH_PhysicsSettings_GetCheckActiveEdges(JPH_PhysicsSettings const* self) {
	return (reinterpret_cast<JPH::PhysicsSettings const*>(self)->mCheckActiveEdges);
}

void JPH_PhysicsSettings_SetCheckActiveEdges(JPH_PhysicsSettings* self, bool mCheckActiveEdges) {
	reinterpret_cast<JPH::PhysicsSettings*>(self)->mCheckActiveEdges = mCheckActiveEdges;
}

//----------------------------------------------------------------

JPH_PhysicsStepListenerContext* JPH_PhysicsStepListenerContext_Create(void) {
	return reinterpret_cast<JPH_PhysicsStepListenerContext*>(new JPH::PhysicsStepListenerContext());
}

void JPH_PhysicsStepListenerContext_Destroy(JPH_PhysicsStepListenerContext* self) {
	delete reinterpret_cast<JPH::PhysicsStepListenerContext*>(self);
}

float JPH_PhysicsStepListenerContext_GetDeltaTime(JPH_PhysicsStepListenerContext const* self) {
	return (reinterpret_cast<JPH::PhysicsStepListenerContext const*>(self)->mDeltaTime);
}

void JPH_PhysicsStepListenerContext_SetDeltaTime(JPH_PhysicsStepListenerContext* self, float mDeltaTime) {
	reinterpret_cast<JPH::PhysicsStepListenerContext*>(self)->mDeltaTime = mDeltaTime;
}

bool JPH_PhysicsStepListenerContext_GetIsFirstStep(JPH_PhysicsStepListenerContext const* self) {
	return (reinterpret_cast<JPH::PhysicsStepListenerContext const*>(self)->mIsFirstStep);
}

void JPH_PhysicsStepListenerContext_SetIsFirstStep(JPH_PhysicsStepListenerContext* self, bool mIsFirstStep) {
	reinterpret_cast<JPH::PhysicsStepListenerContext*>(self)->mIsFirstStep = mIsFirstStep;
}

bool JPH_PhysicsStepListenerContext_GetIsLastStep(JPH_PhysicsStepListenerContext const* self) {
	return (reinterpret_cast<JPH::PhysicsStepListenerContext const*>(self)->mIsLastStep);
}

void JPH_PhysicsStepListenerContext_SetIsLastStep(JPH_PhysicsStepListenerContext* self, bool mIsLastStep) {
	reinterpret_cast<JPH::PhysicsStepListenerContext*>(self)->mIsLastStep = mIsLastStep;
}

JPH_PhysicsSystem* JPH_PhysicsStepListenerContext_GetPhysicsSystem(JPH_PhysicsStepListenerContext const* self) {
	return reinterpret_cast<JPH_PhysicsSystem*>(reinterpret_cast<JPH::PhysicsStepListenerContext const*>(self)->mPhysicsSystem);
}

void JPH_PhysicsStepListenerContext_SetPhysicsSystem(JPH_PhysicsStepListenerContext* self, JPH_PhysicsSystem* mPhysicsSystem) {
	reinterpret_cast<JPH::PhysicsStepListenerContext*>(self)->mPhysicsSystem = reinterpret_cast<JPH::PhysicsSystem*>(mPhysicsSystem);
}

//----------------------------------------------------------------

JPH_PhysicsSystem* JPH_PhysicsSystem_Create(void) {
	return reinterpret_cast<JPH_PhysicsSystem*>(new JPH::PhysicsSystem());
}

void JPH_PhysicsSystem_Destroy(JPH_PhysicsSystem* self) {
	delete reinterpret_cast<JPH::PhysicsSystem*>(self);
}

uint JPH_PhysicsSystem_GetMaxBodiesLimit(void) {
	return (JPH::PhysicsSystem::cMaxBodiesLimit);
}

uint JPH_PhysicsSystem_GetMaxBodyPairsLimit(void) {
	return (JPH::PhysicsSystem::cMaxBodyPairsLimit);
}

uint JPH_PhysicsSystem_GetMaxContactConstraintsLimit(void) {
	return (JPH::PhysicsSystem::cMaxContactConstraintsLimit);
}

bool JPH_PhysicsSystem_GetDrawMotionQualityLinearCast(void) {
	return (JPH::PhysicsSystem::sDrawMotionQualityLinearCast);
}

void JPH_PhysicsSystem_SetDrawMotionQualityLinearCast(bool sDrawMotionQualityLinearCast) {
	JPH::PhysicsSystem::sDrawMotionQualityLinearCast = sDrawMotionQualityLinearCast;
}

void JPH_PhysicsSystem_Init(JPH_PhysicsSystem* self, uint inMaxBodies, uint inNumBodyMutexes, uint inMaxBodyPairs, uint inMaxContactConstraints, JPH_BroadPhaseLayerInterface const* inBroadPhaseLayerInterface, JPH_ObjectVsBroadPhaseLayerFilter const* inObjectVsBroadPhaseLayerFilter, JPH_ObjectLayerPairFilter const* inObjectLayerPairFilter) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->Init(
		inMaxBodies,
		inNumBodyMutexes,
		inMaxBodyPairs,
		inMaxContactConstraints,
		*reinterpret_cast<JPH::BroadPhaseLayerInterface const*>(inBroadPhaseLayerInterface),
		*reinterpret_cast<JPH::ObjectVsBroadPhaseLayerFilter const*>(inObjectVsBroadPhaseLayerFilter),
		*reinterpret_cast<JPH::ObjectLayerPairFilter const*>(inObjectLayerPairFilter)
	);
}

void JPH_PhysicsSystem_SetBodyActivationListener(JPH_PhysicsSystem* self, JPH_BodyActivationListener* inListener) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetBodyActivationListener(
		reinterpret_cast<JPH::BodyActivationListener*>(inListener)
	);
}

JPH_BodyActivationListener* JPH_PhysicsSystem_GetBodyActivationListener(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BodyActivationListener*>(reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodyActivationListener());
}

void JPH_PhysicsSystem_SetContactListener(JPH_PhysicsSystem* self, JPH_ContactListener* inListener) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetContactListener(
		reinterpret_cast<JPH::ContactListener*>(inListener)
	);
}

JPH_ContactListener* JPH_PhysicsSystem_GetContactListener(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_ContactListener*>(reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetContactListener());
}

void JPH_PhysicsSystem_SetSoftBodyContactListener(JPH_PhysicsSystem* self, JPH_SoftBodyContactListener* inListener) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetSoftBodyContactListener(
		reinterpret_cast<JPH::SoftBodyContactListener*>(inListener)
	);
}

JPH_SoftBodyContactListener* JPH_PhysicsSystem_GetSoftBodyContactListener(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_SoftBodyContactListener*>(reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetSoftBodyContactListener());
}

void JPH_PhysicsSystem_SetSimShapeFilter(JPH_PhysicsSystem* self, JPH_SimShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetSimShapeFilter(
		reinterpret_cast<JPH::SimShapeFilter const*>(inShapeFilter)
	);
}

JPH_SimShapeFilter const* JPH_PhysicsSystem_GetSimShapeFilter(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_SimShapeFilter const*>(reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetSimShapeFilter());
}

void JPH_PhysicsSystem_SetSimCollideBodyVsBody(JPH_PhysicsSystem* self, JPH_SimCollideBodyVsBody const* inBodyVsBody) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetSimCollideBodyVsBody(
		*reinterpret_cast<std::function<void (const JPH::Body &, const JPH::Body &, const JPH::Mat44 &, const JPH::Mat44 &, JPH::CollideShapeSettings &, JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape> &, const JPH::ShapeFilter &)> const*>(inBodyVsBody)
	);
}

JPH_SimCollideBodyVsBody const* JPH_PhysicsSystem_GetSimCollideBodyVsBody(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_SimCollideBodyVsBody const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetSimCollideBodyVsBody());
}

void JPH_PhysicsSystem_sDefaultSimCollideBodyVsBody(JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_CollideShapeSettings* ioCollideShapeSettings, JPH_CollideShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	JPH::PhysicsSystem::sDefaultSimCollideBodyVsBody(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform1),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform2),
		*reinterpret_cast<JPH::CollideShapeSettings*>(ioCollideShapeSettings),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_PhysicsSystem_SetPhysicsSettings(JPH_PhysicsSystem* self, JPH_PhysicsSettings const* inSettings) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetPhysicsSettings(
		*reinterpret_cast<JPH::PhysicsSettings const*>(inSettings)
	);
}

JPH_PhysicsSettings const* JPH_PhysicsSystem_GetPhysicsSettings(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_PhysicsSettings const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetPhysicsSettings());
}

JPH_BodyInterface const* JPH_PhysicsSystem_GetBodyInterface(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BodyInterface const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodyInterface());
}

JPH_BodyInterface* JPH_PhysicsSystem_GetBodyInterface1(JPH_PhysicsSystem* self) {
	return reinterpret_cast<JPH_BodyInterface*>(&reinterpret_cast<JPH::PhysicsSystem*>(self)->GetBodyInterface());
}

JPH_BodyInterface const* JPH_PhysicsSystem_GetBodyInterfaceNoLock(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BodyInterface const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodyInterfaceNoLock());
}

JPH_BodyInterface* JPH_PhysicsSystem_GetBodyInterfaceNoLock1(JPH_PhysicsSystem* self) {
	return reinterpret_cast<JPH_BodyInterface*>(&reinterpret_cast<JPH::PhysicsSystem*>(self)->GetBodyInterfaceNoLock());
}

JPH_BroadPhaseQuery const* JPH_PhysicsSystem_GetBroadPhaseQuery(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BroadPhaseQuery const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBroadPhaseQuery());
}

JPH_NarrowPhaseQuery const* JPH_PhysicsSystem_GetNarrowPhaseQuery(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_NarrowPhaseQuery const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetNarrowPhaseQuery());
}

JPH_NarrowPhaseQuery const* JPH_PhysicsSystem_GetNarrowPhaseQueryNoLock(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_NarrowPhaseQuery const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetNarrowPhaseQueryNoLock());
}

void JPH_PhysicsSystem_AddConstraint(JPH_PhysicsSystem* self, JPH_Constraint* inConstraint) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->AddConstraint(
		reinterpret_cast<JPH::Constraint*>(inConstraint)
	);
}

void JPH_PhysicsSystem_RemoveConstraint(JPH_PhysicsSystem* self, JPH_Constraint* inConstraint) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->RemoveConstraint(
		reinterpret_cast<JPH::Constraint*>(inConstraint)
	);
}

void JPH_PhysicsSystem_AddConstraints(JPH_PhysicsSystem* self, JPH_Constraint** inConstraints, int inNumber) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->AddConstraints(
		reinterpret_cast<JPH::Constraint**>(inConstraints),
		inNumber
	);
}

void JPH_PhysicsSystem_RemoveConstraints(JPH_PhysicsSystem* self, JPH_Constraint** inConstraints, int inNumber) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->RemoveConstraints(
		reinterpret_cast<JPH::Constraint**>(inConstraints),
		inNumber
	);
}

void JPH_PhysicsSystem_GetConstraints(JPH_PhysicsSystem const* self, JPH_ConstraintArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(outResult) = reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetConstraints();
}

void JPH_PhysicsSystem_OptimizeBroadPhase(JPH_PhysicsSystem* self) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->OptimizeBroadPhase();
}

void JPH_PhysicsSystem_AddStepListener(JPH_PhysicsSystem* self, JPH_PhysicsStepListener* inListener) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->AddStepListener(
		reinterpret_cast<JPH::PhysicsStepListener*>(inListener)
	);
}

void JPH_PhysicsSystem_RemoveStepListener(JPH_PhysicsSystem* self, JPH_PhysicsStepListener* inListener) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->RemoveStepListener(
		reinterpret_cast<JPH::PhysicsStepListener*>(inListener)
	);
}

JPH_EPhysicsUpdateError JPH_PhysicsSystem_Update(JPH_PhysicsSystem* self, float inDeltaTime, int inCollisionSteps, JPH_TempAllocator* inTempAllocator, JPH_JobSystem* inJobSystem) {
	return static_cast<JPH_EPhysicsUpdateError>(reinterpret_cast<JPH::PhysicsSystem*>(self)->Update(
		inDeltaTime,
		inCollisionSteps,
		reinterpret_cast<JPH::TempAllocator*>(inTempAllocator),
		reinterpret_cast<JPH::JobSystem*>(inJobSystem)
	));
}

void JPH_PhysicsSystem_SaveState(JPH_PhysicsSystem const* self, JPH_StateRecorder* inStream, JPH_EStateRecorderState inState, JPH_StateRecorderFilter const* inFilter) {
	reinterpret_cast<JPH::PhysicsSystem const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream),
		static_cast<JPH::EStateRecorderState>(inState),
		reinterpret_cast<JPH::StateRecorderFilter const*>(inFilter)
	);
}

bool JPH_PhysicsSystem_RestoreState(JPH_PhysicsSystem* self, JPH_StateRecorder* inStream, JPH_StateRecorderFilter const* inFilter) {
	return (reinterpret_cast<JPH::PhysicsSystem*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream),
		reinterpret_cast<JPH::StateRecorderFilter const*>(inFilter)
	));
}

void JPH_PhysicsSystem_SaveBodyState(JPH_PhysicsSystem const* self, JPH_Body const* inBody, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::PhysicsSystem const*>(self)->SaveBodyState(
		*reinterpret_cast<JPH::Body const*>(inBody),
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_PhysicsSystem_RestoreBodyState(JPH_PhysicsSystem* self, JPH_Body* ioBody, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->RestoreBodyState(
		*reinterpret_cast<JPH::Body*>(ioBody),
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_PhysicsSystem_DrawBodies(JPH_PhysicsSystem* self, JPH_DrawSettings const* inSettings, JPH_DebugRenderer* inRenderer, JPH_BodyDrawFilter const* inBodyFilter) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->DrawBodies(
		*reinterpret_cast<JPH::BodyManager::DrawSettings const*>(inSettings),
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		reinterpret_cast<JPH::BodyDrawFilter const*>(inBodyFilter)
	);
}

void JPH_PhysicsSystem_DrawConstraints(JPH_PhysicsSystem* self, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->DrawConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

void JPH_PhysicsSystem_DrawConstraintLimits(JPH_PhysicsSystem* self, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->DrawConstraintLimits(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

void JPH_PhysicsSystem_DrawConstraintReferenceFrame(JPH_PhysicsSystem* self, JPH_DebugRenderer* inRenderer) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->DrawConstraintReferenceFrame(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer)
	);
}

void JPH_PhysicsSystem_SetGravity(JPH_PhysicsSystem* self, JPH_Vec3 const* inGravity) {
	reinterpret_cast<JPH::PhysicsSystem*>(self)->SetGravity(
		*reinterpret_cast<JPH::Vec3 const*>(inGravity)
	);
}

void JPH_PhysicsSystem_GetGravity(JPH_PhysicsSystem const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetGravity();
}

JPH_BodyLockInterfaceNoLock const* JPH_PhysicsSystem_GetBodyLockInterfaceNoLock(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BodyLockInterfaceNoLock const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodyLockInterfaceNoLock());
}

JPH_BodyLockInterfaceLocking const* JPH_PhysicsSystem_GetBodyLockInterface(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BodyLockInterfaceLocking const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodyLockInterface());
}

JPH_BroadPhaseLayerInterface const* JPH_PhysicsSystem_GetBroadPhaseLayerInterface(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_BroadPhaseLayerInterface const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBroadPhaseLayerInterface());
}

JPH_ObjectVsBroadPhaseLayerFilter const* JPH_PhysicsSystem_GetObjectVsBroadPhaseLayerFilter(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_ObjectVsBroadPhaseLayerFilter const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetObjectVsBroadPhaseLayerFilter());
}

JPH_ObjectLayerPairFilter const* JPH_PhysicsSystem_GetObjectLayerPairFilter(JPH_PhysicsSystem const* self) {
	return reinterpret_cast<JPH_ObjectLayerPairFilter const*>(&reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetObjectLayerPairFilter());
}

uint JPH_PhysicsSystem_GetNumBodies(JPH_PhysicsSystem const* self) {
	return (reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetNumBodies());
}

uint32 JPH_PhysicsSystem_GetNumActiveBodies(JPH_PhysicsSystem const* self, JPH_EBodyType inType) {
	return (reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetNumActiveBodies(
		static_cast<JPH::EBodyType>(inType)
	));
}

uint JPH_PhysicsSystem_GetMaxBodies(JPH_PhysicsSystem const* self) {
	return (reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetMaxBodies());
}

void JPH_PhysicsSystem_GetBodyStats(JPH_PhysicsSystem const* self, JPH_BodyStats* outResult) {
	*reinterpret_cast<JPH::BodyManager::BodyStats*>(outResult) = reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodyStats();
}

void JPH_PhysicsSystem_GetBodies(JPH_PhysicsSystem const* self, JPH_BodyIDArray* outBodyIDs) {
	reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBodies(
		*reinterpret_cast<JPH::Array<JPH::BodyID>*>(outBodyIDs)
	);
}

void JPH_PhysicsSystem_GetActiveBodies(JPH_PhysicsSystem const* self, JPH_EBodyType inType, JPH_BodyIDArray* outBodyIDs) {
	reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetActiveBodies(
		static_cast<JPH::EBodyType>(inType),
		*reinterpret_cast<JPH::Array<JPH::BodyID>*>(outBodyIDs)
	);
}

JPH_BodyID const* JPH_PhysicsSystem_GetActiveBodiesUnsafe(JPH_PhysicsSystem const* self, JPH_EBodyType inType) {
	return reinterpret_cast<JPH_BodyID const*>(reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetActiveBodiesUnsafe(
		static_cast<JPH::EBodyType>(inType)
	));
}

bool JPH_PhysicsSystem_WereBodiesInContact(JPH_PhysicsSystem const* self, JPH_BodyID const* inBody1ID, JPH_BodyID const* inBody2ID) {
	return (reinterpret_cast<JPH::PhysicsSystem const*>(self)->WereBodiesInContact(
		*reinterpret_cast<JPH::BodyID const*>(inBody1ID),
		*reinterpret_cast<JPH::BodyID const*>(inBody2ID)
	));
}

void JPH_PhysicsSystem_GetBounds(JPH_PhysicsSystem const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::PhysicsSystem const*>(self)->GetBounds();
}

//----------------------------------------------------------------

JPH_ConnectedConstraint* JPH_PhysicsSceneConnectedConstraint_Create(void) {
	return reinterpret_cast<JPH_ConnectedConstraint*>(new JPH::PhysicsScene::ConnectedConstraint());
}

JPH_ConnectedConstraint* JPH_PhysicsSceneConnectedConstraint_Create1(JPH_TwoBodyConstraintSettings const* inSettings, uint inBody1, uint inBody2) {
	return reinterpret_cast<JPH_ConnectedConstraint*>(new JPH::PhysicsScene::ConnectedConstraint(
		reinterpret_cast<JPH::TwoBodyConstraintSettings const*>(inSettings),
		inBody1,
		inBody2
	));
}

void JPH_PhysicsSceneConnectedConstraint_Destroy(JPH_ConnectedConstraint* self) {
	delete reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint*>(self);
}

void JPH_PhysicsSceneConnectedConstraint_GetSettings(JPH_ConnectedConstraint const* self, JPH_TwoBodyConstraintSettingsRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::TwoBodyConstraintSettings>*>(outResult) = reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(self)->mSettings;
}

void JPH_PhysicsSceneConnectedConstraint_SetSettings(JPH_ConnectedConstraint* self, JPH_TwoBodyConstraintSettingsRefConst* mSettings) {
	reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint*>(self)->mSettings = *reinterpret_cast<JPH::RefConst<JPH::TwoBodyConstraintSettings>*>(mSettings);
}

uint32 JPH_PhysicsSceneConnectedConstraint_GetBody1(JPH_ConnectedConstraint const* self) {
	return (reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(self)->mBody1);
}

void JPH_PhysicsSceneConnectedConstraint_SetBody1(JPH_ConnectedConstraint* self, uint32 mBody1) {
	reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint*>(self)->mBody1 = mBody1;
}

uint32 JPH_PhysicsSceneConnectedConstraint_GetBody2(JPH_ConnectedConstraint const* self) {
	return (reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(self)->mBody2);
}

void JPH_PhysicsSceneConnectedConstraint_SetBody2(JPH_ConnectedConstraint* self, uint32 mBody2) {
	reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint*>(self)->mBody2 = mBody2;
}

//----------------------------------------------------------------

JPH_PlaneHandle* JPH_Plane_Create(void) {
	return reinterpret_cast<JPH_PlaneHandle*>(new JPH::Plane());
}

JPH_PlaneHandle* JPH_Plane_Create1(JPH_Vec4 const* inNormalAndConstant) {
	return reinterpret_cast<JPH_PlaneHandle*>(new JPH::Plane(
		*reinterpret_cast<JPH::Vec4 const*>(inNormalAndConstant)
	));
}

JPH_PlaneHandle* JPH_Plane_Create2(JPH_Vec3 const* inNormal, float inConstant) {
	return reinterpret_cast<JPH_PlaneHandle*>(new JPH::Plane(
		*reinterpret_cast<JPH::Vec3 const*>(inNormal),
		inConstant
	));
}

void JPH_Plane_Destroy(JPH_PlaneHandle* self) {
	delete reinterpret_cast<JPH::Plane*>(self);
}

void JPH_Plane_sFromPointAndNormal(JPH_Vec3 const* inPoint, JPH_Vec3 const* inNormal, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = JPH::Plane::sFromPointAndNormal(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		*reinterpret_cast<JPH::Vec3 const*>(inNormal)
	);
}

void JPH_Plane_sFromPointAndNormal1(JPH_DVec3 const* inPoint, JPH_Vec3 const* inNormal, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = JPH::Plane::sFromPointAndNormal(
		*reinterpret_cast<JPH::DVec3 const*>(inPoint),
		*reinterpret_cast<JPH::Vec3 const*>(inNormal)
	);
}

void JPH_Plane_sFromPointsCCW(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = JPH::Plane::sFromPointsCCW(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3)
	);
}

void JPH_Plane_GetNormal(JPH_PlaneHandle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Plane const*>(self)->GetNormal();
}

void JPH_Plane_SetNormal(JPH_PlaneHandle* self, JPH_Vec3 const* inNormal) {
	reinterpret_cast<JPH::Plane*>(self)->SetNormal(
		*reinterpret_cast<JPH::Vec3 const*>(inNormal)
	);
}

float JPH_Plane_GetConstant(JPH_PlaneHandle const* self) {
	return (reinterpret_cast<JPH::Plane const*>(self)->GetConstant());
}

void JPH_Plane_SetConstant(JPH_PlaneHandle* self, float inConstant) {
	reinterpret_cast<JPH::Plane*>(self)->SetConstant(
		inConstant
	);
}

void JPH_Plane_StoreFloat4(JPH_PlaneHandle const* self, JPH_Float4* outV) {
	reinterpret_cast<JPH::Plane const*>(self)->StoreFloat4(
		reinterpret_cast<JPH::Float4*>(outV)
	);
}

void JPH_Plane_Offset(JPH_PlaneHandle const* self, float inDistance, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = reinterpret_cast<JPH::Plane const*>(self)->Offset(
		inDistance
	);
}

void JPH_Plane_GetTransformed(JPH_PlaneHandle const* self, JPH_Matrix44 const* inTransform, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = reinterpret_cast<JPH::Plane const*>(self)->GetTransformed(
		*reinterpret_cast<JPH::Mat44 const*>(inTransform)
	);
}

void JPH_Plane_Scaled(JPH_PlaneHandle const* self, JPH_Vec3 const* inScale, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = reinterpret_cast<JPH::Plane const*>(self)->Scaled(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

float JPH_Plane_SignedDistance(JPH_PlaneHandle const* self, JPH_Vec3 const* inPoint) {
	return (reinterpret_cast<JPH::Plane const*>(self)->SignedDistance(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	));
}

void JPH_Plane_ProjectPointOnPlane(JPH_PlaneHandle const* self, JPH_Vec3 const* inPoint, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Plane const*>(self)->ProjectPointOnPlane(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	);
}

bool JPH_Plane_sIntersectPlanes(JPH_PlaneHandle const* inP1, JPH_PlaneHandle const* inP2, JPH_PlaneHandle const* inP3, JPH_Vec3* outPoint) {
	return (JPH::Plane::sIntersectPlanes(
		*reinterpret_cast<JPH::Plane const*>(inP1),
		*reinterpret_cast<JPH::Plane const*>(inP2),
		*reinterpret_cast<JPH::Plane const*>(inP3),
		*reinterpret_cast<JPH::Vec3*>(outPoint)
	));
}

//----------------------------------------------------------------

JPH_PlaneShape* JPH_PlaneShape_Create(void) {
	return reinterpret_cast<JPH_PlaneShape*>(new JPH::PlaneShape());
}

JPH_PlaneShape* JPH_PlaneShape_Create1(JPH_PlaneHandle const* inPlane, JPH_PhysicsMaterial const* inMaterial, float inHalfExtent) {
	return reinterpret_cast<JPH_PlaneShape*>(new JPH::PlaneShape(
		*reinterpret_cast<JPH::Plane const*>(inPlane),
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial),
		inHalfExtent
	));
}

JPH_PlaneShape* JPH_PlaneShape_Create2(JPH_PlaneShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_PlaneShape*>(new JPH::PlaneShape(
		*reinterpret_cast<JPH::PlaneShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_Shape* JPH_PlaneShape_AsShape(JPH_PlaneShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::PlaneShape*>(self)));
}

JPH_PlaneHandle const* JPH_PlaneShape_GetPlane(JPH_PlaneShape const* self) {
	return reinterpret_cast<JPH_PlaneHandle const*>(&reinterpret_cast<JPH::PlaneShape const*>(self)->GetPlane());
}

float JPH_PlaneShape_GetHalfExtent(JPH_PlaneShape const* self) {
	return (reinterpret_cast<JPH::PlaneShape const*>(self)->GetHalfExtent());
}

void JPH_PlaneShape_SetMaterial(JPH_PlaneShape* self, JPH_PhysicsMaterial const* inMaterial) {
	reinterpret_cast<JPH::PlaneShape*>(self)->SetMaterial(
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	);
}

JPH_PhysicsMaterial const* JPH_PlaneShape_GetMaterial1(JPH_PlaneShape const* self) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::PlaneShape const*>(self)->GetMaterial());
}

//----------------------------------------------------------------

JPH_PlaneShapeSettings* JPH_PlaneShapeSettings_Create(void) {
	return reinterpret_cast<JPH_PlaneShapeSettings*>(new JPH::PlaneShapeSettings());
}

JPH_PlaneShapeSettings* JPH_PlaneShapeSettings_Create1(JPH_PlaneHandle const* inPlane, JPH_PhysicsMaterial const* inMaterial, float inHalfExtent) {
	return reinterpret_cast<JPH_PlaneShapeSettings*>(new JPH::PlaneShapeSettings(
		*reinterpret_cast<JPH::Plane const*>(inPlane),
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial),
		inHalfExtent
	));
}

JPH_ShapeSettings* JPH_PlaneShapeSettings_AsShapeSettings(JPH_PlaneShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettings*>(static_cast<JPH::ShapeSettings*>(reinterpret_cast<JPH::PlaneShapeSettings*>(self)));
}

void JPH_PlaneShapeSettings_GetPlane(JPH_PlaneShapeSettings const* self, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = reinterpret_cast<JPH::PlaneShapeSettings const*>(self)->mPlane;
}

void JPH_PlaneShapeSettings_SetPlane(JPH_PlaneShapeSettings* self, JPH_PlaneHandle* mPlane) {
	reinterpret_cast<JPH::PlaneShapeSettings*>(self)->mPlane = *reinterpret_cast<JPH::Plane*>(mPlane);
}

void JPH_PlaneShapeSettings_GetMaterial(JPH_PlaneShapeSettings const* self, JPH_PhysicsMaterialRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(outResult) = reinterpret_cast<JPH::PlaneShapeSettings const*>(self)->mMaterial;
}

void JPH_PlaneShapeSettings_SetMaterial(JPH_PlaneShapeSettings* self, JPH_PhysicsMaterialRefConst* mMaterial) {
	reinterpret_cast<JPH::PlaneShapeSettings*>(self)->mMaterial = *reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(mMaterial);
}

float JPH_PlaneShapeSettings_GetHalfExtent(JPH_PlaneShapeSettings const* self) {
	return (reinterpret_cast<JPH::PlaneShapeSettings const*>(self)->mHalfExtent);
}

void JPH_PlaneShapeSettings_SetHalfExtent(JPH_PlaneShapeSettings* self, float mHalfExtent) {
	reinterpret_cast<JPH::PlaneShapeSettings*>(self)->mHalfExtent = mHalfExtent;
}

float JPH_PlaneShapeSettings_GetDefaultHalfExtent(void) {
	return (JPH::PlaneShapeSettings::cDefaultHalfExtent);
}

//----------------------------------------------------------------

JPH_PointConstraint* JPH_PointConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_PointConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_PointConstraint*>(new JPH::PointConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::PointConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_PointConstraint_AsTwoBodyConstraint(JPH_PointConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::PointConstraint*>(self)));
}

void JPH_PointConstraint_SetPoint1(JPH_PointConstraint* self, JPH_EConstraintSpace inSpace, JPH_Vec3 const* inPoint1) {
	reinterpret_cast<JPH::PointConstraint*>(self)->SetPoint1(
		static_cast<JPH::EConstraintSpace>(inSpace),
		*reinterpret_cast<JPH::Vec3 const*>(inPoint1)
	);
}

void JPH_PointConstraint_SetPoint2(JPH_PointConstraint* self, JPH_EConstraintSpace inSpace, JPH_Vec3 const* inPoint2) {
	reinterpret_cast<JPH::PointConstraint*>(self)->SetPoint2(
		static_cast<JPH::EConstraintSpace>(inSpace),
		*reinterpret_cast<JPH::Vec3 const*>(inPoint2)
	);
}

void JPH_PointConstraint_GetLocalSpacePoint1(JPH_PointConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConstraint const*>(self)->GetLocalSpacePoint1();
}

void JPH_PointConstraint_GetLocalSpacePoint2(JPH_PointConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConstraint const*>(self)->GetLocalSpacePoint2();
}

void JPH_PointConstraint_GetTotalLambdaPosition(JPH_PointConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConstraint const*>(self)->GetTotalLambdaPosition();
}

//----------------------------------------------------------------

JPH_PointConstraintPart* JPH_PointConstraintPart_Create(void) {
	return reinterpret_cast<JPH_PointConstraintPart*>(new JPH::PointConstraintPart());
}

void JPH_PointConstraintPart_Destroy(JPH_PointConstraintPart* self) {
	delete reinterpret_cast<JPH::PointConstraintPart*>(self);
}

void JPH_PointConstraintPart_CalculateConstraintProperties(JPH_PointConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Vec3 const* inR1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_Vec3 const* inR2) {
	reinterpret_cast<JPH::PointConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation1),
		*reinterpret_cast<JPH::Vec3 const*>(inR1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation2),
		*reinterpret_cast<JPH::Vec3 const*>(inR2)
	);
}

void JPH_PointConstraintPart_Deactivate(JPH_PointConstraintPart* self) {
	reinterpret_cast<JPH::PointConstraintPart*>(self)->Deactivate();
}

bool JPH_PointConstraintPart_IsActive(JPH_PointConstraintPart const* self) {
	return (reinterpret_cast<JPH::PointConstraintPart const*>(self)->IsActive());
}

void JPH_PointConstraintPart_WarmStart(JPH_PointConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::PointConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_PointConstraintPart_SolveVelocityConstraint(JPH_PointConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2) {
	return (reinterpret_cast<JPH::PointConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2)
	));
}

bool JPH_PointConstraintPart_SolvePositionConstraint(JPH_PointConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inBaumgarte) {
	return (reinterpret_cast<JPH::PointConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inBaumgarte
	));
}

void JPH_PointConstraintPart_GetTotalLambda(JPH_PointConstraintPart const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConstraintPart const*>(self)->GetTotalLambda();
}

void JPH_PointConstraintPart_SaveState(JPH_PointConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::PointConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_PointConstraintPart_RestoreState(JPH_PointConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::PointConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_PointConstraintSettings* JPH_PointConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_PointConstraintSettings*>(new JPH::PointConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_PointConstraintSettings_AsTwoBodyConstraintSettings(JPH_PointConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::PointConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_PointConstraintSettings_GetSpace(JPH_PointConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::PointConstraintSettings const*>(self)->mSpace);
}

void JPH_PointConstraintSettings_SetSpace(JPH_PointConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::PointConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_PointConstraintSettings_GetPoint1(JPH_PointConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConstraintSettings const*>(self)->mPoint1;
}

void JPH_PointConstraintSettings_SetPoint1(JPH_PointConstraintSettings* self, JPH_Vec3* mPoint1) {
	reinterpret_cast<JPH::PointConstraintSettings*>(self)->mPoint1 = *reinterpret_cast<JPH::Vec3*>(mPoint1);
}

void JPH_PointConstraintSettings_GetPoint2(JPH_PointConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConstraintSettings const*>(self)->mPoint2;
}

void JPH_PointConstraintSettings_SetPoint2(JPH_PointConstraintSettings* self, JPH_Vec3* mPoint2) {
	reinterpret_cast<JPH::PointConstraintSettings*>(self)->mPoint2 = *reinterpret_cast<JPH::Vec3*>(mPoint2);
}

//----------------------------------------------------------------

JPH_PointConvexSupport* JPH_PointConvexSupport_Create(void) {
	return reinterpret_cast<JPH_PointConvexSupport*>(new JPH::PointConvexSupport());
}

void JPH_PointConvexSupport_Destroy(JPH_PointConvexSupport* self) {
	delete reinterpret_cast<JPH::PointConvexSupport*>(self);
}

void JPH_PointConvexSupport_GetPoint(JPH_PointConvexSupport const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConvexSupport const*>(self)->mPoint;
}

void JPH_PointConvexSupport_SetPoint(JPH_PointConvexSupport* self, JPH_Vec3* mPoint) {
	reinterpret_cast<JPH::PointConvexSupport*>(self)->mPoint = *reinterpret_cast<JPH::Vec3*>(mPoint);
}

void JPH_PointConvexSupport_GetSupport(JPH_PointConvexSupport const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PointConvexSupport const*>(self)->GetSupport(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	);
}

//----------------------------------------------------------------

JPH_PulleyConstraint* JPH_PulleyConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_PulleyConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_PulleyConstraint*>(new JPH::PulleyConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::PulleyConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_PulleyConstraint_AsTwoBodyConstraint(JPH_PulleyConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::PulleyConstraint*>(self)));
}

void JPH_PulleyConstraint_SetLength(JPH_PulleyConstraint* self, float inMinLength, float inMaxLength) {
	reinterpret_cast<JPH::PulleyConstraint*>(self)->SetLength(
		inMinLength,
		inMaxLength
	);
}

float JPH_PulleyConstraint_GetMinLength(JPH_PulleyConstraint const* self) {
	return (reinterpret_cast<JPH::PulleyConstraint const*>(self)->GetMinLength());
}

float JPH_PulleyConstraint_GetMaxLength(JPH_PulleyConstraint const* self) {
	return (reinterpret_cast<JPH::PulleyConstraint const*>(self)->GetMaxLength());
}

float JPH_PulleyConstraint_GetCurrentLength(JPH_PulleyConstraint const* self) {
	return (reinterpret_cast<JPH::PulleyConstraint const*>(self)->GetCurrentLength());
}

float JPH_PulleyConstraint_GetTotalLambdaPosition(JPH_PulleyConstraint const* self) {
	return (reinterpret_cast<JPH::PulleyConstraint const*>(self)->GetTotalLambdaPosition());
}

//----------------------------------------------------------------

JPH_PulleyConstraintSettings* JPH_PulleyConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_PulleyConstraintSettings*>(new JPH::PulleyConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_PulleyConstraintSettings_AsTwoBodyConstraintSettings(JPH_PulleyConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::PulleyConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_PulleyConstraintSettings_GetSpace(JPH_PulleyConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mSpace);
}

void JPH_PulleyConstraintSettings_SetSpace(JPH_PulleyConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_PulleyConstraintSettings_GetBodyPoint1(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mBodyPoint1;
}

void JPH_PulleyConstraintSettings_SetBodyPoint1(JPH_PulleyConstraintSettings* self, JPH_Vec3* mBodyPoint1) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mBodyPoint1 = *reinterpret_cast<JPH::Vec3*>(mBodyPoint1);
}

void JPH_PulleyConstraintSettings_GetFixedPoint1(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mFixedPoint1;
}

void JPH_PulleyConstraintSettings_SetFixedPoint1(JPH_PulleyConstraintSettings* self, JPH_Vec3* mFixedPoint1) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mFixedPoint1 = *reinterpret_cast<JPH::Vec3*>(mFixedPoint1);
}

void JPH_PulleyConstraintSettings_GetBodyPoint2(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mBodyPoint2;
}

void JPH_PulleyConstraintSettings_SetBodyPoint2(JPH_PulleyConstraintSettings* self, JPH_Vec3* mBodyPoint2) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mBodyPoint2 = *reinterpret_cast<JPH::Vec3*>(mBodyPoint2);
}

void JPH_PulleyConstraintSettings_GetFixedPoint2(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mFixedPoint2;
}

void JPH_PulleyConstraintSettings_SetFixedPoint2(JPH_PulleyConstraintSettings* self, JPH_Vec3* mFixedPoint2) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mFixedPoint2 = *reinterpret_cast<JPH::Vec3*>(mFixedPoint2);
}

float JPH_PulleyConstraintSettings_GetRatio(JPH_PulleyConstraintSettings const* self) {
	return (reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mRatio);
}

void JPH_PulleyConstraintSettings_SetRatio(JPH_PulleyConstraintSettings* self, float mRatio) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mRatio = mRatio;
}

float JPH_PulleyConstraintSettings_GetMinLength(JPH_PulleyConstraintSettings const* self) {
	return (reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mMinLength);
}

void JPH_PulleyConstraintSettings_SetMinLength(JPH_PulleyConstraintSettings* self, float mMinLength) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mMinLength = mMinLength;
}

float JPH_PulleyConstraintSettings_GetMaxLength(JPH_PulleyConstraintSettings const* self) {
	return (reinterpret_cast<JPH::PulleyConstraintSettings const*>(self)->mMaxLength);
}

void JPH_PulleyConstraintSettings_SetMaxLength(JPH_PulleyConstraintSettings* self, float mMaxLength) {
	reinterpret_cast<JPH::PulleyConstraintSettings*>(self)->mMaxLength = mMaxLength;
}

//----------------------------------------------------------------

JPH_QuatHandle* JPH_Quat_Create(void) {
	return reinterpret_cast<JPH_QuatHandle*>(new JPH::Quat());
}

JPH_QuatHandle* JPH_Quat_Create1(JPH_QuatHandle const* inRHS) {
	return reinterpret_cast<JPH_QuatHandle*>(new JPH::Quat(
		*reinterpret_cast<JPH::Quat const*>(inRHS)
	));
}

JPH_QuatHandle* JPH_Quat_Create2(float inX, float inY, float inZ, float inW) {
	return reinterpret_cast<JPH_QuatHandle*>(new JPH::Quat(
		inX,
		inY,
		inZ,
		inW
	));
}

JPH_QuatHandle* JPH_Quat_Create3(JPH_Float4 const* inV) {
	return reinterpret_cast<JPH_QuatHandle*>(new JPH::Quat(
		*reinterpret_cast<JPH::Float4 const*>(inV)
	));
}

JPH_QuatHandle* JPH_Quat_Create4(JPH_Vec4 const* inV) {
	return reinterpret_cast<JPH_QuatHandle*>(new JPH::Quat(
		*reinterpret_cast<JPH::Vec4 const*>(inV)
	));
}

void JPH_Quat_Destroy(JPH_QuatHandle* self) {
	delete reinterpret_cast<JPH::Quat*>(self);
}

void JPH_Quat_GetValue(JPH_QuatHandle const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->mValue;
}

void JPH_Quat_SetValue(JPH_QuatHandle* self, JPH_Vec4* mValue) {
	reinterpret_cast<JPH::Quat*>(self)->mValue = *reinterpret_cast<JPH::Vec4*>(mValue);
}

bool JPH_Quat_IsClose(JPH_QuatHandle const* self, JPH_QuatHandle const* inRHS, float inMaxDistSq) {
	return (reinterpret_cast<JPH::Quat const*>(self)->IsClose(
		*reinterpret_cast<JPH::Quat const*>(inRHS),
		inMaxDistSq
	));
}

bool JPH_Quat_IsNormalized(JPH_QuatHandle const* self, float inTolerance) {
	return (reinterpret_cast<JPH::Quat const*>(self)->IsNormalized(
		inTolerance
	));
}

bool JPH_Quat_IsNaN(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->IsNaN());
}

float JPH_Quat_GetX(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->GetX());
}

float JPH_Quat_GetY(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->GetY());
}

float JPH_Quat_GetZ(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->GetZ());
}

float JPH_Quat_GetW(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->GetW());
}

void JPH_Quat_GetXYZ(JPH_QuatHandle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->GetXYZ();
}

void JPH_Quat_GetXYZW(JPH_QuatHandle const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->GetXYZW();
}

void JPH_Quat_SetX(JPH_QuatHandle* self, float inX) {
	reinterpret_cast<JPH::Quat*>(self)->SetX(
		inX
	);
}

void JPH_Quat_SetY(JPH_QuatHandle* self, float inY) {
	reinterpret_cast<JPH::Quat*>(self)->SetY(
		inY
	);
}

void JPH_Quat_SetZ(JPH_QuatHandle* self, float inZ) {
	reinterpret_cast<JPH::Quat*>(self)->SetZ(
		inZ
	);
}

void JPH_Quat_SetW(JPH_QuatHandle* self, float inW) {
	reinterpret_cast<JPH::Quat*>(self)->SetW(
		inW
	);
}

void JPH_Quat_Set(JPH_QuatHandle* self, float inX, float inY, float inZ, float inW) {
	reinterpret_cast<JPH::Quat*>(self)->Set(
		inX,
		inY,
		inZ,
		inW
	);
}

void JPH_Quat_sZero(JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sZero();
}

void JPH_Quat_sIdentity(JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sIdentity();
}

void JPH_Quat_sRotation(JPH_Vec3 const* inAxis, float inAngle, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sRotation(
		*reinterpret_cast<JPH::Vec3 const*>(inAxis),
		inAngle
	);
}

void JPH_Quat_GetAxisAngle(JPH_QuatHandle const* self, JPH_Vec3* outAxis, float* outAngle) {
	reinterpret_cast<JPH::Quat const*>(self)->GetAxisAngle(
		*reinterpret_cast<JPH::Vec3*>(outAxis),
		*outAngle
	);
}

void JPH_Quat_GetAngularVelocity(JPH_QuatHandle const* self, float inDeltaTime, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->GetAngularVelocity(
		inDeltaTime
	);
}

void JPH_Quat_sFromTo(JPH_Vec3 const* inFrom, JPH_Vec3 const* inTo, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sFromTo(
		*reinterpret_cast<JPH::Vec3 const*>(inFrom),
		*reinterpret_cast<JPH::Vec3 const*>(inTo)
	);
}

void JPH_Quat_sEulerAngles(JPH_Vec3 const* inAngles, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sEulerAngles(
		*reinterpret_cast<JPH::Vec3 const*>(inAngles)
	);
}

void JPH_Quat_GetEulerAngles(JPH_QuatHandle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->GetEulerAngles();
}

float JPH_Quat_LengthSq(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->LengthSq());
}

float JPH_Quat_Length(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->Length());
}

void JPH_Quat_Normalized(JPH_QuatHandle const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->Normalized();
}

void JPH_Quat_sMultiplyImaginary(JPH_Vec3 const* inLHS, JPH_QuatHandle const* inRHS, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sMultiplyImaginary(
		*reinterpret_cast<JPH::Vec3 const*>(inLHS),
		*reinterpret_cast<JPH::Quat const*>(inRHS)
	);
}

void JPH_Quat_InverseRotate(JPH_QuatHandle const* self, JPH_Vec3 const* inValue, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->InverseRotate(
		*reinterpret_cast<JPH::Vec3 const*>(inValue)
	);
}

void JPH_Quat_RotateAxisX(JPH_QuatHandle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->RotateAxisX();
}

void JPH_Quat_RotateAxisY(JPH_QuatHandle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->RotateAxisY();
}

void JPH_Quat_RotateAxisZ(JPH_QuatHandle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->RotateAxisZ();
}

float JPH_Quat_Dot(JPH_QuatHandle const* self, JPH_QuatHandle const* inRHS) {
	return (reinterpret_cast<JPH::Quat const*>(self)->Dot(
		*reinterpret_cast<JPH::Quat const*>(inRHS)
	));
}

void JPH_Quat_Conjugated(JPH_QuatHandle const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->Conjugated();
}

void JPH_Quat_Inversed(JPH_QuatHandle const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->Inversed();
}

void JPH_Quat_EnsureWPositive(JPH_QuatHandle const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->EnsureWPositive();
}

void JPH_Quat_GetPerpendicular(JPH_QuatHandle const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->GetPerpendicular();
}

float JPH_Quat_GetRotationAngle(JPH_QuatHandle const* self, JPH_Vec3 const* inAxis) {
	return (reinterpret_cast<JPH::Quat const*>(self)->GetRotationAngle(
		*reinterpret_cast<JPH::Vec3 const*>(inAxis)
	));
}

void JPH_Quat_GetTwist(JPH_QuatHandle const* self, JPH_Vec3 const* inAxis, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->GetTwist(
		*reinterpret_cast<JPH::Vec3 const*>(inAxis)
	);
}

void JPH_Quat_GetSwingTwist(JPH_QuatHandle const* self, JPH_QuatHandle* outSwing, JPH_QuatHandle* outTwist) {
	reinterpret_cast<JPH::Quat const*>(self)->GetSwingTwist(
		*reinterpret_cast<JPH::Quat*>(outSwing),
		*reinterpret_cast<JPH::Quat*>(outTwist)
	);
}

void JPH_Quat_LERP(JPH_QuatHandle const* self, JPH_QuatHandle const* inDestination, float inFraction, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->LERP(
		*reinterpret_cast<JPH::Quat const*>(inDestination),
		inFraction
	);
}

void JPH_Quat_SLERP(JPH_QuatHandle const* self, JPH_QuatHandle const* inDestination, float inFraction, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::Quat const*>(self)->SLERP(
		*reinterpret_cast<JPH::Quat const*>(inDestination),
		inFraction
	);
}

void JPH_Quat_sLoadFloat3Unsafe(JPH_Float3 const* inV, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sLoadFloat3Unsafe(
		*reinterpret_cast<JPH::Float3 const*>(inV)
	);
}

void JPH_Quat_StoreFloat3(JPH_QuatHandle const* self, JPH_Float3* outV) {
	reinterpret_cast<JPH::Quat const*>(self)->StoreFloat3(
		reinterpret_cast<JPH::Float3*>(outV)
	);
}

void JPH_Quat_StoreFloat4(JPH_QuatHandle const* self, JPH_Float4* outV) {
	reinterpret_cast<JPH::Quat const*>(self)->StoreFloat4(
		reinterpret_cast<JPH::Float4*>(outV)
	);
}

uint32 JPH_Quat_CompressUnitQuat(JPH_QuatHandle const* self) {
	return (reinterpret_cast<JPH::Quat const*>(self)->CompressUnitQuat());
}

void JPH_Quat_sDecompressUnitQuat(uint32 inValue, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::Quat::sDecompressUnitQuat(
		inValue
	);
}

//----------------------------------------------------------------

JPH_RackAndPinionConstraint* JPH_RackAndPinionConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_RackAndPinionConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_RackAndPinionConstraint*>(new JPH::RackAndPinionConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::RackAndPinionConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_RackAndPinionConstraint_AsTwoBodyConstraint(JPH_RackAndPinionConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::RackAndPinionConstraint*>(self)));
}

void JPH_RackAndPinionConstraint_SetConstraints(JPH_RackAndPinionConstraint* self, JPH_Constraint const* inPinion, JPH_Constraint const* inRack) {
	reinterpret_cast<JPH::RackAndPinionConstraint*>(self)->SetConstraints(
		reinterpret_cast<JPH::Constraint const*>(inPinion),
		reinterpret_cast<JPH::Constraint const*>(inRack)
	);
}

float JPH_RackAndPinionConstraint_GetTotalLambda(JPH_RackAndPinionConstraint const* self) {
	return (reinterpret_cast<JPH::RackAndPinionConstraint const*>(self)->GetTotalLambda());
}

//----------------------------------------------------------------

JPH_RackAndPinionConstraintPart* JPH_RackAndPinionConstraintPart_Create(void) {
	return reinterpret_cast<JPH_RackAndPinionConstraintPart*>(new JPH::RackAndPinionConstraintPart());
}

void JPH_RackAndPinionConstraintPart_Destroy(JPH_RackAndPinionConstraintPart* self) {
	delete reinterpret_cast<JPH::RackAndPinionConstraintPart*>(self);
}

void JPH_RackAndPinionConstraintPart_CalculateConstraintProperties(JPH_RackAndPinionConstraintPart* self, JPH_Body const* inBody1, JPH_Vec3 const* inWorldSpaceHingeAxis, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceSliderAxis, float inRatio) {
	reinterpret_cast<JPH::RackAndPinionConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceSliderAxis),
		inRatio
	);
}

void JPH_RackAndPinionConstraintPart_Deactivate(JPH_RackAndPinionConstraintPart* self) {
	reinterpret_cast<JPH::RackAndPinionConstraintPart*>(self)->Deactivate();
}

bool JPH_RackAndPinionConstraintPart_IsActive(JPH_RackAndPinionConstraintPart const* self) {
	return (reinterpret_cast<JPH::RackAndPinionConstraintPart const*>(self)->IsActive());
}

void JPH_RackAndPinionConstraintPart_WarmStart(JPH_RackAndPinionConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::RackAndPinionConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_RackAndPinionConstraintPart_SolveVelocityConstraint(JPH_RackAndPinionConstraintPart* self, JPH_Body* ioBody1, JPH_Vec3 const* inWorldSpaceHingeAxis, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceSliderAxis, float inRatio) {
	return (reinterpret_cast<JPH::RackAndPinionConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceHingeAxis),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceSliderAxis),
		inRatio
	));
}

float JPH_RackAndPinionConstraintPart_GetTotalLambda(JPH_RackAndPinionConstraintPart const* self) {
	return (reinterpret_cast<JPH::RackAndPinionConstraintPart const*>(self)->GetTotalLambda());
}

bool JPH_RackAndPinionConstraintPart_SolvePositionConstraint(JPH_RackAndPinionConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inC, float inBaumgarte) {
	return (reinterpret_cast<JPH::RackAndPinionConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inC,
		inBaumgarte
	));
}

void JPH_RackAndPinionConstraintPart_SaveState(JPH_RackAndPinionConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::RackAndPinionConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_RackAndPinionConstraintPart_RestoreState(JPH_RackAndPinionConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::RackAndPinionConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_RackAndPinionConstraintSettings* JPH_RackAndPinionConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_RackAndPinionConstraintSettings*>(new JPH::RackAndPinionConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_RackAndPinionConstraintSettings_AsTwoBodyConstraintSettings(JPH_RackAndPinionConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::RackAndPinionConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_RackAndPinionConstraintSettings_GetSpace(JPH_RackAndPinionConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::RackAndPinionConstraintSettings const*>(self)->mSpace);
}

void JPH_RackAndPinionConstraintSettings_SetSpace(JPH_RackAndPinionConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::RackAndPinionConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_RackAndPinionConstraintSettings_GetHingeAxis(JPH_RackAndPinionConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RackAndPinionConstraintSettings const*>(self)->mHingeAxis;
}

void JPH_RackAndPinionConstraintSettings_SetHingeAxis(JPH_RackAndPinionConstraintSettings* self, JPH_Vec3* mHingeAxis) {
	reinterpret_cast<JPH::RackAndPinionConstraintSettings*>(self)->mHingeAxis = *reinterpret_cast<JPH::Vec3*>(mHingeAxis);
}

void JPH_RackAndPinionConstraintSettings_GetSliderAxis(JPH_RackAndPinionConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RackAndPinionConstraintSettings const*>(self)->mSliderAxis;
}

void JPH_RackAndPinionConstraintSettings_SetSliderAxis(JPH_RackAndPinionConstraintSettings* self, JPH_Vec3* mSliderAxis) {
	reinterpret_cast<JPH::RackAndPinionConstraintSettings*>(self)->mSliderAxis = *reinterpret_cast<JPH::Vec3*>(mSliderAxis);
}

float JPH_RackAndPinionConstraintSettings_GetRatio(JPH_RackAndPinionConstraintSettings const* self) {
	return (reinterpret_cast<JPH::RackAndPinionConstraintSettings const*>(self)->mRatio);
}

void JPH_RackAndPinionConstraintSettings_SetRatio(JPH_RackAndPinionConstraintSettings* self, int inNumTeethRack, float inRackLength, int inNumTeethPinion) {
	reinterpret_cast<JPH::RackAndPinionConstraintSettings*>(self)->SetRatio(
		inNumTeethRack,
		inRackLength,
		inNumTeethPinion
	);
}

//----------------------------------------------------------------

JPH_Ragdoll* JPH_Ragdoll_Create(JPH_PhysicsSystem* inSystem) {
	return reinterpret_cast<JPH_Ragdoll*>(new JPH::Ragdoll(
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

JPH_RagdollRefTarget* JPH_Ragdoll_AsRefTarget(JPH_Ragdoll* self) {
	return reinterpret_cast<JPH_RagdollRefTarget*>(static_cast<JPH::RefTarget<JPH::Ragdoll>*>(reinterpret_cast<JPH::Ragdoll*>(self)));
}

void JPH_Ragdoll_AddToPhysicsSystem(JPH_Ragdoll* self, JPH_EActivation inActivationMode, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->AddToPhysicsSystem(
		static_cast<JPH::EActivation>(inActivationMode),
		inLockBodies
	);
}

void JPH_Ragdoll_RemoveFromPhysicsSystem(JPH_Ragdoll* self, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->RemoveFromPhysicsSystem(
		inLockBodies
	);
}

void JPH_Ragdoll_Activate(JPH_Ragdoll* self, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->Activate(
		inLockBodies
	);
}

bool JPH_Ragdoll_IsActive(JPH_Ragdoll const* self, bool inLockBodies) {
	return (reinterpret_cast<JPH::Ragdoll const*>(self)->IsActive(
		inLockBodies
	));
}

void JPH_Ragdoll_SetGroupID(JPH_Ragdoll* self, GroupID inGroupID, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->SetGroupID(
		inGroupID,
		inLockBodies
	);
}

void JPH_Ragdoll_SetPose(JPH_Ragdoll* self, JPH_SkeletonPose const* inPose, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->SetPose(
		*reinterpret_cast<JPH::SkeletonPose const*>(inPose),
		inLockBodies
	);
}

void JPH_Ragdoll_SetPose1(JPH_Ragdoll* self, JPH_Vec3 const* inRootOffset, JPH_Matrix44 const* inJointMatrices, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->SetPose(
		*reinterpret_cast<JPH::Vec3 const*>(inRootOffset),
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		inLockBodies
	);
}

void JPH_Ragdoll_GetPose(JPH_Ragdoll* self, JPH_SkeletonPose* outPose, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->GetPose(
		*reinterpret_cast<JPH::SkeletonPose*>(outPose),
		inLockBodies
	);
}

void JPH_Ragdoll_GetPose1(JPH_Ragdoll* self, JPH_Vec3* outRootOffset, JPH_Matrix44* outJointMatrices, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->GetPose(
		*reinterpret_cast<JPH::Vec3*>(outRootOffset),
		reinterpret_cast<JPH::Mat44*>(outJointMatrices),
		inLockBodies
	);
}

void JPH_Ragdoll_ResetWarmStart(JPH_Ragdoll* self) {
	reinterpret_cast<JPH::Ragdoll*>(self)->ResetWarmStart();
}

void JPH_Ragdoll_DriveToPoseUsingKinematics(JPH_Ragdoll* self, JPH_SkeletonPose const* inPose, float inDeltaTime, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->DriveToPoseUsingKinematics(
		*reinterpret_cast<JPH::SkeletonPose const*>(inPose),
		inDeltaTime,
		inLockBodies
	);
}

void JPH_Ragdoll_DriveToPoseUsingKinematics1(JPH_Ragdoll* self, JPH_Vec3 const* inRootOffset, JPH_Matrix44 const* inJointMatrices, float inDeltaTime, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->DriveToPoseUsingKinematics(
		*reinterpret_cast<JPH::Vec3 const*>(inRootOffset),
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		inDeltaTime,
		inLockBodies
	);
}

void JPH_Ragdoll_DriveToPoseUsingMotors(JPH_Ragdoll* self, JPH_SkeletonPose const* inPose) {
	reinterpret_cast<JPH::Ragdoll*>(self)->DriveToPoseUsingMotors(
		*reinterpret_cast<JPH::SkeletonPose const*>(inPose)
	);
}

void JPH_Ragdoll_DriveToPoseUsingMotors1(JPH_Ragdoll* self, JPH_SkeletonPose const* inPrevPose, JPH_SkeletonPose const* inPose, float inDeltaTime) {
	reinterpret_cast<JPH::Ragdoll*>(self)->DriveToPoseUsingMotors(
		*reinterpret_cast<JPH::SkeletonPose const*>(inPrevPose),
		*reinterpret_cast<JPH::SkeletonPose const*>(inPose),
		inDeltaTime
	);
}

void JPH_Ragdoll_SetLinearAndAngularVelocity(JPH_Ragdoll* self, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->SetLinearAndAngularVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity),
		inLockBodies
	);
}

void JPH_Ragdoll_SetLinearVelocity(JPH_Ragdoll* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->SetLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		inLockBodies
	);
}

void JPH_Ragdoll_AddLinearVelocity(JPH_Ragdoll* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->AddLinearVelocity(
		*reinterpret_cast<JPH::Vec3 const*>(inLinearVelocity),
		inLockBodies
	);
}

void JPH_Ragdoll_AddImpulse(JPH_Ragdoll* self, JPH_Vec3 const* inImpulse, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll*>(self)->AddImpulse(
		*reinterpret_cast<JPH::Vec3 const*>(inImpulse),
		inLockBodies
	);
}

void JPH_Ragdoll_GetRootTransform(JPH_Ragdoll const* self, JPH_Vec3* outPosition, JPH_QuatHandle* outRotation, bool inLockBodies) {
	reinterpret_cast<JPH::Ragdoll const*>(self)->GetRootTransform(
		*reinterpret_cast<JPH::Vec3*>(outPosition),
		*reinterpret_cast<JPH::Quat*>(outRotation),
		inLockBodies
	);
}

size_t JPH_Ragdoll_GetBodyCount(JPH_Ragdoll const* self) {
	return (reinterpret_cast<JPH::Ragdoll const*>(self)->GetBodyCount());
}

void JPH_Ragdoll_GetBodyID(JPH_Ragdoll const* self, int inBodyIndex, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::Ragdoll const*>(self)->GetBodyID(
		inBodyIndex
	);
}

JPH_BodyIDArray const* JPH_Ragdoll_GetBodyIDs(JPH_Ragdoll const* self) {
	return reinterpret_cast<JPH_BodyIDArray const*>(&reinterpret_cast<JPH::Ragdoll const*>(self)->GetBodyIDs());
}

size_t JPH_Ragdoll_GetConstraintCount(JPH_Ragdoll const* self) {
	return (reinterpret_cast<JPH::Ragdoll const*>(self)->GetConstraintCount());
}

JPH_TwoBodyConstraint* JPH_Ragdoll_GetConstraint(JPH_Ragdoll* self, int inConstraintIndex) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(reinterpret_cast<JPH::Ragdoll*>(self)->GetConstraint(
		inConstraintIndex
	));
}

JPH_TwoBodyConstraint const* JPH_Ragdoll_GetConstraint1(JPH_Ragdoll const* self, int inConstraintIndex) {
	return reinterpret_cast<JPH_TwoBodyConstraint const*>(reinterpret_cast<JPH::Ragdoll const*>(self)->GetConstraint(
		inConstraintIndex
	));
}

void JPH_Ragdoll_GetWorldSpaceBounds(JPH_Ragdoll const* self, bool inLockBodies, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::Ragdoll const*>(self)->GetWorldSpaceBounds(
		inLockBodies
	);
}

JPH_RagdollSettings const* JPH_Ragdoll_GetRagdollSettings(JPH_Ragdoll const* self) {
	return reinterpret_cast<JPH_RagdollSettings const*>(reinterpret_cast<JPH::Ragdoll const*>(self)->GetRagdollSettings());
}

//----------------------------------------------------------------

JPH_RagdollSettings* JPH_RagdollSettings_Create(void) {
	return reinterpret_cast<JPH_RagdollSettings*>(new JPH::RagdollSettings());
}

JPH_RagdollSettingsRefTarget* JPH_RagdollSettings_AsRefTarget(JPH_RagdollSettings* self) {
	return reinterpret_cast<JPH_RagdollSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::RagdollSettings>*>(reinterpret_cast<JPH::RagdollSettings*>(self)));
}

void JPH_RagdollSettings_SetSkeleton(JPH_RagdollSettings* self, JPH_SkeletonRef* mSkeleton) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->mSkeleton = *reinterpret_cast<JPH::Ref<JPH::Skeleton>*>(mSkeleton);
}

void JPH_RagdollSettings_GetParts(JPH_RagdollSettings const* self, JPH_PartArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(outResult) = reinterpret_cast<JPH::RagdollSettings const*>(self)->mParts;
}

void JPH_RagdollSettings_SetParts(JPH_RagdollSettings* self, JPH_PartArray* mParts) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->mParts = *reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(mParts);
}

void JPH_RagdollSettings_GetAdditionalConstraints(JPH_RagdollSettings const* self, JPH_AdditionalConstraintArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(outResult) = reinterpret_cast<JPH::RagdollSettings const*>(self)->mAdditionalConstraints;
}

void JPH_RagdollSettings_SetAdditionalConstraints(JPH_RagdollSettings* self, JPH_AdditionalConstraintArray* mAdditionalConstraints) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->mAdditionalConstraints = *reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(mAdditionalConstraints);
}

bool JPH_RagdollSettings_Stabilize(JPH_RagdollSettings* self) {
	return (reinterpret_cast<JPH::RagdollSettings*>(self)->Stabilize());
}

void JPH_RagdollSettings_CalculateConstraintPriorities(JPH_RagdollSettings* self, uint32 inBasePriority) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->CalculateConstraintPriorities(
		inBasePriority
	);
}

void JPH_RagdollSettings_DisableParentChildCollisions(JPH_RagdollSettings* self, JPH_Matrix44 const* inJointMatrices, float inMinSeparationDistance) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->DisableParentChildCollisions(
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		inMinSeparationDistance
	);
}

void JPH_RagdollSettings_SaveBinaryState(JPH_RagdollSettings const* self, JPH_StreamOut* inStream, bool inSaveShapes, bool inSaveGroupFilter) {
	reinterpret_cast<JPH::RagdollSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream),
		inSaveShapes,
		inSaveGroupFilter
	);
}

void JPH_RagdollSettings_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_RagdollSettingsResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>>*>(outResult) = JPH::RagdollSettings::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

JPH_Ragdoll* JPH_RagdollSettings_CreateRagdoll(JPH_RagdollSettings const* self, GroupID inCollisionGroup, uint64 inUserData, JPH_PhysicsSystem* inSystem) {
	return reinterpret_cast<JPH_Ragdoll*>(reinterpret_cast<JPH::RagdollSettings const*>(self)->CreateRagdoll(
		inCollisionGroup,
		inUserData,
		reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	));
}

JPH_Skeleton const* JPH_RagdollSettings_GetSkeleton(JPH_RagdollSettings const* self) {
	return reinterpret_cast<JPH_Skeleton const*>(reinterpret_cast<JPH::RagdollSettings const*>(self)->GetSkeleton());
}

JPH_Skeleton* JPH_RagdollSettings_GetSkeleton1(JPH_RagdollSettings* self) {
	return reinterpret_cast<JPH_Skeleton*>(reinterpret_cast<JPH::RagdollSettings*>(self)->GetSkeleton());
}

void JPH_RagdollSettings_CalculateBodyIndexToConstraintIndex(JPH_RagdollSettings* self) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->CalculateBodyIndexToConstraintIndex();
}

JPH_IntArray const* JPH_RagdollSettings_GetBodyIndexToConstraintIndex(JPH_RagdollSettings const* self) {
	return reinterpret_cast<JPH_IntArray const*>(&reinterpret_cast<JPH::RagdollSettings const*>(self)->GetBodyIndexToConstraintIndex());
}

int JPH_RagdollSettings_GetConstraintIndexForBodyIndex(JPH_RagdollSettings const* self, int inBodyIndex) {
	return (reinterpret_cast<JPH::RagdollSettings const*>(self)->GetConstraintIndexForBodyIndex(
		inBodyIndex
	));
}

void JPH_RagdollSettings_CalculateConstraintIndexToBodyIdxPair(JPH_RagdollSettings* self) {
	reinterpret_cast<JPH::RagdollSettings*>(self)->CalculateConstraintIndexToBodyIdxPair();
}

JPH_IntIntPairArray const* JPH_RagdollSettings_GetConstraintIndexToBodyIdxPair(JPH_RagdollSettings const* self) {
	return reinterpret_cast<JPH_IntIntPairArray const*>(&reinterpret_cast<JPH::RagdollSettings const*>(self)->GetConstraintIndexToBodyIdxPair());
}

void JPH_RagdollSettings_GetBodyIndicesForConstraintIndex(JPH_RagdollSettings const* self, int inConstraintIndex, JPH_IntIntPair* outResult) {
	*reinterpret_cast<std::pair<int, int>*>(outResult) = reinterpret_cast<JPH::RagdollSettings const*>(self)->GetBodyIndicesForConstraintIndex(
		inConstraintIndex
	);
}

//----------------------------------------------------------------

JPH_RagdollSettingsPart* JPH_RagdollSettingsPart_Create(void) {
	return reinterpret_cast<JPH_RagdollSettingsPart*>(new JPH::RagdollSettings::Part());
}

JPH_BodyCreationSettings* JPH_RagdollSettingsPart_AsBodyCreationSettings(JPH_RagdollSettingsPart* self) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(static_cast<JPH::BodyCreationSettings*>(reinterpret_cast<JPH::RagdollSettings::Part*>(self)));
}

void JPH_RagdollSettingsPart_GetToParent(JPH_RagdollSettingsPart const* self, JPH_TwoBodyConstraintSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings>*>(outResult) = reinterpret_cast<JPH::RagdollSettings::Part const*>(self)->mToParent;
}

void JPH_RagdollSettingsPart_SetToParent(JPH_RagdollSettingsPart* self, JPH_TwoBodyConstraintSettingsRef* mToParent) {
	reinterpret_cast<JPH::RagdollSettings::Part*>(self)->mToParent = *reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings>*>(mToParent);
}

//----------------------------------------------------------------

JPH_AdditionalConstraint* JPH_RagdollSettingsAdditionalConstraint_Create(void) {
	return reinterpret_cast<JPH_AdditionalConstraint*>(new JPH::RagdollSettings::AdditionalConstraint());
}

JPH_AdditionalConstraint* JPH_RagdollSettingsAdditionalConstraint_Create1(int inBodyIdx1, int inBodyIdx2, JPH_TwoBodyConstraintSettings* inConstraint) {
	return reinterpret_cast<JPH_AdditionalConstraint*>(new JPH::RagdollSettings::AdditionalConstraint(
		inBodyIdx1,
		inBodyIdx2,
		reinterpret_cast<JPH::TwoBodyConstraintSettings*>(inConstraint)
	));
}

void JPH_RagdollSettingsAdditionalConstraint_Destroy(JPH_AdditionalConstraint* self) {
	delete reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint*>(self);
}

void JPH_RagdollSettingsAdditionalConstraint_GetConstraint(JPH_AdditionalConstraint const* self, JPH_TwoBodyConstraintSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings>*>(outResult) = reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint const*>(self)->mConstraint;
}

void JPH_RagdollSettingsAdditionalConstraint_SetConstraint(JPH_AdditionalConstraint* self, JPH_TwoBodyConstraintSettingsRef* mConstraint) {
	reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint*>(self)->mConstraint = *reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings>*>(mConstraint);
}

//----------------------------------------------------------------

JPH_RayCastResult* JPH_RayCastResult_Create(void) {
	return reinterpret_cast<JPH_RayCastResult*>(new JPH::RayCastResult());
}

JPH_BroadPhaseCastResult* JPH_RayCastResult_AsBroadPhaseCastResult(JPH_RayCastResult* self) {
	return reinterpret_cast<JPH_BroadPhaseCastResult*>(static_cast<JPH::BroadPhaseCastResult*>(reinterpret_cast<JPH::RayCastResult*>(self)));
}

void JPH_RayCastResult_GetSubShapeID2(JPH_RayCastResult const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::RayCastResult const*>(self)->mSubShapeID2;
}

void JPH_RayCastResult_SetSubShapeID2(JPH_RayCastResult* self, JPH_SubShapeID* mSubShapeID2) {
	reinterpret_cast<JPH::RayCastResult*>(self)->mSubShapeID2 = *reinterpret_cast<JPH::SubShapeID*>(mSubShapeID2);
}

//----------------------------------------------------------------

JPH_RayCastSettings* JPH_RayCastSettings_Create(void) {
	return reinterpret_cast<JPH_RayCastSettings*>(new JPH::RayCastSettings());
}

void JPH_RayCastSettings_Destroy(JPH_RayCastSettings* self) {
	delete reinterpret_cast<JPH::RayCastSettings*>(self);
}

JPH_EBackFaceMode JPH_RayCastSettings_GetBackFaceModeTriangles(JPH_RayCastSettings const* self) {
	return static_cast<JPH_EBackFaceMode>(reinterpret_cast<JPH::RayCastSettings const*>(self)->mBackFaceModeTriangles);
}

void JPH_RayCastSettings_SetBackFaceModeTriangles(JPH_RayCastSettings* self, JPH_EBackFaceMode mBackFaceModeTriangles) {
	reinterpret_cast<JPH::RayCastSettings*>(self)->mBackFaceModeTriangles = static_cast<JPH::EBackFaceMode>(mBackFaceModeTriangles);
}

JPH_EBackFaceMode JPH_RayCastSettings_GetBackFaceModeConvex(JPH_RayCastSettings const* self) {
	return static_cast<JPH_EBackFaceMode>(reinterpret_cast<JPH::RayCastSettings const*>(self)->mBackFaceModeConvex);
}

void JPH_RayCastSettings_SetBackFaceModeConvex(JPH_RayCastSettings* self, JPH_EBackFaceMode mBackFaceModeConvex) {
	reinterpret_cast<JPH::RayCastSettings*>(self)->mBackFaceModeConvex = static_cast<JPH::EBackFaceMode>(mBackFaceModeConvex);
}

bool JPH_RayCastSettings_GetTreatConvexAsSolid(JPH_RayCastSettings const* self) {
	return (reinterpret_cast<JPH::RayCastSettings const*>(self)->mTreatConvexAsSolid);
}

void JPH_RayCastSettings_SetTreatConvexAsSolid(JPH_RayCastSettings* self, bool mTreatConvexAsSolid) {
	reinterpret_cast<JPH::RayCastSettings*>(self)->mTreatConvexAsSolid = mTreatConvexAsSolid;
}

void JPH_RayCastSettings_SetBackFaceMode(JPH_RayCastSettings* self, JPH_EBackFaceMode inMode) {
	reinterpret_cast<JPH::RayCastSettings*>(self)->SetBackFaceMode(
		static_cast<JPH::EBackFaceMode>(inMode)
	);
}

//----------------------------------------------------------------

JPH_RayInvDirection* JPH_RayInvDirection_Create(void) {
	return reinterpret_cast<JPH_RayInvDirection*>(new JPH::RayInvDirection());
}

JPH_RayInvDirection* JPH_RayInvDirection_Create1(JPH_Vec3 const* inDirection) {
	return reinterpret_cast<JPH_RayInvDirection*>(new JPH::RayInvDirection(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	));
}

void JPH_RayInvDirection_Destroy(JPH_RayInvDirection* self) {
	delete reinterpret_cast<JPH::RayInvDirection*>(self);
}

void JPH_RayInvDirection_GetInvDirection(JPH_RayInvDirection const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RayInvDirection const*>(self)->mInvDirection;
}

void JPH_RayInvDirection_SetInvDirection(JPH_RayInvDirection* self, JPH_Vec3* mInvDirection) {
	reinterpret_cast<JPH::RayInvDirection*>(self)->mInvDirection = *reinterpret_cast<JPH::Vec3*>(mInvDirection);
}

void JPH_RayInvDirection_GetIsParallel(JPH_RayInvDirection const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::RayInvDirection const*>(self)->mIsParallel;
}

void JPH_RayInvDirection_SetIsParallel(JPH_RayInvDirection* self, JPH_UVec4* mIsParallel) {
	reinterpret_cast<JPH::RayInvDirection*>(self)->mIsParallel = *reinterpret_cast<JPH::UVec4*>(mIsParallel);
}

void JPH_RayInvDirection_Set(JPH_RayInvDirection* self, JPH_Vec3 const* inDirection) {
	reinterpret_cast<JPH::RayInvDirection*>(self)->Set(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	);
}

//----------------------------------------------------------------

JPH_ReversedShapeFilter* JPH_ReversedShapeFilter_Create(JPH_ShapeFilter const* inFilter) {
	return reinterpret_cast<JPH_ReversedShapeFilter*>(new JPH::ReversedShapeFilter(
		*reinterpret_cast<JPH::ShapeFilter const*>(inFilter)
	));
}

JPH_ShapeFilter* JPH_ReversedShapeFilter_AsShapeFilter(JPH_ReversedShapeFilter* self) {
	return reinterpret_cast<JPH_ShapeFilter*>(static_cast<JPH::ShapeFilter*>(reinterpret_cast<JPH::ReversedShapeFilter*>(self)));
}

//----------------------------------------------------------------

JPH_RotatedTranslatedShape* JPH_RotatedTranslatedShape_Create(void) {
	return reinterpret_cast<JPH_RotatedTranslatedShape*>(new JPH::RotatedTranslatedShape());
}

JPH_RotatedTranslatedShape* JPH_RotatedTranslatedShape_Create1(JPH_RotatedTranslatedShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_RotatedTranslatedShape*>(new JPH::RotatedTranslatedShape(
		*reinterpret_cast<JPH::RotatedTranslatedShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_RotatedTranslatedShape* JPH_RotatedTranslatedShape_Create2(JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape) {
	return reinterpret_cast<JPH_RotatedTranslatedShape*>(new JPH::RotatedTranslatedShape(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::Shape const*>(inShape)
	));
}

JPH_DecoratedShape* JPH_RotatedTranslatedShape_AsDecoratedShape(JPH_RotatedTranslatedShape* self) {
	return reinterpret_cast<JPH_DecoratedShape*>(static_cast<JPH::DecoratedShape*>(reinterpret_cast<JPH::RotatedTranslatedShape*>(self)));
}

void JPH_RotatedTranslatedShape_GetRotation(JPH_RotatedTranslatedShape const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::RotatedTranslatedShape const*>(self)->GetRotation();
}

void JPH_RotatedTranslatedShape_GetPosition(JPH_RotatedTranslatedShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RotatedTranslatedShape const*>(self)->GetPosition();
}

void JPH_RotatedTranslatedShape_TransformScale(JPH_RotatedTranslatedShape const* self, JPH_Vec3 const* inScale, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RotatedTranslatedShape const*>(self)->TransformScale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

//----------------------------------------------------------------

JPH_RotatedTranslatedShapeSettings* JPH_RotatedTranslatedShapeSettings_Create(void) {
	return reinterpret_cast<JPH_RotatedTranslatedShapeSettings*>(new JPH::RotatedTranslatedShapeSettings());
}

JPH_RotatedTranslatedShapeSettings* JPH_RotatedTranslatedShapeSettings_Create1(JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_ShapeSettings const* inShape) {
	return reinterpret_cast<JPH_RotatedTranslatedShapeSettings*>(new JPH::RotatedTranslatedShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::ShapeSettings const*>(inShape)
	));
}

JPH_RotatedTranslatedShapeSettings* JPH_RotatedTranslatedShapeSettings_Create2(JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape) {
	return reinterpret_cast<JPH_RotatedTranslatedShapeSettings*>(new JPH::RotatedTranslatedShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::Shape const*>(inShape)
	));
}

JPH_DecoratedShapeSettings* JPH_RotatedTranslatedShapeSettings_AsDecoratedShapeSettings(JPH_RotatedTranslatedShapeSettings* self) {
	return reinterpret_cast<JPH_DecoratedShapeSettings*>(static_cast<JPH::DecoratedShapeSettings*>(reinterpret_cast<JPH::RotatedTranslatedShapeSettings*>(self)));
}

void JPH_RotatedTranslatedShapeSettings_GetPosition(JPH_RotatedTranslatedShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RotatedTranslatedShapeSettings const*>(self)->mPosition;
}

void JPH_RotatedTranslatedShapeSettings_SetPosition(JPH_RotatedTranslatedShapeSettings* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::RotatedTranslatedShapeSettings*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_RotatedTranslatedShapeSettings_GetRotation(JPH_RotatedTranslatedShapeSettings const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::RotatedTranslatedShapeSettings const*>(self)->mRotation;
}

void JPH_RotatedTranslatedShapeSettings_SetRotation(JPH_RotatedTranslatedShapeSettings* self, JPH_QuatHandle* mRotation) {
	reinterpret_cast<JPH::RotatedTranslatedShapeSettings*>(self)->mRotation = *reinterpret_cast<JPH::Quat*>(mRotation);
}

//----------------------------------------------------------------

JPH_RotationEulerConstraintPart* JPH_RotationEulerConstraintPart_Create(void) {
	return reinterpret_cast<JPH_RotationEulerConstraintPart*>(new JPH::RotationEulerConstraintPart());
}

void JPH_RotationEulerConstraintPart_Destroy(JPH_RotationEulerConstraintPart* self) {
	delete reinterpret_cast<JPH::RotationEulerConstraintPart*>(self);
}

void JPH_RotationEulerConstraintPart_sGetInvInitialOrientation(JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::RotationEulerConstraintPart::sGetInvInitialOrientation(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2)
	);
}

void JPH_RotationEulerConstraintPart_sGetInvInitialOrientationXY(JPH_Vec3 const* inAxisX1, JPH_Vec3 const* inAxisY1, JPH_Vec3 const* inAxisX2, JPH_Vec3 const* inAxisY2, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::RotationEulerConstraintPart::sGetInvInitialOrientationXY(
		*reinterpret_cast<JPH::Vec3 const*>(inAxisX1),
		*reinterpret_cast<JPH::Vec3 const*>(inAxisY1),
		*reinterpret_cast<JPH::Vec3 const*>(inAxisX2),
		*reinterpret_cast<JPH::Vec3 const*>(inAxisY2)
	);
}

void JPH_RotationEulerConstraintPart_sGetInvInitialOrientationXZ(JPH_Vec3 const* inAxisX1, JPH_Vec3 const* inAxisZ1, JPH_Vec3 const* inAxisX2, JPH_Vec3 const* inAxisZ2, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::RotationEulerConstraintPart::sGetInvInitialOrientationXZ(
		*reinterpret_cast<JPH::Vec3 const*>(inAxisX1),
		*reinterpret_cast<JPH::Vec3 const*>(inAxisZ1),
		*reinterpret_cast<JPH::Vec3 const*>(inAxisX2),
		*reinterpret_cast<JPH::Vec3 const*>(inAxisZ2)
	);
}

void JPH_RotationEulerConstraintPart_CalculateConstraintProperties(JPH_RotationEulerConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2) {
	reinterpret_cast<JPH::RotationEulerConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation2)
	);
}

void JPH_RotationEulerConstraintPart_Deactivate(JPH_RotationEulerConstraintPart* self) {
	reinterpret_cast<JPH::RotationEulerConstraintPart*>(self)->Deactivate();
}

bool JPH_RotationEulerConstraintPart_IsActive(JPH_RotationEulerConstraintPart const* self) {
	return (reinterpret_cast<JPH::RotationEulerConstraintPart const*>(self)->IsActive());
}

void JPH_RotationEulerConstraintPart_WarmStart(JPH_RotationEulerConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::RotationEulerConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_RotationEulerConstraintPart_SolveVelocityConstraint(JPH_RotationEulerConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2) {
	return (reinterpret_cast<JPH::RotationEulerConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2)
	));
}

bool JPH_RotationEulerConstraintPart_SolvePositionConstraint(JPH_RotationEulerConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_QuatHandle const* inInvInitialOrientation, float inBaumgarte) {
	return (reinterpret_cast<JPH::RotationEulerConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Quat const*>(inInvInitialOrientation),
		inBaumgarte
	));
}

void JPH_RotationEulerConstraintPart_GetTotalLambda(JPH_RotationEulerConstraintPart const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RotationEulerConstraintPart const*>(self)->GetTotalLambda();
}

void JPH_RotationEulerConstraintPart_SaveState(JPH_RotationEulerConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::RotationEulerConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_RotationEulerConstraintPart_RestoreState(JPH_RotationEulerConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::RotationEulerConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_RotationQuatConstraintPart* JPH_RotationQuatConstraintPart_Create(void) {
	return reinterpret_cast<JPH_RotationQuatConstraintPart*>(new JPH::RotationQuatConstraintPart());
}

void JPH_RotationQuatConstraintPart_Destroy(JPH_RotationQuatConstraintPart* self) {
	delete reinterpret_cast<JPH::RotationQuatConstraintPart*>(self);
}

void JPH_RotationQuatConstraintPart_sGetInvInitialOrientation(JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = JPH::RotationQuatConstraintPart::sGetInvInitialOrientation(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2)
	);
}

void JPH_RotationQuatConstraintPart_CalculateConstraintProperties(JPH_RotationQuatConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_QuatHandle const* inInvInitialOrientation) {
	reinterpret_cast<JPH::RotationQuatConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Mat44 const*>(inRotation2),
		*reinterpret_cast<JPH::Quat const*>(inInvInitialOrientation)
	);
}

void JPH_RotationQuatConstraintPart_Deactivate(JPH_RotationQuatConstraintPart* self) {
	reinterpret_cast<JPH::RotationQuatConstraintPart*>(self)->Deactivate();
}

bool JPH_RotationQuatConstraintPart_IsActive(JPH_RotationQuatConstraintPart const* self) {
	return (reinterpret_cast<JPH::RotationQuatConstraintPart const*>(self)->IsActive());
}

void JPH_RotationQuatConstraintPart_WarmStart(JPH_RotationQuatConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::RotationQuatConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_RotationQuatConstraintPart_SolveVelocityConstraint(JPH_RotationQuatConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2) {
	return (reinterpret_cast<JPH::RotationQuatConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2)
	));
}

bool JPH_RotationQuatConstraintPart_SolvePositionConstraint(JPH_RotationQuatConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_QuatHandle const* inInvInitialOrientation, float inBaumgarte) {
	return (reinterpret_cast<JPH::RotationQuatConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Quat const*>(inInvInitialOrientation),
		inBaumgarte
	));
}

void JPH_RotationQuatConstraintPart_GetTotalLambda(JPH_RotationQuatConstraintPart const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::RotationQuatConstraintPart const*>(self)->GetTotalLambda();
}

void JPH_RotationQuatConstraintPart_SaveState(JPH_RotationQuatConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::RotationQuatConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_RotationQuatConstraintPart_RestoreState(JPH_RotationQuatConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::RotationQuatConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_ScaledShape* JPH_ScaledShape_Create(void) {
	return reinterpret_cast<JPH_ScaledShape*>(new JPH::ScaledShape());
}

JPH_ScaledShape* JPH_ScaledShape_Create1(JPH_ScaledShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_ScaledShape*>(new JPH::ScaledShape(
		*reinterpret_cast<JPH::ScaledShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_ScaledShape* JPH_ScaledShape_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inScale) {
	return reinterpret_cast<JPH_ScaledShape*>(new JPH::ScaledShape(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

JPH_DecoratedShape* JPH_ScaledShape_AsDecoratedShape(JPH_ScaledShape* self) {
	return reinterpret_cast<JPH_DecoratedShape*>(static_cast<JPH::DecoratedShape*>(reinterpret_cast<JPH::ScaledShape*>(self)));
}

void JPH_ScaledShape_GetScale(JPH_ScaledShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ScaledShape const*>(self)->GetScale();
}

//----------------------------------------------------------------

JPH_ScaledShapeSettings* JPH_ScaledShapeSettings_Create(void) {
	return reinterpret_cast<JPH_ScaledShapeSettings*>(new JPH::ScaledShapeSettings());
}

JPH_ScaledShapeSettings* JPH_ScaledShapeSettings_Create1(JPH_ShapeSettings const* inShape, JPH_Vec3 const* inScale) {
	return reinterpret_cast<JPH_ScaledShapeSettings*>(new JPH::ScaledShapeSettings(
		reinterpret_cast<JPH::ShapeSettings const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

JPH_ScaledShapeSettings* JPH_ScaledShapeSettings_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inScale) {
	return reinterpret_cast<JPH_ScaledShapeSettings*>(new JPH::ScaledShapeSettings(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

JPH_DecoratedShapeSettings* JPH_ScaledShapeSettings_AsDecoratedShapeSettings(JPH_ScaledShapeSettings* self) {
	return reinterpret_cast<JPH_DecoratedShapeSettings*>(static_cast<JPH::DecoratedShapeSettings*>(reinterpret_cast<JPH::ScaledShapeSettings*>(self)));
}

void JPH_ScaledShapeSettings_GetScale(JPH_ScaledShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::ScaledShapeSettings const*>(self)->mScale;
}

void JPH_ScaledShapeSettings_SetScale(JPH_ScaledShapeSettings* self, JPH_Vec3* mScale) {
	reinterpret_cast<JPH::ScaledShapeSettings*>(self)->mScale = *reinterpret_cast<JPH::Vec3*>(mScale);
}

//----------------------------------------------------------------

JPH_Semaphore* JPH_Semaphore_Create(void) {
	return reinterpret_cast<JPH_Semaphore*>(new JPH::Semaphore());
}

void JPH_Semaphore_Destroy(JPH_Semaphore* self) {
	delete reinterpret_cast<JPH::Semaphore*>(self);
}

void JPH_Semaphore_Release(JPH_Semaphore* self, uint inNumber) {
	reinterpret_cast<JPH::Semaphore*>(self)->Release(
		inNumber
	);
}

void JPH_Semaphore_Acquire(JPH_Semaphore* self, uint inNumber) {
	reinterpret_cast<JPH::Semaphore*>(self)->Acquire(
		inNumber
	);
}

int JPH_Semaphore_GetValue(JPH_Semaphore const* self) {
	return (reinterpret_cast<JPH::Semaphore const*>(self)->GetValue());
}

//----------------------------------------------------------------

JPH_ShapeRefTarget* JPH_Shape_AsRefTarget(JPH_Shape* self) {
	return reinterpret_cast<JPH_ShapeRefTarget*>(static_cast<JPH::RefTarget<JPH::Shape>*>(reinterpret_cast<JPH::Shape*>(self)));
}

int JPH_Shape_GetGetTrianglesMinTrianglesRequested(void) {
	return (JPH::Shape::cGetTrianglesMinTrianglesRequested);
}

bool JPH_Shape_GetDrawSubmergedVolumes(void) {
	return (JPH::Shape::sDrawSubmergedVolumes);
}

void JPH_Shape_SetDrawSubmergedVolumes(bool sDrawSubmergedVolumes) {
	JPH::Shape::sDrawSubmergedVolumes = sDrawSubmergedVolumes;
}

JPH_EShapeType JPH_Shape_GetType(JPH_Shape const* self) {
	return static_cast<JPH_EShapeType>(reinterpret_cast<JPH::Shape const*>(self)->GetType());
}

JPH_EShapeSubType JPH_Shape_GetSubType(JPH_Shape const* self) {
	return static_cast<JPH_EShapeSubType>(reinterpret_cast<JPH::Shape const*>(self)->GetSubType());
}

uint64 JPH_Shape_GetUserData(JPH_Shape const* self) {
	return (reinterpret_cast<JPH::Shape const*>(self)->GetUserData());
}

void JPH_Shape_SetUserData(JPH_Shape* self, uint64 inUserData) {
	reinterpret_cast<JPH::Shape*>(self)->SetUserData(
		inUserData
	);
}

bool JPH_Shape_MustBeStatic(JPH_Shape const* self) {
	return (reinterpret_cast<JPH::Shape const*>(self)->MustBeStatic());
}

void JPH_Shape_GetCenterOfMass(JPH_Shape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetCenterOfMass();
}

void JPH_Shape_GetLocalBounds(JPH_Shape const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetLocalBounds();
}

uint JPH_Shape_GetSubShapeIDBitsRecursive(JPH_Shape const* self) {
	return (reinterpret_cast<JPH::Shape const*>(self)->GetSubShapeIDBitsRecursive());
}

void JPH_Shape_GetWorldSpaceBounds(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetWorldSpaceBounds(
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_Shape_GetWorldSpaceBounds1(JPH_Shape const* self, JPH_DMat44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetWorldSpaceBounds(
		*reinterpret_cast<JPH::DMat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

float JPH_Shape_GetInnerRadius(JPH_Shape const* self) {
	return (reinterpret_cast<JPH::Shape const*>(self)->GetInnerRadius());
}

void JPH_Shape_GetMassProperties(JPH_Shape const* self, JPH_MassProperties* outResult) {
	*reinterpret_cast<JPH::MassProperties*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetMassProperties();
}

JPH_Shape const* JPH_Shape_GetLeafShape(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_SubShapeID* outRemainder) {
	return reinterpret_cast<JPH_Shape const*>(reinterpret_cast<JPH::Shape const*>(self)->GetLeafShape(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::SubShapeID*>(outRemainder)
	));
}

JPH_PhysicsMaterial const* JPH_Shape_GetMaterial(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::Shape const*>(self)->GetMaterial(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

void JPH_Shape_GetSurfaceNormal(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inLocalSurfacePosition, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetSurfaceNormal(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::Vec3 const*>(inLocalSurfacePosition)
	);
}

void JPH_Shape_GetSupportingFace(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inDirection, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_SupportingFace* outVertices) {
	reinterpret_cast<JPH::Shape const*>(self)->GetSupportingFace(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::Vec3 const*>(inDirection),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(outVertices)
	);
}

uint64 JPH_Shape_GetSubShapeUserData(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID) {
	return (reinterpret_cast<JPH::Shape const*>(self)->GetSubShapeUserData(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

void JPH_Shape_GetSubShapeTransformedShape(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale, JPH_SubShapeID* outRemainder, JPH_TransformedShape* outResult) {
	*reinterpret_cast<JPH::TransformedShape*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetSubShapeTransformedShape(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::Vec3 const*>(inPositionCOM),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::SubShapeID*>(outRemainder)
	);
}

void JPH_Shape_GetSubmergedVolume(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_PlaneHandle const* inSurface, float* outTotalVolume, float* outSubmergedVolume, JPH_Vec3* outCenterOfBuoyancy, JPH_Vec3 const* inBaseOffset) {
	reinterpret_cast<JPH::Shape const*>(self)->GetSubmergedVolume(
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::Plane const*>(inSurface),
		*outTotalVolume,
		*outSubmergedVolume,
		*reinterpret_cast<JPH::Vec3*>(outCenterOfBuoyancy),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset)
	);
}

void JPH_Shape_Draw(JPH_Shape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_Color* inColor, bool inUseMaterialColors, bool inDrawWireframe) {
	reinterpret_cast<JPH::Shape const*>(self)->Draw(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::Color*>(inColor),
		inUseMaterialColors,
		inDrawWireframe
	);
}

void JPH_Shape_DrawGetSupportFunction(JPH_Shape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_Color* inColor, bool inDrawSupportDirection) {
	reinterpret_cast<JPH::Shape const*>(self)->DrawGetSupportFunction(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::Color*>(inColor),
		inDrawSupportDirection
	);
}

void JPH_Shape_DrawGetSupportingFace(JPH_Shape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale) {
	reinterpret_cast<JPH::Shape const*>(self)->DrawGetSupportingFace(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

bool JPH_Shape_CastRay(JPH_Shape const* self, JPH_RayCast const* inRay, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_RayCastResult* ioHit) {
	return (reinterpret_cast<JPH::Shape const*>(self)->CastRay(
		*reinterpret_cast<JPH::RayCast const*>(inRay),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator),
		*reinterpret_cast<JPH::RayCastResult*>(ioHit)
	));
}

void JPH_Shape_CastRay1(JPH_Shape const* self, JPH_RayCast const* inRay, JPH_RayCastSettings const* inRayCastSettings, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_CastRayCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::Shape const*>(self)->CastRay(
		*reinterpret_cast<JPH::RayCast const*>(inRay),
		*reinterpret_cast<JPH::RayCastSettings const*>(inRayCastSettings),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator),
		*reinterpret_cast<JPH::CollisionCollector<JPH::RayCastResult, JPH::CollisionCollectorTraitsCastRay>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_Shape_CollidePoint(JPH_Shape const* self, JPH_Vec3 const* inPoint, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_CollidePointCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::Shape const*>(self)->CollidePoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollidePointResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_Shape_CollideSoftBodyVertices(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_CollideSoftBodyVertexIterator const* inVertices, uint inNumVertices, int inCollidingShapeIndex) {
	reinterpret_cast<JPH::Shape const*>(self)->CollideSoftBodyVertices(
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::CollideSoftBodyVertexIterator const*>(inVertices),
		inNumVertices,
		inCollidingShapeIndex
	);
}

void JPH_Shape_CollectTransformedShapes(JPH_Shape const* self, JPH_AABox const* inBox, JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_TransformedShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::Shape const*>(self)->CollectTransformedShapes(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Vec3 const*>(inPositionCOM),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inScale),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator),
		*reinterpret_cast<JPH::CollisionCollector<JPH::TransformedShape, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_Shape_TransformShape(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_TransformedShapeCollector* ioCollector) {
	reinterpret_cast<JPH::Shape const*>(self)->TransformShape(
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::CollisionCollector<JPH::TransformedShape, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector)
	);
}

void JPH_Shape_ScaleShape(JPH_Shape const* self, JPH_Vec3 const* inScale, JPH_ShapeResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->ScaleShape(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_Shape_GetTrianglesStart(JPH_Shape const* self, JPH_GetTrianglesContext* ioContext, JPH_AABox const* inBox, JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale) {
	reinterpret_cast<JPH::Shape const*>(self)->GetTrianglesStart(
		*reinterpret_cast<JPH::Shape::GetTrianglesContext*>(ioContext),
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Vec3 const*>(inPositionCOM),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

int JPH_Shape_GetTrianglesNext(JPH_Shape const* self, JPH_GetTrianglesContext* ioContext, int inMaxTrianglesRequested, JPH_Float3* outTriangleVertices, JPH_PhysicsMaterial const** outMaterials) {
	return (reinterpret_cast<JPH::Shape const*>(self)->GetTrianglesNext(
		*reinterpret_cast<JPH::Shape::GetTrianglesContext*>(ioContext),
		inMaxTrianglesRequested,
		reinterpret_cast<JPH::Float3*>(outTriangleVertices),
		reinterpret_cast<JPH::PhysicsMaterial const**>(outMaterials)
	));
}

void JPH_Shape_SaveBinaryState(JPH_Shape const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::Shape const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_Shape_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_ShapeResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult) = JPH::Shape::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

void JPH_Shape_SaveMaterialState(JPH_Shape const* self, JPH_PhysicsMaterialList* outMaterials) {
	reinterpret_cast<JPH::Shape const*>(self)->SaveMaterialState(
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(outMaterials)
	);
}

void JPH_Shape_RestoreMaterialState(JPH_Shape* self, JPH_PhysicsMaterialRefConst const* inMaterials, uint inNumMaterials) {
	reinterpret_cast<JPH::Shape*>(self)->RestoreMaterialState(
		reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inMaterials),
		inNumMaterials
	);
}

void JPH_Shape_SaveSubShapeState(JPH_Shape const* self, JPH_ShapeList* outSubShapes) {
	reinterpret_cast<JPH::Shape const*>(self)->SaveSubShapeState(
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(outSubShapes)
	);
}

void JPH_Shape_RestoreSubShapeState(JPH_Shape* self, JPH_ShapeRefConst const* inSubShapes, uint inNumShapes) {
	reinterpret_cast<JPH::Shape*>(self)->RestoreSubShapeState(
		reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inSubShapes),
		inNumShapes
	);
}

void JPH_Shape_SaveWithChildren(JPH_Shape const* self, JPH_StreamOut* inStream, JPH_ShapeToIDMap* ioShapeMap, JPH_MaterialToIDMap* ioMaterialMap) {
	reinterpret_cast<JPH::Shape const*>(self)->SaveWithChildren(
		*reinterpret_cast<JPH::StreamOut*>(inStream),
		*reinterpret_cast<JPH::UnorderedMap<const JPH::Shape *, unsigned int>*>(ioShapeMap),
		*reinterpret_cast<JPH::UnorderedMap<const JPH::PhysicsMaterial *, unsigned int>*>(ioMaterialMap)
	);
}

void JPH_Shape_sRestoreWithChildren(JPH_StreamIn* inStream, JPH_IDToShapeMap* ioShapeMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_ShapeResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult) = JPH::Shape::sRestoreWithChildren(
		*reinterpret_cast<JPH::StreamIn*>(inStream),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(ioShapeMap),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(ioMaterialMap)
	);
}

void JPH_Shape_GetStats(JPH_Shape const* self, JPH_Stats* outResult) {
	*reinterpret_cast<JPH::Shape::Stats*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetStats();
}

void JPH_Shape_GetStatsRecursive(JPH_Shape const* self, JPH_VisitedShapes* ioVisitedShapes, JPH_Stats* outResult) {
	*reinterpret_cast<JPH::Shape::Stats*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->GetStatsRecursive(
		*reinterpret_cast<JPH::UnorderedSet<const JPH::Shape *>*>(ioVisitedShapes)
	);
}

float JPH_Shape_GetVolume(JPH_Shape const* self) {
	return (reinterpret_cast<JPH::Shape const*>(self)->GetVolume());
}

bool JPH_Shape_IsValidScale(JPH_Shape const* self, JPH_Vec3 const* inScale) {
	return (reinterpret_cast<JPH::Shape const*>(self)->IsValidScale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

void JPH_Shape_MakeScaleValid(JPH_Shape const* self, JPH_Vec3 const* inScale, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Shape const*>(self)->MakeScaleValid(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

//----------------------------------------------------------------

JPH_GetTrianglesContext* JPH_ShapeGetTrianglesContext_Create(void) {
	return reinterpret_cast<JPH_GetTrianglesContext*>(new JPH::Shape::GetTrianglesContext());
}

void JPH_ShapeGetTrianglesContext_Destroy(JPH_GetTrianglesContext* self) {
	delete reinterpret_cast<JPH::Shape::GetTrianglesContext*>(self);
}

//----------------------------------------------------------------

JPH_Stats* JPH_ShapeStats_Create(size_t inSizeBytes, uint inNumTriangles) {
	return reinterpret_cast<JPH_Stats*>(new JPH::Shape::Stats(
		inSizeBytes,
		inNumTriangles
	));
}

void JPH_ShapeStats_Destroy(JPH_Stats* self) {
	delete reinterpret_cast<JPH::Shape::Stats*>(self);
}

size_t JPH_ShapeStats_GetSizeBytes(JPH_Stats const* self) {
	return (reinterpret_cast<JPH::Shape::Stats const*>(self)->mSizeBytes);
}

void JPH_ShapeStats_SetSizeBytes(JPH_Stats* self, size_t mSizeBytes) {
	reinterpret_cast<JPH::Shape::Stats*>(self)->mSizeBytes = mSizeBytes;
}

uint JPH_ShapeStats_GetNumTriangles(JPH_Stats const* self) {
	return (reinterpret_cast<JPH::Shape::Stats const*>(self)->mNumTriangles);
}

void JPH_ShapeStats_SetNumTriangles(JPH_Stats* self, uint mNumTriangles) {
	reinterpret_cast<JPH::Shape::Stats*>(self)->mNumTriangles = mNumTriangles;
}

//----------------------------------------------------------------

JPH_ShapeCastResult* JPH_ShapeCastResult_Create(void) {
	return reinterpret_cast<JPH_ShapeCastResult*>(new JPH::ShapeCastResult());
}

JPH_ShapeCastResult* JPH_ShapeCastResult_Create1(float inFraction, JPH_Vec3 const* inContactPoint1, JPH_Vec3 const* inContactPoint2, JPH_Vec3 const* inContactNormalOrPenetrationDepth, bool inBackFaceHit, JPH_SubShapeID const* inSubShapeID1, JPH_SubShapeID const* inSubShapeID2, JPH_BodyID const* inBodyID2) {
	return reinterpret_cast<JPH_ShapeCastResult*>(new JPH::ShapeCastResult(
		inFraction,
		*reinterpret_cast<JPH::Vec3 const*>(inContactPoint1),
		*reinterpret_cast<JPH::Vec3 const*>(inContactPoint2),
		*reinterpret_cast<JPH::Vec3 const*>(inContactNormalOrPenetrationDepth),
		inBackFaceHit,
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID1),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2),
		*reinterpret_cast<JPH::BodyID const*>(inBodyID2)
	));
}

JPH_CollideShapeResult* JPH_ShapeCastResult_AsCollideShapeResult(JPH_ShapeCastResult* self) {
	return reinterpret_cast<JPH_CollideShapeResult*>(static_cast<JPH::CollideShapeResult*>(reinterpret_cast<JPH::ShapeCastResult*>(self)));
}

float JPH_ShapeCastResult_GetFraction(JPH_ShapeCastResult const* self) {
	return (reinterpret_cast<JPH::ShapeCastResult const*>(self)->mFraction);
}

void JPH_ShapeCastResult_SetFraction(JPH_ShapeCastResult* self, float mFraction) {
	reinterpret_cast<JPH::ShapeCastResult*>(self)->mFraction = mFraction;
}

bool JPH_ShapeCastResult_GetIsBackFaceHit(JPH_ShapeCastResult const* self) {
	return (reinterpret_cast<JPH::ShapeCastResult const*>(self)->mIsBackFaceHit);
}

void JPH_ShapeCastResult_SetIsBackFaceHit(JPH_ShapeCastResult* self, bool mIsBackFaceHit) {
	reinterpret_cast<JPH::ShapeCastResult*>(self)->mIsBackFaceHit = mIsBackFaceHit;
}

float JPH_ShapeCastResult_GetEarlyOutFraction(JPH_ShapeCastResult const* self) {
	return (reinterpret_cast<JPH::ShapeCastResult const*>(self)->GetEarlyOutFraction());
}

void JPH_ShapeCastResult_Reversed(JPH_ShapeCastResult const* self, JPH_Vec3 const* inWorldSpaceCastDirection, JPH_ShapeCastResult* outResult) {
	*reinterpret_cast<JPH::ShapeCastResult*>(outResult) = reinterpret_cast<JPH::ShapeCastResult const*>(self)->Reversed(
		*reinterpret_cast<JPH::Vec3 const*>(inWorldSpaceCastDirection)
	);
}

//----------------------------------------------------------------

JPH_ShapeCastSettings* JPH_ShapeCastSettings_Create(void) {
	return reinterpret_cast<JPH_ShapeCastSettings*>(new JPH::ShapeCastSettings());
}

JPH_CollideSettingsBase* JPH_ShapeCastSettings_AsCollideSettingsBase(JPH_ShapeCastSettings* self) {
	return reinterpret_cast<JPH_CollideSettingsBase*>(static_cast<JPH::CollideSettingsBase*>(reinterpret_cast<JPH::ShapeCastSettings*>(self)));
}

float JPH_ShapeCastSettings_GetExtraConvexRadius(JPH_ShapeCastSettings const* self) {
	return (reinterpret_cast<JPH::ShapeCastSettings const*>(self)->mExtraConvexRadius);
}

void JPH_ShapeCastSettings_SetExtraConvexRadius(JPH_ShapeCastSettings* self, float mExtraConvexRadius) {
	reinterpret_cast<JPH::ShapeCastSettings*>(self)->mExtraConvexRadius = mExtraConvexRadius;
}

JPH_EBackFaceMode JPH_ShapeCastSettings_GetBackFaceModeTriangles(JPH_ShapeCastSettings const* self) {
	return static_cast<JPH_EBackFaceMode>(reinterpret_cast<JPH::ShapeCastSettings const*>(self)->mBackFaceModeTriangles);
}

void JPH_ShapeCastSettings_SetBackFaceModeTriangles(JPH_ShapeCastSettings* self, JPH_EBackFaceMode mBackFaceModeTriangles) {
	reinterpret_cast<JPH::ShapeCastSettings*>(self)->mBackFaceModeTriangles = static_cast<JPH::EBackFaceMode>(mBackFaceModeTriangles);
}

JPH_EBackFaceMode JPH_ShapeCastSettings_GetBackFaceModeConvex(JPH_ShapeCastSettings const* self) {
	return static_cast<JPH_EBackFaceMode>(reinterpret_cast<JPH::ShapeCastSettings const*>(self)->mBackFaceModeConvex);
}

void JPH_ShapeCastSettings_SetBackFaceModeConvex(JPH_ShapeCastSettings* self, JPH_EBackFaceMode mBackFaceModeConvex) {
	reinterpret_cast<JPH::ShapeCastSettings*>(self)->mBackFaceModeConvex = static_cast<JPH::EBackFaceMode>(mBackFaceModeConvex);
}

bool JPH_ShapeCastSettings_GetUseShrunkenShapeAndConvexRadius(JPH_ShapeCastSettings const* self) {
	return (reinterpret_cast<JPH::ShapeCastSettings const*>(self)->mUseShrunkenShapeAndConvexRadius);
}

void JPH_ShapeCastSettings_SetUseShrunkenShapeAndConvexRadius(JPH_ShapeCastSettings* self, bool mUseShrunkenShapeAndConvexRadius) {
	reinterpret_cast<JPH::ShapeCastSettings*>(self)->mUseShrunkenShapeAndConvexRadius = mUseShrunkenShapeAndConvexRadius;
}

bool JPH_ShapeCastSettings_GetReturnDeepestPoint(JPH_ShapeCastSettings const* self) {
	return (reinterpret_cast<JPH::ShapeCastSettings const*>(self)->mReturnDeepestPoint);
}

void JPH_ShapeCastSettings_SetReturnDeepestPoint(JPH_ShapeCastSettings* self, bool mReturnDeepestPoint) {
	reinterpret_cast<JPH::ShapeCastSettings*>(self)->mReturnDeepestPoint = mReturnDeepestPoint;
}

void JPH_ShapeCastSettings_SetBackFaceMode(JPH_ShapeCastSettings* self, JPH_EBackFaceMode inMode) {
	reinterpret_cast<JPH::ShapeCastSettings*>(self)->SetBackFaceMode(
		static_cast<JPH::EBackFaceMode>(inMode)
	);
}

//----------------------------------------------------------------

JPH_ShapeSettingsRefTarget* JPH_ShapeSettings_AsRefTarget(JPH_ShapeSettings* self) {
	return reinterpret_cast<JPH_ShapeSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::ShapeSettings>*>(reinterpret_cast<JPH::ShapeSettings*>(self)));
}

uint64 JPH_ShapeSettings_GetUserData(JPH_ShapeSettings const* self) {
	return (reinterpret_cast<JPH::ShapeSettings const*>(self)->mUserData);
}

void JPH_ShapeSettings_SetUserData(JPH_ShapeSettings* self, uint64 mUserData) {
	reinterpret_cast<JPH::ShapeSettings*>(self)->mUserData = mUserData;
}

void JPH_ShapeSettings_Create(JPH_ShapeSettings const* self, JPH_ShapeResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult) = reinterpret_cast<JPH::ShapeSettings const*>(self)->Create();
}

void JPH_ShapeSettings_ClearCachedResult(JPH_ShapeSettings* self) {
	reinterpret_cast<JPH::ShapeSettings*>(self)->ClearCachedResult();
}

//----------------------------------------------------------------

JPH_SimShapeFilterWrapper* JPH_SimShapeFilterWrapper_Create(JPH_SimShapeFilter const* inFilter, JPH_Body const* inBody1) {
	return reinterpret_cast<JPH_SimShapeFilterWrapper*>(new JPH::SimShapeFilterWrapper(
		reinterpret_cast<JPH::SimShapeFilter const*>(inFilter),
		reinterpret_cast<JPH::Body const*>(inBody1)
	));
}

void JPH_SimShapeFilterWrapper_Destroy(JPH_SimShapeFilterWrapper* self) {
	delete reinterpret_cast<JPH::SimShapeFilterWrapper*>(self);
}

void JPH_SimShapeFilterWrapper_SetBody2(JPH_SimShapeFilterWrapper* self, JPH_Body const* inBody2) {
	reinterpret_cast<JPH::SimShapeFilterWrapper*>(self)->SetBody2(
		reinterpret_cast<JPH::Body const*>(inBody2)
	);
}

JPH_ShapeFilter const* JPH_SimShapeFilterWrapper_GetFilter(JPH_SimShapeFilterWrapper const* self) {
	return reinterpret_cast<JPH_ShapeFilter const*>(&reinterpret_cast<JPH::SimShapeFilterWrapper const*>(self)->GetFilter());
}

bool JPH_SimShapeFilterWrapper_ShouldCollide(JPH_SimShapeFilterWrapper const* self, JPH_Shape const* inShape1, JPH_SubShapeID const* inSubShapeIDOfShape1, JPH_Shape const* inShape2, JPH_SubShapeID const* inSubShapeIDOfShape2) {
	return (reinterpret_cast<JPH::SimShapeFilterWrapper const*>(self)->ShouldCollide(
		reinterpret_cast<JPH::Shape const*>(inShape1),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeIDOfShape1),
		reinterpret_cast<JPH::Shape const*>(inShape2),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeIDOfShape2)
	));
}

bool JPH_SimShapeFilterWrapper_ShouldCollide1(JPH_SimShapeFilterWrapper const* self, JPH_Shape const* inShape2, JPH_SubShapeID const* inSubShapeIDOfShape2) {
	return (reinterpret_cast<JPH::SimShapeFilterWrapper const*>(self)->ShouldCollide(
		reinterpret_cast<JPH::Shape const*>(inShape2),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeIDOfShape2)
	));
}

//----------------------------------------------------------------

JPH_SixDOFConstraint* JPH_SixDOFConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_SixDOFConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_SixDOFConstraint*>(new JPH::SixDOFConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::SixDOFConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_SixDOFConstraint_AsTwoBodyConstraint(JPH_SixDOFConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::SixDOFConstraint*>(self)));
}

void JPH_SixDOFConstraint_SetTranslationLimits(JPH_SixDOFConstraint* self, JPH_Vec3 const* inLimitMin, JPH_Vec3 const* inLimitMax) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetTranslationLimits(
		*reinterpret_cast<JPH::Vec3 const*>(inLimitMin),
		*reinterpret_cast<JPH::Vec3 const*>(inLimitMax)
	);
}

void JPH_SixDOFConstraint_SetRotationLimits(JPH_SixDOFConstraint* self, JPH_Vec3 const* inLimitMin, JPH_Vec3 const* inLimitMax) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetRotationLimits(
		*reinterpret_cast<JPH::Vec3 const*>(inLimitMin),
		*reinterpret_cast<JPH::Vec3 const*>(inLimitMax)
	);
}

float JPH_SixDOFConstraint_GetLimitsMin(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetLimitsMin(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

float JPH_SixDOFConstraint_GetLimitsMax(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetLimitsMax(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraint_GetTranslationLimitsMin(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTranslationLimitsMin();
}

void JPH_SixDOFConstraint_GetTranslationLimitsMax(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTranslationLimitsMax();
}

void JPH_SixDOFConstraint_GetRotationLimitsMin(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetRotationLimitsMin();
}

void JPH_SixDOFConstraint_GetRotationLimitsMax(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetRotationLimitsMax();
}

bool JPH_SixDOFConstraint_IsFixedAxis(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraint const*>(self)->IsFixedAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

bool JPH_SixDOFConstraint_IsFreeAxis(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraint const*>(self)->IsFreeAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

JPH_SpringSettings const* JPH_SixDOFConstraint_GetLimitsSpringSettings(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return reinterpret_cast<JPH_SpringSettings const*>(&reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetLimitsSpringSettings(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraint_SetLimitsSpringSettings(JPH_SixDOFConstraint* self, JPH_EAxis inAxis, JPH_SpringSettings const* inLimitsSpringSettings) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetLimitsSpringSettings(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis),
		*reinterpret_cast<JPH::SpringSettings const*>(inLimitsSpringSettings)
	);
}

void JPH_SixDOFConstraint_SetMaxFriction(JPH_SixDOFConstraint* self, JPH_EAxis inAxis, float inFriction) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetMaxFriction(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis),
		inFriction
	);
}

float JPH_SixDOFConstraint_GetMaxFriction(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetMaxFriction(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraint_GetRotationInConstraintSpace(JPH_SixDOFConstraint const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetRotationInConstraintSpace();
}

JPH_MotorSettings* JPH_SixDOFConstraint_GetMotorSettings(JPH_SixDOFConstraint* self, JPH_EAxis inAxis) {
	return reinterpret_cast<JPH_MotorSettings*>(&reinterpret_cast<JPH::SixDOFConstraint*>(self)->GetMotorSettings(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

JPH_MotorSettings const* JPH_SixDOFConstraint_GetMotorSettings1(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return reinterpret_cast<JPH_MotorSettings const*>(&reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetMotorSettings(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraint_SetMotorState(JPH_SixDOFConstraint* self, JPH_EAxis inAxis, JPH_EMotorState inState) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetMotorState(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis),
		static_cast<JPH::EMotorState>(inState)
	);
}

JPH_EMotorState JPH_SixDOFConstraint_GetMotorState(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis) {
	return static_cast<JPH_EMotorState>(reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetMotorState(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraint_GetTargetVelocityCS(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTargetVelocityCS();
}

void JPH_SixDOFConstraint_SetTargetVelocityCS(JPH_SixDOFConstraint* self, JPH_Vec3 const* inVelocity) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetTargetVelocityCS(
		*reinterpret_cast<JPH::Vec3 const*>(inVelocity)
	);
}

void JPH_SixDOFConstraint_SetTargetAngularVelocityCS(JPH_SixDOFConstraint* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetTargetAngularVelocityCS(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_SixDOFConstraint_GetTargetAngularVelocityCS(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTargetAngularVelocityCS();
}

void JPH_SixDOFConstraint_GetTargetPositionCS(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTargetPositionCS();
}

void JPH_SixDOFConstraint_SetTargetPositionCS(JPH_SixDOFConstraint* self, JPH_Vec3 const* inPosition) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetTargetPositionCS(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_SixDOFConstraint_SetTargetOrientationCS(JPH_SixDOFConstraint* self, JPH_QuatHandle const* inOrientation) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetTargetOrientationCS(
		*reinterpret_cast<JPH::Quat const*>(inOrientation)
	);
}

void JPH_SixDOFConstraint_GetTargetOrientationCS(JPH_SixDOFConstraint const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTargetOrientationCS();
}

void JPH_SixDOFConstraint_SetTargetOrientationBS(JPH_SixDOFConstraint* self, JPH_QuatHandle const* inOrientation) {
	reinterpret_cast<JPH::SixDOFConstraint*>(self)->SetTargetOrientationBS(
		*reinterpret_cast<JPH::Quat const*>(inOrientation)
	);
}

void JPH_SixDOFConstraint_GetTotalLambdaPosition(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTotalLambdaPosition();
}

void JPH_SixDOFConstraint_GetTotalLambdaRotation(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTotalLambdaRotation();
}

void JPH_SixDOFConstraint_GetTotalLambdaMotorTranslation(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTotalLambdaMotorTranslation();
}

void JPH_SixDOFConstraint_GetTotalLambdaMotorRotation(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraint const*>(self)->GetTotalLambdaMotorRotation();
}

//----------------------------------------------------------------

JPH_SixDOFConstraintSettings* JPH_SixDOFConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_SixDOFConstraintSettings*>(new JPH::SixDOFConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_SixDOFConstraintSettings_AsTwoBodyConstraintSettings(JPH_SixDOFConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_SixDOFConstraintSettings_GetSpace(JPH_SixDOFConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mSpace);
}

void JPH_SixDOFConstraintSettings_SetSpace(JPH_SixDOFConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_SixDOFConstraintSettings_GetPosition1(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mPosition1;
}

void JPH_SixDOFConstraintSettings_SetPosition1(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mPosition1) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mPosition1 = *reinterpret_cast<JPH::Vec3*>(mPosition1);
}

void JPH_SixDOFConstraintSettings_GetAxisX1(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mAxisX1;
}

void JPH_SixDOFConstraintSettings_SetAxisX1(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisX1) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mAxisX1 = *reinterpret_cast<JPH::Vec3*>(mAxisX1);
}

void JPH_SixDOFConstraintSettings_GetAxisY1(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mAxisY1;
}

void JPH_SixDOFConstraintSettings_SetAxisY1(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisY1) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mAxisY1 = *reinterpret_cast<JPH::Vec3*>(mAxisY1);
}

void JPH_SixDOFConstraintSettings_GetPosition2(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mPosition2;
}

void JPH_SixDOFConstraintSettings_SetPosition2(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mPosition2) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mPosition2 = *reinterpret_cast<JPH::Vec3*>(mPosition2);
}

void JPH_SixDOFConstraintSettings_GetAxisX2(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mAxisX2;
}

void JPH_SixDOFConstraintSettings_SetAxisX2(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisX2) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mAxisX2 = *reinterpret_cast<JPH::Vec3*>(mAxisX2);
}

void JPH_SixDOFConstraintSettings_GetAxisY2(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mAxisY2;
}

void JPH_SixDOFConstraintSettings_SetAxisY2(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisY2) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mAxisY2 = *reinterpret_cast<JPH::Vec3*>(mAxisY2);
}

JPH_ESwingType JPH_SixDOFConstraintSettings_GetSwingType(JPH_SixDOFConstraintSettings const* self) {
	return static_cast<JPH_ESwingType>(reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->mSwingType);
}

void JPH_SixDOFConstraintSettings_SetSwingType(JPH_SixDOFConstraintSettings* self, JPH_ESwingType mSwingType) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->mSwingType = static_cast<JPH::ESwingType>(mSwingType);
}

void JPH_SixDOFConstraintSettings_MakeFreeAxis(JPH_SixDOFConstraintSettings* self, JPH_EAxis inAxis) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->MakeFreeAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	);
}

bool JPH_SixDOFConstraintSettings_IsFreeAxis(JPH_SixDOFConstraintSettings const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->IsFreeAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraintSettings_MakeFixedAxis(JPH_SixDOFConstraintSettings* self, JPH_EAxis inAxis) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->MakeFixedAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	);
}

bool JPH_SixDOFConstraintSettings_IsFixedAxis(JPH_SixDOFConstraintSettings const* self, JPH_EAxis inAxis) {
	return (reinterpret_cast<JPH::SixDOFConstraintSettings const*>(self)->IsFixedAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis)
	));
}

void JPH_SixDOFConstraintSettings_SetLimitedAxis(JPH_SixDOFConstraintSettings* self, JPH_EAxis inAxis, float inMin, float inMax) {
	reinterpret_cast<JPH::SixDOFConstraintSettings*>(self)->SetLimitedAxis(
		static_cast<JPH::SixDOFConstraintSettings::EAxis>(inAxis),
		inMin,
		inMax
	);
}

//----------------------------------------------------------------

JPH_SkeletalAnimation* JPH_SkeletalAnimation_Create(void) {
	return reinterpret_cast<JPH_SkeletalAnimation*>(new JPH::SkeletalAnimation());
}

JPH_SkeletalAnimationRefTarget* JPH_SkeletalAnimation_AsRefTarget(JPH_SkeletalAnimation* self) {
	return reinterpret_cast<JPH_SkeletalAnimationRefTarget*>(static_cast<JPH::RefTarget<JPH::SkeletalAnimation>*>(reinterpret_cast<JPH::SkeletalAnimation*>(self)));
}

float JPH_SkeletalAnimation_GetDuration(JPH_SkeletalAnimation const* self) {
	return (reinterpret_cast<JPH::SkeletalAnimation const*>(self)->GetDuration());
}

void JPH_SkeletalAnimation_ScaleJoints(JPH_SkeletalAnimation* self, float inScale) {
	reinterpret_cast<JPH::SkeletalAnimation*>(self)->ScaleJoints(
		inScale
	);
}

void JPH_SkeletalAnimation_SetIsLooping(JPH_SkeletalAnimation* self, bool inIsLooping) {
	reinterpret_cast<JPH::SkeletalAnimation*>(self)->SetIsLooping(
		inIsLooping
	);
}

bool JPH_SkeletalAnimation_IsLooping(JPH_SkeletalAnimation const* self) {
	return (reinterpret_cast<JPH::SkeletalAnimation const*>(self)->IsLooping());
}

void JPH_SkeletalAnimation_Sample(JPH_SkeletalAnimation const* self, float inTime, JPH_SkeletonPose* ioPose) {
	reinterpret_cast<JPH::SkeletalAnimation const*>(self)->Sample(
		inTime,
		*reinterpret_cast<JPH::SkeletonPose*>(ioPose)
	);
}

JPH_AnimatedJointArray const* JPH_SkeletalAnimation_GetAnimatedJoints(JPH_SkeletalAnimation const* self) {
	return reinterpret_cast<JPH_AnimatedJointArray const*>(&reinterpret_cast<JPH::SkeletalAnimation const*>(self)->GetAnimatedJoints());
}

JPH_AnimatedJointArray* JPH_SkeletalAnimation_GetAnimatedJoints1(JPH_SkeletalAnimation* self) {
	return reinterpret_cast<JPH_AnimatedJointArray*>(&reinterpret_cast<JPH::SkeletalAnimation*>(self)->GetAnimatedJoints());
}

void JPH_SkeletalAnimation_SaveBinaryState(JPH_SkeletalAnimation const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::SkeletalAnimation const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_SkeletalAnimation_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_AnimationResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>*>(outResult) = JPH::SkeletalAnimation::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_AnimatedJoint* JPH_SkeletalAnimationAnimatedJoint_Create(void) {
	return reinterpret_cast<JPH_AnimatedJoint*>(new JPH::SkeletalAnimation::AnimatedJoint());
}

void JPH_SkeletalAnimationAnimatedJoint_Destroy(JPH_AnimatedJoint* self) {
	delete reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint*>(self);
}

void JPH_SkeletalAnimationAnimatedJoint_GetJointName(JPH_AnimatedJoint const* self, JPH_BasicString2* outResult) {
	*reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(outResult) = reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(self)->mJointName;
}

void JPH_SkeletalAnimationAnimatedJoint_SetJointName(JPH_AnimatedJoint* self, JPH_BasicString2* mJointName) {
	reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint*>(self)->mJointName = *reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(mJointName);
}

void JPH_SkeletalAnimationAnimatedJoint_GetKeyframes(JPH_AnimatedJoint const* self, JPH_Keyframes* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(outResult) = reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(self)->mKeyframes;
}

void JPH_SkeletalAnimationAnimatedJoint_SetKeyframes(JPH_AnimatedJoint* self, JPH_Keyframes* mKeyframes) {
	reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint*>(self)->mKeyframes = *reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(mKeyframes);
}

//----------------------------------------------------------------

JPH_SkeletalAnimationJointState* JPH_SkeletalAnimationJointState_Create(void) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState*>(new JPH::SkeletalAnimation::JointState());
}

void JPH_SkeletalAnimationJointState_Destroy(JPH_SkeletalAnimationJointState* self) {
	delete reinterpret_cast<JPH::SkeletalAnimation::JointState*>(self);
}

void JPH_SkeletalAnimationJointState_GetRotation(JPH_SkeletalAnimationJointState const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(self)->mRotation;
}

void JPH_SkeletalAnimationJointState_SetRotation(JPH_SkeletalAnimationJointState* self, JPH_QuatHandle* mRotation) {
	reinterpret_cast<JPH::SkeletalAnimation::JointState*>(self)->mRotation = *reinterpret_cast<JPH::Quat*>(mRotation);
}

void JPH_SkeletalAnimationJointState_GetTranslation(JPH_SkeletalAnimationJointState const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(self)->mTranslation;
}

void JPH_SkeletalAnimationJointState_SetTranslation(JPH_SkeletalAnimationJointState* self, JPH_Vec3* mTranslation) {
	reinterpret_cast<JPH::SkeletalAnimation::JointState*>(self)->mTranslation = *reinterpret_cast<JPH::Vec3*>(mTranslation);
}

void JPH_SkeletalAnimationJointState_FromMatrix(JPH_SkeletalAnimationJointState* self, JPH_Matrix44 const* inMatrix) {
	reinterpret_cast<JPH::SkeletalAnimation::JointState*>(self)->FromMatrix(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix)
	);
}

void JPH_SkeletalAnimationJointState_ToMatrix(JPH_SkeletalAnimationJointState const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(self)->ToMatrix();
}

//----------------------------------------------------------------

JPH_SkeletalAnimationKeyframe* JPH_SkeletalAnimationKeyframe_Create(void) {
	return reinterpret_cast<JPH_SkeletalAnimationKeyframe*>(new JPH::SkeletalAnimation::Keyframe());
}

JPH_SkeletalAnimationJointState* JPH_SkeletalAnimationKeyframe_AsJointState(JPH_SkeletalAnimationKeyframe* self) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState*>(static_cast<JPH::SkeletalAnimation::JointState*>(reinterpret_cast<JPH::SkeletalAnimation::Keyframe*>(self)));
}

float JPH_SkeletalAnimationKeyframe_GetTime(JPH_SkeletalAnimationKeyframe const* self) {
	return (reinterpret_cast<JPH::SkeletalAnimation::Keyframe const*>(self)->mTime);
}

void JPH_SkeletalAnimationKeyframe_SetTime(JPH_SkeletalAnimationKeyframe* self, float mTime) {
	reinterpret_cast<JPH::SkeletalAnimation::Keyframe*>(self)->mTime = mTime;
}

//----------------------------------------------------------------

JPH_Skeleton* JPH_Skeleton_Create(void) {
	return reinterpret_cast<JPH_Skeleton*>(new JPH::Skeleton());
}

JPH_SkeletonRefTarget* JPH_Skeleton_AsRefTarget(JPH_Skeleton* self) {
	return reinterpret_cast<JPH_SkeletonRefTarget*>(static_cast<JPH::RefTarget<JPH::Skeleton>*>(reinterpret_cast<JPH::Skeleton*>(self)));
}

JPH_SkeletonJointArray const* JPH_Skeleton_GetJoints(JPH_Skeleton const* self) {
	return reinterpret_cast<JPH_SkeletonJointArray const*>(&reinterpret_cast<JPH::Skeleton const*>(self)->GetJoints());
}

JPH_SkeletonJointArray* JPH_Skeleton_GetJoints1(JPH_Skeleton* self) {
	return reinterpret_cast<JPH_SkeletonJointArray*>(&reinterpret_cast<JPH::Skeleton*>(self)->GetJoints());
}

int JPH_Skeleton_GetJointCount(JPH_Skeleton const* self) {
	return (reinterpret_cast<JPH::Skeleton const*>(self)->GetJointCount());
}

JPH_SkeletonJoint const* JPH_Skeleton_GetJoint(JPH_Skeleton const* self, int inJoint) {
	return reinterpret_cast<JPH_SkeletonJoint const*>(&reinterpret_cast<JPH::Skeleton const*>(self)->GetJoint(
		inJoint
	));
}

JPH_SkeletonJoint* JPH_Skeleton_GetJoint1(JPH_Skeleton* self, int inJoint) {
	return reinterpret_cast<JPH_SkeletonJoint*>(&reinterpret_cast<JPH::Skeleton*>(self)->GetJoint(
		inJoint
	));
}

uint JPH_Skeleton_AddJoint(JPH_Skeleton* self, JPH_StringView const* inName, JPH_StringView const* inParentName) {
	return (reinterpret_cast<JPH::Skeleton*>(self)->AddJoint(
		*reinterpret_cast<std::basic_string_view<char> const*>(inName),
		*reinterpret_cast<std::basic_string_view<char> const*>(inParentName)
	));
}

uint JPH_Skeleton_AddJoint1(JPH_Skeleton* self, JPH_StringView const* inName, int inParentIndex) {
	return (reinterpret_cast<JPH::Skeleton*>(self)->AddJoint(
		*reinterpret_cast<std::basic_string_view<char> const*>(inName),
		inParentIndex
	));
}

int JPH_Skeleton_GetJointIndex(JPH_Skeleton const* self, JPH_StringView const* inName) {
	return (reinterpret_cast<JPH::Skeleton const*>(self)->GetJointIndex(
		*reinterpret_cast<std::basic_string_view<char> const*>(inName)
	));
}

void JPH_Skeleton_CalculateParentJointIndices(JPH_Skeleton* self) {
	reinterpret_cast<JPH::Skeleton*>(self)->CalculateParentJointIndices();
}

bool JPH_Skeleton_AreJointsCorrectlyOrdered(JPH_Skeleton const* self) {
	return (reinterpret_cast<JPH::Skeleton const*>(self)->AreJointsCorrectlyOrdered());
}

void JPH_Skeleton_SaveBinaryState(JPH_Skeleton const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::Skeleton const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_Skeleton_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_SkeletonResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>>*>(outResult) = JPH::Skeleton::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_SkeletonJoint* JPH_SkeletonJoint_Create(void) {
	return reinterpret_cast<JPH_SkeletonJoint*>(new JPH::Skeleton::Joint());
}

JPH_SkeletonJoint* JPH_SkeletonJoint_Create1(JPH_StringView const* inName, JPH_StringView const* inParentName, int inParentJointIndex) {
	return reinterpret_cast<JPH_SkeletonJoint*>(new JPH::Skeleton::Joint(
		*reinterpret_cast<std::basic_string_view<char> const*>(inName),
		*reinterpret_cast<std::basic_string_view<char> const*>(inParentName),
		inParentJointIndex
	));
}

void JPH_SkeletonJoint_Destroy(JPH_SkeletonJoint* self) {
	delete reinterpret_cast<JPH::Skeleton::Joint*>(self);
}

void JPH_SkeletonJoint_GetName(JPH_SkeletonJoint const* self, JPH_BasicString2* outResult) {
	*reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(outResult) = reinterpret_cast<JPH::Skeleton::Joint const*>(self)->mName;
}

void JPH_SkeletonJoint_SetName(JPH_SkeletonJoint* self, JPH_BasicString2* mName) {
	reinterpret_cast<JPH::Skeleton::Joint*>(self)->mName = *reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(mName);
}

void JPH_SkeletonJoint_GetParentName(JPH_SkeletonJoint const* self, JPH_BasicString2* outResult) {
	*reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(outResult) = reinterpret_cast<JPH::Skeleton::Joint const*>(self)->mParentName;
}

void JPH_SkeletonJoint_SetParentName(JPH_SkeletonJoint* self, JPH_BasicString2* mParentName) {
	reinterpret_cast<JPH::Skeleton::Joint*>(self)->mParentName = *reinterpret_cast<std::basic_string<char, std::char_traits<char>, JPH::STLAllocator<char>>*>(mParentName);
}

int JPH_SkeletonJoint_GetParentJointIndex(JPH_SkeletonJoint const* self) {
	return (reinterpret_cast<JPH::Skeleton::Joint const*>(self)->mParentJointIndex);
}

void JPH_SkeletonJoint_SetParentJointIndex(JPH_SkeletonJoint* self, int mParentJointIndex) {
	reinterpret_cast<JPH::Skeleton::Joint*>(self)->mParentJointIndex = mParentJointIndex;
}

//----------------------------------------------------------------

JPH_SkeletonMapper* JPH_SkeletonMapper_Create(void) {
	return reinterpret_cast<JPH_SkeletonMapper*>(new JPH::SkeletonMapper());
}

JPH_SkeletonMapperRefTarget* JPH_SkeletonMapper_AsRefTarget(JPH_SkeletonMapper* self) {
	return reinterpret_cast<JPH_SkeletonMapperRefTarget*>(static_cast<JPH::RefTarget<JPH::SkeletonMapper>*>(reinterpret_cast<JPH::SkeletonMapper*>(self)));
}

bool JPH_SkeletonMapper_sDefaultCanMapJoint(JPH_Skeleton const* inSkeleton1, int inIndex1, JPH_Skeleton const* inSkeleton2, int inIndex2) {
	return (JPH::SkeletonMapper::sDefaultCanMapJoint(
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton1),
		inIndex1,
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton2),
		inIndex2
	));
}

void JPH_SkeletonMapper_Initialize(JPH_SkeletonMapper* self, JPH_Skeleton const* inSkeleton1, JPH_Matrix44 const* inNeutralPose1, JPH_Skeleton const* inSkeleton2, JPH_Matrix44 const* inNeutralPose2, JPH_CanMapJoint const* inCanMapJoint) {
	reinterpret_cast<JPH::SkeletonMapper*>(self)->Initialize(
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton1),
		reinterpret_cast<JPH::Mat44 const*>(inNeutralPose1),
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton2),
		reinterpret_cast<JPH::Mat44 const*>(inNeutralPose2),
		*reinterpret_cast<std::function<bool (const JPH::Skeleton *, int, const JPH::Skeleton *, int)> const*>(inCanMapJoint)
	);
}

void JPH_SkeletonMapper_LockTranslations(JPH_SkeletonMapper* self, JPH_Skeleton const* inSkeleton2, bool const* inLockedTranslations, JPH_Matrix44 const* inNeutralPose2) {
	reinterpret_cast<JPH::SkeletonMapper*>(self)->LockTranslations(
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton2),
		inLockedTranslations,
		reinterpret_cast<JPH::Mat44 const*>(inNeutralPose2)
	);
}

void JPH_SkeletonMapper_LockAllTranslations(JPH_SkeletonMapper* self, JPH_Skeleton const* inSkeleton2, JPH_Matrix44 const* inNeutralPose2) {
	reinterpret_cast<JPH::SkeletonMapper*>(self)->LockAllTranslations(
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton2),
		reinterpret_cast<JPH::Mat44 const*>(inNeutralPose2)
	);
}

void JPH_SkeletonMapper_Map(JPH_SkeletonMapper const* self, JPH_Matrix44 const* inPose1ModelSpace, JPH_Matrix44 const* inPose2LocalSpace, JPH_Matrix44* outPose2ModelSpace) {
	reinterpret_cast<JPH::SkeletonMapper const*>(self)->Map(
		reinterpret_cast<JPH::Mat44 const*>(inPose1ModelSpace),
		reinterpret_cast<JPH::Mat44 const*>(inPose2LocalSpace),
		reinterpret_cast<JPH::Mat44*>(outPose2ModelSpace)
	);
}

void JPH_SkeletonMapper_MapReverse(JPH_SkeletonMapper const* self, JPH_Matrix44 const* inPose2ModelSpace, JPH_Matrix44* outPose1ModelSpace) {
	reinterpret_cast<JPH::SkeletonMapper const*>(self)->MapReverse(
		reinterpret_cast<JPH::Mat44 const*>(inPose2ModelSpace),
		reinterpret_cast<JPH::Mat44*>(outPose1ModelSpace)
	);
}

int JPH_SkeletonMapper_GetMappedJointIdx(JPH_SkeletonMapper const* self, int inJoint1Idx) {
	return (reinterpret_cast<JPH::SkeletonMapper const*>(self)->GetMappedJointIdx(
		inJoint1Idx
	));
}

bool JPH_SkeletonMapper_IsJointTranslationLocked(JPH_SkeletonMapper const* self, int inJoint2Idx) {
	return (reinterpret_cast<JPH::SkeletonMapper const*>(self)->IsJointTranslationLocked(
		inJoint2Idx
	));
}

JPH_SkeletonMapperMappingArray const* JPH_SkeletonMapper_GetMappings(JPH_SkeletonMapper const* self) {
	return reinterpret_cast<JPH_SkeletonMapperMappingArray const*>(&reinterpret_cast<JPH::SkeletonMapper const*>(self)->GetMappings());
}

JPH_SkeletonMapperMappingArray* JPH_SkeletonMapper_GetMappings1(JPH_SkeletonMapper* self) {
	return reinterpret_cast<JPH_SkeletonMapperMappingArray*>(&reinterpret_cast<JPH::SkeletonMapper*>(self)->GetMappings());
}

JPH_SkeletonMapperChainArray const* JPH_SkeletonMapper_GetChains(JPH_SkeletonMapper const* self) {
	return reinterpret_cast<JPH_SkeletonMapperChainArray const*>(&reinterpret_cast<JPH::SkeletonMapper const*>(self)->GetChains());
}

JPH_SkeletonMapperChainArray* JPH_SkeletonMapper_GetChains1(JPH_SkeletonMapper* self) {
	return reinterpret_cast<JPH_SkeletonMapperChainArray*>(&reinterpret_cast<JPH::SkeletonMapper*>(self)->GetChains());
}

JPH_SkeletonMapperUnmappedArray const* JPH_SkeletonMapper_GetUnmapped(JPH_SkeletonMapper const* self) {
	return reinterpret_cast<JPH_SkeletonMapperUnmappedArray const*>(&reinterpret_cast<JPH::SkeletonMapper const*>(self)->GetUnmapped());
}

JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapper_GetUnmapped1(JPH_SkeletonMapper* self) {
	return reinterpret_cast<JPH_SkeletonMapperUnmappedArray*>(&reinterpret_cast<JPH::SkeletonMapper*>(self)->GetUnmapped());
}

JPH_SkeletonMapperLockedArray const* JPH_SkeletonMapper_GetLockedTranslations(JPH_SkeletonMapper const* self) {
	return reinterpret_cast<JPH_SkeletonMapperLockedArray const*>(&reinterpret_cast<JPH::SkeletonMapper const*>(self)->GetLockedTranslations());
}

JPH_SkeletonMapperLockedArray* JPH_SkeletonMapper_GetLockedTranslations1(JPH_SkeletonMapper* self) {
	return reinterpret_cast<JPH_SkeletonMapperLockedArray*>(&reinterpret_cast<JPH::SkeletonMapper*>(self)->GetLockedTranslations());
}

//----------------------------------------------------------------

JPH_SkeletonMapperChain* JPH_SkeletonMapperChain_Create(void) {
	return reinterpret_cast<JPH_SkeletonMapperChain*>(new JPH::SkeletonMapper::Chain());
}

void JPH_SkeletonMapperChain_Destroy(JPH_SkeletonMapperChain* self) {
	delete reinterpret_cast<JPH::SkeletonMapper::Chain*>(self);
}

void JPH_SkeletonMapperChain_GetJointIndices1(JPH_SkeletonMapperChain const* self, JPH_IntArray* outResult) {
	*reinterpret_cast<JPH::Array<int>*>(outResult) = reinterpret_cast<JPH::SkeletonMapper::Chain const*>(self)->mJointIndices1;
}

void JPH_SkeletonMapperChain_SetJointIndices1(JPH_SkeletonMapperChain* self, JPH_IntArray* mJointIndices1) {
	reinterpret_cast<JPH::SkeletonMapper::Chain*>(self)->mJointIndices1 = *reinterpret_cast<JPH::Array<int>*>(mJointIndices1);
}

void JPH_SkeletonMapperChain_GetJointIndices2(JPH_SkeletonMapperChain const* self, JPH_IntArray* outResult) {
	*reinterpret_cast<JPH::Array<int>*>(outResult) = reinterpret_cast<JPH::SkeletonMapper::Chain const*>(self)->mJointIndices2;
}

void JPH_SkeletonMapperChain_SetJointIndices2(JPH_SkeletonMapperChain* self, JPH_IntArray* mJointIndices2) {
	reinterpret_cast<JPH::SkeletonMapper::Chain*>(self)->mJointIndices2 = *reinterpret_cast<JPH::Array<int>*>(mJointIndices2);
}

//----------------------------------------------------------------

JPH_SkeletonMapperLocked* JPH_SkeletonMapperLocked_Create(void) {
	return reinterpret_cast<JPH_SkeletonMapperLocked*>(new JPH::SkeletonMapper::Locked());
}

void JPH_SkeletonMapperLocked_Destroy(JPH_SkeletonMapperLocked* self) {
	delete reinterpret_cast<JPH::SkeletonMapper::Locked*>(self);
}

int JPH_SkeletonMapperLocked_GetJointIdx(JPH_SkeletonMapperLocked const* self) {
	return (reinterpret_cast<JPH::SkeletonMapper::Locked const*>(self)->mJointIdx);
}

void JPH_SkeletonMapperLocked_SetJointIdx(JPH_SkeletonMapperLocked* self, int mJointIdx) {
	reinterpret_cast<JPH::SkeletonMapper::Locked*>(self)->mJointIdx = mJointIdx;
}

int JPH_SkeletonMapperLocked_GetParentJointIdx(JPH_SkeletonMapperLocked const* self) {
	return (reinterpret_cast<JPH::SkeletonMapper::Locked const*>(self)->mParentJointIdx);
}

void JPH_SkeletonMapperLocked_SetParentJointIdx(JPH_SkeletonMapperLocked* self, int mParentJointIdx) {
	reinterpret_cast<JPH::SkeletonMapper::Locked*>(self)->mParentJointIdx = mParentJointIdx;
}

void JPH_SkeletonMapperLocked_GetTranslation(JPH_SkeletonMapperLocked const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SkeletonMapper::Locked const*>(self)->mTranslation;
}

void JPH_SkeletonMapperLocked_SetTranslation(JPH_SkeletonMapperLocked* self, JPH_Vec3* mTranslation) {
	reinterpret_cast<JPH::SkeletonMapper::Locked*>(self)->mTranslation = *reinterpret_cast<JPH::Vec3*>(mTranslation);
}

//----------------------------------------------------------------

JPH_SkeletonMapperMapping* JPH_SkeletonMapperMapping_Create(void) {
	return reinterpret_cast<JPH_SkeletonMapperMapping*>(new JPH::SkeletonMapper::Mapping());
}

JPH_SkeletonMapperMapping* JPH_SkeletonMapperMapping_Create1(int inJointIdx1, int inJointIdx2, JPH_Matrix44 const* inJoint1To2) {
	return reinterpret_cast<JPH_SkeletonMapperMapping*>(new JPH::SkeletonMapper::Mapping(
		inJointIdx1,
		inJointIdx2,
		*reinterpret_cast<JPH::Mat44 const*>(inJoint1To2)
	));
}

void JPH_SkeletonMapperMapping_Destroy(JPH_SkeletonMapperMapping* self) {
	delete reinterpret_cast<JPH::SkeletonMapper::Mapping*>(self);
}

int JPH_SkeletonMapperMapping_GetJointIdx1(JPH_SkeletonMapperMapping const* self) {
	return (reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(self)->mJointIdx1);
}

void JPH_SkeletonMapperMapping_SetJointIdx1(JPH_SkeletonMapperMapping* self, int mJointIdx1) {
	reinterpret_cast<JPH::SkeletonMapper::Mapping*>(self)->mJointIdx1 = mJointIdx1;
}

int JPH_SkeletonMapperMapping_GetJointIdx2(JPH_SkeletonMapperMapping const* self) {
	return (reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(self)->mJointIdx2);
}

void JPH_SkeletonMapperMapping_SetJointIdx2(JPH_SkeletonMapperMapping* self, int mJointIdx2) {
	reinterpret_cast<JPH::SkeletonMapper::Mapping*>(self)->mJointIdx2 = mJointIdx2;
}

void JPH_SkeletonMapperMapping_GetJoint1To2(JPH_SkeletonMapperMapping const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(self)->mJoint1To2;
}

void JPH_SkeletonMapperMapping_SetJoint1To2(JPH_SkeletonMapperMapping* self, JPH_Matrix44* mJoint1To2) {
	reinterpret_cast<JPH::SkeletonMapper::Mapping*>(self)->mJoint1To2 = *reinterpret_cast<JPH::Mat44*>(mJoint1To2);
}

void JPH_SkeletonMapperMapping_GetJoint2To1(JPH_SkeletonMapperMapping const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(self)->mJoint2To1;
}

void JPH_SkeletonMapperMapping_SetJoint2To1(JPH_SkeletonMapperMapping* self, JPH_Matrix44* mJoint2To1) {
	reinterpret_cast<JPH::SkeletonMapper::Mapping*>(self)->mJoint2To1 = *reinterpret_cast<JPH::Mat44*>(mJoint2To1);
}

//----------------------------------------------------------------

JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmapped_Create(void) {
	return reinterpret_cast<JPH_SkeletonMapperUnmapped*>(new JPH::SkeletonMapper::Unmapped());
}

JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmapped_Create1(int inJointIdx, int inParentJointIdx) {
	return reinterpret_cast<JPH_SkeletonMapperUnmapped*>(new JPH::SkeletonMapper::Unmapped(
		inJointIdx,
		inParentJointIdx
	));
}

void JPH_SkeletonMapperUnmapped_Destroy(JPH_SkeletonMapperUnmapped* self) {
	delete reinterpret_cast<JPH::SkeletonMapper::Unmapped*>(self);
}

int JPH_SkeletonMapperUnmapped_GetJointIdx(JPH_SkeletonMapperUnmapped const* self) {
	return (reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(self)->mJointIdx);
}

void JPH_SkeletonMapperUnmapped_SetJointIdx(JPH_SkeletonMapperUnmapped* self, int mJointIdx) {
	reinterpret_cast<JPH::SkeletonMapper::Unmapped*>(self)->mJointIdx = mJointIdx;
}

int JPH_SkeletonMapperUnmapped_GetParentJointIdx(JPH_SkeletonMapperUnmapped const* self) {
	return (reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(self)->mParentJointIdx);
}

void JPH_SkeletonMapperUnmapped_SetParentJointIdx(JPH_SkeletonMapperUnmapped* self, int mParentJointIdx) {
	reinterpret_cast<JPH::SkeletonMapper::Unmapped*>(self)->mParentJointIdx = mParentJointIdx;
}

//----------------------------------------------------------------

JPH_SkeletonPose* JPH_SkeletonPose_Create(void) {
	return reinterpret_cast<JPH_SkeletonPose*>(new JPH::SkeletonPose());
}

void JPH_SkeletonPose_Destroy(JPH_SkeletonPose* self) {
	delete reinterpret_cast<JPH::SkeletonPose*>(self);
}

void JPH_SkeletonPose_SetSkeleton(JPH_SkeletonPose* self, JPH_Skeleton const* inSkeleton) {
	reinterpret_cast<JPH::SkeletonPose*>(self)->SetSkeleton(
		reinterpret_cast<JPH::Skeleton const*>(inSkeleton)
	);
}

JPH_Skeleton const* JPH_SkeletonPose_GetSkeleton(JPH_SkeletonPose const* self) {
	return reinterpret_cast<JPH_Skeleton const*>(reinterpret_cast<JPH::SkeletonPose const*>(self)->GetSkeleton());
}

void JPH_SkeletonPose_SetRootOffset(JPH_SkeletonPose* self, JPH_Vec3 const* inOffset) {
	reinterpret_cast<JPH::SkeletonPose*>(self)->SetRootOffset(
		*reinterpret_cast<JPH::Vec3 const*>(inOffset)
	);
}

void JPH_SkeletonPose_GetRootOffset(JPH_SkeletonPose const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SkeletonPose const*>(self)->GetRootOffset();
}

uint JPH_SkeletonPose_GetJointCount(JPH_SkeletonPose const* self) {
	return (reinterpret_cast<JPH::SkeletonPose const*>(self)->GetJointCount());
}

JPH_JointStateArray const* JPH_SkeletonPose_GetJoints(JPH_SkeletonPose const* self) {
	return reinterpret_cast<JPH_JointStateArray const*>(&reinterpret_cast<JPH::SkeletonPose const*>(self)->GetJoints());
}

JPH_JointStateArray* JPH_SkeletonPose_GetJoints1(JPH_SkeletonPose* self) {
	return reinterpret_cast<JPH_JointStateArray*>(&reinterpret_cast<JPH::SkeletonPose*>(self)->GetJoints());
}

JPH_SkeletalAnimationJointState const* JPH_SkeletonPose_GetJoint(JPH_SkeletonPose const* self, int inJoint) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState const*>(&reinterpret_cast<JPH::SkeletonPose const*>(self)->GetJoint(
		inJoint
	));
}

JPH_SkeletalAnimationJointState* JPH_SkeletonPose_GetJoint1(JPH_SkeletonPose* self, int inJoint) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState*>(&reinterpret_cast<JPH::SkeletonPose*>(self)->GetJoint(
		inJoint
	));
}

JPH_Mat44Array const* JPH_SkeletonPose_GetJointMatrices(JPH_SkeletonPose const* self) {
	return reinterpret_cast<JPH_Mat44Array const*>(&reinterpret_cast<JPH::SkeletonPose const*>(self)->GetJointMatrices());
}

JPH_Mat44Array* JPH_SkeletonPose_GetJointMatrices1(JPH_SkeletonPose* self) {
	return reinterpret_cast<JPH_Mat44Array*>(&reinterpret_cast<JPH::SkeletonPose*>(self)->GetJointMatrices());
}

JPH_Matrix44 const* JPH_SkeletonPose_GetJointMatrix(JPH_SkeletonPose const* self, int inJoint) {
	return reinterpret_cast<JPH_Matrix44 const*>(&reinterpret_cast<JPH::SkeletonPose const*>(self)->GetJointMatrix(
		inJoint
	));
}

JPH_Matrix44* JPH_SkeletonPose_GetJointMatrix1(JPH_SkeletonPose* self, int inJoint) {
	return reinterpret_cast<JPH_Matrix44*>(&reinterpret_cast<JPH::SkeletonPose*>(self)->GetJointMatrix(
		inJoint
	));
}

void JPH_SkeletonPose_CalculateJointMatrices(JPH_SkeletonPose* self) {
	reinterpret_cast<JPH::SkeletonPose*>(self)->CalculateJointMatrices();
}

void JPH_SkeletonPose_CalculateJointStates(JPH_SkeletonPose* self) {
	reinterpret_cast<JPH::SkeletonPose*>(self)->CalculateJointStates();
}

void JPH_SkeletonPose_CalculateLocalSpaceJointMatrices(JPH_SkeletonPose const* self, JPH_Matrix44* outMatrices) {
	reinterpret_cast<JPH::SkeletonPose const*>(self)->CalculateLocalSpaceJointMatrices(
		reinterpret_cast<JPH::Mat44*>(outMatrices)
	);
}

void JPH_SkeletonPose_Draw(JPH_SkeletonPose const* self, JPH_SkeletonPoseDrawSettings const* inDrawSettings, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inOffset) {
	reinterpret_cast<JPH::SkeletonPose const*>(self)->Draw(
		*reinterpret_cast<JPH::SkeletonPose::DrawSettings const*>(inDrawSettings),
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inOffset)
	);
}

//----------------------------------------------------------------

JPH_SkeletonPoseDrawSettings* JPH_SkeletonPoseDrawSettings_Create(void) {
	return reinterpret_cast<JPH_SkeletonPoseDrawSettings*>(new JPH::SkeletonPose::DrawSettings());
}

void JPH_SkeletonPoseDrawSettings_Destroy(JPH_SkeletonPoseDrawSettings* self) {
	delete reinterpret_cast<JPH::SkeletonPose::DrawSettings*>(self);
}

bool JPH_SkeletonPoseDrawSettings_GetDrawJoints(JPH_SkeletonPoseDrawSettings const* self) {
	return (reinterpret_cast<JPH::SkeletonPose::DrawSettings const*>(self)->mDrawJoints);
}

void JPH_SkeletonPoseDrawSettings_SetDrawJoints(JPH_SkeletonPoseDrawSettings* self, bool mDrawJoints) {
	reinterpret_cast<JPH::SkeletonPose::DrawSettings*>(self)->mDrawJoints = mDrawJoints;
}

bool JPH_SkeletonPoseDrawSettings_GetDrawJointOrientations(JPH_SkeletonPoseDrawSettings const* self) {
	return (reinterpret_cast<JPH::SkeletonPose::DrawSettings const*>(self)->mDrawJointOrientations);
}

void JPH_SkeletonPoseDrawSettings_SetDrawJointOrientations(JPH_SkeletonPoseDrawSettings* self, bool mDrawJointOrientations) {
	reinterpret_cast<JPH::SkeletonPose::DrawSettings*>(self)->mDrawJointOrientations = mDrawJointOrientations;
}

bool JPH_SkeletonPoseDrawSettings_GetDrawJointNames(JPH_SkeletonPoseDrawSettings const* self) {
	return (reinterpret_cast<JPH::SkeletonPose::DrawSettings const*>(self)->mDrawJointNames);
}

void JPH_SkeletonPoseDrawSettings_SetDrawJointNames(JPH_SkeletonPoseDrawSettings* self, bool mDrawJointNames) {
	reinterpret_cast<JPH::SkeletonPose::DrawSettings*>(self)->mDrawJointNames = mDrawJointNames;
}

//----------------------------------------------------------------

JPH_SliderConstraint* JPH_SliderConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_SliderConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_SliderConstraint*>(new JPH::SliderConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::SliderConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_SliderConstraint_AsTwoBodyConstraint(JPH_SliderConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::SliderConstraint*>(self)));
}

float JPH_SliderConstraint_GetCurrentPosition(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetCurrentPosition());
}

void JPH_SliderConstraint_SetMaxFrictionForce(JPH_SliderConstraint* self, float inFrictionForce) {
	reinterpret_cast<JPH::SliderConstraint*>(self)->SetMaxFrictionForce(
		inFrictionForce
	);
}

float JPH_SliderConstraint_GetMaxFrictionForce(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetMaxFrictionForce());
}

JPH_MotorSettings* JPH_SliderConstraint_GetMotorSettings(JPH_SliderConstraint* self) {
	return reinterpret_cast<JPH_MotorSettings*>(&reinterpret_cast<JPH::SliderConstraint*>(self)->GetMotorSettings());
}

JPH_MotorSettings const* JPH_SliderConstraint_GetMotorSettings1(JPH_SliderConstraint const* self) {
	return reinterpret_cast<JPH_MotorSettings const*>(&reinterpret_cast<JPH::SliderConstraint const*>(self)->GetMotorSettings());
}

void JPH_SliderConstraint_SetMotorState(JPH_SliderConstraint* self, JPH_EMotorState inState) {
	reinterpret_cast<JPH::SliderConstraint*>(self)->SetMotorState(
		static_cast<JPH::EMotorState>(inState)
	);
}

JPH_EMotorState JPH_SliderConstraint_GetMotorState(JPH_SliderConstraint const* self) {
	return static_cast<JPH_EMotorState>(reinterpret_cast<JPH::SliderConstraint const*>(self)->GetMotorState());
}

void JPH_SliderConstraint_SetTargetVelocity(JPH_SliderConstraint* self, float inVelocity) {
	reinterpret_cast<JPH::SliderConstraint*>(self)->SetTargetVelocity(
		inVelocity
	);
}

float JPH_SliderConstraint_GetTargetVelocity(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetTargetVelocity());
}

void JPH_SliderConstraint_SetTargetPosition(JPH_SliderConstraint* self, float inPosition) {
	reinterpret_cast<JPH::SliderConstraint*>(self)->SetTargetPosition(
		inPosition
	);
}

float JPH_SliderConstraint_GetTargetPosition(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetTargetPosition());
}

void JPH_SliderConstraint_SetLimits(JPH_SliderConstraint* self, float inLimitsMin, float inLimitsMax) {
	reinterpret_cast<JPH::SliderConstraint*>(self)->SetLimits(
		inLimitsMin,
		inLimitsMax
	);
}

float JPH_SliderConstraint_GetLimitsMin(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetLimitsMin());
}

float JPH_SliderConstraint_GetLimitsMax(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetLimitsMax());
}

bool JPH_SliderConstraint_HasLimits(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->HasLimits());
}

JPH_SpringSettings const* JPH_SliderConstraint_GetLimitsSpringSettings(JPH_SliderConstraint const* self) {
	return reinterpret_cast<JPH_SpringSettings const*>(&reinterpret_cast<JPH::SliderConstraint const*>(self)->GetLimitsSpringSettings());
}

JPH_SpringSettings* JPH_SliderConstraint_GetLimitsSpringSettings1(JPH_SliderConstraint* self) {
	return reinterpret_cast<JPH_SpringSettings*>(&reinterpret_cast<JPH::SliderConstraint*>(self)->GetLimitsSpringSettings());
}

void JPH_SliderConstraint_SetLimitsSpringSettings(JPH_SliderConstraint* self, JPH_SpringSettings const* inLimitsSpringSettings) {
	reinterpret_cast<JPH::SliderConstraint*>(self)->SetLimitsSpringSettings(
		*reinterpret_cast<JPH::SpringSettings const*>(inLimitsSpringSettings)
	);
}

void JPH_SliderConstraint_GetTotalLambdaPosition(JPH_SliderConstraint const* self, JPH_Vector2* outResult) {
	*reinterpret_cast<JPH::Vector<2>*>(outResult) = reinterpret_cast<JPH::SliderConstraint const*>(self)->GetTotalLambdaPosition();
}

float JPH_SliderConstraint_GetTotalLambdaPositionLimits(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetTotalLambdaPositionLimits());
}

void JPH_SliderConstraint_GetTotalLambdaRotation(JPH_SliderConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraint const*>(self)->GetTotalLambdaRotation();
}

float JPH_SliderConstraint_GetTotalLambdaMotor(JPH_SliderConstraint const* self) {
	return (reinterpret_cast<JPH::SliderConstraint const*>(self)->GetTotalLambdaMotor());
}

//----------------------------------------------------------------

JPH_SliderConstraintSettings* JPH_SliderConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_SliderConstraintSettings*>(new JPH::SliderConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_SliderConstraintSettings_AsTwoBodyConstraintSettings(JPH_SliderConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::SliderConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_SliderConstraintSettings_GetSpace(JPH_SliderConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mSpace);
}

void JPH_SliderConstraintSettings_SetSpace(JPH_SliderConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

bool JPH_SliderConstraintSettings_GetAutoDetectPoint(JPH_SliderConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mAutoDetectPoint);
}

void JPH_SliderConstraintSettings_SetAutoDetectPoint(JPH_SliderConstraintSettings* self, bool mAutoDetectPoint) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mAutoDetectPoint = mAutoDetectPoint;
}

void JPH_SliderConstraintSettings_GetPoint1(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mPoint1;
}

void JPH_SliderConstraintSettings_SetPoint1(JPH_SliderConstraintSettings* self, JPH_Vec3* mPoint1) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mPoint1 = *reinterpret_cast<JPH::Vec3*>(mPoint1);
}

void JPH_SliderConstraintSettings_GetSliderAxis1(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mSliderAxis1;
}

void JPH_SliderConstraintSettings_SetSliderAxis1(JPH_SliderConstraintSettings* self, JPH_Vec3* mSliderAxis1) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mSliderAxis1 = *reinterpret_cast<JPH::Vec3*>(mSliderAxis1);
}

void JPH_SliderConstraintSettings_GetNormalAxis1(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mNormalAxis1;
}

void JPH_SliderConstraintSettings_SetNormalAxis1(JPH_SliderConstraintSettings* self, JPH_Vec3* mNormalAxis1) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mNormalAxis1 = *reinterpret_cast<JPH::Vec3*>(mNormalAxis1);
}

void JPH_SliderConstraintSettings_GetPoint2(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mPoint2;
}

void JPH_SliderConstraintSettings_SetPoint2(JPH_SliderConstraintSettings* self, JPH_Vec3* mPoint2) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mPoint2 = *reinterpret_cast<JPH::Vec3*>(mPoint2);
}

void JPH_SliderConstraintSettings_GetSliderAxis2(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mSliderAxis2;
}

void JPH_SliderConstraintSettings_SetSliderAxis2(JPH_SliderConstraintSettings* self, JPH_Vec3* mSliderAxis2) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mSliderAxis2 = *reinterpret_cast<JPH::Vec3*>(mSliderAxis2);
}

void JPH_SliderConstraintSettings_GetNormalAxis2(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mNormalAxis2;
}

void JPH_SliderConstraintSettings_SetNormalAxis2(JPH_SliderConstraintSettings* self, JPH_Vec3* mNormalAxis2) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mNormalAxis2 = *reinterpret_cast<JPH::Vec3*>(mNormalAxis2);
}

float JPH_SliderConstraintSettings_GetLimitsMin(JPH_SliderConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mLimitsMin);
}

void JPH_SliderConstraintSettings_SetLimitsMin(JPH_SliderConstraintSettings* self, float mLimitsMin) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mLimitsMin = mLimitsMin;
}

float JPH_SliderConstraintSettings_GetLimitsMax(JPH_SliderConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mLimitsMax);
}

void JPH_SliderConstraintSettings_SetLimitsMax(JPH_SliderConstraintSettings* self, float mLimitsMax) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mLimitsMax = mLimitsMax;
}

void JPH_SliderConstraintSettings_GetLimitsSpringSettings(JPH_SliderConstraintSettings const* self, JPH_SpringSettings* outResult) {
	*reinterpret_cast<JPH::SpringSettings*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mLimitsSpringSettings;
}

void JPH_SliderConstraintSettings_SetLimitsSpringSettings(JPH_SliderConstraintSettings* self, JPH_SpringSettings* mLimitsSpringSettings) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mLimitsSpringSettings = *reinterpret_cast<JPH::SpringSettings*>(mLimitsSpringSettings);
}

float JPH_SliderConstraintSettings_GetMaxFrictionForce(JPH_SliderConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mMaxFrictionForce);
}

void JPH_SliderConstraintSettings_SetMaxFrictionForce(JPH_SliderConstraintSettings* self, float mMaxFrictionForce) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mMaxFrictionForce = mMaxFrictionForce;
}

void JPH_SliderConstraintSettings_GetMotorSettings(JPH_SliderConstraintSettings const* self, JPH_MotorSettings* outResult) {
	*reinterpret_cast<JPH::MotorSettings*>(outResult) = reinterpret_cast<JPH::SliderConstraintSettings const*>(self)->mMotorSettings;
}

void JPH_SliderConstraintSettings_SetMotorSettings(JPH_SliderConstraintSettings* self, JPH_MotorSettings* mMotorSettings) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->mMotorSettings = *reinterpret_cast<JPH::MotorSettings*>(mMotorSettings);
}

void JPH_SliderConstraintSettings_SetSliderAxis(JPH_SliderConstraintSettings* self, JPH_Vec3 const* inSliderAxis) {
	reinterpret_cast<JPH::SliderConstraintSettings*>(self)->SetSliderAxis(
		*reinterpret_cast<JPH::Vec3 const*>(inSliderAxis)
	);
}

//----------------------------------------------------------------

JPH_SoftBodyContactSettings* JPH_SoftBodyContactSettings_Create(void) {
	return reinterpret_cast<JPH_SoftBodyContactSettings*>(new JPH::SoftBodyContactSettings());
}

void JPH_SoftBodyContactSettings_Destroy(JPH_SoftBodyContactSettings* self) {
	delete reinterpret_cast<JPH::SoftBodyContactSettings*>(self);
}

float JPH_SoftBodyContactSettings_GetInvMassScale1(JPH_SoftBodyContactSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyContactSettings const*>(self)->mInvMassScale1);
}

void JPH_SoftBodyContactSettings_SetInvMassScale1(JPH_SoftBodyContactSettings* self, float mInvMassScale1) {
	reinterpret_cast<JPH::SoftBodyContactSettings*>(self)->mInvMassScale1 = mInvMassScale1;
}

float JPH_SoftBodyContactSettings_GetInvMassScale2(JPH_SoftBodyContactSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyContactSettings const*>(self)->mInvMassScale2);
}

void JPH_SoftBodyContactSettings_SetInvMassScale2(JPH_SoftBodyContactSettings* self, float mInvMassScale2) {
	reinterpret_cast<JPH::SoftBodyContactSettings*>(self)->mInvMassScale2 = mInvMassScale2;
}

float JPH_SoftBodyContactSettings_GetInvInertiaScale2(JPH_SoftBodyContactSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyContactSettings const*>(self)->mInvInertiaScale2);
}

void JPH_SoftBodyContactSettings_SetInvInertiaScale2(JPH_SoftBodyContactSettings* self, float mInvInertiaScale2) {
	reinterpret_cast<JPH::SoftBodyContactSettings*>(self)->mInvInertiaScale2 = mInvInertiaScale2;
}

bool JPH_SoftBodyContactSettings_GetIsSensor(JPH_SoftBodyContactSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyContactSettings const*>(self)->mIsSensor);
}

void JPH_SoftBodyContactSettings_SetIsSensor(JPH_SoftBodyContactSettings* self, bool mIsSensor) {
	reinterpret_cast<JPH::SoftBodyContactSettings*>(self)->mIsSensor = mIsSensor;
}

//----------------------------------------------------------------

JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettings_Create(void) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings*>(new JPH::SoftBodyCreationSettings());
}

JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettings_Create1(JPH_SoftBodySharedSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, ObjectLayer inObjectLayer) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings*>(new JPH::SoftBodyCreationSettings(
		reinterpret_cast<JPH::SoftBodySharedSettings const*>(inSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		inObjectLayer
	));
}

void JPH_SoftBodyCreationSettings_Destroy(JPH_SoftBodyCreationSettings* self) {
	delete reinterpret_cast<JPH::SoftBodyCreationSettings*>(self);
}

void JPH_SoftBodyCreationSettings_GetSettings(JPH_SoftBodyCreationSettings const* self, JPH_SoftBodySharedSettingsRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::SoftBodySharedSettings>*>(outResult) = reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mSettings;
}

void JPH_SoftBodyCreationSettings_SetSettings(JPH_SoftBodyCreationSettings* self, JPH_SoftBodySharedSettingsRefConst* mSettings) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mSettings = *reinterpret_cast<JPH::RefConst<JPH::SoftBodySharedSettings>*>(mSettings);
}

void JPH_SoftBodyCreationSettings_GetPosition(JPH_SoftBodyCreationSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mPosition;
}

void JPH_SoftBodyCreationSettings_SetPosition(JPH_SoftBodyCreationSettings* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_SoftBodyCreationSettings_GetRotation(JPH_SoftBodyCreationSettings const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mRotation;
}

void JPH_SoftBodyCreationSettings_SetRotation(JPH_SoftBodyCreationSettings* self, JPH_QuatHandle* mRotation) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mRotation = *reinterpret_cast<JPH::Quat*>(mRotation);
}

uint64 JPH_SoftBodyCreationSettings_GetUserData(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mUserData);
}

void JPH_SoftBodyCreationSettings_SetUserData(JPH_SoftBodyCreationSettings* self, uint64 mUserData) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mUserData = mUserData;
}

ObjectLayer JPH_SoftBodyCreationSettings_GetObjectLayer(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mObjectLayer);
}

void JPH_SoftBodyCreationSettings_SetObjectLayer(JPH_SoftBodyCreationSettings* self, ObjectLayer mObjectLayer) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mObjectLayer = mObjectLayer;
}

void JPH_SoftBodyCreationSettings_GetCollisionGroup(JPH_SoftBodyCreationSettings const* self, JPH_CollisionGroup* outResult) {
	*reinterpret_cast<JPH::CollisionGroup*>(outResult) = reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mCollisionGroup;
}

void JPH_SoftBodyCreationSettings_SetCollisionGroup(JPH_SoftBodyCreationSettings* self, JPH_CollisionGroup* mCollisionGroup) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mCollisionGroup = *reinterpret_cast<JPH::CollisionGroup*>(mCollisionGroup);
}

uint32 JPH_SoftBodyCreationSettings_GetNumIterations(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mNumIterations);
}

void JPH_SoftBodyCreationSettings_SetNumIterations(JPH_SoftBodyCreationSettings* self, uint32 mNumIterations) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mNumIterations = mNumIterations;
}

float JPH_SoftBodyCreationSettings_GetLinearDamping(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mLinearDamping);
}

void JPH_SoftBodyCreationSettings_SetLinearDamping(JPH_SoftBodyCreationSettings* self, float mLinearDamping) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mLinearDamping = mLinearDamping;
}

float JPH_SoftBodyCreationSettings_GetMaxLinearVelocity(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mMaxLinearVelocity);
}

void JPH_SoftBodyCreationSettings_SetMaxLinearVelocity(JPH_SoftBodyCreationSettings* self, float mMaxLinearVelocity) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mMaxLinearVelocity = mMaxLinearVelocity;
}

float JPH_SoftBodyCreationSettings_GetRestitution(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mRestitution);
}

void JPH_SoftBodyCreationSettings_SetRestitution(JPH_SoftBodyCreationSettings* self, float mRestitution) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mRestitution = mRestitution;
}

float JPH_SoftBodyCreationSettings_GetFriction(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mFriction);
}

void JPH_SoftBodyCreationSettings_SetFriction(JPH_SoftBodyCreationSettings* self, float mFriction) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mFriction = mFriction;
}

float JPH_SoftBodyCreationSettings_GetPressure(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mPressure);
}

void JPH_SoftBodyCreationSettings_SetPressure(JPH_SoftBodyCreationSettings* self, float mPressure) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mPressure = mPressure;
}

float JPH_SoftBodyCreationSettings_GetGravityFactor(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mGravityFactor);
}

void JPH_SoftBodyCreationSettings_SetGravityFactor(JPH_SoftBodyCreationSettings* self, float mGravityFactor) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mGravityFactor = mGravityFactor;
}

float JPH_SoftBodyCreationSettings_GetVertexRadius(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mVertexRadius);
}

void JPH_SoftBodyCreationSettings_SetVertexRadius(JPH_SoftBodyCreationSettings* self, float mVertexRadius) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mVertexRadius = mVertexRadius;
}

bool JPH_SoftBodyCreationSettings_GetUpdatePosition(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mUpdatePosition);
}

void JPH_SoftBodyCreationSettings_SetUpdatePosition(JPH_SoftBodyCreationSettings* self, bool mUpdatePosition) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mUpdatePosition = mUpdatePosition;
}

bool JPH_SoftBodyCreationSettings_GetMakeRotationIdentity(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mMakeRotationIdentity);
}

void JPH_SoftBodyCreationSettings_SetMakeRotationIdentity(JPH_SoftBodyCreationSettings* self, bool mMakeRotationIdentity) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mMakeRotationIdentity = mMakeRotationIdentity;
}

bool JPH_SoftBodyCreationSettings_GetAllowSleeping(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mAllowSleeping);
}

void JPH_SoftBodyCreationSettings_SetAllowSleeping(JPH_SoftBodyCreationSettings* self, bool mAllowSleeping) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mAllowSleeping = mAllowSleeping;
}

bool JPH_SoftBodyCreationSettings_GetFacesDoubleSided(JPH_SoftBodyCreationSettings const* self) {
	return (reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->mFacesDoubleSided);
}

void JPH_SoftBodyCreationSettings_SetFacesDoubleSided(JPH_SoftBodyCreationSettings* self, bool mFacesDoubleSided) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->mFacesDoubleSided = mFacesDoubleSided;
}

void JPH_SoftBodyCreationSettings_SaveBinaryState(JPH_SoftBodyCreationSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_SoftBodyCreationSettings_RestoreBinaryState(JPH_SoftBodyCreationSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::SoftBodyCreationSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

void JPH_SoftBodyCreationSettings_SaveWithChildren(JPH_SoftBodyCreationSettings const* self, JPH_StreamOut* inStream, JPH_SharedSettingsToIDMap* ioSharedSettingsMap, JPH_MaterialToIDMap* ioMaterialMap, JPH_GroupFilterToIDMap* ioGroupFilterMap) {
	reinterpret_cast<JPH::SoftBodyCreationSettings const*>(self)->SaveWithChildren(
		*reinterpret_cast<JPH::StreamOut*>(inStream),
		reinterpret_cast<JPH::UnorderedMap<const JPH::SoftBodySharedSettings *, unsigned int>*>(ioSharedSettingsMap),
		reinterpret_cast<JPH::UnorderedMap<const JPH::PhysicsMaterial *, unsigned int>*>(ioMaterialMap),
		reinterpret_cast<JPH::UnorderedMap<const JPH::GroupFilter *, unsigned int>*>(ioGroupFilterMap)
	);
}

void JPH_SoftBodyCreationSettings_sRestoreWithChildren(JPH_StreamIn* inStream, JPH_IDToSharedSettingsMap* ioSharedSettingsMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_IDToGroupFilterMap* ioGroupFilterMap, JPH_SBCSResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings>*>(outResult) = JPH::SoftBodyCreationSettings::sRestoreWithChildren(
		*reinterpret_cast<JPH::StreamIn*>(inStream),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(ioSharedSettingsMap),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(ioMaterialMap),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(ioGroupFilterMap)
	);
}

//----------------------------------------------------------------

void JPH_SoftBodyManifold_Destroy(JPH_SoftBodyManifold* self) {
	delete reinterpret_cast<JPH::SoftBodyManifold*>(self);
}

JPH_SoftBodyVertexArray const* JPH_SoftBodyManifold_GetVertices(JPH_SoftBodyManifold const* self) {
	return reinterpret_cast<JPH_SoftBodyVertexArray const*>(&reinterpret_cast<JPH::SoftBodyManifold const*>(self)->GetVertices());
}

bool JPH_SoftBodyManifold_HasContact(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex) {
	return (reinterpret_cast<JPH::SoftBodyManifold const*>(self)->HasContact(
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inVertex)
	));
}

void JPH_SoftBodyManifold_GetLocalContactPoint(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyManifold const*>(self)->GetLocalContactPoint(
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inVertex)
	);
}

void JPH_SoftBodyManifold_GetContactNormal(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyManifold const*>(self)->GetContactNormal(
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inVertex)
	);
}

void JPH_SoftBodyManifold_GetContactBodyID(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::SoftBodyManifold const*>(self)->GetContactBodyID(
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inVertex)
	);
}

uint JPH_SoftBodyManifold_GetNumSensorContacts(JPH_SoftBodyManifold const* self) {
	return (reinterpret_cast<JPH::SoftBodyManifold const*>(self)->GetNumSensorContacts());
}

void JPH_SoftBodyManifold_GetSensorContactBodyID(JPH_SoftBodyManifold const* self, uint inIndex, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::SoftBodyManifold const*>(self)->GetSensorContactBodyID(
		inIndex
	);
}

//----------------------------------------------------------------

JPH_SoftBodyMotionProperties* JPH_SoftBodyMotionProperties_Create(void) {
	return reinterpret_cast<JPH_SoftBodyMotionProperties*>(new JPH::SoftBodyMotionProperties());
}

JPH_MotionProperties* JPH_SoftBodyMotionProperties_AsMotionProperties(JPH_SoftBodyMotionProperties* self) {
	return reinterpret_cast<JPH_MotionProperties*>(static_cast<JPH::MotionProperties*>(reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)));
}

void JPH_SoftBodyMotionProperties_Initialize(JPH_SoftBodyMotionProperties* self, JPH_SoftBodyCreationSettings const* inSettings) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->Initialize(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inSettings)
	);
}

JPH_SoftBodySharedSettings const* JPH_SoftBodyMotionProperties_GetSettings(JPH_SoftBodyMotionProperties const* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettings const*>(reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetSettings());
}

JPH_SoftBodyVertexArray const* JPH_SoftBodyMotionProperties_GetVertices(JPH_SoftBodyMotionProperties const* self) {
	return reinterpret_cast<JPH_SoftBodyVertexArray const*>(&reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetVertices());
}

JPH_SoftBodyVertexArray* JPH_SoftBodyMotionProperties_GetVertices1(JPH_SoftBodyMotionProperties* self) {
	return reinterpret_cast<JPH_SoftBodyVertexArray*>(&reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->GetVertices());
}

JPH_SoftBodyVertex const* JPH_SoftBodyMotionProperties_GetVertex(JPH_SoftBodyMotionProperties const* self, uint inIndex) {
	return reinterpret_cast<JPH_SoftBodyVertex const*>(&reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetVertex(
		inIndex
	));
}

JPH_SoftBodyVertex* JPH_SoftBodyMotionProperties_GetVertex1(JPH_SoftBodyMotionProperties* self, uint inIndex) {
	return reinterpret_cast<JPH_SoftBodyVertex*>(&reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->GetVertex(
		inIndex
	));
}

void JPH_SoftBodyMotionProperties_GetRodRotation(JPH_SoftBodyMotionProperties const* self, uint inIndex, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetRodRotation(
		inIndex
	);
}

void JPH_SoftBodyMotionProperties_GetRodAngularVelocity(JPH_SoftBodyMotionProperties const* self, uint inIndex, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetRodAngularVelocity(
		inIndex
	);
}

JPH_PhysicsMaterialList const* JPH_SoftBodyMotionProperties_GetMaterials(JPH_SoftBodyMotionProperties const* self) {
	return reinterpret_cast<JPH_PhysicsMaterialList const*>(&reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetMaterials());
}

JPH_SoftBodySharedSettingsFaceArray const* JPH_SoftBodyMotionProperties_GetFaces(JPH_SoftBodyMotionProperties const* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFaceArray const*>(&reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetFaces());
}

JPH_SoftBodySharedSettingsFace const* JPH_SoftBodyMotionProperties_GetFace(JPH_SoftBodyMotionProperties const* self, uint inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace const*>(&reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetFace(
		inIndex
	));
}

uint32 JPH_SoftBodyMotionProperties_GetNumIterations(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetNumIterations());
}

void JPH_SoftBodyMotionProperties_SetNumIterations(JPH_SoftBodyMotionProperties* self, uint32 inNumIterations) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetNumIterations(
		inNumIterations
	);
}

float JPH_SoftBodyMotionProperties_GetPressure(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetPressure());
}

void JPH_SoftBodyMotionProperties_SetPressure(JPH_SoftBodyMotionProperties* self, float inPressure) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetPressure(
		inPressure
	);
}

bool JPH_SoftBodyMotionProperties_GetUpdatePosition(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetUpdatePosition());
}

void JPH_SoftBodyMotionProperties_SetUpdatePosition(JPH_SoftBodyMotionProperties* self, bool inUpdatePosition) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetUpdatePosition(
		inUpdatePosition
	);
}

bool JPH_SoftBodyMotionProperties_GetFacesDoubleSided(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetFacesDoubleSided());
}

void JPH_SoftBodyMotionProperties_SetFacesDoubleSided(JPH_SoftBodyMotionProperties* self, bool inDoubleSided) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetFacesDoubleSided(
		inDoubleSided
	);
}

bool JPH_SoftBodyMotionProperties_GetEnableSkinConstraints(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetEnableSkinConstraints());
}

void JPH_SoftBodyMotionProperties_SetEnableSkinConstraints(JPH_SoftBodyMotionProperties* self, bool inEnableSkinConstraints) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetEnableSkinConstraints(
		inEnableSkinConstraints
	);
}

float JPH_SoftBodyMotionProperties_GetSkinnedMaxDistanceMultiplier(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetSkinnedMaxDistanceMultiplier());
}

void JPH_SoftBodyMotionProperties_SetSkinnedMaxDistanceMultiplier(JPH_SoftBodyMotionProperties* self, float inSkinnedMaxDistanceMultiplier) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetSkinnedMaxDistanceMultiplier(
		inSkinnedMaxDistanceMultiplier
	);
}

float JPH_SoftBodyMotionProperties_GetVertexRadius(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetVertexRadius());
}

void JPH_SoftBodyMotionProperties_SetVertexRadius(JPH_SoftBodyMotionProperties* self, float inVertexRadius) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SetVertexRadius(
		inVertexRadius
	);
}

JPH_AABox const* JPH_SoftBodyMotionProperties_GetLocalBounds(JPH_SoftBodyMotionProperties const* self) {
	return reinterpret_cast<JPH_AABox const*>(&reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetLocalBounds());
}

float JPH_SoftBodyMotionProperties_GetVolume(JPH_SoftBodyMotionProperties const* self) {
	return (reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetVolume());
}

void JPH_SoftBodyMotionProperties_CalculateMassAndInertia(JPH_SoftBodyMotionProperties* self) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->CalculateMassAndInertia();
}

void JPH_SoftBodyMotionProperties_DrawVertices(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawVertices(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform)
	);
}

void JPH_SoftBodyMotionProperties_DrawVertexVelocities(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawVertexVelocities(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform)
	);
}

void JPH_SoftBodyMotionProperties_DrawEdgeConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawEdgeConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawRods(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawRods(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawRodStates(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawRodStates(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawRodBendTwistConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawRodBendTwistConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawBendConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawBendConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawVolumeConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawVolumeConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawSkinConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawSkinConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawLRAConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawLRAConstraints(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		static_cast<JPH::ESoftBodyConstraintColor>(inConstraintColor)
	);
}

void JPH_SoftBodyMotionProperties_DrawPredictedBounds(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->DrawPredictedBounds(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform)
	);
}

void JPH_SoftBodyMotionProperties_SaveState(JPH_SoftBodyMotionProperties const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_SoftBodyMotionProperties_RestoreState(JPH_SoftBodyMotionProperties* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_SoftBodyMotionProperties_SkinVertices(JPH_SoftBodyMotionProperties* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Matrix44 const* inJointMatrices, uint inNumJoints, bool inHardSkinAll, JPH_TempAllocator* ioTempAllocator) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->SkinVertices(
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		reinterpret_cast<JPH::Mat44 const*>(inJointMatrices),
		inNumJoints,
		inHardSkinAll,
		*reinterpret_cast<JPH::TempAllocator*>(ioTempAllocator)
	);
}

void JPH_SoftBodyMotionProperties_GetSkinnedVertexTransform(JPH_SoftBodyMotionProperties const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetSkinnedVertexTransform();
}

void JPH_SoftBodyMotionProperties_GetSkinnedVertexPreviousPositions(JPH_SoftBodyMotionProperties const* self, JPH_Vec3StridedPtr* outResult) {
	*reinterpret_cast<JPH::StridedPtr<const JPH::Vec3>*>(outResult) = reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetSkinnedVertexPreviousPositions();
}

void JPH_SoftBodyMotionProperties_GetSkinnedVertexPositions(JPH_SoftBodyMotionProperties const* self, JPH_Vec3StridedPtr* outResult) {
	*reinterpret_cast<JPH::StridedPtr<const JPH::Vec3>*>(outResult) = reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetSkinnedVertexPositions();
}

void JPH_SoftBodyMotionProperties_GetSkinnedVertexNormals(JPH_SoftBodyMotionProperties const* self, JPH_Vec3StridedPtr* outResult) {
	*reinterpret_cast<JPH::StridedPtr<const JPH::Vec3>*>(outResult) = reinterpret_cast<JPH::SoftBodyMotionProperties const*>(self)->GetSkinnedVertexNormals();
}

void JPH_SoftBodyMotionProperties_CustomUpdate(JPH_SoftBodyMotionProperties* self, float inDeltaTime, JPH_Body* ioSoftBody, JPH_PhysicsSystem* inSystem) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->CustomUpdate(
		inDeltaTime,
		*reinterpret_cast<JPH::Body*>(ioSoftBody),
		*reinterpret_cast<JPH::PhysicsSystem*>(inSystem)
	);
}

void JPH_SoftBodyMotionProperties_RequestContactCallback(JPH_SoftBodyMotionProperties* self) {
	reinterpret_cast<JPH::SoftBodyMotionProperties*>(self)->RequestContactCallback();
}

//----------------------------------------------------------------

JPH_SoftBodyShape* JPH_SoftBodyShape_Create(void) {
	return reinterpret_cast<JPH_SoftBodyShape*>(new JPH::SoftBodyShape());
}

JPH_Shape* JPH_SoftBodyShape_AsShape(JPH_SoftBodyShape* self) {
	return reinterpret_cast<JPH_Shape*>(static_cast<JPH::Shape*>(reinterpret_cast<JPH::SoftBodyShape*>(self)));
}

uint JPH_SoftBodyShape_GetSubShapeIDBits(JPH_SoftBodyShape const* self) {
	return (reinterpret_cast<JPH::SoftBodyShape const*>(self)->GetSubShapeIDBits());
}

uint32 JPH_SoftBodyShape_GetFaceIndex(JPH_SoftBodyShape const* self, JPH_SubShapeID const* inSubShapeID) {
	return (reinterpret_cast<JPH::SoftBodyShape const*>(self)->GetFaceIndex(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettings* JPH_SoftBodySharedSettings_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettings*>(new JPH::SoftBodySharedSettings());
}

JPH_SoftBodySharedSettingsRefTarget* JPH_SoftBodySharedSettings_AsRefTarget(JPH_SoftBodySharedSettings* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::SoftBodySharedSettings>*>(reinterpret_cast<JPH::SoftBodySharedSettings*>(self)));
}

void JPH_SoftBodySharedSettings_GetVertices(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsVertexArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mVertices;
}

void JPH_SoftBodySharedSettings_SetVertices(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsVertexArray* mVertices) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mVertices = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(mVertices);
}

void JPH_SoftBodySharedSettings_GetFaces(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsFaceArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mFaces;
}

void JPH_SoftBodySharedSettings_SetFaces(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsFaceArray* mFaces) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mFaces = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(mFaces);
}

void JPH_SoftBodySharedSettings_GetEdgeConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsEdgeArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mEdgeConstraints;
}

void JPH_SoftBodySharedSettings_SetEdgeConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsEdgeArray* mEdgeConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mEdgeConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(mEdgeConstraints);
}

void JPH_SoftBodySharedSettings_GetDihedralBendConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsDihedralBendArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mDihedralBendConstraints;
}

void JPH_SoftBodySharedSettings_SetDihedralBendConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsDihedralBendArray* mDihedralBendConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mDihedralBendConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(mDihedralBendConstraints);
}

void JPH_SoftBodySharedSettings_GetVolumeConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsVolumeArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mVolumeConstraints;
}

void JPH_SoftBodySharedSettings_SetVolumeConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsVolumeArray* mVolumeConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mVolumeConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(mVolumeConstraints);
}

void JPH_SoftBodySharedSettings_GetSkinnedConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsSkinnedArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mSkinnedConstraints;
}

void JPH_SoftBodySharedSettings_SetSkinnedConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsSkinnedArray* mSkinnedConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mSkinnedConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(mSkinnedConstraints);
}

void JPH_SoftBodySharedSettings_GetInvBindMatrices(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsInvBindArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mInvBindMatrices;
}

void JPH_SoftBodySharedSettings_SetInvBindMatrices(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsInvBindArray* mInvBindMatrices) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mInvBindMatrices = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(mInvBindMatrices);
}

void JPH_SoftBodySharedSettings_GetLRAConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsLRAArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mLRAConstraints;
}

void JPH_SoftBodySharedSettings_SetLRAConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsLRAArray* mLRAConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mLRAConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(mLRAConstraints);
}

void JPH_SoftBodySharedSettings_GetRodStretchShearConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsRodStretchShearArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mRodStretchShearConstraints;
}

void JPH_SoftBodySharedSettings_SetRodStretchShearConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsRodStretchShearArray* mRodStretchShearConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mRodStretchShearConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(mRodStretchShearConstraints);
}

void JPH_SoftBodySharedSettings_GetRodBendTwistConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsRodBendTwistArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mRodBendTwistConstraints;
}

void JPH_SoftBodySharedSettings_SetRodBendTwistConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsRodBendTwistArray* mRodBendTwistConstraints) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mRodBendTwistConstraints = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(mRodBendTwistConstraints);
}

void JPH_SoftBodySharedSettings_GetMaterials(JPH_SoftBodySharedSettings const* self, JPH_PhysicsMaterialList* outResult) {
	*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->mMaterials;
}

void JPH_SoftBodySharedSettings_SetMaterials(JPH_SoftBodySharedSettings* self, JPH_PhysicsMaterialList* mMaterials) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->mMaterials = *reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(mMaterials);
}

void JPH_SoftBodySharedSettings_CreateConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsVertexAttributes const* inVertexAttributes, uint inVertexAttributesLength, JPH_EBendType inBendType, float inAngleTolerance) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CreateConstraints(
		reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes const*>(inVertexAttributes),
		inVertexAttributesLength,
		static_cast<JPH::SoftBodySharedSettings::EBendType>(inBendType),
		inAngleTolerance
	);
}

void JPH_SoftBodySharedSettings_CalculateEdgeLengths(JPH_SoftBodySharedSettings* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CalculateEdgeLengths();
}

void JPH_SoftBodySharedSettings_CalculateRodProperties(JPH_SoftBodySharedSettings* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CalculateRodProperties();
}

void JPH_SoftBodySharedSettings_CalculateLRALengths(JPH_SoftBodySharedSettings* self, float inMaxDistanceMultiplier) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CalculateLRALengths(
		inMaxDistanceMultiplier
	);
}

void JPH_SoftBodySharedSettings_CalculateBendConstraintConstants(JPH_SoftBodySharedSettings* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CalculateBendConstraintConstants();
}

void JPH_SoftBodySharedSettings_CalculateVolumeConstraintVolumes(JPH_SoftBodySharedSettings* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CalculateVolumeConstraintVolumes();
}

void JPH_SoftBodySharedSettings_CalculateSkinnedConstraintNormals(JPH_SoftBodySharedSettings* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->CalculateSkinnedConstraintNormals();
}

void JPH_SoftBodySharedSettings_Optimize(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsOptimizationResults* outResults) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->Optimize(
		*reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(outResults)
	);
}

void JPH_SoftBodySharedSettings_Optimize1(JPH_SoftBodySharedSettings* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->Optimize();
}

void JPH_SoftBodySharedSettings_Clone(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->Clone();
}

void JPH_SoftBodySharedSettings_SaveBinaryState(JPH_SoftBodySharedSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_SoftBodySharedSettings_RestoreBinaryState(JPH_SoftBodySharedSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

void JPH_SoftBodySharedSettings_SaveWithMaterials(JPH_SoftBodySharedSettings const* self, JPH_StreamOut* inStream, JPH_SharedSettingsToIDMap* ioSettingsMap, JPH_MaterialToIDMap* ioMaterialMap) {
	reinterpret_cast<JPH::SoftBodySharedSettings const*>(self)->SaveWithMaterials(
		*reinterpret_cast<JPH::StreamOut*>(inStream),
		*reinterpret_cast<JPH::UnorderedMap<const JPH::SoftBodySharedSettings *, unsigned int>*>(ioSettingsMap),
		*reinterpret_cast<JPH::UnorderedMap<const JPH::PhysicsMaterial *, unsigned int>*>(ioMaterialMap)
	);
}

void JPH_SoftBodySharedSettings_sRestoreWithMaterials(JPH_StreamIn* inStream, JPH_IDToSharedSettingsMap* ioSettingsMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_SoftBodySharedSettingsResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>*>(outResult) = JPH::SoftBodySharedSettings::sRestoreWithMaterials(
		*reinterpret_cast<JPH::StreamIn*>(inStream),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(ioSettingsMap),
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(ioMaterialMap)
	);
}

void JPH_SoftBodySharedSettings_sCreateCube(uint inGridSize, float inGridSpacing, JPH_SoftBodySharedSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings>*>(outResult) = JPH::SoftBodySharedSettings::sCreateCube(
		inGridSize,
		inGridSpacing
	);
}

void JPH_SoftBodySharedSettings_AddFace(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsFace const* inFace) {
	reinterpret_cast<JPH::SoftBodySharedSettings*>(self)->AddFace(
		*reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(inFace)
	);
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFace_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace*>(new JPH::SoftBodySharedSettings::Face());
}

JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFace_Create1(uint32 inVertex1, uint32 inVertex2, uint32 inVertex3, uint32 inMaterialIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace*>(new JPH::SoftBodySharedSettings::Face(
		inVertex1,
		inVertex2,
		inVertex3,
		inMaterialIndex
	));
}

void JPH_SoftBodySharedSettingsFace_Destroy(JPH_SoftBodySharedSettingsFace* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::Face*>(self);
}

uint32 JPH_SoftBodySharedSettingsFace_GetMaterialIndex(JPH_SoftBodySharedSettingsFace const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(self)->mMaterialIndex);
}

void JPH_SoftBodySharedSettingsFace_SetMaterialIndex(JPH_SoftBodySharedSettingsFace* self, uint32 mMaterialIndex) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Face*>(self)->mMaterialIndex = mMaterialIndex;
}

bool JPH_SoftBodySharedSettingsFace_IsDegenerate(JPH_SoftBodySharedSettingsFace const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(self)->IsDegenerate());
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdge_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdge*>(new JPH::SoftBodySharedSettings::Edge());
}

JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdge_Create1(uint32 inVertex1, uint32 inVertex2, float inCompliance) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdge*>(new JPH::SoftBodySharedSettings::Edge(
		inVertex1,
		inVertex2,
		inCompliance
	));
}

void JPH_SoftBodySharedSettingsEdge_Destroy(JPH_SoftBodySharedSettingsEdge* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::Edge*>(self);
}

float JPH_SoftBodySharedSettingsEdge_GetRestLength(JPH_SoftBodySharedSettingsEdge const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(self)->mRestLength);
}

void JPH_SoftBodySharedSettingsEdge_SetRestLength(JPH_SoftBodySharedSettingsEdge* self, float mRestLength) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Edge*>(self)->mRestLength = mRestLength;
}

float JPH_SoftBodySharedSettingsEdge_GetCompliance(JPH_SoftBodySharedSettingsEdge const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(self)->mCompliance);
}

void JPH_SoftBodySharedSettingsEdge_SetCompliance(JPH_SoftBodySharedSettingsEdge* self, float mCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Edge*>(self)->mCompliance = mCompliance;
}

uint32 JPH_SoftBodySharedSettingsEdge_GetMinVertexIndex(JPH_SoftBodySharedSettingsEdge const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(self)->GetMinVertexIndex());
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBend_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBend*>(new JPH::SoftBodySharedSettings::DihedralBend());
}

JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBend_Create1(uint32 inVertex1, uint32 inVertex2, uint32 inVertex3, uint32 inVertex4, float inCompliance) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBend*>(new JPH::SoftBodySharedSettings::DihedralBend(
		inVertex1,
		inVertex2,
		inVertex3,
		inVertex4,
		inCompliance
	));
}

void JPH_SoftBodySharedSettingsDihedralBend_Destroy(JPH_SoftBodySharedSettingsDihedralBend* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend*>(self);
}

float JPH_SoftBodySharedSettingsDihedralBend_GetCompliance(JPH_SoftBodySharedSettingsDihedralBend const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(self)->mCompliance);
}

void JPH_SoftBodySharedSettingsDihedralBend_SetCompliance(JPH_SoftBodySharedSettingsDihedralBend* self, float mCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend*>(self)->mCompliance = mCompliance;
}

float JPH_SoftBodySharedSettingsDihedralBend_GetInitialAngle(JPH_SoftBodySharedSettingsDihedralBend const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(self)->mInitialAngle);
}

void JPH_SoftBodySharedSettingsDihedralBend_SetInitialAngle(JPH_SoftBodySharedSettingsDihedralBend* self, float mInitialAngle) {
	reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend*>(self)->mInitialAngle = mInitialAngle;
}

uint32 JPH_SoftBodySharedSettingsDihedralBend_GetMinVertexIndex(JPH_SoftBodySharedSettingsDihedralBend const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(self)->GetMinVertexIndex());
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBind_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBind*>(new JPH::SoftBodySharedSettings::InvBind());
}

JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBind_Create1(uint32 inJointIndex, JPH_Matrix44 const* inInvBind) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBind*>(new JPH::SoftBodySharedSettings::InvBind(
		inJointIndex,
		*reinterpret_cast<JPH::Mat44 const*>(inInvBind)
	));
}

void JPH_SoftBodySharedSettingsInvBind_Destroy(JPH_SoftBodySharedSettingsInvBind* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::InvBind*>(self);
}

uint32 JPH_SoftBodySharedSettingsInvBind_GetJointIndex(JPH_SoftBodySharedSettingsInvBind const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(self)->mJointIndex);
}

void JPH_SoftBodySharedSettingsInvBind_SetJointIndex(JPH_SoftBodySharedSettingsInvBind* self, uint32 mJointIndex) {
	reinterpret_cast<JPH::SoftBodySharedSettings::InvBind*>(self)->mJointIndex = mJointIndex;
}

void JPH_SoftBodySharedSettingsInvBind_GetInvBind(JPH_SoftBodySharedSettingsInvBind const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(self)->mInvBind;
}

void JPH_SoftBodySharedSettingsInvBind_SetInvBind(JPH_SoftBodySharedSettingsInvBind* self, JPH_Matrix44* mInvBind) {
	reinterpret_cast<JPH::SoftBodySharedSettings::InvBind*>(self)->mInvBind = *reinterpret_cast<JPH::Mat44*>(mInvBind);
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRA_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRA*>(new JPH::SoftBodySharedSettings::LRA());
}

JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRA_Create1(uint32 inVertex1, uint32 inVertex2, float inMaxDistance) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRA*>(new JPH::SoftBodySharedSettings::LRA(
		inVertex1,
		inVertex2,
		inMaxDistance
	));
}

void JPH_SoftBodySharedSettingsLRA_Destroy(JPH_SoftBodySharedSettingsLRA* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::LRA*>(self);
}

float JPH_SoftBodySharedSettingsLRA_GetMaxDistance(JPH_SoftBodySharedSettingsLRA const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(self)->mMaxDistance);
}

void JPH_SoftBodySharedSettingsLRA_SetMaxDistance(JPH_SoftBodySharedSettingsLRA* self, float mMaxDistance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::LRA*>(self)->mMaxDistance = mMaxDistance;
}

uint32 JPH_SoftBodySharedSettingsLRA_GetMinVertexIndex(JPH_SoftBodySharedSettingsLRA const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(self)->GetMinVertexIndex());
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwist_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwist*>(new JPH::SoftBodySharedSettings::RodBendTwist());
}

JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwist_Create1(uint32 inRod1, uint32 inRod2, float inCompliance) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwist*>(new JPH::SoftBodySharedSettings::RodBendTwist(
		inRod1,
		inRod2,
		inCompliance
	));
}

void JPH_SoftBodySharedSettingsRodBendTwist_Destroy(JPH_SoftBodySharedSettingsRodBendTwist* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist*>(self);
}

float JPH_SoftBodySharedSettingsRodBendTwist_GetCompliance(JPH_SoftBodySharedSettingsRodBendTwist const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(self)->mCompliance);
}

void JPH_SoftBodySharedSettingsRodBendTwist_SetCompliance(JPH_SoftBodySharedSettingsRodBendTwist* self, float mCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist*>(self)->mCompliance = mCompliance;
}

void JPH_SoftBodySharedSettingsRodBendTwist_GetOmega0(JPH_SoftBodySharedSettingsRodBendTwist const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(self)->mOmega0;
}

void JPH_SoftBodySharedSettingsRodBendTwist_SetOmega0(JPH_SoftBodySharedSettingsRodBendTwist* self, JPH_QuatHandle* mOmega0) {
	reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist*>(self)->mOmega0 = *reinterpret_cast<JPH::Quat*>(mOmega0);
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsOptimizationResults* JPH_SoftBodySharedSettingsOptimizationResults_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsOptimizationResults*>(new JPH::SoftBodySharedSettings::OptimizationResults());
}

void JPH_SoftBodySharedSettingsOptimizationResults_Destroy(JPH_SoftBodySharedSettingsOptimizationResults* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetEdgeRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mEdgeRemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetEdgeRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mEdgeRemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mEdgeRemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mEdgeRemap);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetLRARemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mLRARemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetLRARemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mLRARemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mLRARemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mLRARemap);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetRodStretchShearConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mRodStretchShearConstraintRemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetRodStretchShearConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mRodStretchShearConstraintRemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mRodStretchShearConstraintRemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mRodStretchShearConstraintRemap);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetRodBendTwistConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mRodBendTwistConstraintRemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetRodBendTwistConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mRodBendTwistConstraintRemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mRodBendTwistConstraintRemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mRodBendTwistConstraintRemap);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetDihedralBendRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mDihedralBendRemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetDihedralBendRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mDihedralBendRemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mDihedralBendRemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mDihedralBendRemap);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetVolumeRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mVolumeRemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetVolumeRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mVolumeRemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mVolumeRemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mVolumeRemap);
}

void JPH_SoftBodySharedSettingsOptimizationResults_GetSkinnedRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults const*>(self)->mSkinnedRemap;
}

void JPH_SoftBodySharedSettingsOptimizationResults_SetSkinnedRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mSkinnedRemap) {
	reinterpret_cast<JPH::SoftBodySharedSettings::OptimizationResults*>(self)->mSkinnedRemap = *reinterpret_cast<JPH::Array<unsigned int>*>(mSkinnedRemap);
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShear_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShear*>(new JPH::SoftBodySharedSettings::RodStretchShear());
}

JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShear_Create1(uint32 inVertex1, uint32 inVertex2, float inCompliance) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShear*>(new JPH::SoftBodySharedSettings::RodStretchShear(
		inVertex1,
		inVertex2,
		inCompliance
	));
}

void JPH_SoftBodySharedSettingsRodStretchShear_Destroy(JPH_SoftBodySharedSettingsRodStretchShear* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear*>(self);
}

float JPH_SoftBodySharedSettingsRodStretchShear_GetLength(JPH_SoftBodySharedSettingsRodStretchShear const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(self)->mLength);
}

void JPH_SoftBodySharedSettingsRodStretchShear_SetLength(JPH_SoftBodySharedSettingsRodStretchShear* self, float mLength) {
	reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear*>(self)->mLength = mLength;
}

float JPH_SoftBodySharedSettingsRodStretchShear_GetInvMass(JPH_SoftBodySharedSettingsRodStretchShear const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(self)->mInvMass);
}

void JPH_SoftBodySharedSettingsRodStretchShear_SetInvMass(JPH_SoftBodySharedSettingsRodStretchShear* self, float mInvMass) {
	reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear*>(self)->mInvMass = mInvMass;
}

float JPH_SoftBodySharedSettingsRodStretchShear_GetCompliance(JPH_SoftBodySharedSettingsRodStretchShear const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(self)->mCompliance);
}

void JPH_SoftBodySharedSettingsRodStretchShear_SetCompliance(JPH_SoftBodySharedSettingsRodStretchShear* self, float mCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear*>(self)->mCompliance = mCompliance;
}

void JPH_SoftBodySharedSettingsRodStretchShear_GetBishop(JPH_SoftBodySharedSettingsRodStretchShear const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(self)->mBishop;
}

void JPH_SoftBodySharedSettingsRodStretchShear_SetBishop(JPH_SoftBodySharedSettingsRodStretchShear* self, JPH_QuatHandle* mBishop) {
	reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear*>(self)->mBishop = *reinterpret_cast<JPH::Quat*>(mBishop);
}

uint32 JPH_SoftBodySharedSettingsRodStretchShear_GetMinVertexIndex(JPH_SoftBodySharedSettingsRodStretchShear const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(self)->GetMinVertexIndex());
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinned_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinned*>(new JPH::SoftBodySharedSettings::Skinned());
}

JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinned_Create1(uint32 inVertex, float inMaxDistance, float inBackStopDistance, float inBackStopRadius) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinned*>(new JPH::SoftBodySharedSettings::Skinned(
		inVertex,
		inMaxDistance,
		inBackStopDistance,
		inBackStopRadius
	));
}

void JPH_SoftBodySharedSettingsSkinned_Destroy(JPH_SoftBodySharedSettingsSkinned* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self);
}

uint32 JPH_SoftBodySharedSettingsSkinned_GetVertex(JPH_SoftBodySharedSettingsSkinned const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(self)->mVertex);
}

void JPH_SoftBodySharedSettingsSkinned_SetVertex(JPH_SoftBodySharedSettingsSkinned* self, uint32 mVertex) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self)->mVertex = mVertex;
}

float JPH_SoftBodySharedSettingsSkinned_GetMaxDistance(JPH_SoftBodySharedSettingsSkinned const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(self)->mMaxDistance);
}

void JPH_SoftBodySharedSettingsSkinned_SetMaxDistance(JPH_SoftBodySharedSettingsSkinned* self, float mMaxDistance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self)->mMaxDistance = mMaxDistance;
}

float JPH_SoftBodySharedSettingsSkinned_GetBackStopDistance(JPH_SoftBodySharedSettingsSkinned const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(self)->mBackStopDistance);
}

void JPH_SoftBodySharedSettingsSkinned_SetBackStopDistance(JPH_SoftBodySharedSettingsSkinned* self, float mBackStopDistance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self)->mBackStopDistance = mBackStopDistance;
}

float JPH_SoftBodySharedSettingsSkinned_GetBackStopRadius(JPH_SoftBodySharedSettingsSkinned const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(self)->mBackStopRadius);
}

void JPH_SoftBodySharedSettingsSkinned_SetBackStopRadius(JPH_SoftBodySharedSettingsSkinned* self, float mBackStopRadius) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self)->mBackStopRadius = mBackStopRadius;
}

uint32 JPH_SoftBodySharedSettingsSkinned_GetNormalInfo(JPH_SoftBodySharedSettingsSkinned const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(self)->mNormalInfo);
}

void JPH_SoftBodySharedSettingsSkinned_SetNormalInfo(JPH_SoftBodySharedSettingsSkinned* self, uint32 mNormalInfo) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self)->mNormalInfo = mNormalInfo;
}

uint JPH_SoftBodySharedSettingsSkinned_GetMaxSkinWeights(void) {
	return (JPH::SoftBodySharedSettings::Skinned::cMaxSkinWeights);
}

void JPH_SoftBodySharedSettingsSkinned_NormalizeWeights(JPH_SoftBodySharedSettingsSkinned* self) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Skinned*>(self)->NormalizeWeights();
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsVertexAttributes* JPH_SoftBodySharedSettingsVertexAttributes_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertexAttributes*>(new JPH::SoftBodySharedSettings::VertexAttributes());
}

JPH_SoftBodySharedSettingsVertexAttributes* JPH_SoftBodySharedSettingsVertexAttributes_Create1(float inCompliance, float inShearCompliance, float inBendCompliance, JPH_ELRAType inLRAType, float inLRAMaxDistanceMultiplier) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertexAttributes*>(new JPH::SoftBodySharedSettings::VertexAttributes(
		inCompliance,
		inShearCompliance,
		inBendCompliance,
		static_cast<JPH::SoftBodySharedSettings::ELRAType>(inLRAType),
		inLRAMaxDistanceMultiplier
	));
}

void JPH_SoftBodySharedSettingsVertexAttributes_Destroy(JPH_SoftBodySharedSettingsVertexAttributes* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes*>(self);
}

float JPH_SoftBodySharedSettingsVertexAttributes_GetCompliance(JPH_SoftBodySharedSettingsVertexAttributes const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes const*>(self)->mCompliance);
}

void JPH_SoftBodySharedSettingsVertexAttributes_SetCompliance(JPH_SoftBodySharedSettingsVertexAttributes* self, float mCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes*>(self)->mCompliance = mCompliance;
}

float JPH_SoftBodySharedSettingsVertexAttributes_GetShearCompliance(JPH_SoftBodySharedSettingsVertexAttributes const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes const*>(self)->mShearCompliance);
}

void JPH_SoftBodySharedSettingsVertexAttributes_SetShearCompliance(JPH_SoftBodySharedSettingsVertexAttributes* self, float mShearCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes*>(self)->mShearCompliance = mShearCompliance;
}

float JPH_SoftBodySharedSettingsVertexAttributes_GetBendCompliance(JPH_SoftBodySharedSettingsVertexAttributes const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes const*>(self)->mBendCompliance);
}

void JPH_SoftBodySharedSettingsVertexAttributes_SetBendCompliance(JPH_SoftBodySharedSettingsVertexAttributes* self, float mBendCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes*>(self)->mBendCompliance = mBendCompliance;
}

JPH_ELRAType JPH_SoftBodySharedSettingsVertexAttributes_GetLRAType(JPH_SoftBodySharedSettingsVertexAttributes const* self) {
	return static_cast<JPH_ELRAType>(reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes const*>(self)->mLRAType);
}

void JPH_SoftBodySharedSettingsVertexAttributes_SetLRAType(JPH_SoftBodySharedSettingsVertexAttributes* self, JPH_ELRAType mLRAType) {
	reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes*>(self)->mLRAType = static_cast<JPH::SoftBodySharedSettings::ELRAType>(mLRAType);
}

float JPH_SoftBodySharedSettingsVertexAttributes_GetLRAMaxDistanceMultiplier(JPH_SoftBodySharedSettingsVertexAttributes const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes const*>(self)->mLRAMaxDistanceMultiplier);
}

void JPH_SoftBodySharedSettingsVertexAttributes_SetLRAMaxDistanceMultiplier(JPH_SoftBodySharedSettingsVertexAttributes* self, float mLRAMaxDistanceMultiplier) {
	reinterpret_cast<JPH::SoftBodySharedSettings::VertexAttributes*>(self)->mLRAMaxDistanceMultiplier = mLRAMaxDistanceMultiplier;
}

//----------------------------------------------------------------

JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolume_Create(void) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolume*>(new JPH::SoftBodySharedSettings::Volume());
}

JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolume_Create1(uint32 inVertex1, uint32 inVertex2, uint32 inVertex3, uint32 inVertex4, float inCompliance) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolume*>(new JPH::SoftBodySharedSettings::Volume(
		inVertex1,
		inVertex2,
		inVertex3,
		inVertex4,
		inCompliance
	));
}

void JPH_SoftBodySharedSettingsVolume_Destroy(JPH_SoftBodySharedSettingsVolume* self) {
	delete reinterpret_cast<JPH::SoftBodySharedSettings::Volume*>(self);
}

float JPH_SoftBodySharedSettingsVolume_GetSixRestVolume(JPH_SoftBodySharedSettingsVolume const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(self)->mSixRestVolume);
}

void JPH_SoftBodySharedSettingsVolume_SetSixRestVolume(JPH_SoftBodySharedSettingsVolume* self, float mSixRestVolume) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Volume*>(self)->mSixRestVolume = mSixRestVolume;
}

float JPH_SoftBodySharedSettingsVolume_GetCompliance(JPH_SoftBodySharedSettingsVolume const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(self)->mCompliance);
}

void JPH_SoftBodySharedSettingsVolume_SetCompliance(JPH_SoftBodySharedSettingsVolume* self, float mCompliance) {
	reinterpret_cast<JPH::SoftBodySharedSettings::Volume*>(self)->mCompliance = mCompliance;
}

uint32 JPH_SoftBodySharedSettingsVolume_GetMinVertexIndex(JPH_SoftBodySharedSettingsVolume const* self) {
	return (reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(self)->GetMinVertexIndex());
}

//----------------------------------------------------------------

JPH_SoftBodyVertex* JPH_SoftBodyVertex_Create(void) {
	return reinterpret_cast<JPH_SoftBodyVertex*>(new JPH::SoftBodyVertex());
}

void JPH_SoftBodyVertex_Destroy(JPH_SoftBodyVertex* self) {
	delete reinterpret_cast<JPH::SoftBodyVertex*>(self);
}

void JPH_SoftBodyVertex_GetPreviousPosition(JPH_SoftBodyVertex const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mPreviousPosition;
}

void JPH_SoftBodyVertex_SetPreviousPosition(JPH_SoftBodyVertex* self, JPH_Vec3* mPreviousPosition) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mPreviousPosition = *reinterpret_cast<JPH::Vec3*>(mPreviousPosition);
}

void JPH_SoftBodyVertex_GetPosition(JPH_SoftBodyVertex const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mPosition;
}

void JPH_SoftBodyVertex_SetPosition(JPH_SoftBodyVertex* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_SoftBodyVertex_GetVelocity(JPH_SoftBodyVertex const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mVelocity;
}

void JPH_SoftBodyVertex_SetVelocity(JPH_SoftBodyVertex* self, JPH_Vec3* mVelocity) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mVelocity = *reinterpret_cast<JPH::Vec3*>(mVelocity);
}

void JPH_SoftBodyVertex_GetCollisionPlane(JPH_SoftBodyVertex const* self, JPH_PlaneHandle* outResult) {
	*reinterpret_cast<JPH::Plane*>(outResult) = reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mCollisionPlane;
}

void JPH_SoftBodyVertex_SetCollisionPlane(JPH_SoftBodyVertex* self, JPH_PlaneHandle* mCollisionPlane) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mCollisionPlane = *reinterpret_cast<JPH::Plane*>(mCollisionPlane);
}

int JPH_SoftBodyVertex_GetCollidingShapeIndex(JPH_SoftBodyVertex const* self) {
	return (reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mCollidingShapeIndex);
}

void JPH_SoftBodyVertex_SetCollidingShapeIndex(JPH_SoftBodyVertex* self, int mCollidingShapeIndex) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mCollidingShapeIndex = mCollidingShapeIndex;
}

bool JPH_SoftBodyVertex_GetHasContact(JPH_SoftBodyVertex const* self) {
	return (reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mHasContact);
}

void JPH_SoftBodyVertex_SetHasContact(JPH_SoftBodyVertex* self, bool mHasContact) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mHasContact = mHasContact;
}

float JPH_SoftBodyVertex_GetLargestPenetration(JPH_SoftBodyVertex const* self) {
	return (reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mLargestPenetration);
}

void JPH_SoftBodyVertex_SetLargestPenetration(JPH_SoftBodyVertex* self, float mLargestPenetration) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mLargestPenetration = mLargestPenetration;
}

float JPH_SoftBodyVertex_GetInvMass(JPH_SoftBodyVertex const* self) {
	return (reinterpret_cast<JPH::SoftBodyVertex const*>(self)->mInvMass);
}

void JPH_SoftBodyVertex_SetInvMass(JPH_SoftBodyVertex* self, float mInvMass) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->mInvMass = mInvMass;
}

void JPH_SoftBodyVertex_ResetCollision(JPH_SoftBodyVertex* self) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->ResetCollision();
}

void JPH_SoftBodyVertex_MarkCCDContact(JPH_SoftBodyVertex* self, JPH_BodyID const* inBodyID, JPH_PlaneHandle const* inContactPlane) {
	reinterpret_cast<JPH::SoftBodyVertex*>(self)->MarkCCDContact(
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::Plane const*>(inContactPlane)
	);
}

//----------------------------------------------------------------

JPH_SpecifiedBroadPhaseLayerFilter* JPH_SpecifiedBroadPhaseLayerFilter_Create(JPH_BroadPhaseLayer* inLayer) {
	return reinterpret_cast<JPH_SpecifiedBroadPhaseLayerFilter*>(new JPH::SpecifiedBroadPhaseLayerFilter(
		*reinterpret_cast<JPH::BroadPhaseLayer*>(inLayer)
	));
}

JPH_BroadPhaseLayerFilter* JPH_SpecifiedBroadPhaseLayerFilter_AsBroadPhaseLayerFilter(JPH_SpecifiedBroadPhaseLayerFilter* self) {
	return reinterpret_cast<JPH_BroadPhaseLayerFilter*>(static_cast<JPH::BroadPhaseLayerFilter*>(reinterpret_cast<JPH::SpecifiedBroadPhaseLayerFilter*>(self)));
}

//----------------------------------------------------------------

JPH_SpecifiedObjectLayerFilter* JPH_SpecifiedObjectLayerFilter_Create(ObjectLayer inLayer) {
	return reinterpret_cast<JPH_SpecifiedObjectLayerFilter*>(new JPH::SpecifiedObjectLayerFilter(
		inLayer
	));
}

JPH_ObjectLayerFilter* JPH_SpecifiedObjectLayerFilter_AsObjectLayerFilter(JPH_SpecifiedObjectLayerFilter* self) {
	return reinterpret_cast<JPH_ObjectLayerFilter*>(static_cast<JPH::ObjectLayerFilter*>(reinterpret_cast<JPH::SpecifiedObjectLayerFilter*>(self)));
}

//----------------------------------------------------------------

JPH_Sphere* JPH_Sphere_Create(void) {
	return reinterpret_cast<JPH_Sphere*>(new JPH::Sphere());
}

JPH_Sphere* JPH_Sphere_Create1(JPH_Float3 const* inCenter, float inRadius) {
	return reinterpret_cast<JPH_Sphere*>(new JPH::Sphere(
		*reinterpret_cast<JPH::Float3 const*>(inCenter),
		inRadius
	));
}

JPH_Sphere* JPH_Sphere_Create2(JPH_Vec3 const* inCenter, float inRadius) {
	return reinterpret_cast<JPH_Sphere*>(new JPH::Sphere(
		*reinterpret_cast<JPH::Vec3 const*>(inCenter),
		inRadius
	));
}

void JPH_Sphere_Destroy(JPH_Sphere* self) {
	delete reinterpret_cast<JPH::Sphere*>(self);
}

void JPH_Sphere_GetSupport(JPH_Sphere const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Sphere const*>(self)->GetSupport(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	);
}

void JPH_Sphere_GetCenter(JPH_Sphere const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Sphere const*>(self)->GetCenter();
}

float JPH_Sphere_GetRadius(JPH_Sphere const* self) {
	return (reinterpret_cast<JPH::Sphere const*>(self)->GetRadius());
}

bool JPH_Sphere_Overlaps(JPH_Sphere const* self, JPH_Sphere const* inB) {
	return (reinterpret_cast<JPH::Sphere const*>(self)->Overlaps(
		*reinterpret_cast<JPH::Sphere const*>(inB)
	));
}

bool JPH_Sphere_Overlaps1(JPH_Sphere const* self, JPH_AABox const* inOther) {
	return (reinterpret_cast<JPH::Sphere const*>(self)->Overlaps(
		*reinterpret_cast<JPH::AABox const*>(inOther)
	));
}

void JPH_Sphere_EncapsulatePoint(JPH_Sphere* self, JPH_Vec3 const* inPoint) {
	reinterpret_cast<JPH::Sphere*>(self)->EncapsulatePoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint)
	);
}

//----------------------------------------------------------------

JPH_SphereShape* JPH_SphereShape_Create(void) {
	return reinterpret_cast<JPH_SphereShape*>(new JPH::SphereShape());
}

JPH_SphereShape* JPH_SphereShape_Create1(JPH_SphereShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_SphereShape*>(new JPH::SphereShape(
		*reinterpret_cast<JPH::SphereShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_SphereShape* JPH_SphereShape_Create2(float inRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_SphereShape*>(new JPH::SphereShape(
		inRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShape* JPH_SphereShape_AsConvexShape(JPH_SphereShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::SphereShape*>(self)));
}

float JPH_SphereShape_GetRadius(JPH_SphereShape const* self) {
	return (reinterpret_cast<JPH::SphereShape const*>(self)->GetRadius());
}

//----------------------------------------------------------------

JPH_SphereShapeSettings* JPH_SphereShapeSettings_Create(void) {
	return reinterpret_cast<JPH_SphereShapeSettings*>(new JPH::SphereShapeSettings());
}

JPH_SphereShapeSettings* JPH_SphereShapeSettings_Create1(float inRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_SphereShapeSettings*>(new JPH::SphereShapeSettings(
		inRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_SphereShapeSettings_AsConvexShapeSettings(JPH_SphereShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::SphereShapeSettings*>(self)));
}

float JPH_SphereShapeSettings_GetRadius(JPH_SphereShapeSettings const* self) {
	return (reinterpret_cast<JPH::SphereShapeSettings const*>(self)->mRadius);
}

void JPH_SphereShapeSettings_SetRadius(JPH_SphereShapeSettings* self, float mRadius) {
	reinterpret_cast<JPH::SphereShapeSettings*>(self)->mRadius = mRadius;
}

//----------------------------------------------------------------

JPH_SpringPart* JPH_SpringPart_Create(void) {
	return reinterpret_cast<JPH_SpringPart*>(new JPH::SpringPart());
}

void JPH_SpringPart_Destroy(JPH_SpringPart* self) {
	delete reinterpret_cast<JPH::SpringPart*>(self);
}

void JPH_SpringPart_CalculateSpringPropertiesWithBias(JPH_SpringPart* self, float inBias) {
	reinterpret_cast<JPH::SpringPart*>(self)->CalculateSpringPropertiesWithBias(
		inBias
	);
}

void JPH_SpringPart_CalculateSpringPropertiesWithStiffnessAndDamping(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, float inStiffness, float inDamping, float* outEffectiveMass) {
	reinterpret_cast<JPH::SpringPart*>(self)->CalculateSpringPropertiesWithStiffnessAndDamping(
		inDeltaTime,
		inInvEffectiveMass,
		inBias,
		inC,
		inStiffness,
		inDamping,
		*outEffectiveMass
	);
}

void JPH_SpringPart_CalculateSpringPropertiesWithFrequencyAndDamping(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, float inFrequency, float inDamping, float* outEffectiveMass) {
	reinterpret_cast<JPH::SpringPart*>(self)->CalculateSpringPropertiesWithFrequencyAndDamping(
		inDeltaTime,
		inInvEffectiveMass,
		inBias,
		inC,
		inFrequency,
		inDamping,
		*outEffectiveMass
	);
}

void JPH_SpringPart_CalculateSpringPropertiesWithMassNormalizedStiffnessAndDamping(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, float inStiffness, float inDamping, float* outEffectiveMass) {
	reinterpret_cast<JPH::SpringPart*>(self)->CalculateSpringPropertiesWithMassNormalizedStiffnessAndDamping(
		inDeltaTime,
		inInvEffectiveMass,
		inBias,
		inC,
		inStiffness,
		inDamping,
		*outEffectiveMass
	);
}

void JPH_SpringPart_CalculateSpringPropertiesWithSettings(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, JPH_SpringSettings const* inSpringSettings, float* outEffectiveMass) {
	reinterpret_cast<JPH::SpringPart*>(self)->CalculateSpringPropertiesWithSettings(
		inDeltaTime,
		inInvEffectiveMass,
		inBias,
		inC,
		*reinterpret_cast<JPH::SpringSettings const*>(inSpringSettings),
		*outEffectiveMass
	);
}

bool JPH_SpringPart_IsActive(JPH_SpringPart const* self) {
	return (reinterpret_cast<JPH::SpringPart const*>(self)->IsActive());
}

float JPH_SpringPart_GetBias(JPH_SpringPart const* self, float inTotalLambda) {
	return (reinterpret_cast<JPH::SpringPart const*>(self)->GetBias(
		inTotalLambda
	));
}

//----------------------------------------------------------------

JPH_SpringSettings* JPH_SpringSettings_Create(void) {
	return reinterpret_cast<JPH_SpringSettings*>(new JPH::SpringSettings());
}

JPH_SpringSettings* JPH_SpringSettings_Create1(JPH_SpringSettings const* param0) {
	return reinterpret_cast<JPH_SpringSettings*>(new JPH::SpringSettings(
		*reinterpret_cast<JPH::SpringSettings const*>(param0)
	));
}

JPH_SpringSettings* JPH_SpringSettings_Create2(JPH_ESpringMode inMode, float inFrequencyOrStiffness, float inDamping) {
	return reinterpret_cast<JPH_SpringSettings*>(new JPH::SpringSettings(
		static_cast<JPH::ESpringMode>(inMode),
		inFrequencyOrStiffness,
		inDamping
	));
}

void JPH_SpringSettings_Destroy(JPH_SpringSettings* self) {
	delete reinterpret_cast<JPH::SpringSettings*>(self);
}

JPH_ESpringMode JPH_SpringSettings_GetMode(JPH_SpringSettings const* self) {
	return static_cast<JPH_ESpringMode>(reinterpret_cast<JPH::SpringSettings const*>(self)->mMode);
}

void JPH_SpringSettings_SetMode(JPH_SpringSettings* self, JPH_ESpringMode mMode) {
	reinterpret_cast<JPH::SpringSettings*>(self)->mMode = static_cast<JPH::ESpringMode>(mMode);
}

float JPH_SpringSettings_GetDamping(JPH_SpringSettings const* self) {
	return (reinterpret_cast<JPH::SpringSettings const*>(self)->mDamping);
}

void JPH_SpringSettings_SetDamping(JPH_SpringSettings* self, float mDamping) {
	reinterpret_cast<JPH::SpringSettings*>(self)->mDamping = mDamping;
}

void JPH_SpringSettings_SaveBinaryState(JPH_SpringSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::SpringSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_SpringSettings_RestoreBinaryState(JPH_SpringSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::SpringSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

bool JPH_SpringSettings_HasStiffness(JPH_SpringSettings const* self) {
	return (reinterpret_cast<JPH::SpringSettings const*>(self)->HasStiffness());
}

bool JPH_SpringSettings_HasStiffnessOrDamping(JPH_SpringSettings const* self) {
	return (reinterpret_cast<JPH::SpringSettings const*>(self)->HasStiffnessOrDamping());
}

//----------------------------------------------------------------

JPH_StreamIn* JPH_StateRecorder_AsStreamIn(JPH_StateRecorder* self) {
	return reinterpret_cast<JPH_StreamIn*>(static_cast<JPH::StreamIn*>(reinterpret_cast<JPH::StateRecorder*>(self)));
}

JPH_StreamOut* JPH_StateRecorder_AsStreamOut(JPH_StateRecorder* self) {
	return reinterpret_cast<JPH_StreamOut*>(static_cast<JPH::StreamOut*>(reinterpret_cast<JPH::StateRecorder*>(self)));
}

void JPH_StateRecorder_SetValidating(JPH_StateRecorder* self, bool inValidating) {
	reinterpret_cast<JPH::StateRecorder*>(self)->SetValidating(
		inValidating
	);
}

bool JPH_StateRecorder_IsValidating(JPH_StateRecorder const* self) {
	return (reinterpret_cast<JPH::StateRecorder const*>(self)->IsValidating());
}

void JPH_StateRecorder_SetIsLastPart(JPH_StateRecorder* self, bool inIsLastPart) {
	reinterpret_cast<JPH::StateRecorder*>(self)->SetIsLastPart(
		inIsLastPart
	);
}

bool JPH_StateRecorder_IsLastPart(JPH_StateRecorder const* self) {
	return (reinterpret_cast<JPH::StateRecorder const*>(self)->IsLastPart());
}

//----------------------------------------------------------------

JPH_StateRecorderImpl* JPH_StateRecorderImpl_Create(void) {
	return reinterpret_cast<JPH_StateRecorderImpl*>(new JPH::StateRecorderImpl());
}

JPH_StateRecorder* JPH_StateRecorderImpl_AsStateRecorder(JPH_StateRecorderImpl* self) {
	return reinterpret_cast<JPH_StateRecorder*>(static_cast<JPH::StateRecorder*>(reinterpret_cast<JPH::StateRecorderImpl*>(self)));
}

void JPH_StateRecorderImpl_Rewind(JPH_StateRecorderImpl* self) {
	reinterpret_cast<JPH::StateRecorderImpl*>(self)->Rewind();
}

void JPH_StateRecorderImpl_Clear(JPH_StateRecorderImpl* self) {
	reinterpret_cast<JPH::StateRecorderImpl*>(self)->Clear();
}

bool JPH_StateRecorderImpl_IsEqual(JPH_StateRecorderImpl* self, JPH_StateRecorderImpl* inReference) {
	return (reinterpret_cast<JPH::StateRecorderImpl*>(self)->IsEqual(
		*reinterpret_cast<JPH::StateRecorderImpl*>(inReference)
	));
}

void JPH_StateRecorderImpl_GetData(JPH_StateRecorderImpl const* self, JPH_BasicString* outResult) {
	*reinterpret_cast<std::basic_string<char>*>(outResult) = reinterpret_cast<JPH::StateRecorderImpl const*>(self)->GetData();
}

size_t JPH_StateRecorderImpl_GetDataSize(JPH_StateRecorderImpl* self) {
	return (reinterpret_cast<JPH::StateRecorderImpl*>(self)->GetDataSize());
}

//----------------------------------------------------------------

JPH_StaticCompoundShape* JPH_StaticCompoundShape_Create(void) {
	return reinterpret_cast<JPH_StaticCompoundShape*>(new JPH::StaticCompoundShape());
}

JPH_StaticCompoundShape* JPH_StaticCompoundShape_Create1(JPH_StaticCompoundShapeSettings const* inSettings, JPH_TempAllocator* inTempAllocator, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_StaticCompoundShape*>(new JPH::StaticCompoundShape(
		*reinterpret_cast<JPH::StaticCompoundShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::TempAllocator*>(inTempAllocator),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_CompoundShape* JPH_StaticCompoundShape_AsCompoundShape(JPH_StaticCompoundShape* self) {
	return reinterpret_cast<JPH_CompoundShape*>(static_cast<JPH::CompoundShape*>(reinterpret_cast<JPH::StaticCompoundShape*>(self)));
}

//----------------------------------------------------------------

JPH_StaticCompoundShapeSettings* JPH_StaticCompoundShapeSettings_Create(void) {
	return reinterpret_cast<JPH_StaticCompoundShapeSettings*>(new JPH::StaticCompoundShapeSettings());
}

JPH_CompoundShapeSettings* JPH_StaticCompoundShapeSettings_AsCompoundShapeSettings(JPH_StaticCompoundShapeSettings* self) {
	return reinterpret_cast<JPH_CompoundShapeSettings*>(static_cast<JPH::CompoundShapeSettings*>(reinterpret_cast<JPH::StaticCompoundShapeSettings*>(self)));
}

void JPH_StaticCompoundShapeSettings_Create1(JPH_StaticCompoundShapeSettings const* self, JPH_TempAllocator* inTempAllocator, JPH_ShapeResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult) = reinterpret_cast<JPH::StaticCompoundShapeSettings const*>(self)->Create(
		*reinterpret_cast<JPH::TempAllocator*>(inTempAllocator)
	);
}

//----------------------------------------------------------------

JPH_SubShape* JPH_CompoundShapeSubShape_Create(void) {
	return reinterpret_cast<JPH_SubShape*>(new JPH::CompoundShape::SubShape());
}

void JPH_CompoundShapeSubShape_Destroy(JPH_SubShape* self) {
	delete reinterpret_cast<JPH::CompoundShape::SubShape*>(self);
}

void JPH_CompoundShapeSubShape_GetShape(JPH_SubShape const* self, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->mShape;
}

void JPH_CompoundShapeSubShape_SetShape(JPH_SubShape* self, JPH_ShapeRefConst* mShape) {
	reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->mShape = *reinterpret_cast<JPH::RefConst<JPH::Shape>*>(mShape);
}

uint32 JPH_CompoundShapeSubShape_GetUserData(JPH_SubShape const* self) {
	return (reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->mUserData);
}

void JPH_CompoundShapeSubShape_SetUserData(JPH_SubShape* self, uint32 mUserData) {
	reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->mUserData = mUserData;
}

bool JPH_CompoundShapeSubShape_GetIsRotationIdentity(JPH_SubShape const* self) {
	return (reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->mIsRotationIdentity);
}

void JPH_CompoundShapeSubShape_SetIsRotationIdentity(JPH_SubShape* self, bool mIsRotationIdentity) {
	reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->mIsRotationIdentity = mIsRotationIdentity;
}

bool JPH_CompoundShapeSubShape_FromSettings(JPH_SubShape* self, JPH_SubShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return (reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->FromSettings(
		*reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

void JPH_CompoundShapeSubShape_SetTransform(JPH_SubShape* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inCenterOfMass) {
	reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->SetTransform(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inCenterOfMass)
	);
}

void JPH_CompoundShapeSubShape_GetLocalTransformNoScale(JPH_SubShape const* self, JPH_Vec3 const* inScale, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->GetLocalTransformNoScale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

bool JPH_CompoundShapeSubShape_IsValidScale(JPH_SubShape const* self, JPH_Vec3 const* inScale) {
	return (reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->IsValidScale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	));
}

void JPH_CompoundShapeSubShape_TransformScale(JPH_SubShape const* self, JPH_Vec3 const* inScale, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->TransformScale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_CompoundShapeSubShape_SetPositionCOM(JPH_SubShape* self, JPH_Vec3 const* inPositionCOM) {
	reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->SetPositionCOM(
		*reinterpret_cast<JPH::Vec3 const*>(inPositionCOM)
	);
}

void JPH_CompoundShapeSubShape_GetPositionCOM(JPH_SubShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->GetPositionCOM();
}

void JPH_CompoundShapeSubShape_SetRotation(JPH_SubShape* self, JPH_QuatHandle const* inRotation) {
	reinterpret_cast<JPH::CompoundShape::SubShape*>(self)->SetRotation(
		*reinterpret_cast<JPH::Quat const*>(inRotation)
	);
}

void JPH_CompoundShapeSubShape_GetRotation(JPH_SubShape const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::CompoundShape::SubShape const*>(self)->GetRotation();
}

//----------------------------------------------------------------

JPH_SubShapeSettings* JPH_CompoundShapeSettingsSubShapeSettings_Create(void) {
	return reinterpret_cast<JPH_SubShapeSettings*>(new JPH::CompoundShapeSettings::SubShapeSettings());
}

void JPH_CompoundShapeSettingsSubShapeSettings_Destroy(JPH_SubShapeSettings* self) {
	delete reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings*>(self);
}

void JPH_CompoundShapeSettingsSubShapeSettings_GetShape(JPH_SubShapeSettings const* self, JPH_ShapeSettingsRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::ShapeSettings>*>(outResult) = reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(self)->mShape;
}

void JPH_CompoundShapeSettingsSubShapeSettings_SetShape(JPH_SubShapeSettings* self, JPH_ShapeSettingsRefConst* mShape) {
	reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings*>(self)->mShape = *reinterpret_cast<JPH::RefConst<JPH::ShapeSettings>*>(mShape);
}

void JPH_CompoundShapeSettingsSubShapeSettings_GetShapePtr(JPH_SubShapeSettings const* self, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(self)->mShapePtr;
}

void JPH_CompoundShapeSettingsSubShapeSettings_SetShapePtr(JPH_SubShapeSettings* self, JPH_ShapeRefConst* mShapePtr) {
	reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings*>(self)->mShapePtr = *reinterpret_cast<JPH::RefConst<JPH::Shape>*>(mShapePtr);
}

void JPH_CompoundShapeSettingsSubShapeSettings_GetPosition(JPH_SubShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(self)->mPosition;
}

void JPH_CompoundShapeSettingsSubShapeSettings_SetPosition(JPH_SubShapeSettings* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_CompoundShapeSettingsSubShapeSettings_GetRotation(JPH_SubShapeSettings const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(self)->mRotation;
}

void JPH_CompoundShapeSettingsSubShapeSettings_SetRotation(JPH_SubShapeSettings* self, JPH_QuatHandle* mRotation) {
	reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings*>(self)->mRotation = *reinterpret_cast<JPH::Quat*>(mRotation);
}

uint32 JPH_CompoundShapeSettingsSubShapeSettings_GetUserData(JPH_SubShapeSettings const* self) {
	return (reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(self)->mUserData);
}

void JPH_CompoundShapeSettingsSubShapeSettings_SetUserData(JPH_SubShapeSettings* self, uint32 mUserData) {
	reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings*>(self)->mUserData = mUserData;
}

//----------------------------------------------------------------

JPH_SubShapeID* JPH_SubShapeID_Create(void) {
	return reinterpret_cast<JPH_SubShapeID*>(new JPH::SubShapeID());
}

void JPH_SubShapeID_Destroy(JPH_SubShapeID* self) {
	delete reinterpret_cast<JPH::SubShapeID*>(self);
}

uint JPH_SubShapeID_GetMaxBits(void) {
	return (JPH::SubShapeID::MaxBits);
}

Type JPH_SubShapeID_PopID(JPH_SubShapeID const* self, uint inBits, JPH_SubShapeID* outRemainder) {
	return (reinterpret_cast<JPH::SubShapeID const*>(self)->PopID(
		inBits,
		*reinterpret_cast<JPH::SubShapeID*>(outRemainder)
	));
}

Type JPH_SubShapeID_GetValue(JPH_SubShapeID const* self) {
	return (reinterpret_cast<JPH::SubShapeID const*>(self)->GetValue());
}

void JPH_SubShapeID_SetValue(JPH_SubShapeID* self, Type inValue) {
	reinterpret_cast<JPH::SubShapeID*>(self)->SetValue(
		inValue
	);
}

bool JPH_SubShapeID_IsEmpty(JPH_SubShapeID const* self) {
	return (reinterpret_cast<JPH::SubShapeID const*>(self)->IsEmpty());
}

//----------------------------------------------------------------

JPH_SubShapeIDCreator* JPH_SubShapeIDCreator_Create(void) {
	return reinterpret_cast<JPH_SubShapeIDCreator*>(new JPH::SubShapeIDCreator());
}

void JPH_SubShapeIDCreator_Destroy(JPH_SubShapeIDCreator* self) {
	delete reinterpret_cast<JPH::SubShapeIDCreator*>(self);
}

void JPH_SubShapeIDCreator_PushID(JPH_SubShapeIDCreator const* self, uint inValue, uint inBits, JPH_SubShapeIDCreator* outResult) {
	*reinterpret_cast<JPH::SubShapeIDCreator*>(outResult) = reinterpret_cast<JPH::SubShapeIDCreator const*>(self)->PushID(
		inValue,
		inBits
	);
}

JPH_SubShapeID const* JPH_SubShapeIDCreator_GetID(JPH_SubShapeIDCreator const* self) {
	return reinterpret_cast<JPH_SubShapeID const*>(&reinterpret_cast<JPH::SubShapeIDCreator const*>(self)->GetID());
}

uint JPH_SubShapeIDCreator_GetNumBitsWritten(JPH_SubShapeIDCreator const* self) {
	return (reinterpret_cast<JPH::SubShapeIDCreator const*>(self)->GetNumBitsWritten());
}

//----------------------------------------------------------------

JPH_SubShapeIDPair* JPH_SubShapeIDPair_Create(void) {
	return reinterpret_cast<JPH_SubShapeIDPair*>(new JPH::SubShapeIDPair());
}

JPH_SubShapeIDPair* JPH_SubShapeIDPair_Create1(JPH_BodyID const* inBody1ID, JPH_SubShapeID const* inSubShapeID1, JPH_BodyID const* inBody2ID, JPH_SubShapeID const* inSubShapeID2) {
	return reinterpret_cast<JPH_SubShapeIDPair*>(new JPH::SubShapeIDPair(
		*reinterpret_cast<JPH::BodyID const*>(inBody1ID),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID1),
		*reinterpret_cast<JPH::BodyID const*>(inBody2ID),
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID2)
	));
}

JPH_SubShapeIDPair* JPH_SubShapeIDPair_Create2(JPH_SubShapeIDPair const* param0) {
	return reinterpret_cast<JPH_SubShapeIDPair*>(new JPH::SubShapeIDPair(
		*reinterpret_cast<JPH::SubShapeIDPair const*>(param0)
	));
}

void JPH_SubShapeIDPair_Destroy(JPH_SubShapeIDPair* self) {
	delete reinterpret_cast<JPH::SubShapeIDPair*>(self);
}

JPH_BodyID const* JPH_SubShapeIDPair_GetBody1ID(JPH_SubShapeIDPair const* self) {
	return reinterpret_cast<JPH_BodyID const*>(&reinterpret_cast<JPH::SubShapeIDPair const*>(self)->GetBody1ID());
}

JPH_SubShapeID const* JPH_SubShapeIDPair_GetSubShapeID1(JPH_SubShapeIDPair const* self) {
	return reinterpret_cast<JPH_SubShapeID const*>(&reinterpret_cast<JPH::SubShapeIDPair const*>(self)->GetSubShapeID1());
}

JPH_BodyID const* JPH_SubShapeIDPair_GetBody2ID(JPH_SubShapeIDPair const* self) {
	return reinterpret_cast<JPH_BodyID const*>(&reinterpret_cast<JPH::SubShapeIDPair const*>(self)->GetBody2ID());
}

JPH_SubShapeID const* JPH_SubShapeIDPair_GetSubShapeID2(JPH_SubShapeIDPair const* self) {
	return reinterpret_cast<JPH_SubShapeID const*>(&reinterpret_cast<JPH::SubShapeIDPair const*>(self)->GetSubShapeID2());
}

uint64 JPH_SubShapeIDPair_GetHash(JPH_SubShapeIDPair const* self) {
	return (reinterpret_cast<JPH::SubShapeIDPair const*>(self)->GetHash());
}

//----------------------------------------------------------------

JPH_SwingTwistConstraint* JPH_SwingTwistConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_SwingTwistConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_SwingTwistConstraint*>(new JPH::SwingTwistConstraint(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2),
		*reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(inSettings)
	));
}

JPH_TwoBodyConstraint* JPH_SwingTwistConstraint_AsTwoBodyConstraint(JPH_SwingTwistConstraint* self) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(static_cast<JPH::TwoBodyConstraint*>(reinterpret_cast<JPH::SwingTwistConstraint*>(self)));
}

void JPH_SwingTwistConstraint_GetLocalSpacePosition1(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetLocalSpacePosition1();
}

void JPH_SwingTwistConstraint_GetLocalSpacePosition2(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetLocalSpacePosition2();
}

void JPH_SwingTwistConstraint_GetConstraintToBody1(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetConstraintToBody1();
}

void JPH_SwingTwistConstraint_GetConstraintToBody2(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetConstraintToBody2();
}

float JPH_SwingTwistConstraint_GetNormalHalfConeAngle(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetNormalHalfConeAngle());
}

void JPH_SwingTwistConstraint_SetNormalHalfConeAngle(JPH_SwingTwistConstraint* self, float inAngle) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetNormalHalfConeAngle(
		inAngle
	);
}

float JPH_SwingTwistConstraint_GetPlaneHalfConeAngle(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetPlaneHalfConeAngle());
}

void JPH_SwingTwistConstraint_SetPlaneHalfConeAngle(JPH_SwingTwistConstraint* self, float inAngle) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetPlaneHalfConeAngle(
		inAngle
	);
}

float JPH_SwingTwistConstraint_GetTwistMinAngle(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTwistMinAngle());
}

void JPH_SwingTwistConstraint_SetTwistMinAngle(JPH_SwingTwistConstraint* self, float inAngle) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTwistMinAngle(
		inAngle
	);
}

float JPH_SwingTwistConstraint_GetTwistMaxAngle(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTwistMaxAngle());
}

void JPH_SwingTwistConstraint_SetTwistMaxAngle(JPH_SwingTwistConstraint* self, float inAngle) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTwistMaxAngle(
		inAngle
	);
}

JPH_MotorSettings const* JPH_SwingTwistConstraint_GetSwingMotorSettings(JPH_SwingTwistConstraint const* self) {
	return reinterpret_cast<JPH_MotorSettings const*>(&reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetSwingMotorSettings());
}

JPH_MotorSettings* JPH_SwingTwistConstraint_GetSwingMotorSettings1(JPH_SwingTwistConstraint* self) {
	return reinterpret_cast<JPH_MotorSettings*>(&reinterpret_cast<JPH::SwingTwistConstraint*>(self)->GetSwingMotorSettings());
}

JPH_MotorSettings const* JPH_SwingTwistConstraint_GetTwistMotorSettings(JPH_SwingTwistConstraint const* self) {
	return reinterpret_cast<JPH_MotorSettings const*>(&reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTwistMotorSettings());
}

JPH_MotorSettings* JPH_SwingTwistConstraint_GetTwistMotorSettings1(JPH_SwingTwistConstraint* self) {
	return reinterpret_cast<JPH_MotorSettings*>(&reinterpret_cast<JPH::SwingTwistConstraint*>(self)->GetTwistMotorSettings());
}

void JPH_SwingTwistConstraint_SetMaxFrictionTorque(JPH_SwingTwistConstraint* self, float inFrictionTorque) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetMaxFrictionTorque(
		inFrictionTorque
	);
}

float JPH_SwingTwistConstraint_GetMaxFrictionTorque(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetMaxFrictionTorque());
}

void JPH_SwingTwistConstraint_SetSwingMotorState(JPH_SwingTwistConstraint* self, JPH_EMotorState inState) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetSwingMotorState(
		static_cast<JPH::EMotorState>(inState)
	);
}

JPH_EMotorState JPH_SwingTwistConstraint_GetSwingMotorState(JPH_SwingTwistConstraint const* self) {
	return static_cast<JPH_EMotorState>(reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetSwingMotorState());
}

void JPH_SwingTwistConstraint_SetTwistMotorState(JPH_SwingTwistConstraint* self, JPH_EMotorState inState) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTwistMotorState(
		static_cast<JPH::EMotorState>(inState)
	);
}

JPH_EMotorState JPH_SwingTwistConstraint_GetTwistMotorState(JPH_SwingTwistConstraint const* self) {
	return static_cast<JPH_EMotorState>(reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTwistMotorState());
}

void JPH_SwingTwistConstraint_SetTargetAngularVelocityCS(JPH_SwingTwistConstraint* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTargetAngularVelocityCS(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_SwingTwistConstraint_GetTargetAngularVelocityCS(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTargetAngularVelocityCS();
}

void JPH_SwingTwistConstraint_SetTargetAngularVelocityBS(JPH_SwingTwistConstraint* self, JPH_Vec3 const* inAngularVelocity) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTargetAngularVelocityBS(
		*reinterpret_cast<JPH::Vec3 const*>(inAngularVelocity)
	);
}

void JPH_SwingTwistConstraint_SetTargetOrientationCS(JPH_SwingTwistConstraint* self, JPH_QuatHandle const* inOrientation) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTargetOrientationCS(
		*reinterpret_cast<JPH::Quat const*>(inOrientation)
	);
}

void JPH_SwingTwistConstraint_GetTargetOrientationCS(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTargetOrientationCS();
}

void JPH_SwingTwistConstraint_SetTargetOrientationBS(JPH_SwingTwistConstraint* self, JPH_QuatHandle const* inOrientation) {
	reinterpret_cast<JPH::SwingTwistConstraint*>(self)->SetTargetOrientationBS(
		*reinterpret_cast<JPH::Quat const*>(inOrientation)
	);
}

void JPH_SwingTwistConstraint_GetRotationInConstraintSpace(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetRotationInConstraintSpace();
}

void JPH_SwingTwistConstraint_GetTotalLambdaPosition(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTotalLambdaPosition();
}

float JPH_SwingTwistConstraint_GetTotalLambdaTwist(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTotalLambdaTwist());
}

float JPH_SwingTwistConstraint_GetTotalLambdaSwingY(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTotalLambdaSwingY());
}

float JPH_SwingTwistConstraint_GetTotalLambdaSwingZ(JPH_SwingTwistConstraint const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTotalLambdaSwingZ());
}

void JPH_SwingTwistConstraint_GetTotalLambdaMotor(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraint const*>(self)->GetTotalLambdaMotor();
}

//----------------------------------------------------------------

JPH_SwingTwistConstraintPart* JPH_SwingTwistConstraintPart_Create(void) {
	return reinterpret_cast<JPH_SwingTwistConstraintPart*>(new JPH::SwingTwistConstraintPart());
}

void JPH_SwingTwistConstraintPart_Destroy(JPH_SwingTwistConstraintPart* self) {
	delete reinterpret_cast<JPH::SwingTwistConstraintPart*>(self);
}

uint JPH_SwingTwistConstraintPart_GetClampedTwistMin(void) {
	return (JPH::SwingTwistConstraintPart::cClampedTwistMin);
}

uint JPH_SwingTwistConstraintPart_GetClampedTwistMax(void) {
	return (JPH::SwingTwistConstraintPart::cClampedTwistMax);
}

uint JPH_SwingTwistConstraintPart_GetClampedSwingYMin(void) {
	return (JPH::SwingTwistConstraintPart::cClampedSwingYMin);
}

uint JPH_SwingTwistConstraintPart_GetClampedSwingYMax(void) {
	return (JPH::SwingTwistConstraintPart::cClampedSwingYMax);
}

uint JPH_SwingTwistConstraintPart_GetClampedSwingZMin(void) {
	return (JPH::SwingTwistConstraintPart::cClampedSwingZMin);
}

uint JPH_SwingTwistConstraintPart_GetClampedSwingZMax(void) {
	return (JPH::SwingTwistConstraintPart::cClampedSwingZMax);
}

void JPH_SwingTwistConstraintPart_SetSwingType(JPH_SwingTwistConstraintPart* self, JPH_ESwingType inSwingType) {
	reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->SetSwingType(
		static_cast<JPH::ESwingType>(inSwingType)
	);
}

JPH_ESwingType JPH_SwingTwistConstraintPart_GetSwingType(JPH_SwingTwistConstraintPart const* self) {
	return static_cast<JPH_ESwingType>(reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->GetSwingType());
}

void JPH_SwingTwistConstraintPart_SetLimits(JPH_SwingTwistConstraintPart* self, float inTwistMinAngle, float inTwistMaxAngle, float inSwingYMinAngle, float inSwingYMaxAngle, float inSwingZMinAngle, float inSwingZMaxAngle) {
	reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->SetLimits(
		inTwistMinAngle,
		inTwistMaxAngle,
		inSwingYMinAngle,
		inSwingYMaxAngle,
		inSwingZMinAngle,
		inSwingZMaxAngle
	);
}

bool JPH_SwingTwistConstraintPart_sDistanceToMinShorter(float inDeltaMin, float inDeltaMax) {
	return (JPH::SwingTwistConstraintPart::sDistanceToMinShorter(
		inDeltaMin,
		inDeltaMax
	));
}

void JPH_SwingTwistConstraintPart_ClampSwingTwist(JPH_SwingTwistConstraintPart const* self, JPH_QuatHandle* ioSwing, JPH_QuatHandle* ioTwist, uint* outClampedAxis) {
	reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->ClampSwingTwist(
		*reinterpret_cast<JPH::Quat*>(ioSwing),
		*reinterpret_cast<JPH::Quat*>(ioTwist),
		*outClampedAxis
	);
}

void JPH_SwingTwistConstraintPart_CalculateConstraintProperties(JPH_SwingTwistConstraintPart* self, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_QuatHandle const* inConstraintRotation, JPH_QuatHandle const* inConstraintToWorld) {
	reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->CalculateConstraintProperties(
		*reinterpret_cast<JPH::Body const*>(inBody1),
		*reinterpret_cast<JPH::Body const*>(inBody2),
		*reinterpret_cast<JPH::Quat const*>(inConstraintRotation),
		*reinterpret_cast<JPH::Quat const*>(inConstraintToWorld)
	);
}

void JPH_SwingTwistConstraintPart_Deactivate(JPH_SwingTwistConstraintPart* self) {
	reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->Deactivate();
}

bool JPH_SwingTwistConstraintPart_IsActive(JPH_SwingTwistConstraintPart const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->IsActive());
}

void JPH_SwingTwistConstraintPart_WarmStart(JPH_SwingTwistConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio) {
	reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->WarmStart(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		inWarmStartImpulseRatio
	);
}

bool JPH_SwingTwistConstraintPart_SolveVelocityConstraint(JPH_SwingTwistConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2) {
	return (reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->SolveVelocityConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2)
	));
}

bool JPH_SwingTwistConstraintPart_SolvePositionConstraint(JPH_SwingTwistConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_QuatHandle const* inConstraintRotation, JPH_QuatHandle const* inConstraintToBody1, JPH_QuatHandle const* inConstraintToBody2, float inBaumgarte) {
	return (reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->SolvePositionConstraint(
		*reinterpret_cast<JPH::Body*>(ioBody1),
		*reinterpret_cast<JPH::Body*>(ioBody2),
		*reinterpret_cast<JPH::Quat const*>(inConstraintRotation),
		*reinterpret_cast<JPH::Quat const*>(inConstraintToBody1),
		*reinterpret_cast<JPH::Quat const*>(inConstraintToBody2),
		inBaumgarte
	));
}

float JPH_SwingTwistConstraintPart_GetTotalSwingYLambda(JPH_SwingTwistConstraintPart const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->GetTotalSwingYLambda());
}

float JPH_SwingTwistConstraintPart_GetTotalSwingZLambda(JPH_SwingTwistConstraintPart const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->GetTotalSwingZLambda());
}

float JPH_SwingTwistConstraintPart_GetTotalTwistLambda(JPH_SwingTwistConstraintPart const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->GetTotalTwistLambda());
}

void JPH_SwingTwistConstraintPart_SaveState(JPH_SwingTwistConstraintPart const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::SwingTwistConstraintPart const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_SwingTwistConstraintPart_RestoreState(JPH_SwingTwistConstraintPart* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::SwingTwistConstraintPart*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_SwingTwistConstraintSettings* JPH_SwingTwistConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_SwingTwistConstraintSettings*>(new JPH::SwingTwistConstraintSettings());
}

JPH_TwoBodyConstraintSettings* JPH_SwingTwistConstraintSettings_AsTwoBodyConstraintSettings(JPH_SwingTwistConstraintSettings* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(static_cast<JPH::TwoBodyConstraintSettings*>(reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)));
}

JPH_EConstraintSpace JPH_SwingTwistConstraintSettings_GetSpace(JPH_SwingTwistConstraintSettings const* self) {
	return static_cast<JPH_EConstraintSpace>(reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mSpace);
}

void JPH_SwingTwistConstraintSettings_SetSpace(JPH_SwingTwistConstraintSettings* self, JPH_EConstraintSpace mSpace) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mSpace = static_cast<JPH::EConstraintSpace>(mSpace);
}

void JPH_SwingTwistConstraintSettings_GetPosition1(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mPosition1;
}

void JPH_SwingTwistConstraintSettings_SetPosition1(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPosition1) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mPosition1 = *reinterpret_cast<JPH::Vec3*>(mPosition1);
}

void JPH_SwingTwistConstraintSettings_GetTwistAxis1(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mTwistAxis1;
}

void JPH_SwingTwistConstraintSettings_SetTwistAxis1(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mTwistAxis1) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mTwistAxis1 = *reinterpret_cast<JPH::Vec3*>(mTwistAxis1);
}

void JPH_SwingTwistConstraintSettings_GetPlaneAxis1(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mPlaneAxis1;
}

void JPH_SwingTwistConstraintSettings_SetPlaneAxis1(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPlaneAxis1) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mPlaneAxis1 = *reinterpret_cast<JPH::Vec3*>(mPlaneAxis1);
}

void JPH_SwingTwistConstraintSettings_GetPosition2(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mPosition2;
}

void JPH_SwingTwistConstraintSettings_SetPosition2(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPosition2) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mPosition2 = *reinterpret_cast<JPH::Vec3*>(mPosition2);
}

void JPH_SwingTwistConstraintSettings_GetTwistAxis2(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mTwistAxis2;
}

void JPH_SwingTwistConstraintSettings_SetTwistAxis2(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mTwistAxis2) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mTwistAxis2 = *reinterpret_cast<JPH::Vec3*>(mTwistAxis2);
}

void JPH_SwingTwistConstraintSettings_GetPlaneAxis2(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mPlaneAxis2;
}

void JPH_SwingTwistConstraintSettings_SetPlaneAxis2(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPlaneAxis2) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mPlaneAxis2 = *reinterpret_cast<JPH::Vec3*>(mPlaneAxis2);
}

JPH_ESwingType JPH_SwingTwistConstraintSettings_GetSwingType(JPH_SwingTwistConstraintSettings const* self) {
	return static_cast<JPH_ESwingType>(reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mSwingType);
}

void JPH_SwingTwistConstraintSettings_SetSwingType(JPH_SwingTwistConstraintSettings* self, JPH_ESwingType mSwingType) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mSwingType = static_cast<JPH::ESwingType>(mSwingType);
}

float JPH_SwingTwistConstraintSettings_GetNormalHalfConeAngle(JPH_SwingTwistConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mNormalHalfConeAngle);
}

void JPH_SwingTwistConstraintSettings_SetNormalHalfConeAngle(JPH_SwingTwistConstraintSettings* self, float mNormalHalfConeAngle) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mNormalHalfConeAngle = mNormalHalfConeAngle;
}

float JPH_SwingTwistConstraintSettings_GetPlaneHalfConeAngle(JPH_SwingTwistConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mPlaneHalfConeAngle);
}

void JPH_SwingTwistConstraintSettings_SetPlaneHalfConeAngle(JPH_SwingTwistConstraintSettings* self, float mPlaneHalfConeAngle) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mPlaneHalfConeAngle = mPlaneHalfConeAngle;
}

float JPH_SwingTwistConstraintSettings_GetTwistMinAngle(JPH_SwingTwistConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mTwistMinAngle);
}

void JPH_SwingTwistConstraintSettings_SetTwistMinAngle(JPH_SwingTwistConstraintSettings* self, float mTwistMinAngle) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mTwistMinAngle = mTwistMinAngle;
}

float JPH_SwingTwistConstraintSettings_GetTwistMaxAngle(JPH_SwingTwistConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mTwistMaxAngle);
}

void JPH_SwingTwistConstraintSettings_SetTwistMaxAngle(JPH_SwingTwistConstraintSettings* self, float mTwistMaxAngle) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mTwistMaxAngle = mTwistMaxAngle;
}

float JPH_SwingTwistConstraintSettings_GetMaxFrictionTorque(JPH_SwingTwistConstraintSettings const* self) {
	return (reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mMaxFrictionTorque);
}

void JPH_SwingTwistConstraintSettings_SetMaxFrictionTorque(JPH_SwingTwistConstraintSettings* self, float mMaxFrictionTorque) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mMaxFrictionTorque = mMaxFrictionTorque;
}

void JPH_SwingTwistConstraintSettings_GetSwingMotorSettings(JPH_SwingTwistConstraintSettings const* self, JPH_MotorSettings* outResult) {
	*reinterpret_cast<JPH::MotorSettings*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mSwingMotorSettings;
}

void JPH_SwingTwistConstraintSettings_SetSwingMotorSettings(JPH_SwingTwistConstraintSettings* self, JPH_MotorSettings* mSwingMotorSettings) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mSwingMotorSettings = *reinterpret_cast<JPH::MotorSettings*>(mSwingMotorSettings);
}

void JPH_SwingTwistConstraintSettings_GetTwistMotorSettings(JPH_SwingTwistConstraintSettings const* self, JPH_MotorSettings* outResult) {
	*reinterpret_cast<JPH::MotorSettings*>(outResult) = reinterpret_cast<JPH::SwingTwistConstraintSettings const*>(self)->mTwistMotorSettings;
}

void JPH_SwingTwistConstraintSettings_SetTwistMotorSettings(JPH_SwingTwistConstraintSettings* self, JPH_MotorSettings* mTwistMotorSettings) {
	reinterpret_cast<JPH::SwingTwistConstraintSettings*>(self)->mTwistMotorSettings = *reinterpret_cast<JPH::MotorSettings*>(mTwistMotorSettings);
}

//----------------------------------------------------------------

JPH_TaperedCapsuleShape* JPH_TaperedCapsuleShape_Create(void) {
	return reinterpret_cast<JPH_TaperedCapsuleShape*>(new JPH::TaperedCapsuleShape());
}

JPH_TaperedCapsuleShape* JPH_TaperedCapsuleShape_Create1(JPH_TaperedCapsuleShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_TaperedCapsuleShape*>(new JPH::TaperedCapsuleShape(
		*reinterpret_cast<JPH::TaperedCapsuleShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_ConvexShape* JPH_TaperedCapsuleShape_AsConvexShape(JPH_TaperedCapsuleShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::TaperedCapsuleShape*>(self)));
}

float JPH_TaperedCapsuleShape_GetTopRadius(JPH_TaperedCapsuleShape const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShape const*>(self)->GetTopRadius());
}

float JPH_TaperedCapsuleShape_GetBottomRadius(JPH_TaperedCapsuleShape const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShape const*>(self)->GetBottomRadius());
}

float JPH_TaperedCapsuleShape_GetHalfHeight(JPH_TaperedCapsuleShape const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShape const*>(self)->GetHalfHeight());
}

//----------------------------------------------------------------

JPH_TaperedCapsuleShapeSettings* JPH_TaperedCapsuleShapeSettings_Create(void) {
	return reinterpret_cast<JPH_TaperedCapsuleShapeSettings*>(new JPH::TaperedCapsuleShapeSettings());
}

JPH_TaperedCapsuleShapeSettings* JPH_TaperedCapsuleShapeSettings_Create1(float inHalfHeightOfTaperedCylinder, float inTopRadius, float inBottomRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_TaperedCapsuleShapeSettings*>(new JPH::TaperedCapsuleShapeSettings(
		inHalfHeightOfTaperedCylinder,
		inTopRadius,
		inBottomRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_TaperedCapsuleShapeSettings_AsConvexShapeSettings(JPH_TaperedCapsuleShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::TaperedCapsuleShapeSettings*>(self)));
}

float JPH_TaperedCapsuleShapeSettings_GetHalfHeightOfTaperedCylinder(JPH_TaperedCapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShapeSettings const*>(self)->mHalfHeightOfTaperedCylinder);
}

void JPH_TaperedCapsuleShapeSettings_SetHalfHeightOfTaperedCylinder(JPH_TaperedCapsuleShapeSettings* self, float mHalfHeightOfTaperedCylinder) {
	reinterpret_cast<JPH::TaperedCapsuleShapeSettings*>(self)->mHalfHeightOfTaperedCylinder = mHalfHeightOfTaperedCylinder;
}

float JPH_TaperedCapsuleShapeSettings_GetTopRadius(JPH_TaperedCapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShapeSettings const*>(self)->mTopRadius);
}

void JPH_TaperedCapsuleShapeSettings_SetTopRadius(JPH_TaperedCapsuleShapeSettings* self, float mTopRadius) {
	reinterpret_cast<JPH::TaperedCapsuleShapeSettings*>(self)->mTopRadius = mTopRadius;
}

float JPH_TaperedCapsuleShapeSettings_GetBottomRadius(JPH_TaperedCapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShapeSettings const*>(self)->mBottomRadius);
}

void JPH_TaperedCapsuleShapeSettings_SetBottomRadius(JPH_TaperedCapsuleShapeSettings* self, float mBottomRadius) {
	reinterpret_cast<JPH::TaperedCapsuleShapeSettings*>(self)->mBottomRadius = mBottomRadius;
}

bool JPH_TaperedCapsuleShapeSettings_IsValid(JPH_TaperedCapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShapeSettings const*>(self)->IsValid());
}

bool JPH_TaperedCapsuleShapeSettings_IsSphere(JPH_TaperedCapsuleShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCapsuleShapeSettings const*>(self)->IsSphere());
}

//----------------------------------------------------------------

JPH_TaperedCylinderShape* JPH_TaperedCylinderShape_Create(void) {
	return reinterpret_cast<JPH_TaperedCylinderShape*>(new JPH::TaperedCylinderShape());
}

JPH_TaperedCylinderShape* JPH_TaperedCylinderShape_Create1(JPH_TaperedCylinderShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_TaperedCylinderShape*>(new JPH::TaperedCylinderShape(
		*reinterpret_cast<JPH::TaperedCylinderShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_ConvexShape* JPH_TaperedCylinderShape_AsConvexShape(JPH_TaperedCylinderShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::TaperedCylinderShape*>(self)));
}

float JPH_TaperedCylinderShape_GetTopRadius(JPH_TaperedCylinderShape const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShape const*>(self)->GetTopRadius());
}

float JPH_TaperedCylinderShape_GetBottomRadius(JPH_TaperedCylinderShape const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShape const*>(self)->GetBottomRadius());
}

float JPH_TaperedCylinderShape_GetConvexRadius(JPH_TaperedCylinderShape const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShape const*>(self)->GetConvexRadius());
}

float JPH_TaperedCylinderShape_GetHalfHeight(JPH_TaperedCylinderShape const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShape const*>(self)->GetHalfHeight());
}

//----------------------------------------------------------------

JPH_TaperedCylinderShapeSettings* JPH_TaperedCylinderShapeSettings_Create(void) {
	return reinterpret_cast<JPH_TaperedCylinderShapeSettings*>(new JPH::TaperedCylinderShapeSettings());
}

JPH_TaperedCylinderShapeSettings* JPH_TaperedCylinderShapeSettings_Create1(float inHalfHeightOfTaperedCylinder, float inTopRadius, float inBottomRadius, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_TaperedCylinderShapeSettings*>(new JPH::TaperedCylinderShapeSettings(
		inHalfHeightOfTaperedCylinder,
		inTopRadius,
		inBottomRadius,
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_TaperedCylinderShapeSettings_AsConvexShapeSettings(JPH_TaperedCylinderShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::TaperedCylinderShapeSettings*>(self)));
}

float JPH_TaperedCylinderShapeSettings_GetHalfHeight(JPH_TaperedCylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShapeSettings const*>(self)->mHalfHeight);
}

void JPH_TaperedCylinderShapeSettings_SetHalfHeight(JPH_TaperedCylinderShapeSettings* self, float mHalfHeight) {
	reinterpret_cast<JPH::TaperedCylinderShapeSettings*>(self)->mHalfHeight = mHalfHeight;
}

float JPH_TaperedCylinderShapeSettings_GetTopRadius(JPH_TaperedCylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShapeSettings const*>(self)->mTopRadius);
}

void JPH_TaperedCylinderShapeSettings_SetTopRadius(JPH_TaperedCylinderShapeSettings* self, float mTopRadius) {
	reinterpret_cast<JPH::TaperedCylinderShapeSettings*>(self)->mTopRadius = mTopRadius;
}

float JPH_TaperedCylinderShapeSettings_GetBottomRadius(JPH_TaperedCylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShapeSettings const*>(self)->mBottomRadius);
}

void JPH_TaperedCylinderShapeSettings_SetBottomRadius(JPH_TaperedCylinderShapeSettings* self, float mBottomRadius) {
	reinterpret_cast<JPH::TaperedCylinderShapeSettings*>(self)->mBottomRadius = mBottomRadius;
}

float JPH_TaperedCylinderShapeSettings_GetConvexRadius(JPH_TaperedCylinderShapeSettings const* self) {
	return (reinterpret_cast<JPH::TaperedCylinderShapeSettings const*>(self)->mConvexRadius);
}

void JPH_TaperedCylinderShapeSettings_SetConvexRadius(JPH_TaperedCylinderShapeSettings* self, float mConvexRadius) {
	reinterpret_cast<JPH::TaperedCylinderShapeSettings*>(self)->mConvexRadius = mConvexRadius;
}

//----------------------------------------------------------------

JPH_TempAllocatorImpl* JPH_TempAllocatorImpl_Create(size_t inSize) {
	return reinterpret_cast<JPH_TempAllocatorImpl*>(new JPH::TempAllocatorImpl(
		inSize
	));
}

JPH_TempAllocator* JPH_TempAllocatorImpl_AsTempAllocator(JPH_TempAllocatorImpl* self) {
	return reinterpret_cast<JPH_TempAllocator*>(static_cast<JPH::TempAllocator*>(reinterpret_cast<JPH::TempAllocatorImpl*>(self)));
}

bool JPH_TempAllocatorImpl_IsEmpty(JPH_TempAllocatorImpl const* self) {
	return (reinterpret_cast<JPH::TempAllocatorImpl const*>(self)->IsEmpty());
}

size_t JPH_TempAllocatorImpl_GetSize(JPH_TempAllocatorImpl const* self) {
	return (reinterpret_cast<JPH::TempAllocatorImpl const*>(self)->GetSize());
}

size_t JPH_TempAllocatorImpl_GetUsage(JPH_TempAllocatorImpl const* self) {
	return (reinterpret_cast<JPH::TempAllocatorImpl const*>(self)->GetUsage());
}

bool JPH_TempAllocatorImpl_CanAllocate(JPH_TempAllocatorImpl const* self, uint inSize) {
	return (reinterpret_cast<JPH::TempAllocatorImpl const*>(self)->CanAllocate(
		inSize
	));
}

bool JPH_TempAllocatorImpl_OwnsMemory(JPH_TempAllocatorImpl const* self, void* inAddress) {
	return (reinterpret_cast<JPH::TempAllocatorImpl const*>(self)->OwnsMemory(
		inAddress
	));
}

//----------------------------------------------------------------

JPH_TempAllocatorImplWithMallocFallback* JPH_TempAllocatorImplWithMallocFallback_Create(uint inSize) {
	return reinterpret_cast<JPH_TempAllocatorImplWithMallocFallback*>(new JPH::TempAllocatorImplWithMallocFallback(
		inSize
	));
}

JPH_TempAllocator* JPH_TempAllocatorImplWithMallocFallback_AsTempAllocator(JPH_TempAllocatorImplWithMallocFallback* self) {
	return reinterpret_cast<JPH_TempAllocator*>(static_cast<JPH::TempAllocator*>(reinterpret_cast<JPH::TempAllocatorImplWithMallocFallback*>(self)));
}

//----------------------------------------------------------------

JPH_TempAllocatorMalloc* JPH_TempAllocatorMalloc_Create(void) {
	return reinterpret_cast<JPH_TempAllocatorMalloc*>(new JPH::TempAllocatorMalloc());
}

JPH_TempAllocator* JPH_TempAllocatorMalloc_AsTempAllocator(JPH_TempAllocatorMalloc* self) {
	return reinterpret_cast<JPH_TempAllocator*>(static_cast<JPH::TempAllocator*>(reinterpret_cast<JPH::TempAllocatorMalloc*>(self)));
}

//----------------------------------------------------------------

JPH_TrackedVehicleController* JPH_TrackedVehicleController_Create(JPH_TrackedVehicleControllerSettings const* inSettings, JPH_VehicleConstraint* inConstraint) {
	return reinterpret_cast<JPH_TrackedVehicleController*>(new JPH::TrackedVehicleController(
		*reinterpret_cast<JPH::TrackedVehicleControllerSettings const*>(inSettings),
		*reinterpret_cast<JPH::VehicleConstraint*>(inConstraint)
	));
}

JPH_VehicleController* JPH_TrackedVehicleController_AsVehicleController(JPH_TrackedVehicleController* self) {
	return reinterpret_cast<JPH_VehicleController*>(static_cast<JPH::VehicleController*>(reinterpret_cast<JPH::TrackedVehicleController*>(self)));
}

void JPH_TrackedVehicleController_SetDriverInput(JPH_TrackedVehicleController* self, float inForward, float inLeftRatio, float inRightRatio, float inBrake) {
	reinterpret_cast<JPH::TrackedVehicleController*>(self)->SetDriverInput(
		inForward,
		inLeftRatio,
		inRightRatio,
		inBrake
	);
}

void JPH_TrackedVehicleController_SetForwardInput(JPH_TrackedVehicleController* self, float inForward) {
	reinterpret_cast<JPH::TrackedVehicleController*>(self)->SetForwardInput(
		inForward
	);
}

float JPH_TrackedVehicleController_GetForwardInput(JPH_TrackedVehicleController const* self) {
	return (reinterpret_cast<JPH::TrackedVehicleController const*>(self)->GetForwardInput());
}

void JPH_TrackedVehicleController_SetLeftRatio(JPH_TrackedVehicleController* self, float inLeftRatio) {
	reinterpret_cast<JPH::TrackedVehicleController*>(self)->SetLeftRatio(
		inLeftRatio
	);
}

float JPH_TrackedVehicleController_GetLeftRatio(JPH_TrackedVehicleController const* self) {
	return (reinterpret_cast<JPH::TrackedVehicleController const*>(self)->GetLeftRatio());
}

void JPH_TrackedVehicleController_SetRightRatio(JPH_TrackedVehicleController* self, float inRightRatio) {
	reinterpret_cast<JPH::TrackedVehicleController*>(self)->SetRightRatio(
		inRightRatio
	);
}

float JPH_TrackedVehicleController_GetRightRatio(JPH_TrackedVehicleController const* self) {
	return (reinterpret_cast<JPH::TrackedVehicleController const*>(self)->GetRightRatio());
}

void JPH_TrackedVehicleController_SetBrakeInput(JPH_TrackedVehicleController* self, float inBrake) {
	reinterpret_cast<JPH::TrackedVehicleController*>(self)->SetBrakeInput(
		inBrake
	);
}

float JPH_TrackedVehicleController_GetBrakeInput(JPH_TrackedVehicleController const* self) {
	return (reinterpret_cast<JPH::TrackedVehicleController const*>(self)->GetBrakeInput());
}

JPH_VehicleEngine const* JPH_TrackedVehicleController_GetEngine(JPH_TrackedVehicleController const* self) {
	return reinterpret_cast<JPH_VehicleEngine const*>(&reinterpret_cast<JPH::TrackedVehicleController const*>(self)->GetEngine());
}

JPH_VehicleEngine* JPH_TrackedVehicleController_GetEngine1(JPH_TrackedVehicleController* self) {
	return reinterpret_cast<JPH_VehicleEngine*>(&reinterpret_cast<JPH::TrackedVehicleController*>(self)->GetEngine());
}

JPH_VehicleTransmission const* JPH_TrackedVehicleController_GetTransmission(JPH_TrackedVehicleController const* self) {
	return reinterpret_cast<JPH_VehicleTransmission const*>(&reinterpret_cast<JPH::TrackedVehicleController const*>(self)->GetTransmission());
}

JPH_VehicleTransmission* JPH_TrackedVehicleController_GetTransmission1(JPH_TrackedVehicleController* self) {
	return reinterpret_cast<JPH_VehicleTransmission*>(&reinterpret_cast<JPH::TrackedVehicleController*>(self)->GetTransmission());
}

void JPH_TrackedVehicleController_SetRPMMeter(JPH_TrackedVehicleController* self, JPH_Vec3 const* inPosition, float inSize) {
	reinterpret_cast<JPH::TrackedVehicleController*>(self)->SetRPMMeter(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		inSize
	);
}

//----------------------------------------------------------------

JPH_TrackedVehicleControllerSettings* JPH_TrackedVehicleControllerSettings_Create(void) {
	return reinterpret_cast<JPH_TrackedVehicleControllerSettings*>(new JPH::TrackedVehicleControllerSettings());
}

JPH_VehicleControllerSettings* JPH_TrackedVehicleControllerSettings_AsVehicleControllerSettings(JPH_TrackedVehicleControllerSettings* self) {
	return reinterpret_cast<JPH_VehicleControllerSettings*>(static_cast<JPH::VehicleControllerSettings*>(reinterpret_cast<JPH::TrackedVehicleControllerSettings*>(self)));
}

void JPH_TrackedVehicleControllerSettings_GetEngine(JPH_TrackedVehicleControllerSettings const* self, JPH_VehicleEngineSettings* outResult) {
	*reinterpret_cast<JPH::VehicleEngineSettings*>(outResult) = reinterpret_cast<JPH::TrackedVehicleControllerSettings const*>(self)->mEngine;
}

void JPH_TrackedVehicleControllerSettings_SetEngine(JPH_TrackedVehicleControllerSettings* self, JPH_VehicleEngineSettings* mEngine) {
	reinterpret_cast<JPH::TrackedVehicleControllerSettings*>(self)->mEngine = *reinterpret_cast<JPH::VehicleEngineSettings*>(mEngine);
}

void JPH_TrackedVehicleControllerSettings_GetTransmission(JPH_TrackedVehicleControllerSettings const* self, JPH_VehicleTransmissionSettings* outResult) {
	*reinterpret_cast<JPH::VehicleTransmissionSettings*>(outResult) = reinterpret_cast<JPH::TrackedVehicleControllerSettings const*>(self)->mTransmission;
}

void JPH_TrackedVehicleControllerSettings_SetTransmission(JPH_TrackedVehicleControllerSettings* self, JPH_VehicleTransmissionSettings* mTransmission) {
	reinterpret_cast<JPH::TrackedVehicleControllerSettings*>(self)->mTransmission = *reinterpret_cast<JPH::VehicleTransmissionSettings*>(mTransmission);
}

//----------------------------------------------------------------

JPH_TransformedShape* JPH_TransformedShape_Create(void) {
	return reinterpret_cast<JPH_TransformedShape*>(new JPH::TransformedShape());
}

JPH_TransformedShape* JPH_TransformedShape_Create1(JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape, JPH_BodyID const* inBodyID, JPH_SubShapeIDCreator const* inSubShapeIDCreator) {
	return reinterpret_cast<JPH_TransformedShape*>(new JPH::TransformedShape(
		*reinterpret_cast<JPH::Vec3 const*>(inPositionCOM),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::BodyID const*>(inBodyID),
		*reinterpret_cast<JPH::SubShapeIDCreator const*>(inSubShapeIDCreator)
	));
}

void JPH_TransformedShape_Destroy(JPH_TransformedShape* self) {
	delete reinterpret_cast<JPH::TransformedShape*>(self);
}

void JPH_TransformedShape_GetShapePositionCOM(JPH_TransformedShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->mShapePositionCOM;
}

void JPH_TransformedShape_SetShapePositionCOM(JPH_TransformedShape* self, JPH_Vec3* mShapePositionCOM) {
	reinterpret_cast<JPH::TransformedShape*>(self)->mShapePositionCOM = *reinterpret_cast<JPH::Vec3*>(mShapePositionCOM);
}

void JPH_TransformedShape_GetShapeRotation(JPH_TransformedShape const* self, JPH_QuatHandle* outResult) {
	*reinterpret_cast<JPH::Quat*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->mShapeRotation;
}

void JPH_TransformedShape_SetShapeRotation(JPH_TransformedShape* self, JPH_QuatHandle* mShapeRotation) {
	reinterpret_cast<JPH::TransformedShape*>(self)->mShapeRotation = *reinterpret_cast<JPH::Quat*>(mShapeRotation);
}

void JPH_TransformedShape_GetShape(JPH_TransformedShape const* self, JPH_ShapeRefConst* outResult) {
	*reinterpret_cast<JPH::RefConst<JPH::Shape>*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->mShape;
}

void JPH_TransformedShape_SetShape(JPH_TransformedShape* self, JPH_ShapeRefConst* mShape) {
	reinterpret_cast<JPH::TransformedShape*>(self)->mShape = *reinterpret_cast<JPH::RefConst<JPH::Shape>*>(mShape);
}

void JPH_TransformedShape_GetBodyID(JPH_TransformedShape const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->mBodyID;
}

void JPH_TransformedShape_SetBodyID(JPH_TransformedShape* self, JPH_BodyID* mBodyID) {
	reinterpret_cast<JPH::TransformedShape*>(self)->mBodyID = *reinterpret_cast<JPH::BodyID*>(mBodyID);
}

void JPH_TransformedShape_GetSubShapeIDCreator(JPH_TransformedShape const* self, JPH_SubShapeIDCreator* outResult) {
	*reinterpret_cast<JPH::SubShapeIDCreator*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->mSubShapeIDCreator;
}

void JPH_TransformedShape_SetSubShapeIDCreator(JPH_TransformedShape* self, JPH_SubShapeIDCreator* mSubShapeIDCreator) {
	reinterpret_cast<JPH::TransformedShape*>(self)->mSubShapeIDCreator = *reinterpret_cast<JPH::SubShapeIDCreator*>(mSubShapeIDCreator);
}

bool JPH_TransformedShape_CastRay(JPH_TransformedShape const* self, JPH_RRayCast const* inRay, JPH_RayCastResult* ioHit) {
	return (reinterpret_cast<JPH::TransformedShape const*>(self)->CastRay(
		*reinterpret_cast<JPH::RRayCast const*>(inRay),
		*reinterpret_cast<JPH::RayCastResult*>(ioHit)
	));
}

void JPH_TransformedShape_CastRay1(JPH_TransformedShape const* self, JPH_RRayCast const* inRay, JPH_RayCastSettings const* inRayCastSettings, JPH_CastRayCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->CastRay(
		*reinterpret_cast<JPH::RRayCast const*>(inRay),
		*reinterpret_cast<JPH::RayCastSettings const*>(inRayCastSettings),
		*reinterpret_cast<JPH::CollisionCollector<JPH::RayCastResult, JPH::CollisionCollectorTraitsCastRay>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_TransformedShape_CollidePoint(JPH_TransformedShape const* self, JPH_Vec3 const* inPoint, JPH_CollidePointCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->CollidePoint(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollidePointResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_TransformedShape_CollideShape(JPH_TransformedShape const* self, JPH_Shape const* inShape, JPH_Vec3 const* inShapeScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->CollideShape(
		reinterpret_cast<JPH::Shape const*>(inShape),
		*reinterpret_cast<JPH::Vec3 const*>(inShapeScale),
		*reinterpret_cast<JPH::Mat44 const*>(inCenterOfMassTransform),
		*reinterpret_cast<JPH::CollideShapeSettings const*>(inCollideShapeSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_TransformedShape_CastShape(JPH_TransformedShape const* self, JPH_RShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inBaseOffset, JPH_CastShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->CastShape(
		*reinterpret_cast<JPH::RShapeCast const*>(inShapeCast),
		*reinterpret_cast<JPH::ShapeCastSettings const*>(inShapeCastSettings),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::CollisionCollector<JPH::ShapeCastResult, JPH::CollisionCollectorTraitsCastShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_TransformedShape_CollectTransformedShapes(JPH_TransformedShape const* self, JPH_AABox const* inBox, JPH_TransformedShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->CollectTransformedShapes(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::CollisionCollector<JPH::TransformedShape, JPH::CollisionCollectorTraitsCollideShape>*>(ioCollector),
		*reinterpret_cast<JPH::ShapeFilter const*>(inShapeFilter)
	);
}

void JPH_TransformedShape_GetTrianglesStart(JPH_TransformedShape const* self, JPH_GetTrianglesContext* ioContext, JPH_AABox const* inBox, JPH_Vec3 const* inBaseOffset) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->GetTrianglesStart(
		*reinterpret_cast<JPH::Shape::GetTrianglesContext*>(ioContext),
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset)
	);
}

int JPH_TransformedShape_GetTrianglesNext(JPH_TransformedShape const* self, JPH_GetTrianglesContext* ioContext, int inMaxTrianglesRequested, JPH_Float3* outTriangleVertices, JPH_PhysicsMaterial const** outMaterials) {
	return (reinterpret_cast<JPH::TransformedShape const*>(self)->GetTrianglesNext(
		*reinterpret_cast<JPH::Shape::GetTrianglesContext*>(ioContext),
		inMaxTrianglesRequested,
		reinterpret_cast<JPH::Float3*>(outTriangleVertices),
		reinterpret_cast<JPH::PhysicsMaterial const**>(outMaterials)
	));
}

void JPH_TransformedShape_GetShapeScale(JPH_TransformedShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetShapeScale();
}

void JPH_TransformedShape_SetShapeScale(JPH_TransformedShape* self, JPH_Vec3 const* inScale) {
	reinterpret_cast<JPH::TransformedShape*>(self)->SetShapeScale(
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_TransformedShape_GetCenterOfMassTransform(JPH_TransformedShape const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetCenterOfMassTransform();
}

void JPH_TransformedShape_GetInverseCenterOfMassTransform(JPH_TransformedShape const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetInverseCenterOfMassTransform();
}

void JPH_TransformedShape_SetWorldTransform(JPH_TransformedShape* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale) {
	reinterpret_cast<JPH::TransformedShape*>(self)->SetWorldTransform(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Quat const*>(inRotation),
		*reinterpret_cast<JPH::Vec3 const*>(inScale)
	);
}

void JPH_TransformedShape_SetWorldTransform1(JPH_TransformedShape* self, JPH_Matrix44 const* inTransform) {
	reinterpret_cast<JPH::TransformedShape*>(self)->SetWorldTransform(
		*reinterpret_cast<JPH::Mat44 const*>(inTransform)
	);
}

void JPH_TransformedShape_GetWorldTransform(JPH_TransformedShape const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetWorldTransform();
}

void JPH_TransformedShape_GetWorldSpaceBounds(JPH_TransformedShape const* self, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetWorldSpaceBounds();
}

void JPH_TransformedShape_MakeSubShapeIDRelativeToShape(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->MakeSubShapeIDRelativeToShape(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	);
}

void JPH_TransformedShape_GetWorldSpaceSurfaceNormal(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inPosition, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetWorldSpaceSurfaceNormal(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition)
	);
}

void JPH_TransformedShape_GetSupportingFace(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inDirection, JPH_Vec3 const* inBaseOffset, JPH_SupportingFace* outVertices) {
	reinterpret_cast<JPH::TransformedShape const*>(self)->GetSupportingFace(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::Vec3 const*>(inDirection),
		*reinterpret_cast<JPH::Vec3 const*>(inBaseOffset),
		*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(outVertices)
	);
}

JPH_PhysicsMaterial const* JPH_TransformedShape_GetMaterial(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::TransformedShape const*>(self)->GetMaterial(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

uint64 JPH_TransformedShape_GetSubShapeUserData(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID) {
	return (reinterpret_cast<JPH::TransformedShape const*>(self)->GetSubShapeUserData(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID)
	));
}

void JPH_TransformedShape_GetSubShapeTransformedShape(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_SubShapeID* outRemainder, JPH_TransformedShape* outResult) {
	*reinterpret_cast<JPH::TransformedShape*>(outResult) = reinterpret_cast<JPH::TransformedShape const*>(self)->GetSubShapeTransformedShape(
		*reinterpret_cast<JPH::SubShapeID const*>(inSubShapeID),
		*reinterpret_cast<JPH::SubShapeID*>(outRemainder)
	);
}

void JPH_TransformedShape_sGetBodyID(JPH_TransformedShape const* inTS, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = JPH::TransformedShape::sGetBodyID(
		reinterpret_cast<JPH::TransformedShape const*>(inTS)
	);
}

//----------------------------------------------------------------

JPH_Triangle* JPH_Triangle_Create(void) {
	return reinterpret_cast<JPH_Triangle*>(new JPH::Triangle());
}

JPH_Triangle* JPH_Triangle_Create1(JPH_Float3 const* inV1, JPH_Float3 const* inV2, JPH_Float3 const* inV3, uint32 inMaterialIndex, uint32 inUserData) {
	return reinterpret_cast<JPH_Triangle*>(new JPH::Triangle(
		*reinterpret_cast<JPH::Float3 const*>(inV1),
		*reinterpret_cast<JPH::Float3 const*>(inV2),
		*reinterpret_cast<JPH::Float3 const*>(inV3),
		inMaterialIndex,
		inUserData
	));
}

JPH_Triangle* JPH_Triangle_Create2(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, uint32 inMaterialIndex, uint32 inUserData) {
	return reinterpret_cast<JPH_Triangle*>(new JPH::Triangle(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3),
		inMaterialIndex,
		inUserData
	));
}

void JPH_Triangle_Destroy(JPH_Triangle* self) {
	delete reinterpret_cast<JPH::Triangle*>(self);
}

uint32 JPH_Triangle_GetMaterialIndex(JPH_Triangle const* self) {
	return (reinterpret_cast<JPH::Triangle const*>(self)->mMaterialIndex);
}

void JPH_Triangle_SetMaterialIndex(JPH_Triangle* self, uint32 mMaterialIndex) {
	reinterpret_cast<JPH::Triangle*>(self)->mMaterialIndex = mMaterialIndex;
}

uint32 JPH_Triangle_GetUserData(JPH_Triangle const* self) {
	return (reinterpret_cast<JPH::Triangle const*>(self)->mUserData);
}

void JPH_Triangle_SetUserData(JPH_Triangle* self, uint32 mUserData) {
	reinterpret_cast<JPH::Triangle*>(self)->mUserData = mUserData;
}

void JPH_Triangle_GetCentroid(JPH_Triangle const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Triangle const*>(self)->GetCentroid();
}

//----------------------------------------------------------------

JPH_TriangleConvexSupport* JPH_TriangleConvexSupport_Create(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3) {
	return reinterpret_cast<JPH_TriangleConvexSupport*>(new JPH::TriangleConvexSupport(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3)
	));
}

void JPH_TriangleConvexSupport_Destroy(JPH_TriangleConvexSupport* self) {
	delete reinterpret_cast<JPH::TriangleConvexSupport*>(self);
}

void JPH_TriangleConvexSupport_GetV1(JPH_TriangleConvexSupport const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleConvexSupport const*>(self)->mV1;
}

void JPH_TriangleConvexSupport_SetV1(JPH_TriangleConvexSupport* self, JPH_Vec3* mV1) {
	reinterpret_cast<JPH::TriangleConvexSupport*>(self)->mV1 = *reinterpret_cast<JPH::Vec3*>(mV1);
}

void JPH_TriangleConvexSupport_GetV2(JPH_TriangleConvexSupport const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleConvexSupport const*>(self)->mV2;
}

void JPH_TriangleConvexSupport_SetV2(JPH_TriangleConvexSupport* self, JPH_Vec3* mV2) {
	reinterpret_cast<JPH::TriangleConvexSupport*>(self)->mV2 = *reinterpret_cast<JPH::Vec3*>(mV2);
}

void JPH_TriangleConvexSupport_GetV3(JPH_TriangleConvexSupport const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleConvexSupport const*>(self)->mV3;
}

void JPH_TriangleConvexSupport_SetV3(JPH_TriangleConvexSupport* self, JPH_Vec3* mV3) {
	reinterpret_cast<JPH::TriangleConvexSupport*>(self)->mV3 = *reinterpret_cast<JPH::Vec3*>(mV3);
}

void JPH_TriangleConvexSupport_GetSupport(JPH_TriangleConvexSupport const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleConvexSupport const*>(self)->GetSupport(
		*reinterpret_cast<JPH::Vec3 const*>(inDirection)
	);
}

//----------------------------------------------------------------

JPH_TriangleShape* JPH_TriangleShape_Create(void) {
	return reinterpret_cast<JPH_TriangleShape*>(new JPH::TriangleShape());
}

JPH_TriangleShape* JPH_TriangleShape_Create1(JPH_TriangleShapeSettings const* inSettings, JPH_ShapeResult* outResult) {
	return reinterpret_cast<JPH_TriangleShape*>(new JPH::TriangleShape(
		*reinterpret_cast<JPH::TriangleShapeSettings const*>(inSettings),
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(outResult)
	));
}

JPH_TriangleShape* JPH_TriangleShape_Create2(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_TriangleShape*>(new JPH::TriangleShape(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3),
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShape* JPH_TriangleShape_AsConvexShape(JPH_TriangleShape* self) {
	return reinterpret_cast<JPH_ConvexShape*>(static_cast<JPH::ConvexShape*>(reinterpret_cast<JPH::TriangleShape*>(self)));
}

void JPH_TriangleShape_GetVertex1(JPH_TriangleShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleShape const*>(self)->GetVertex1();
}

void JPH_TriangleShape_GetVertex2(JPH_TriangleShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleShape const*>(self)->GetVertex2();
}

void JPH_TriangleShape_GetVertex3(JPH_TriangleShape const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleShape const*>(self)->GetVertex3();
}

float JPH_TriangleShape_GetConvexRadius(JPH_TriangleShape const* self) {
	return (reinterpret_cast<JPH::TriangleShape const*>(self)->GetConvexRadius());
}

//----------------------------------------------------------------

JPH_TriangleShapeSettings* JPH_TriangleShapeSettings_Create(void) {
	return reinterpret_cast<JPH_TriangleShapeSettings*>(new JPH::TriangleShapeSettings());
}

JPH_TriangleShapeSettings* JPH_TriangleShapeSettings_Create1(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial) {
	return reinterpret_cast<JPH_TriangleShapeSettings*>(new JPH::TriangleShapeSettings(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3),
		inConvexRadius,
		reinterpret_cast<JPH::PhysicsMaterial const*>(inMaterial)
	));
}

JPH_ConvexShapeSettings* JPH_TriangleShapeSettings_AsConvexShapeSettings(JPH_TriangleShapeSettings* self) {
	return reinterpret_cast<JPH_ConvexShapeSettings*>(static_cast<JPH::ConvexShapeSettings*>(reinterpret_cast<JPH::TriangleShapeSettings*>(self)));
}

void JPH_TriangleShapeSettings_GetV1(JPH_TriangleShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleShapeSettings const*>(self)->mV1;
}

void JPH_TriangleShapeSettings_SetV1(JPH_TriangleShapeSettings* self, JPH_Vec3* mV1) {
	reinterpret_cast<JPH::TriangleShapeSettings*>(self)->mV1 = *reinterpret_cast<JPH::Vec3*>(mV1);
}

void JPH_TriangleShapeSettings_GetV2(JPH_TriangleShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleShapeSettings const*>(self)->mV2;
}

void JPH_TriangleShapeSettings_SetV2(JPH_TriangleShapeSettings* self, JPH_Vec3* mV2) {
	reinterpret_cast<JPH::TriangleShapeSettings*>(self)->mV2 = *reinterpret_cast<JPH::Vec3*>(mV2);
}

void JPH_TriangleShapeSettings_GetV3(JPH_TriangleShapeSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::TriangleShapeSettings const*>(self)->mV3;
}

void JPH_TriangleShapeSettings_SetV3(JPH_TriangleShapeSettings* self, JPH_Vec3* mV3) {
	reinterpret_cast<JPH::TriangleShapeSettings*>(self)->mV3 = *reinterpret_cast<JPH::Vec3*>(mV3);
}

float JPH_TriangleShapeSettings_GetConvexRadius(JPH_TriangleShapeSettings const* self) {
	return (reinterpret_cast<JPH::TriangleShapeSettings const*>(self)->mConvexRadius);
}

void JPH_TriangleShapeSettings_SetConvexRadius(JPH_TriangleShapeSettings* self, float mConvexRadius) {
	reinterpret_cast<JPH::TriangleShapeSettings*>(self)->mConvexRadius = mConvexRadius;
}

//----------------------------------------------------------------

JPH_Constraint* JPH_TwoBodyConstraint_AsConstraint(JPH_TwoBodyConstraint* self) {
	return reinterpret_cast<JPH_Constraint*>(static_cast<JPH::Constraint*>(reinterpret_cast<JPH::TwoBodyConstraint*>(self)));
}

JPH_Body* JPH_TwoBodyConstraint_GetBody1(JPH_TwoBodyConstraint const* self) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::TwoBodyConstraint const*>(self)->GetBody1());
}

JPH_Body* JPH_TwoBodyConstraint_GetBody2(JPH_TwoBodyConstraint const* self) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::TwoBodyConstraint const*>(self)->GetBody2());
}

void JPH_TwoBodyConstraint_GetConstraintToBody1Matrix(JPH_TwoBodyConstraint const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::TwoBodyConstraint const*>(self)->GetConstraintToBody1Matrix();
}

void JPH_TwoBodyConstraint_GetConstraintToBody2Matrix(JPH_TwoBodyConstraint const* self, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::TwoBodyConstraint const*>(self)->GetConstraintToBody2Matrix();
}

//----------------------------------------------------------------

JPH_ConstraintSettings* JPH_TwoBodyConstraintSettings_AsConstraintSettings(JPH_TwoBodyConstraintSettings* self) {
	return reinterpret_cast<JPH_ConstraintSettings*>(static_cast<JPH::ConstraintSettings*>(reinterpret_cast<JPH::TwoBodyConstraintSettings*>(self)));
}

JPH_TwoBodyConstraint* JPH_TwoBodyConstraintSettings_Create(JPH_TwoBodyConstraintSettings const* self, JPH_Body* inBody1, JPH_Body* inBody2) {
	return reinterpret_cast<JPH_TwoBodyConstraint*>(reinterpret_cast<JPH::TwoBodyConstraintSettings const*>(self)->Create(
		*reinterpret_cast<JPH::Body*>(inBody1),
		*reinterpret_cast<JPH::Body*>(inBody2)
	));
}

//----------------------------------------------------------------

JPH_UVec4* JPH_UVec4_Create(void) {
	return reinterpret_cast<JPH_UVec4*>(new JPH::UVec4());
}

JPH_UVec4* JPH_UVec4_Create1(JPH_UVec4 const* inRHS) {
	return reinterpret_cast<JPH_UVec4*>(new JPH::UVec4(
		*reinterpret_cast<JPH::UVec4 const*>(inRHS)
	));
}

JPH_UVec4* JPH_UVec4_Create3(uint32 inX, uint32 inY, uint32 inZ, uint32 inW) {
	return reinterpret_cast<JPH_UVec4*>(new JPH::UVec4(
		inX,
		inY,
		inZ,
		inW
	));
}

void JPH_UVec4_Destroy(JPH_UVec4* self) {
	delete reinterpret_cast<JPH::UVec4*>(self);
}

void JPH_UVec4_sZero(JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sZero();
}

void JPH_UVec4_sReplicate(uint32 inV, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sReplicate(
		inV
	);
}

void JPH_UVec4_sLoadInt(uint32 const* inV, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sLoadInt(
		inV
	);
}

void JPH_UVec4_sLoadInt4(uint32 const* inV, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sLoadInt4(
		inV
	);
}

void JPH_UVec4_sLoadInt4Aligned(uint32 const* inV, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sLoadInt4Aligned(
		inV
	);
}

void JPH_UVec4_sMin(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sMin(
		*reinterpret_cast<JPH::UVec4 const*>(inV1),
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

void JPH_UVec4_sMax(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sMax(
		*reinterpret_cast<JPH::UVec4 const*>(inV1),
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

void JPH_UVec4_sEquals(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sEquals(
		*reinterpret_cast<JPH::UVec4 const*>(inV1),
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

void JPH_UVec4_sSelect(JPH_UVec4 const* inNotSet, JPH_UVec4 const* inSet, JPH_UVec4 const* inControl, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sSelect(
		*reinterpret_cast<JPH::UVec4 const*>(inNotSet),
		*reinterpret_cast<JPH::UVec4 const*>(inSet),
		*reinterpret_cast<JPH::UVec4 const*>(inControl)
	);
}

void JPH_UVec4_sOr(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sOr(
		*reinterpret_cast<JPH::UVec4 const*>(inV1),
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

void JPH_UVec4_sXor(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sXor(
		*reinterpret_cast<JPH::UVec4 const*>(inV1),
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

void JPH_UVec4_sAnd(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sAnd(
		*reinterpret_cast<JPH::UVec4 const*>(inV1),
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

void JPH_UVec4_sNot(JPH_UVec4 const* inV1, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sNot(
		*reinterpret_cast<JPH::UVec4 const*>(inV1)
	);
}

void JPH_UVec4_sSort4True(JPH_UVec4 const* inValue, JPH_UVec4 const* inIndex, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::UVec4::sSort4True(
		*reinterpret_cast<JPH::UVec4 const*>(inValue),
		*reinterpret_cast<JPH::UVec4 const*>(inIndex)
	);
}

uint32 JPH_UVec4_GetX(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->GetX());
}

uint32 JPH_UVec4_GetY(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->GetY());
}

uint32 JPH_UVec4_GetZ(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->GetZ());
}

uint32 JPH_UVec4_GetW(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->GetW());
}

void JPH_UVec4_SetX(JPH_UVec4* self, uint32 inX) {
	reinterpret_cast<JPH::UVec4*>(self)->SetX(
		inX
	);
}

void JPH_UVec4_SetY(JPH_UVec4* self, uint32 inY) {
	reinterpret_cast<JPH::UVec4*>(self)->SetY(
		inY
	);
}

void JPH_UVec4_SetZ(JPH_UVec4* self, uint32 inZ) {
	reinterpret_cast<JPH::UVec4*>(self)->SetZ(
		inZ
	);
}

void JPH_UVec4_SetW(JPH_UVec4* self, uint32 inW) {
	reinterpret_cast<JPH::UVec4*>(self)->SetW(
		inW
	);
}

void JPH_UVec4_SplatX(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->SplatX();
}

void JPH_UVec4_SplatY(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->SplatY();
}

void JPH_UVec4_SplatZ(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->SplatZ();
}

void JPH_UVec4_SplatW(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->SplatW();
}

void JPH_UVec4_ToFloat(JPH_UVec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->ToFloat();
}

void JPH_UVec4_ReinterpretAsFloat(JPH_UVec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->ReinterpretAsFloat();
}

void JPH_UVec4_DotV(JPH_UVec4 const* self, JPH_UVec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->DotV(
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	);
}

uint32 JPH_UVec4_Dot(JPH_UVec4 const* self, JPH_UVec4 const* inV2) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->Dot(
		*reinterpret_cast<JPH::UVec4 const*>(inV2)
	));
}

void JPH_UVec4_StoreInt4(JPH_UVec4 const* self, uint32* outV) {
	reinterpret_cast<JPH::UVec4 const*>(self)->StoreInt4(
		outV
	);
}

void JPH_UVec4_StoreInt4Aligned(JPH_UVec4 const* self, uint32* outV) {
	reinterpret_cast<JPH::UVec4 const*>(self)->StoreInt4Aligned(
		outV
	);
}

bool JPH_UVec4_TestAnyTrue(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->TestAnyTrue());
}

bool JPH_UVec4_TestAnyXYZTrue(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->TestAnyXYZTrue());
}

bool JPH_UVec4_TestAllTrue(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->TestAllTrue());
}

bool JPH_UVec4_TestAllXYZTrue(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->TestAllXYZTrue());
}

int JPH_UVec4_CountTrues(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->CountTrues());
}

int JPH_UVec4_GetTrues(JPH_UVec4 const* self) {
	return (reinterpret_cast<JPH::UVec4 const*>(self)->GetTrues());
}

void JPH_UVec4_Expand4Uint16Lo(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->Expand4Uint16Lo();
}

void JPH_UVec4_Expand4Uint16Hi(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->Expand4Uint16Hi();
}

void JPH_UVec4_Expand4Byte0(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->Expand4Byte0();
}

void JPH_UVec4_Expand4Byte4(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->Expand4Byte4();
}

void JPH_UVec4_Expand4Byte8(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->Expand4Byte8();
}

void JPH_UVec4_Expand4Byte12(JPH_UVec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->Expand4Byte12();
}

void JPH_UVec4_ShiftComponents4Minus(JPH_UVec4 const* self, int inCount, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::UVec4 const*>(self)->ShiftComponents4Minus(
		inCount
	);
}

//----------------------------------------------------------------

JPH_Vec3* JPH_Vec3_Create(void) {
	return reinterpret_cast<JPH_Vec3*>(new JPH::Vec3());
}

JPH_Vec3* JPH_Vec3_Create1(JPH_Vec3 const* inRHS) {
	return reinterpret_cast<JPH_Vec3*>(new JPH::Vec3(
		*reinterpret_cast<JPH::Vec3 const*>(inRHS)
	));
}

JPH_Vec3* JPH_Vec3_Create2(JPH_Vec4 const* inRHS) {
	return reinterpret_cast<JPH_Vec3*>(new JPH::Vec3(
		*reinterpret_cast<JPH::Vec4 const*>(inRHS)
	));
}

JPH_Vec3* JPH_Vec3_Create4(JPH_Float3 const* inV) {
	return reinterpret_cast<JPH_Vec3*>(new JPH::Vec3(
		*reinterpret_cast<JPH::Float3 const*>(inV)
	));
}

JPH_Vec3* JPH_Vec3_Create5(float inX, float inY, float inZ) {
	return reinterpret_cast<JPH_Vec3*>(new JPH::Vec3(
		inX,
		inY,
		inZ
	));
}

void JPH_Vec3_Destroy(JPH_Vec3* self) {
	delete reinterpret_cast<JPH::Vec3*>(self);
}

void JPH_Vec3_GetUnitSphere(JPH_UnitSphereVectors* outResult) {
	*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(outResult) = JPH::Vec3::sUnitSphere;
}

void JPH_Vec3_sZero(JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sZero();
}

void JPH_Vec3_sOne(JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sOne();
}

void JPH_Vec3_sNaN(JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sNaN();
}

void JPH_Vec3_sAxisX(JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sAxisX();
}

void JPH_Vec3_sAxisY(JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sAxisY();
}

void JPH_Vec3_sAxisZ(JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sAxisZ();
}

void JPH_Vec3_sReplicate(float inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sReplicate(
		inV
	);
}

void JPH_Vec3_sLoadFloat3Unsafe(JPH_Float3 const* inV, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sLoadFloat3Unsafe(
		*reinterpret_cast<JPH::Float3 const*>(inV)
	);
}

void JPH_Vec3_sMin(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sMin(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sMax(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sMax(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sClamp(JPH_Vec3 const* inV, JPH_Vec3 const* inMin, JPH_Vec3 const* inMax, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sClamp(
		*reinterpret_cast<JPH::Vec3 const*>(inV),
		*reinterpret_cast<JPH::Vec3 const*>(inMin),
		*reinterpret_cast<JPH::Vec3 const*>(inMax)
	);
}

void JPH_Vec3_sEquals(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec3::sEquals(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sLess(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec3::sLess(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sLessOrEqual(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec3::sLessOrEqual(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sGreater(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec3::sGreater(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sGreaterOrEqual(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec3::sGreaterOrEqual(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sFusedMultiplyAdd(JPH_Vec3 const* inMul1, JPH_Vec3 const* inMul2, JPH_Vec3 const* inAdd, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sFusedMultiplyAdd(
		*reinterpret_cast<JPH::Vec3 const*>(inMul1),
		*reinterpret_cast<JPH::Vec3 const*>(inMul2),
		*reinterpret_cast<JPH::Vec3 const*>(inAdd)
	);
}

void JPH_Vec3_sSelect(JPH_Vec3 const* inNotSet, JPH_Vec3 const* inSet, JPH_UVec4 const* inControl, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sSelect(
		*reinterpret_cast<JPH::Vec3 const*>(inNotSet),
		*reinterpret_cast<JPH::Vec3 const*>(inSet),
		*reinterpret_cast<JPH::UVec4 const*>(inControl)
	);
}

void JPH_Vec3_sOr(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sOr(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sXor(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sXor(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sAnd(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sAnd(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_sUnitSpherical(float inTheta, float inPhi, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sUnitSpherical(
		inTheta,
		inPhi
	);
}

float JPH_Vec3_GetX(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->GetX());
}

float JPH_Vec3_GetY(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->GetY());
}

float JPH_Vec3_GetZ(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->GetZ());
}

void JPH_Vec3_SetX(JPH_Vec3* self, float inX) {
	reinterpret_cast<JPH::Vec3*>(self)->SetX(
		inX
	);
}

void JPH_Vec3_SetY(JPH_Vec3* self, float inY) {
	reinterpret_cast<JPH::Vec3*>(self)->SetY(
		inY
	);
}

void JPH_Vec3_SetZ(JPH_Vec3* self, float inZ) {
	reinterpret_cast<JPH::Vec3*>(self)->SetZ(
		inZ
	);
}

void JPH_Vec3_Set(JPH_Vec3* self, float inX, float inY, float inZ) {
	reinterpret_cast<JPH::Vec3*>(self)->Set(
		inX,
		inY,
		inZ
	);
}

void JPH_Vec3_SetComponent(JPH_Vec3* self, uint inCoordinate, float inValue) {
	reinterpret_cast<JPH::Vec3*>(self)->SetComponent(
		inCoordinate,
		inValue
	);
}

bool JPH_Vec3_IsClose(JPH_Vec3 const* self, JPH_Vec3 const* inV2, float inMaxDistSq) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->IsClose(
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		inMaxDistSq
	));
}

bool JPH_Vec3_IsNearZero(JPH_Vec3 const* self, float inMaxDistSq) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->IsNearZero(
		inMaxDistSq
	));
}

bool JPH_Vec3_IsNormalized(JPH_Vec3 const* self, float inTolerance) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->IsNormalized(
		inTolerance
	));
}

bool JPH_Vec3_IsNaN(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->IsNaN());
}

void JPH_Vec3_SplatX(JPH_Vec3 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->SplatX();
}

void JPH_Vec3_SplatY(JPH_Vec3 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->SplatY();
}

void JPH_Vec3_SplatZ(JPH_Vec3 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->SplatZ();
}

int JPH_Vec3_GetLowestComponentIndex(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->GetLowestComponentIndex());
}

int JPH_Vec3_GetHighestComponentIndex(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->GetHighestComponentIndex());
}

void JPH_Vec3_Abs(JPH_Vec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->Abs();
}

void JPH_Vec3_Reciprocal(JPH_Vec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->Reciprocal();
}

void JPH_Vec3_sDifferenceOfProducts(JPH_Vec3 const* inA, JPH_Vec3 const* inB, JPH_Vec3 const* inC, JPH_Vec3 const* inD, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sDifferenceOfProducts(
		*reinterpret_cast<JPH::Vec3 const*>(inA),
		*reinterpret_cast<JPH::Vec3 const*>(inB),
		*reinterpret_cast<JPH::Vec3 const*>(inC),
		*reinterpret_cast<JPH::Vec3 const*>(inD)
	);
}

void JPH_Vec3_Cross(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->Cross(
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_CrossPrecise(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->CrossPrecise(
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_DotV(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->DotV(
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

void JPH_Vec3_DotV4(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->DotV4(
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	);
}

float JPH_Vec3_Dot(JPH_Vec3 const* self, JPH_Vec3 const* inV2) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->Dot(
		*reinterpret_cast<JPH::Vec3 const*>(inV2)
	));
}

float JPH_Vec3_LengthSq(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->LengthSq());
}

float JPH_Vec3_Length(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->Length());
}

void JPH_Vec3_Normalized(JPH_Vec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->Normalized();
}

void JPH_Vec3_NormalizedOr(JPH_Vec3 const* self, JPH_Vec3 const* inZeroValue, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->NormalizedOr(
		*reinterpret_cast<JPH::Vec3 const*>(inZeroValue)
	);
}

void JPH_Vec3_StoreFloat3(JPH_Vec3 const* self, JPH_Float3* outV) {
	reinterpret_cast<JPH::Vec3 const*>(self)->StoreFloat3(
		reinterpret_cast<JPH::Float3*>(outV)
	);
}

void JPH_Vec3_ToInt(JPH_Vec3 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->ToInt();
}

void JPH_Vec3_ReinterpretAsInt(JPH_Vec3 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->ReinterpretAsInt();
}

float JPH_Vec3_ReduceMin(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->ReduceMin());
}

float JPH_Vec3_ReduceMax(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->ReduceMax());
}

float JPH_Vec3_ReduceSum(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->ReduceSum());
}

void JPH_Vec3_Sqrt(JPH_Vec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->Sqrt();
}

void JPH_Vec3_GetNormalizedPerpendicular(JPH_Vec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->GetNormalizedPerpendicular();
}

void JPH_Vec3_GetSign(JPH_Vec3 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec3 const*>(self)->GetSign();
}

uint32 JPH_Vec3_CompressUnitVector(JPH_Vec3 const* self) {
	return (reinterpret_cast<JPH::Vec3 const*>(self)->CompressUnitVector());
}

void JPH_Vec3_sDecompressUnitVector(uint32 inValue, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = JPH::Vec3::sDecompressUnitVector(
		inValue
	);
}

void JPH_Vec3_CheckW(JPH_Vec3 const* self) {
	reinterpret_cast<JPH::Vec3 const*>(self)->CheckW();
}

//----------------------------------------------------------------

JPH_Vec4* JPH_Vec4_Create(void) {
	return reinterpret_cast<JPH_Vec4*>(new JPH::Vec4());
}

JPH_Vec4* JPH_Vec4_Create1(JPH_Vec4 const* inRHS) {
	return reinterpret_cast<JPH_Vec4*>(new JPH::Vec4(
		*reinterpret_cast<JPH::Vec4 const*>(inRHS)
	));
}

JPH_Vec4* JPH_Vec4_Create2(JPH_Vec3 const* inRHS) {
	return reinterpret_cast<JPH_Vec4*>(new JPH::Vec4(
		*reinterpret_cast<JPH::Vec3 const*>(inRHS)
	));
}

JPH_Vec4* JPH_Vec4_Create3(JPH_Vec3 const* inRHS, float inW) {
	return reinterpret_cast<JPH_Vec4*>(new JPH::Vec4(
		*reinterpret_cast<JPH::Vec3 const*>(inRHS),
		inW
	));
}

JPH_Vec4* JPH_Vec4_Create5(float inX, float inY, float inZ, float inW) {
	return reinterpret_cast<JPH_Vec4*>(new JPH::Vec4(
		inX,
		inY,
		inZ,
		inW
	));
}

void JPH_Vec4_Destroy(JPH_Vec4* self) {
	delete reinterpret_cast<JPH::Vec4*>(self);
}

void JPH_Vec4_sZero(JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sZero();
}

void JPH_Vec4_sOne(JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sOne();
}

void JPH_Vec4_sNaN(JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sNaN();
}

void JPH_Vec4_sReplicate(float inV, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sReplicate(
		inV
	);
}

void JPH_Vec4_sLoadFloat4(JPH_Float4 const* inV, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sLoadFloat4(
		reinterpret_cast<JPH::Float4 const*>(inV)
	);
}

void JPH_Vec4_sLoadFloat4Aligned(JPH_Float4 const* inV, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sLoadFloat4Aligned(
		reinterpret_cast<JPH::Float4 const*>(inV)
	);
}

void JPH_Vec4_sMin(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sMin(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sMax(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sMax(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sClamp(JPH_Vec4 const* inV, JPH_Vec4 const* inMin, JPH_Vec4 const* inMax, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sClamp(
		*reinterpret_cast<JPH::Vec4 const*>(inV),
		*reinterpret_cast<JPH::Vec4 const*>(inMin),
		*reinterpret_cast<JPH::Vec4 const*>(inMax)
	);
}

void JPH_Vec4_sEquals(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec4::sEquals(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sLess(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec4::sLess(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sLessOrEqual(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec4::sLessOrEqual(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sGreater(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec4::sGreater(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sGreaterOrEqual(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = JPH::Vec4::sGreaterOrEqual(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sFusedMultiplyAdd(JPH_Vec4 const* inMul1, JPH_Vec4 const* inMul2, JPH_Vec4 const* inAdd, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sFusedMultiplyAdd(
		*reinterpret_cast<JPH::Vec4 const*>(inMul1),
		*reinterpret_cast<JPH::Vec4 const*>(inMul2),
		*reinterpret_cast<JPH::Vec4 const*>(inAdd)
	);
}

void JPH_Vec4_sSelect(JPH_Vec4 const* inNotSet, JPH_Vec4 const* inSet, JPH_UVec4 const* inControl, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sSelect(
		*reinterpret_cast<JPH::Vec4 const*>(inNotSet),
		*reinterpret_cast<JPH::Vec4 const*>(inSet),
		*reinterpret_cast<JPH::UVec4 const*>(inControl)
	);
}

void JPH_Vec4_sOr(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sOr(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sXor(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sXor(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sAnd(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sAnd(
		*reinterpret_cast<JPH::Vec4 const*>(inV1),
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

void JPH_Vec4_sSort4(JPH_Vec4* ioValue, JPH_UVec4* ioIndex) {
	JPH::Vec4::sSort4(
		*reinterpret_cast<JPH::Vec4*>(ioValue),
		*reinterpret_cast<JPH::UVec4*>(ioIndex)
	);
}

void JPH_Vec4_sSort4Reverse(JPH_Vec4* ioValue, JPH_UVec4* ioIndex) {
	JPH::Vec4::sSort4Reverse(
		*reinterpret_cast<JPH::Vec4*>(ioValue),
		*reinterpret_cast<JPH::UVec4*>(ioIndex)
	);
}

float JPH_Vec4_GetX(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetX());
}

float JPH_Vec4_GetY(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetY());
}

float JPH_Vec4_GetZ(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetZ());
}

float JPH_Vec4_GetW(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetW());
}

void JPH_Vec4_SetX(JPH_Vec4* self, float inX) {
	reinterpret_cast<JPH::Vec4*>(self)->SetX(
		inX
	);
}

void JPH_Vec4_SetY(JPH_Vec4* self, float inY) {
	reinterpret_cast<JPH::Vec4*>(self)->SetY(
		inY
	);
}

void JPH_Vec4_SetZ(JPH_Vec4* self, float inZ) {
	reinterpret_cast<JPH::Vec4*>(self)->SetZ(
		inZ
	);
}

void JPH_Vec4_SetW(JPH_Vec4* self, float inW) {
	reinterpret_cast<JPH::Vec4*>(self)->SetW(
		inW
	);
}

void JPH_Vec4_Set(JPH_Vec4* self, float inX, float inY, float inZ, float inW) {
	reinterpret_cast<JPH::Vec4*>(self)->Set(
		inX,
		inY,
		inZ,
		inW
	);
}

bool JPH_Vec4_IsClose(JPH_Vec4 const* self, JPH_Vec4 const* inV2, float inMaxDistSq) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->IsClose(
		*reinterpret_cast<JPH::Vec4 const*>(inV2),
		inMaxDistSq
	));
}

bool JPH_Vec4_IsNearZero(JPH_Vec4 const* self, float inMaxDistSq) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->IsNearZero(
		inMaxDistSq
	));
}

bool JPH_Vec4_IsNormalized(JPH_Vec4 const* self, float inTolerance) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->IsNormalized(
		inTolerance
	));
}

bool JPH_Vec4_IsNaN(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->IsNaN());
}

void JPH_Vec4_SplatX(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatX();
}

void JPH_Vec4_SplatY(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatY();
}

void JPH_Vec4_SplatZ(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatZ();
}

void JPH_Vec4_SplatW(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatW();
}

void JPH_Vec4_SplatX3(JPH_Vec4 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatX3();
}

void JPH_Vec4_SplatY3(JPH_Vec4 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatY3();
}

void JPH_Vec4_SplatZ3(JPH_Vec4 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatZ3();
}

void JPH_Vec4_SplatW3(JPH_Vec4 const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->SplatW3();
}

int JPH_Vec4_GetLowestComponentIndex(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetLowestComponentIndex());
}

int JPH_Vec4_GetHighestComponentIndex(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetHighestComponentIndex());
}

void JPH_Vec4_Abs(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->Abs();
}

void JPH_Vec4_Reciprocal(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->Reciprocal();
}

void JPH_Vec4_sDifferenceOfProducts(JPH_Vec4 const* inA, JPH_Vec4 const* inB, JPH_Vec4 const* inC, JPH_Vec4 const* inD, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sDifferenceOfProducts(
		*reinterpret_cast<JPH::Vec4 const*>(inA),
		*reinterpret_cast<JPH::Vec4 const*>(inB),
		*reinterpret_cast<JPH::Vec4 const*>(inC),
		*reinterpret_cast<JPH::Vec4 const*>(inD)
	);
}

void JPH_Vec4_DotV(JPH_Vec4 const* self, JPH_Vec4 const* inV2, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->DotV(
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	);
}

float JPH_Vec4_Dot(JPH_Vec4 const* self, JPH_Vec4 const* inV2) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->Dot(
		*reinterpret_cast<JPH::Vec4 const*>(inV2)
	));
}

float JPH_Vec4_LengthSq(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->LengthSq());
}

float JPH_Vec4_Length(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->Length());
}

void JPH_Vec4_Normalized(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->Normalized();
}

void JPH_Vec4_StoreFloat4(JPH_Vec4 const* self, JPH_Float4* outV) {
	reinterpret_cast<JPH::Vec4 const*>(self)->StoreFloat4(
		reinterpret_cast<JPH::Float4*>(outV)
	);
}

void JPH_Vec4_ToInt(JPH_Vec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->ToInt();
}

void JPH_Vec4_ReinterpretAsInt(JPH_Vec4 const* self, JPH_UVec4* outResult) {
	*reinterpret_cast<JPH::UVec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->ReinterpretAsInt();
}

int JPH_Vec4_GetSignBits(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->GetSignBits());
}

float JPH_Vec4_ReduceMin(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->ReduceMin());
}

float JPH_Vec4_ReduceMax(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->ReduceMax());
}

float JPH_Vec4_ReduceSum(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->ReduceSum());
}

void JPH_Vec4_Sqrt(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->Sqrt();
}

void JPH_Vec4_GetSign(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->GetSign();
}

void JPH_Vec4_SinCos(JPH_Vec4 const* self, JPH_Vec4* outSin, JPH_Vec4* outCos) {
	reinterpret_cast<JPH::Vec4 const*>(self)->SinCos(
		*reinterpret_cast<JPH::Vec4*>(outSin),
		*reinterpret_cast<JPH::Vec4*>(outCos)
	);
}

void JPH_Vec4_Tan(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->Tan();
}

void JPH_Vec4_ASin(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->ASin();
}

void JPH_Vec4_ACos(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->ACos();
}

void JPH_Vec4_ATan(JPH_Vec4 const* self, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = reinterpret_cast<JPH::Vec4 const*>(self)->ATan();
}

void JPH_Vec4_sATan2(JPH_Vec4 const* inY, JPH_Vec4 const* inX, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sATan2(
		*reinterpret_cast<JPH::Vec4 const*>(inY),
		*reinterpret_cast<JPH::Vec4 const*>(inX)
	);
}

uint32 JPH_Vec4_CompressUnitVector(JPH_Vec4 const* self) {
	return (reinterpret_cast<JPH::Vec4 const*>(self)->CompressUnitVector());
}

void JPH_Vec4_sDecompressUnitVector(uint32 inValue, JPH_Vec4* outResult) {
	*reinterpret_cast<JPH::Vec4*>(outResult) = JPH::Vec4::sDecompressUnitVector(
		inValue
	);
}

//----------------------------------------------------------------

JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBar_Create(void) {
	return reinterpret_cast<JPH_VehicleAntiRollBar*>(new JPH::VehicleAntiRollBar());
}

void JPH_VehicleAntiRollBar_Destroy(JPH_VehicleAntiRollBar* self) {
	delete reinterpret_cast<JPH::VehicleAntiRollBar*>(self);
}

int JPH_VehicleAntiRollBar_GetLeftWheel(JPH_VehicleAntiRollBar const* self) {
	return (reinterpret_cast<JPH::VehicleAntiRollBar const*>(self)->mLeftWheel);
}

void JPH_VehicleAntiRollBar_SetLeftWheel(JPH_VehicleAntiRollBar* self, int mLeftWheel) {
	reinterpret_cast<JPH::VehicleAntiRollBar*>(self)->mLeftWheel = mLeftWheel;
}

int JPH_VehicleAntiRollBar_GetRightWheel(JPH_VehicleAntiRollBar const* self) {
	return (reinterpret_cast<JPH::VehicleAntiRollBar const*>(self)->mRightWheel);
}

void JPH_VehicleAntiRollBar_SetRightWheel(JPH_VehicleAntiRollBar* self, int mRightWheel) {
	reinterpret_cast<JPH::VehicleAntiRollBar*>(self)->mRightWheel = mRightWheel;
}

float JPH_VehicleAntiRollBar_GetStiffness(JPH_VehicleAntiRollBar const* self) {
	return (reinterpret_cast<JPH::VehicleAntiRollBar const*>(self)->mStiffness);
}

void JPH_VehicleAntiRollBar_SetStiffness(JPH_VehicleAntiRollBar* self, float mStiffness) {
	reinterpret_cast<JPH::VehicleAntiRollBar*>(self)->mStiffness = mStiffness;
}

void JPH_VehicleAntiRollBar_SaveBinaryState(JPH_VehicleAntiRollBar const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::VehicleAntiRollBar const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_VehicleAntiRollBar_RestoreBinaryState(JPH_VehicleAntiRollBar* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::VehicleAntiRollBar*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_VehicleCollisionTesterCastCylinder* JPH_VehicleCollisionTesterCastCylinder_Create(ObjectLayer inObjectLayer, float inConvexRadiusFraction) {
	return reinterpret_cast<JPH_VehicleCollisionTesterCastCylinder*>(new JPH::VehicleCollisionTesterCastCylinder(
		inObjectLayer,
		inConvexRadiusFraction
	));
}

JPH_VehicleCollisionTester* JPH_VehicleCollisionTesterCastCylinder_AsVehicleCollisionTester(JPH_VehicleCollisionTesterCastCylinder* self) {
	return reinterpret_cast<JPH_VehicleCollisionTester*>(static_cast<JPH::VehicleCollisionTester*>(reinterpret_cast<JPH::VehicleCollisionTesterCastCylinder*>(self)));
}

//----------------------------------------------------------------

JPH_VehicleCollisionTesterCastSphere* JPH_VehicleCollisionTesterCastSphere_Create(ObjectLayer inObjectLayer, float inRadius, JPH_Vec3 const* inUp, float inMaxSlopeAngle) {
	return reinterpret_cast<JPH_VehicleCollisionTesterCastSphere*>(new JPH::VehicleCollisionTesterCastSphere(
		inObjectLayer,
		inRadius,
		*reinterpret_cast<JPH::Vec3 const*>(inUp),
		inMaxSlopeAngle
	));
}

JPH_VehicleCollisionTester* JPH_VehicleCollisionTesterCastSphere_AsVehicleCollisionTester(JPH_VehicleCollisionTesterCastSphere* self) {
	return reinterpret_cast<JPH_VehicleCollisionTester*>(static_cast<JPH::VehicleCollisionTester*>(reinterpret_cast<JPH::VehicleCollisionTesterCastSphere*>(self)));
}

//----------------------------------------------------------------

JPH_VehicleCollisionTesterRay* JPH_VehicleCollisionTesterRay_Create(ObjectLayer inObjectLayer, JPH_Vec3 const* inUp, float inMaxSlopeAngle) {
	return reinterpret_cast<JPH_VehicleCollisionTesterRay*>(new JPH::VehicleCollisionTesterRay(
		inObjectLayer,
		*reinterpret_cast<JPH::Vec3 const*>(inUp),
		inMaxSlopeAngle
	));
}

JPH_VehicleCollisionTester* JPH_VehicleCollisionTesterRay_AsVehicleCollisionTester(JPH_VehicleCollisionTesterRay* self) {
	return reinterpret_cast<JPH_VehicleCollisionTester*>(static_cast<JPH::VehicleCollisionTester*>(reinterpret_cast<JPH::VehicleCollisionTesterRay*>(self)));
}

//----------------------------------------------------------------

JPH_VehicleConstraint* JPH_VehicleConstraint_Create(JPH_Body* inVehicleBody, JPH_VehicleConstraintSettings const* inSettings) {
	return reinterpret_cast<JPH_VehicleConstraint*>(new JPH::VehicleConstraint(
		*reinterpret_cast<JPH::Body*>(inVehicleBody),
		*reinterpret_cast<JPH::VehicleConstraintSettings const*>(inSettings)
	));
}

JPH_Constraint* JPH_VehicleConstraint_AsConstraint(JPH_VehicleConstraint* self) {
	return reinterpret_cast<JPH_Constraint*>(static_cast<JPH::Constraint*>(reinterpret_cast<JPH::VehicleConstraint*>(self)));
}

JPH_PhysicsStepListener* JPH_VehicleConstraint_AsPhysicsStepListener(JPH_VehicleConstraint* self) {
	return reinterpret_cast<JPH_PhysicsStepListener*>(static_cast<JPH::PhysicsStepListener*>(reinterpret_cast<JPH::VehicleConstraint*>(self)));
}

void JPH_VehicleConstraint_SetMaxPitchRollAngle(JPH_VehicleConstraint* self, float inMaxPitchRollAngle) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetMaxPitchRollAngle(
		inMaxPitchRollAngle
	);
}

float JPH_VehicleConstraint_GetMaxPitchRollAngle(JPH_VehicleConstraint const* self) {
	return (reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetMaxPitchRollAngle());
}

void JPH_VehicleConstraint_SetVehicleCollisionTester(JPH_VehicleConstraint* self, JPH_VehicleCollisionTester const* inTester) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetVehicleCollisionTester(
		reinterpret_cast<JPH::VehicleCollisionTester const*>(inTester)
	);
}

JPH_VehicleCollisionTester const* JPH_VehicleConstraint_GetVehicleCollisionTester(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_VehicleCollisionTester const*>(reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetVehicleCollisionTester());
}

void JPH_VehicleConstraint_SetCombineFriction(JPH_VehicleConstraint* self, JPH_CombineFunction const* inCombineFriction) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetCombineFriction(
		*reinterpret_cast<std::function<void (unsigned int, float &, float &, const JPH::Body &, const JPH::SubShapeID &)> const*>(inCombineFriction)
	);
}

JPH_CombineFunction const* JPH_VehicleConstraint_GetCombineFriction(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_CombineFunction const*>(&reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetCombineFriction());
}

JPH_StepCallback const* JPH_VehicleConstraint_GetPreStepCallback(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_StepCallback const*>(&reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetPreStepCallback());
}

void JPH_VehicleConstraint_SetPreStepCallback(JPH_VehicleConstraint* self, JPH_StepCallback const* inPreStepCallback) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetPreStepCallback(
		*reinterpret_cast<std::function<void (JPH::VehicleConstraint &, const JPH::PhysicsStepListenerContext &)> const*>(inPreStepCallback)
	);
}

JPH_StepCallback const* JPH_VehicleConstraint_GetPostCollideCallback(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_StepCallback const*>(&reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetPostCollideCallback());
}

void JPH_VehicleConstraint_SetPostCollideCallback(JPH_VehicleConstraint* self, JPH_StepCallback const* inPostCollideCallback) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetPostCollideCallback(
		*reinterpret_cast<std::function<void (JPH::VehicleConstraint &, const JPH::PhysicsStepListenerContext &)> const*>(inPostCollideCallback)
	);
}

JPH_StepCallback const* JPH_VehicleConstraint_GetPostStepCallback(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_StepCallback const*>(&reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetPostStepCallback());
}

void JPH_VehicleConstraint_SetPostStepCallback(JPH_VehicleConstraint* self, JPH_StepCallback const* inPostStepCallback) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetPostStepCallback(
		*reinterpret_cast<std::function<void (JPH::VehicleConstraint &, const JPH::PhysicsStepListenerContext &)> const*>(inPostStepCallback)
	);
}

void JPH_VehicleConstraint_OverrideGravity(JPH_VehicleConstraint* self, JPH_Vec3 const* inGravity) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->OverrideGravity(
		*reinterpret_cast<JPH::Vec3 const*>(inGravity)
	);
}

bool JPH_VehicleConstraint_IsGravityOverridden(JPH_VehicleConstraint const* self) {
	return (reinterpret_cast<JPH::VehicleConstraint const*>(self)->IsGravityOverridden());
}

void JPH_VehicleConstraint_GetGravityOverride(JPH_VehicleConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetGravityOverride();
}

void JPH_VehicleConstraint_ResetGravityOverride(JPH_VehicleConstraint* self) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->ResetGravityOverride();
}

void JPH_VehicleConstraint_GetLocalForward(JPH_VehicleConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetLocalForward();
}

void JPH_VehicleConstraint_GetLocalUp(JPH_VehicleConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetLocalUp();
}

void JPH_VehicleConstraint_GetWorldUp(JPH_VehicleConstraint const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetWorldUp();
}

JPH_Body* JPH_VehicleConstraint_GetVehicleBody(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_Body*>(reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetVehicleBody());
}

JPH_VehicleController const* JPH_VehicleConstraint_GetController(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_VehicleController const*>(reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetController());
}

JPH_VehicleController* JPH_VehicleConstraint_GetController1(JPH_VehicleConstraint* self) {
	return reinterpret_cast<JPH_VehicleController*>(reinterpret_cast<JPH::VehicleConstraint*>(self)->GetController());
}

JPH_WheelsArray const* JPH_VehicleConstraint_GetWheels(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_WheelsArray const*>(&reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetWheels());
}

JPH_WheelsArray* JPH_VehicleConstraint_GetWheels1(JPH_VehicleConstraint* self) {
	return reinterpret_cast<JPH_WheelsArray*>(&reinterpret_cast<JPH::VehicleConstraint*>(self)->GetWheels());
}

JPH_Wheel* JPH_VehicleConstraint_GetWheel(JPH_VehicleConstraint* self, uint inIdx) {
	return reinterpret_cast<JPH_Wheel*>(reinterpret_cast<JPH::VehicleConstraint*>(self)->GetWheel(
		inIdx
	));
}

JPH_Wheel const* JPH_VehicleConstraint_GetWheel1(JPH_VehicleConstraint const* self, uint inIdx) {
	return reinterpret_cast<JPH_Wheel const*>(reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetWheel(
		inIdx
	));
}

void JPH_VehicleConstraint_GetWheelLocalBasis(JPH_VehicleConstraint const* self, JPH_Wheel const* inWheel, JPH_Vec3* outForward, JPH_Vec3* outUp, JPH_Vec3* outRight) {
	reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetWheelLocalBasis(
		reinterpret_cast<JPH::Wheel const*>(inWheel),
		*reinterpret_cast<JPH::Vec3*>(outForward),
		*reinterpret_cast<JPH::Vec3*>(outUp),
		*reinterpret_cast<JPH::Vec3*>(outRight)
	);
}

void JPH_VehicleConstraint_GetWheelLocalTransform(JPH_VehicleConstraint const* self, uint inWheelIndex, JPH_Vec3 const* inWheelRight, JPH_Vec3 const* inWheelUp, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetWheelLocalTransform(
		inWheelIndex,
		*reinterpret_cast<JPH::Vec3 const*>(inWheelRight),
		*reinterpret_cast<JPH::Vec3 const*>(inWheelUp)
	);
}

void JPH_VehicleConstraint_GetWheelWorldTransform(JPH_VehicleConstraint const* self, uint inWheelIndex, JPH_Vec3 const* inWheelRight, JPH_Vec3 const* inWheelUp, JPH_Matrix44* outResult) {
	*reinterpret_cast<JPH::Mat44*>(outResult) = reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetWheelWorldTransform(
		inWheelIndex,
		*reinterpret_cast<JPH::Vec3 const*>(inWheelRight),
		*reinterpret_cast<JPH::Vec3 const*>(inWheelUp)
	);
}

JPH_VehicleAntiRollBarArray const* JPH_VehicleConstraint_GetAntiRollBars(JPH_VehicleConstraint const* self) {
	return reinterpret_cast<JPH_VehicleAntiRollBarArray const*>(&reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetAntiRollBars());
}

JPH_VehicleAntiRollBarArray* JPH_VehicleConstraint_GetAntiRollBars1(JPH_VehicleConstraint* self) {
	return reinterpret_cast<JPH_VehicleAntiRollBarArray*>(&reinterpret_cast<JPH::VehicleConstraint*>(self)->GetAntiRollBars());
}

void JPH_VehicleConstraint_SetNumStepsBetweenCollisionTestActive(JPH_VehicleConstraint* self, uint inSteps) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetNumStepsBetweenCollisionTestActive(
		inSteps
	);
}

uint JPH_VehicleConstraint_GetNumStepsBetweenCollisionTestActive(JPH_VehicleConstraint const* self) {
	return (reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetNumStepsBetweenCollisionTestActive());
}

void JPH_VehicleConstraint_SetNumStepsBetweenCollisionTestInactive(JPH_VehicleConstraint* self, uint inSteps) {
	reinterpret_cast<JPH::VehicleConstraint*>(self)->SetNumStepsBetweenCollisionTestInactive(
		inSteps
	);
}

uint JPH_VehicleConstraint_GetNumStepsBetweenCollisionTestInactive(JPH_VehicleConstraint const* self) {
	return (reinterpret_cast<JPH::VehicleConstraint const*>(self)->GetNumStepsBetweenCollisionTestInactive());
}

//----------------------------------------------------------------

JPH_VehicleConstraintSettings* JPH_VehicleConstraintSettings_Create(void) {
	return reinterpret_cast<JPH_VehicleConstraintSettings*>(new JPH::VehicleConstraintSettings());
}

JPH_ConstraintSettings* JPH_VehicleConstraintSettings_AsConstraintSettings(JPH_VehicleConstraintSettings* self) {
	return reinterpret_cast<JPH_ConstraintSettings*>(static_cast<JPH::ConstraintSettings*>(reinterpret_cast<JPH::VehicleConstraintSettings*>(self)));
}

void JPH_VehicleConstraintSettings_GetUp(JPH_VehicleConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::VehicleConstraintSettings const*>(self)->mUp;
}

void JPH_VehicleConstraintSettings_SetUp(JPH_VehicleConstraintSettings* self, JPH_Vec3* mUp) {
	reinterpret_cast<JPH::VehicleConstraintSettings*>(self)->mUp = *reinterpret_cast<JPH::Vec3*>(mUp);
}

void JPH_VehicleConstraintSettings_GetForward(JPH_VehicleConstraintSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::VehicleConstraintSettings const*>(self)->mForward;
}

void JPH_VehicleConstraintSettings_SetForward(JPH_VehicleConstraintSettings* self, JPH_Vec3* mForward) {
	reinterpret_cast<JPH::VehicleConstraintSettings*>(self)->mForward = *reinterpret_cast<JPH::Vec3*>(mForward);
}

float JPH_VehicleConstraintSettings_GetMaxPitchRollAngle(JPH_VehicleConstraintSettings const* self) {
	return (reinterpret_cast<JPH::VehicleConstraintSettings const*>(self)->mMaxPitchRollAngle);
}

void JPH_VehicleConstraintSettings_SetMaxPitchRollAngle(JPH_VehicleConstraintSettings* self, float mMaxPitchRollAngle) {
	reinterpret_cast<JPH::VehicleConstraintSettings*>(self)->mMaxPitchRollAngle = mMaxPitchRollAngle;
}

void JPH_VehicleConstraintSettings_GetWheels(JPH_VehicleConstraintSettings const* self, JPH_WheelSettingsArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(outResult) = reinterpret_cast<JPH::VehicleConstraintSettings const*>(self)->mWheels;
}

void JPH_VehicleConstraintSettings_SetWheels(JPH_VehicleConstraintSettings* self, JPH_WheelSettingsArray* mWheels) {
	reinterpret_cast<JPH::VehicleConstraintSettings*>(self)->mWheels = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(mWheels);
}

void JPH_VehicleConstraintSettings_GetAntiRollBars(JPH_VehicleConstraintSettings const* self, JPH_VehicleAntiRollBarArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(outResult) = reinterpret_cast<JPH::VehicleConstraintSettings const*>(self)->mAntiRollBars;
}

void JPH_VehicleConstraintSettings_SetAntiRollBars(JPH_VehicleConstraintSettings* self, JPH_VehicleAntiRollBarArray* mAntiRollBars) {
	reinterpret_cast<JPH::VehicleConstraintSettings*>(self)->mAntiRollBars = *reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(mAntiRollBars);
}

void JPH_VehicleConstraintSettings_GetController(JPH_VehicleConstraintSettings const* self, JPH_VehicleControllerSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings>*>(outResult) = reinterpret_cast<JPH::VehicleConstraintSettings const*>(self)->mController;
}

void JPH_VehicleConstraintSettings_SetController(JPH_VehicleConstraintSettings* self, JPH_VehicleControllerSettingsRef* mController) {
	reinterpret_cast<JPH::VehicleConstraintSettings*>(self)->mController = *reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings>*>(mController);
}

//----------------------------------------------------------------

void JPH_VehicleController_Destroy(JPH_VehicleController* self) {
	delete reinterpret_cast<JPH::VehicleController*>(self);
}

JPH_VehicleConstraint* JPH_VehicleController_GetConstraint(JPH_VehicleController* self) {
	return reinterpret_cast<JPH_VehicleConstraint*>(&reinterpret_cast<JPH::VehicleController*>(self)->GetConstraint());
}

JPH_VehicleConstraint const* JPH_VehicleController_GetConstraint1(JPH_VehicleController const* self) {
	return reinterpret_cast<JPH_VehicleConstraint const*>(&reinterpret_cast<JPH::VehicleController const*>(self)->GetConstraint());
}

void JPH_VehicleController_GetSettings(JPH_VehicleController const* self, JPH_VehicleControllerSettingsRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings>*>(outResult) = reinterpret_cast<JPH::VehicleController const*>(self)->GetSettings();
}

//----------------------------------------------------------------

JPH_VehicleControllerSettingsRefTarget* JPH_VehicleControllerSettings_AsRefTarget(JPH_VehicleControllerSettings* self) {
	return reinterpret_cast<JPH_VehicleControllerSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::VehicleControllerSettings>*>(reinterpret_cast<JPH::VehicleControllerSettings*>(self)));
}

void JPH_VehicleControllerSettings_SaveBinaryState(JPH_VehicleControllerSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::VehicleControllerSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_VehicleControllerSettings_RestoreBinaryState(JPH_VehicleControllerSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::VehicleControllerSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

JPH_VehicleController* JPH_VehicleControllerSettings_ConstructController(JPH_VehicleControllerSettings const* self, JPH_VehicleConstraint* inConstraint) {
	return reinterpret_cast<JPH_VehicleController*>(reinterpret_cast<JPH::VehicleControllerSettings const*>(self)->ConstructController(
		*reinterpret_cast<JPH::VehicleConstraint*>(inConstraint)
	));
}

//----------------------------------------------------------------

JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettings_Create(void) {
	return reinterpret_cast<JPH_VehicleDifferentialSettings*>(new JPH::VehicleDifferentialSettings());
}

void JPH_VehicleDifferentialSettings_Destroy(JPH_VehicleDifferentialSettings* self) {
	delete reinterpret_cast<JPH::VehicleDifferentialSettings*>(self);
}

int JPH_VehicleDifferentialSettings_GetLeftWheel(JPH_VehicleDifferentialSettings const* self) {
	return (reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->mLeftWheel);
}

void JPH_VehicleDifferentialSettings_SetLeftWheel(JPH_VehicleDifferentialSettings* self, int mLeftWheel) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->mLeftWheel = mLeftWheel;
}

int JPH_VehicleDifferentialSettings_GetRightWheel(JPH_VehicleDifferentialSettings const* self) {
	return (reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->mRightWheel);
}

void JPH_VehicleDifferentialSettings_SetRightWheel(JPH_VehicleDifferentialSettings* self, int mRightWheel) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->mRightWheel = mRightWheel;
}

float JPH_VehicleDifferentialSettings_GetDifferentialRatio(JPH_VehicleDifferentialSettings const* self) {
	return (reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->mDifferentialRatio);
}

void JPH_VehicleDifferentialSettings_SetDifferentialRatio(JPH_VehicleDifferentialSettings* self, float mDifferentialRatio) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->mDifferentialRatio = mDifferentialRatio;
}

float JPH_VehicleDifferentialSettings_GetLeftRightSplit(JPH_VehicleDifferentialSettings const* self) {
	return (reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->mLeftRightSplit);
}

void JPH_VehicleDifferentialSettings_SetLeftRightSplit(JPH_VehicleDifferentialSettings* self, float mLeftRightSplit) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->mLeftRightSplit = mLeftRightSplit;
}

float JPH_VehicleDifferentialSettings_GetLimitedSlipRatio(JPH_VehicleDifferentialSettings const* self) {
	return (reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->mLimitedSlipRatio);
}

void JPH_VehicleDifferentialSettings_SetLimitedSlipRatio(JPH_VehicleDifferentialSettings* self, float mLimitedSlipRatio) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->mLimitedSlipRatio = mLimitedSlipRatio;
}

float JPH_VehicleDifferentialSettings_GetEngineTorqueRatio(JPH_VehicleDifferentialSettings const* self) {
	return (reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->mEngineTorqueRatio);
}

void JPH_VehicleDifferentialSettings_SetEngineTorqueRatio(JPH_VehicleDifferentialSettings* self, float mEngineTorqueRatio) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->mEngineTorqueRatio = mEngineTorqueRatio;
}

void JPH_VehicleDifferentialSettings_SaveBinaryState(JPH_VehicleDifferentialSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_VehicleDifferentialSettings_RestoreBinaryState(JPH_VehicleDifferentialSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::VehicleDifferentialSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

void JPH_VehicleDifferentialSettings_CalculateTorqueRatio(JPH_VehicleDifferentialSettings const* self, float inLeftAngularVelocity, float inRightAngularVelocity, float* outLeftTorqueFraction, float* outRightTorqueFraction) {
	reinterpret_cast<JPH::VehicleDifferentialSettings const*>(self)->CalculateTorqueRatio(
		inLeftAngularVelocity,
		inRightAngularVelocity,
		*outLeftTorqueFraction,
		*outRightTorqueFraction
	);
}

//----------------------------------------------------------------

JPH_VehicleEngine* JPH_VehicleEngine_Create(void) {
	return reinterpret_cast<JPH_VehicleEngine*>(new JPH::VehicleEngine());
}

JPH_VehicleEngineSettings* JPH_VehicleEngine_AsVehicleEngineSettings(JPH_VehicleEngine* self) {
	return reinterpret_cast<JPH_VehicleEngineSettings*>(static_cast<JPH::VehicleEngineSettings*>(reinterpret_cast<JPH::VehicleEngine*>(self)));
}

float JPH_VehicleEngine_GetAngularVelocityToRPM(void) {
	return (JPH::VehicleEngine::cAngularVelocityToRPM);
}

void JPH_VehicleEngine_ClampRPM(JPH_VehicleEngine* self) {
	reinterpret_cast<JPH::VehicleEngine*>(self)->ClampRPM();
}

float JPH_VehicleEngine_GetCurrentRPM(JPH_VehicleEngine const* self) {
	return (reinterpret_cast<JPH::VehicleEngine const*>(self)->GetCurrentRPM());
}

void JPH_VehicleEngine_SetCurrentRPM(JPH_VehicleEngine* self, float inRPM) {
	reinterpret_cast<JPH::VehicleEngine*>(self)->SetCurrentRPM(
		inRPM
	);
}

float JPH_VehicleEngine_GetAngularVelocity(JPH_VehicleEngine const* self) {
	return (reinterpret_cast<JPH::VehicleEngine const*>(self)->GetAngularVelocity());
}

float JPH_VehicleEngine_GetTorque(JPH_VehicleEngine const* self, float inAcceleration) {
	return (reinterpret_cast<JPH::VehicleEngine const*>(self)->GetTorque(
		inAcceleration
	));
}

void JPH_VehicleEngine_ApplyTorque(JPH_VehicleEngine* self, float inTorque, float inDeltaTime) {
	reinterpret_cast<JPH::VehicleEngine*>(self)->ApplyTorque(
		inTorque,
		inDeltaTime
	);
}

void JPH_VehicleEngine_ApplyDamping(JPH_VehicleEngine* self, float inDeltaTime) {
	reinterpret_cast<JPH::VehicleEngine*>(self)->ApplyDamping(
		inDeltaTime
	);
}

float JPH_VehicleEngine_ConvertRPMToAngle(JPH_VehicleEngine const* self, float inRPM) {
	return (reinterpret_cast<JPH::VehicleEngine const*>(self)->ConvertRPMToAngle(
		inRPM
	));
}

void JPH_VehicleEngine_DrawRPM(JPH_VehicleEngine const* self, JPH_DebugRenderer* inRenderer, JPH_Vec3 const* inPosition, JPH_Vec3 const* inForward, JPH_Vec3 const* inUp, float inSize, float inShiftDownRPM, float inShiftUpRPM) {
	reinterpret_cast<JPH::VehicleEngine const*>(self)->DrawRPM(
		reinterpret_cast<JPH::DebugRenderer*>(inRenderer),
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Vec3 const*>(inForward),
		*reinterpret_cast<JPH::Vec3 const*>(inUp),
		inSize,
		inShiftDownRPM,
		inShiftUpRPM
	);
}

bool JPH_VehicleEngine_AllowSleep(JPH_VehicleEngine const* self) {
	return (reinterpret_cast<JPH::VehicleEngine const*>(self)->AllowSleep());
}

void JPH_VehicleEngine_SaveState(JPH_VehicleEngine const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::VehicleEngine const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_VehicleEngine_RestoreState(JPH_VehicleEngine* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::VehicleEngine*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_VehicleEngineSettings* JPH_VehicleEngineSettings_Create(void) {
	return reinterpret_cast<JPH_VehicleEngineSettings*>(new JPH::VehicleEngineSettings());
}

void JPH_VehicleEngineSettings_Destroy(JPH_VehicleEngineSettings* self) {
	delete reinterpret_cast<JPH::VehicleEngineSettings*>(self);
}

float JPH_VehicleEngineSettings_GetMaxTorque(JPH_VehicleEngineSettings const* self) {
	return (reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->mMaxTorque);
}

void JPH_VehicleEngineSettings_SetMaxTorque(JPH_VehicleEngineSettings* self, float mMaxTorque) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->mMaxTorque = mMaxTorque;
}

float JPH_VehicleEngineSettings_GetMinRPM(JPH_VehicleEngineSettings const* self) {
	return (reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->mMinRPM);
}

void JPH_VehicleEngineSettings_SetMinRPM(JPH_VehicleEngineSettings* self, float mMinRPM) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->mMinRPM = mMinRPM;
}

float JPH_VehicleEngineSettings_GetMaxRPM(JPH_VehicleEngineSettings const* self) {
	return (reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->mMaxRPM);
}

void JPH_VehicleEngineSettings_SetMaxRPM(JPH_VehicleEngineSettings* self, float mMaxRPM) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->mMaxRPM = mMaxRPM;
}

void JPH_VehicleEngineSettings_GetNormalizedTorque(JPH_VehicleEngineSettings const* self, JPH_LinearCurve* outResult) {
	*reinterpret_cast<JPH::LinearCurve*>(outResult) = reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->mNormalizedTorque;
}

void JPH_VehicleEngineSettings_SetNormalizedTorque(JPH_VehicleEngineSettings* self, JPH_LinearCurve* mNormalizedTorque) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->mNormalizedTorque = *reinterpret_cast<JPH::LinearCurve*>(mNormalizedTorque);
}

float JPH_VehicleEngineSettings_GetInertia(JPH_VehicleEngineSettings const* self) {
	return (reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->mInertia);
}

void JPH_VehicleEngineSettings_SetInertia(JPH_VehicleEngineSettings* self, float mInertia) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->mInertia = mInertia;
}

float JPH_VehicleEngineSettings_GetAngularDamping(JPH_VehicleEngineSettings const* self) {
	return (reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->mAngularDamping);
}

void JPH_VehicleEngineSettings_SetAngularDamping(JPH_VehicleEngineSettings* self, float mAngularDamping) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->mAngularDamping = mAngularDamping;
}

void JPH_VehicleEngineSettings_SaveBinaryState(JPH_VehicleEngineSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::VehicleEngineSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_VehicleEngineSettings_RestoreBinaryState(JPH_VehicleEngineSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::VehicleEngineSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_VehicleTrack* JPH_VehicleTrack_Create(void) {
	return reinterpret_cast<JPH_VehicleTrack*>(new JPH::VehicleTrack());
}

JPH_VehicleTrackSettings* JPH_VehicleTrack_AsVehicleTrackSettings(JPH_VehicleTrack* self) {
	return reinterpret_cast<JPH_VehicleTrackSettings*>(static_cast<JPH::VehicleTrackSettings*>(reinterpret_cast<JPH::VehicleTrack*>(self)));
}

float JPH_VehicleTrack_GetAngularVelocity(JPH_VehicleTrack const* self) {
	return (reinterpret_cast<JPH::VehicleTrack const*>(self)->mAngularVelocity);
}

void JPH_VehicleTrack_SetAngularVelocity(JPH_VehicleTrack* self, float mAngularVelocity) {
	reinterpret_cast<JPH::VehicleTrack*>(self)->mAngularVelocity = mAngularVelocity;
}

void JPH_VehicleTrack_SaveState(JPH_VehicleTrack const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::VehicleTrack const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_VehicleTrack_RestoreState(JPH_VehicleTrack* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::VehicleTrack*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_VehicleTrackSettings* JPH_VehicleTrackSettings_Create(void) {
	return reinterpret_cast<JPH_VehicleTrackSettings*>(new JPH::VehicleTrackSettings());
}

void JPH_VehicleTrackSettings_Destroy(JPH_VehicleTrackSettings* self) {
	delete reinterpret_cast<JPH::VehicleTrackSettings*>(self);
}

uint JPH_VehicleTrackSettings_GetDrivenWheel(JPH_VehicleTrackSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->mDrivenWheel);
}

void JPH_VehicleTrackSettings_SetDrivenWheel(JPH_VehicleTrackSettings* self, uint mDrivenWheel) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->mDrivenWheel = mDrivenWheel;
}

void JPH_VehicleTrackSettings_GetWheels(JPH_VehicleTrackSettings const* self, JPH_UnsignedIntArray* outResult) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(outResult) = reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->mWheels;
}

void JPH_VehicleTrackSettings_SetWheels(JPH_VehicleTrackSettings* self, JPH_UnsignedIntArray* mWheels) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->mWheels = *reinterpret_cast<JPH::Array<unsigned int>*>(mWheels);
}

float JPH_VehicleTrackSettings_GetInertia(JPH_VehicleTrackSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->mInertia);
}

void JPH_VehicleTrackSettings_SetInertia(JPH_VehicleTrackSettings* self, float mInertia) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->mInertia = mInertia;
}

float JPH_VehicleTrackSettings_GetAngularDamping(JPH_VehicleTrackSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->mAngularDamping);
}

void JPH_VehicleTrackSettings_SetAngularDamping(JPH_VehicleTrackSettings* self, float mAngularDamping) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->mAngularDamping = mAngularDamping;
}

float JPH_VehicleTrackSettings_GetMaxBrakeTorque(JPH_VehicleTrackSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->mMaxBrakeTorque);
}

void JPH_VehicleTrackSettings_SetMaxBrakeTorque(JPH_VehicleTrackSettings* self, float mMaxBrakeTorque) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->mMaxBrakeTorque = mMaxBrakeTorque;
}

float JPH_VehicleTrackSettings_GetDifferentialRatio(JPH_VehicleTrackSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->mDifferentialRatio);
}

void JPH_VehicleTrackSettings_SetDifferentialRatio(JPH_VehicleTrackSettings* self, float mDifferentialRatio) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->mDifferentialRatio = mDifferentialRatio;
}

void JPH_VehicleTrackSettings_SaveBinaryState(JPH_VehicleTrackSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::VehicleTrackSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_VehicleTrackSettings_RestoreBinaryState(JPH_VehicleTrackSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::VehicleTrackSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_VehicleTransmission* JPH_VehicleTransmission_Create(void) {
	return reinterpret_cast<JPH_VehicleTransmission*>(new JPH::VehicleTransmission());
}

JPH_VehicleTransmissionSettings* JPH_VehicleTransmission_AsVehicleTransmissionSettings(JPH_VehicleTransmission* self) {
	return reinterpret_cast<JPH_VehicleTransmissionSettings*>(static_cast<JPH::VehicleTransmissionSettings*>(reinterpret_cast<JPH::VehicleTransmission*>(self)));
}

void JPH_VehicleTransmission_Set(JPH_VehicleTransmission* self, int inCurrentGear, float inClutchFriction) {
	reinterpret_cast<JPH::VehicleTransmission*>(self)->Set(
		inCurrentGear,
		inClutchFriction
	);
}

void JPH_VehicleTransmission_Update(JPH_VehicleTransmission* self, float inDeltaTime, float inCurrentRPM, float inForwardInput, bool inCanShiftUp) {
	reinterpret_cast<JPH::VehicleTransmission*>(self)->Update(
		inDeltaTime,
		inCurrentRPM,
		inForwardInput,
		inCanShiftUp
	);
}

int JPH_VehicleTransmission_GetCurrentGear(JPH_VehicleTransmission const* self) {
	return (reinterpret_cast<JPH::VehicleTransmission const*>(self)->GetCurrentGear());
}

float JPH_VehicleTransmission_GetClutchFriction(JPH_VehicleTransmission const* self) {
	return (reinterpret_cast<JPH::VehicleTransmission const*>(self)->GetClutchFriction());
}

bool JPH_VehicleTransmission_IsSwitchingGear(JPH_VehicleTransmission const* self) {
	return (reinterpret_cast<JPH::VehicleTransmission const*>(self)->IsSwitchingGear());
}

float JPH_VehicleTransmission_GetCurrentRatio(JPH_VehicleTransmission const* self) {
	return (reinterpret_cast<JPH::VehicleTransmission const*>(self)->GetCurrentRatio());
}

bool JPH_VehicleTransmission_AllowSleep(JPH_VehicleTransmission const* self) {
	return (reinterpret_cast<JPH::VehicleTransmission const*>(self)->AllowSleep());
}

void JPH_VehicleTransmission_SaveState(JPH_VehicleTransmission const* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::VehicleTransmission const*>(self)->SaveState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

void JPH_VehicleTransmission_RestoreState(JPH_VehicleTransmission* self, JPH_StateRecorder* inStream) {
	reinterpret_cast<JPH::VehicleTransmission*>(self)->RestoreState(
		*reinterpret_cast<JPH::StateRecorder*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_VehicleTransmissionSettings* JPH_VehicleTransmissionSettings_Create(void) {
	return reinterpret_cast<JPH_VehicleTransmissionSettings*>(new JPH::VehicleTransmissionSettings());
}

void JPH_VehicleTransmissionSettings_Destroy(JPH_VehicleTransmissionSettings* self) {
	delete reinterpret_cast<JPH::VehicleTransmissionSettings*>(self);
}

JPH_ETransmissionMode JPH_VehicleTransmissionSettings_GetMode(JPH_VehicleTransmissionSettings const* self) {
	return static_cast<JPH_ETransmissionMode>(reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mMode);
}

void JPH_VehicleTransmissionSettings_SetMode(JPH_VehicleTransmissionSettings* self, JPH_ETransmissionMode mMode) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mMode = static_cast<JPH::ETransmissionMode>(mMode);
}

void JPH_VehicleTransmissionSettings_GetGearRatios(JPH_VehicleTransmissionSettings const* self, JPH_FloatArray* outResult) {
	*reinterpret_cast<JPH::Array<float>*>(outResult) = reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mGearRatios;
}

void JPH_VehicleTransmissionSettings_SetGearRatios(JPH_VehicleTransmissionSettings* self, JPH_FloatArray* mGearRatios) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mGearRatios = *reinterpret_cast<JPH::Array<float>*>(mGearRatios);
}

void JPH_VehicleTransmissionSettings_GetReverseGearRatios(JPH_VehicleTransmissionSettings const* self, JPH_FloatArray* outResult) {
	*reinterpret_cast<JPH::Array<float>*>(outResult) = reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mReverseGearRatios;
}

void JPH_VehicleTransmissionSettings_SetReverseGearRatios(JPH_VehicleTransmissionSettings* self, JPH_FloatArray* mReverseGearRatios) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mReverseGearRatios = *reinterpret_cast<JPH::Array<float>*>(mReverseGearRatios);
}

float JPH_VehicleTransmissionSettings_GetSwitchTime(JPH_VehicleTransmissionSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mSwitchTime);
}

void JPH_VehicleTransmissionSettings_SetSwitchTime(JPH_VehicleTransmissionSettings* self, float mSwitchTime) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mSwitchTime = mSwitchTime;
}

float JPH_VehicleTransmissionSettings_GetClutchReleaseTime(JPH_VehicleTransmissionSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mClutchReleaseTime);
}

void JPH_VehicleTransmissionSettings_SetClutchReleaseTime(JPH_VehicleTransmissionSettings* self, float mClutchReleaseTime) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mClutchReleaseTime = mClutchReleaseTime;
}

float JPH_VehicleTransmissionSettings_GetSwitchLatency(JPH_VehicleTransmissionSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mSwitchLatency);
}

void JPH_VehicleTransmissionSettings_SetSwitchLatency(JPH_VehicleTransmissionSettings* self, float mSwitchLatency) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mSwitchLatency = mSwitchLatency;
}

float JPH_VehicleTransmissionSettings_GetShiftUpRPM(JPH_VehicleTransmissionSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mShiftUpRPM);
}

void JPH_VehicleTransmissionSettings_SetShiftUpRPM(JPH_VehicleTransmissionSettings* self, float mShiftUpRPM) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mShiftUpRPM = mShiftUpRPM;
}

float JPH_VehicleTransmissionSettings_GetShiftDownRPM(JPH_VehicleTransmissionSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mShiftDownRPM);
}

void JPH_VehicleTransmissionSettings_SetShiftDownRPM(JPH_VehicleTransmissionSettings* self, float mShiftDownRPM) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mShiftDownRPM = mShiftDownRPM;
}

float JPH_VehicleTransmissionSettings_GetClutchStrength(JPH_VehicleTransmissionSettings const* self) {
	return (reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->mClutchStrength);
}

void JPH_VehicleTransmissionSettings_SetClutchStrength(JPH_VehicleTransmissionSettings* self, float mClutchStrength) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->mClutchStrength = mClutchStrength;
}

void JPH_VehicleTransmissionSettings_SaveBinaryState(JPH_VehicleTransmissionSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::VehicleTransmissionSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_VehicleTransmissionSettings_RestoreBinaryState(JPH_VehicleTransmissionSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::VehicleTransmissionSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_Wheel* JPH_Wheel_Create(JPH_WheelSettings const* inSettings) {
	return reinterpret_cast<JPH_Wheel*>(new JPH::Wheel(
		*reinterpret_cast<JPH::WheelSettings const*>(inSettings)
	));
}

void JPH_Wheel_Destroy(JPH_Wheel* self) {
	delete reinterpret_cast<JPH::Wheel*>(self);
}

JPH_WheelSettings const* JPH_Wheel_GetSettings(JPH_Wheel const* self) {
	return reinterpret_cast<JPH_WheelSettings const*>(reinterpret_cast<JPH::Wheel const*>(self)->GetSettings());
}

float JPH_Wheel_GetAngularVelocity(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetAngularVelocity());
}

void JPH_Wheel_SetAngularVelocity(JPH_Wheel* self, float inVel) {
	reinterpret_cast<JPH::Wheel*>(self)->SetAngularVelocity(
		inVel
	);
}

float JPH_Wheel_GetRotationAngle(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetRotationAngle());
}

void JPH_Wheel_SetRotationAngle(JPH_Wheel* self, float inAngle) {
	reinterpret_cast<JPH::Wheel*>(self)->SetRotationAngle(
		inAngle
	);
}

float JPH_Wheel_GetSteerAngle(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetSteerAngle());
}

void JPH_Wheel_SetSteerAngle(JPH_Wheel* self, float inAngle) {
	reinterpret_cast<JPH::Wheel*>(self)->SetSteerAngle(
		inAngle
	);
}

bool JPH_Wheel_HasContact(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->HasContact());
}

void JPH_Wheel_GetContactBodyID(JPH_Wheel const* self, JPH_BodyID* outResult) {
	*reinterpret_cast<JPH::BodyID*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactBodyID();
}

void JPH_Wheel_GetContactSubShapeID(JPH_Wheel const* self, JPH_SubShapeID* outResult) {
	*reinterpret_cast<JPH::SubShapeID*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactSubShapeID();
}

void JPH_Wheel_GetContactPosition(JPH_Wheel const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactPosition();
}

void JPH_Wheel_GetContactPointVelocity(JPH_Wheel const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactPointVelocity();
}

void JPH_Wheel_GetContactNormal(JPH_Wheel const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactNormal();
}

void JPH_Wheel_GetContactLongitudinal(JPH_Wheel const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactLongitudinal();
}

void JPH_Wheel_GetContactLateral(JPH_Wheel const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::Wheel const*>(self)->GetContactLateral();
}

float JPH_Wheel_GetSuspensionLength(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetSuspensionLength());
}

bool JPH_Wheel_HasHitHardPoint(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->HasHitHardPoint());
}

float JPH_Wheel_GetSuspensionLambda(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetSuspensionLambda());
}

float JPH_Wheel_GetLongitudinalLambda(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetLongitudinalLambda());
}

float JPH_Wheel_GetLateralLambda(JPH_Wheel const* self) {
	return (reinterpret_cast<JPH::Wheel const*>(self)->GetLateralLambda());
}

bool JPH_Wheel_SolveLongitudinalConstraintPart(JPH_Wheel* self, JPH_VehicleConstraint const* inConstraint, float inMinImpulse, float inMaxImpulse) {
	return (reinterpret_cast<JPH::Wheel*>(self)->SolveLongitudinalConstraintPart(
		*reinterpret_cast<JPH::VehicleConstraint const*>(inConstraint),
		inMinImpulse,
		inMaxImpulse
	));
}

bool JPH_Wheel_SolveLateralConstraintPart(JPH_Wheel* self, JPH_VehicleConstraint const* inConstraint, float inMinImpulse, float inMaxImpulse) {
	return (reinterpret_cast<JPH::Wheel*>(self)->SolveLateralConstraintPart(
		*reinterpret_cast<JPH::VehicleConstraint const*>(inConstraint),
		inMinImpulse,
		inMaxImpulse
	));
}

//----------------------------------------------------------------

JPH_WheeledVehicleController* JPH_WheeledVehicleController_Create(JPH_WheeledVehicleControllerSettings const* inSettings, JPH_VehicleConstraint* inConstraint) {
	return reinterpret_cast<JPH_WheeledVehicleController*>(new JPH::WheeledVehicleController(
		*reinterpret_cast<JPH::WheeledVehicleControllerSettings const*>(inSettings),
		*reinterpret_cast<JPH::VehicleConstraint*>(inConstraint)
	));
}

JPH_VehicleController* JPH_WheeledVehicleController_AsVehicleController(JPH_WheeledVehicleController* self) {
	return reinterpret_cast<JPH_VehicleController*>(static_cast<JPH::VehicleController*>(reinterpret_cast<JPH::WheeledVehicleController*>(self)));
}

void JPH_WheeledVehicleController_SetDriverInput(JPH_WheeledVehicleController* self, float inForward, float inRight, float inBrake, float inHandBrake) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetDriverInput(
		inForward,
		inRight,
		inBrake,
		inHandBrake
	);
}

void JPH_WheeledVehicleController_SetForwardInput(JPH_WheeledVehicleController* self, float inForward) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetForwardInput(
		inForward
	);
}

float JPH_WheeledVehicleController_GetForwardInput(JPH_WheeledVehicleController const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetForwardInput());
}

void JPH_WheeledVehicleController_SetRightInput(JPH_WheeledVehicleController* self, float inRight) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetRightInput(
		inRight
	);
}

float JPH_WheeledVehicleController_GetRightInput(JPH_WheeledVehicleController const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetRightInput());
}

void JPH_WheeledVehicleController_SetBrakeInput(JPH_WheeledVehicleController* self, float inBrake) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetBrakeInput(
		inBrake
	);
}

float JPH_WheeledVehicleController_GetBrakeInput(JPH_WheeledVehicleController const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetBrakeInput());
}

void JPH_WheeledVehicleController_SetHandBrakeInput(JPH_WheeledVehicleController* self, float inHandBrake) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetHandBrakeInput(
		inHandBrake
	);
}

float JPH_WheeledVehicleController_GetHandBrakeInput(JPH_WheeledVehicleController const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetHandBrakeInput());
}

JPH_VehicleEngine const* JPH_WheeledVehicleController_GetEngine(JPH_WheeledVehicleController const* self) {
	return reinterpret_cast<JPH_VehicleEngine const*>(&reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetEngine());
}

JPH_VehicleEngine* JPH_WheeledVehicleController_GetEngine1(JPH_WheeledVehicleController* self) {
	return reinterpret_cast<JPH_VehicleEngine*>(&reinterpret_cast<JPH::WheeledVehicleController*>(self)->GetEngine());
}

JPH_VehicleTransmission const* JPH_WheeledVehicleController_GetTransmission(JPH_WheeledVehicleController const* self) {
	return reinterpret_cast<JPH_VehicleTransmission const*>(&reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetTransmission());
}

JPH_VehicleTransmission* JPH_WheeledVehicleController_GetTransmission1(JPH_WheeledVehicleController* self) {
	return reinterpret_cast<JPH_VehicleTransmission*>(&reinterpret_cast<JPH::WheeledVehicleController*>(self)->GetTransmission());
}

JPH_VehicleDifferentialSettingsArray const* JPH_WheeledVehicleController_GetDifferentials(JPH_WheeledVehicleController const* self) {
	return reinterpret_cast<JPH_VehicleDifferentialSettingsArray const*>(&reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetDifferentials());
}

JPH_VehicleDifferentialSettingsArray* JPH_WheeledVehicleController_GetDifferentials1(JPH_WheeledVehicleController* self) {
	return reinterpret_cast<JPH_VehicleDifferentialSettingsArray*>(&reinterpret_cast<JPH::WheeledVehicleController*>(self)->GetDifferentials());
}

float JPH_WheeledVehicleController_GetDifferentialLimitedSlipRatio(JPH_WheeledVehicleController const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetDifferentialLimitedSlipRatio());
}

void JPH_WheeledVehicleController_SetDifferentialLimitedSlipRatio(JPH_WheeledVehicleController* self, float inV) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetDifferentialLimitedSlipRatio(
		inV
	);
}

float JPH_WheeledVehicleController_GetWheelSpeedAtClutch(JPH_WheeledVehicleController const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetWheelSpeedAtClutch());
}

JPH_TireMaxImpulseCallback const* JPH_WheeledVehicleController_GetTireMaxImpulseCallback(JPH_WheeledVehicleController const* self) {
	return reinterpret_cast<JPH_TireMaxImpulseCallback const*>(&reinterpret_cast<JPH::WheeledVehicleController const*>(self)->GetTireMaxImpulseCallback());
}

void JPH_WheeledVehicleController_SetTireMaxImpulseCallback(JPH_WheeledVehicleController* self, JPH_TireMaxImpulseCallback const* inTireMaxImpulseCallback) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetTireMaxImpulseCallback(
		*reinterpret_cast<std::function<void (unsigned int, float &, float &, float, float, float, float, float, float)> const*>(inTireMaxImpulseCallback)
	);
}

void JPH_WheeledVehicleController_SetRPMMeter(JPH_WheeledVehicleController* self, JPH_Vec3 const* inPosition, float inSize) {
	reinterpret_cast<JPH::WheeledVehicleController*>(self)->SetRPMMeter(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		inSize
	);
}

//----------------------------------------------------------------

JPH_WheeledVehicleControllerSettings* JPH_WheeledVehicleControllerSettings_Create(void) {
	return reinterpret_cast<JPH_WheeledVehicleControllerSettings*>(new JPH::WheeledVehicleControllerSettings());
}

JPH_VehicleControllerSettings* JPH_WheeledVehicleControllerSettings_AsVehicleControllerSettings(JPH_WheeledVehicleControllerSettings* self) {
	return reinterpret_cast<JPH_VehicleControllerSettings*>(static_cast<JPH::VehicleControllerSettings*>(reinterpret_cast<JPH::WheeledVehicleControllerSettings*>(self)));
}

void JPH_WheeledVehicleControllerSettings_GetEngine(JPH_WheeledVehicleControllerSettings const* self, JPH_VehicleEngineSettings* outResult) {
	*reinterpret_cast<JPH::VehicleEngineSettings*>(outResult) = reinterpret_cast<JPH::WheeledVehicleControllerSettings const*>(self)->mEngine;
}

void JPH_WheeledVehicleControllerSettings_SetEngine(JPH_WheeledVehicleControllerSettings* self, JPH_VehicleEngineSettings* mEngine) {
	reinterpret_cast<JPH::WheeledVehicleControllerSettings*>(self)->mEngine = *reinterpret_cast<JPH::VehicleEngineSettings*>(mEngine);
}

void JPH_WheeledVehicleControllerSettings_GetTransmission(JPH_WheeledVehicleControllerSettings const* self, JPH_VehicleTransmissionSettings* outResult) {
	*reinterpret_cast<JPH::VehicleTransmissionSettings*>(outResult) = reinterpret_cast<JPH::WheeledVehicleControllerSettings const*>(self)->mTransmission;
}

void JPH_WheeledVehicleControllerSettings_SetTransmission(JPH_WheeledVehicleControllerSettings* self, JPH_VehicleTransmissionSettings* mTransmission) {
	reinterpret_cast<JPH::WheeledVehicleControllerSettings*>(self)->mTransmission = *reinterpret_cast<JPH::VehicleTransmissionSettings*>(mTransmission);
}

void JPH_WheeledVehicleControllerSettings_GetDifferentials(JPH_WheeledVehicleControllerSettings const* self, JPH_VehicleDifferentialSettingsArray* outResult) {
	*reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(outResult) = reinterpret_cast<JPH::WheeledVehicleControllerSettings const*>(self)->mDifferentials;
}

void JPH_WheeledVehicleControllerSettings_SetDifferentials(JPH_WheeledVehicleControllerSettings* self, JPH_VehicleDifferentialSettingsArray* mDifferentials) {
	reinterpret_cast<JPH::WheeledVehicleControllerSettings*>(self)->mDifferentials = *reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(mDifferentials);
}

float JPH_WheeledVehicleControllerSettings_GetDifferentialLimitedSlipRatio(JPH_WheeledVehicleControllerSettings const* self) {
	return (reinterpret_cast<JPH::WheeledVehicleControllerSettings const*>(self)->mDifferentialLimitedSlipRatio);
}

void JPH_WheeledVehicleControllerSettings_SetDifferentialLimitedSlipRatio(JPH_WheeledVehicleControllerSettings* self, float mDifferentialLimitedSlipRatio) {
	reinterpret_cast<JPH::WheeledVehicleControllerSettings*>(self)->mDifferentialLimitedSlipRatio = mDifferentialLimitedSlipRatio;
}

//----------------------------------------------------------------

JPH_WheelSettings* JPH_WheelSettings_Create(void) {
	return reinterpret_cast<JPH_WheelSettings*>(new JPH::WheelSettings());
}

JPH_WheelSettingsRefTarget* JPH_WheelSettings_AsRefTarget(JPH_WheelSettings* self) {
	return reinterpret_cast<JPH_WheelSettingsRefTarget*>(static_cast<JPH::RefTarget<JPH::WheelSettings>*>(reinterpret_cast<JPH::WheelSettings*>(self)));
}

void JPH_WheelSettings_GetPosition(JPH_WheelSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mPosition;
}

void JPH_WheelSettings_SetPosition(JPH_WheelSettings* self, JPH_Vec3* mPosition) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mPosition = *reinterpret_cast<JPH::Vec3*>(mPosition);
}

void JPH_WheelSettings_GetSuspensionForcePoint(JPH_WheelSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mSuspensionForcePoint;
}

void JPH_WheelSettings_SetSuspensionForcePoint(JPH_WheelSettings* self, JPH_Vec3* mSuspensionForcePoint) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSuspensionForcePoint = *reinterpret_cast<JPH::Vec3*>(mSuspensionForcePoint);
}

void JPH_WheelSettings_GetSuspensionDirection(JPH_WheelSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mSuspensionDirection;
}

void JPH_WheelSettings_SetSuspensionDirection(JPH_WheelSettings* self, JPH_Vec3* mSuspensionDirection) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSuspensionDirection = *reinterpret_cast<JPH::Vec3*>(mSuspensionDirection);
}

void JPH_WheelSettings_GetSteeringAxis(JPH_WheelSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mSteeringAxis;
}

void JPH_WheelSettings_SetSteeringAxis(JPH_WheelSettings* self, JPH_Vec3* mSteeringAxis) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSteeringAxis = *reinterpret_cast<JPH::Vec3*>(mSteeringAxis);
}

void JPH_WheelSettings_GetWheelUp(JPH_WheelSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mWheelUp;
}

void JPH_WheelSettings_SetWheelUp(JPH_WheelSettings* self, JPH_Vec3* mWheelUp) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mWheelUp = *reinterpret_cast<JPH::Vec3*>(mWheelUp);
}

void JPH_WheelSettings_GetWheelForward(JPH_WheelSettings const* self, JPH_Vec3* outResult) {
	*reinterpret_cast<JPH::Vec3*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mWheelForward;
}

void JPH_WheelSettings_SetWheelForward(JPH_WheelSettings* self, JPH_Vec3* mWheelForward) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mWheelForward = *reinterpret_cast<JPH::Vec3*>(mWheelForward);
}

float JPH_WheelSettings_GetSuspensionMinLength(JPH_WheelSettings const* self) {
	return (reinterpret_cast<JPH::WheelSettings const*>(self)->mSuspensionMinLength);
}

void JPH_WheelSettings_SetSuspensionMinLength(JPH_WheelSettings* self, float mSuspensionMinLength) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSuspensionMinLength = mSuspensionMinLength;
}

float JPH_WheelSettings_GetSuspensionMaxLength(JPH_WheelSettings const* self) {
	return (reinterpret_cast<JPH::WheelSettings const*>(self)->mSuspensionMaxLength);
}

void JPH_WheelSettings_SetSuspensionMaxLength(JPH_WheelSettings* self, float mSuspensionMaxLength) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSuspensionMaxLength = mSuspensionMaxLength;
}

float JPH_WheelSettings_GetSuspensionPreloadLength(JPH_WheelSettings const* self) {
	return (reinterpret_cast<JPH::WheelSettings const*>(self)->mSuspensionPreloadLength);
}

void JPH_WheelSettings_SetSuspensionPreloadLength(JPH_WheelSettings* self, float mSuspensionPreloadLength) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSuspensionPreloadLength = mSuspensionPreloadLength;
}

void JPH_WheelSettings_GetSuspensionSpring(JPH_WheelSettings const* self, JPH_SpringSettings* outResult) {
	*reinterpret_cast<JPH::SpringSettings*>(outResult) = reinterpret_cast<JPH::WheelSettings const*>(self)->mSuspensionSpring;
}

void JPH_WheelSettings_SetSuspensionSpring(JPH_WheelSettings* self, JPH_SpringSettings* mSuspensionSpring) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mSuspensionSpring = *reinterpret_cast<JPH::SpringSettings*>(mSuspensionSpring);
}

float JPH_WheelSettings_GetRadius(JPH_WheelSettings const* self) {
	return (reinterpret_cast<JPH::WheelSettings const*>(self)->mRadius);
}

void JPH_WheelSettings_SetRadius(JPH_WheelSettings* self, float mRadius) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mRadius = mRadius;
}

float JPH_WheelSettings_GetWidth(JPH_WheelSettings const* self) {
	return (reinterpret_cast<JPH::WheelSettings const*>(self)->mWidth);
}

void JPH_WheelSettings_SetWidth(JPH_WheelSettings* self, float mWidth) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mWidth = mWidth;
}

bool JPH_WheelSettings_GetEnableSuspensionForcePoint(JPH_WheelSettings const* self) {
	return (reinterpret_cast<JPH::WheelSettings const*>(self)->mEnableSuspensionForcePoint);
}

void JPH_WheelSettings_SetEnableSuspensionForcePoint(JPH_WheelSettings* self, bool mEnableSuspensionForcePoint) {
	reinterpret_cast<JPH::WheelSettings*>(self)->mEnableSuspensionForcePoint = mEnableSuspensionForcePoint;
}

void JPH_WheelSettings_SaveBinaryState(JPH_WheelSettings const* self, JPH_StreamOut* inStream) {
	reinterpret_cast<JPH::WheelSettings const*>(self)->SaveBinaryState(
		*reinterpret_cast<JPH::StreamOut*>(inStream)
	);
}

void JPH_WheelSettings_RestoreBinaryState(JPH_WheelSettings* self, JPH_StreamIn* inStream) {
	reinterpret_cast<JPH::WheelSettings*>(self)->RestoreBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_WheelSettingsTV* JPH_WheelSettingsTV_Create(void) {
	return reinterpret_cast<JPH_WheelSettingsTV*>(new JPH::WheelSettingsTV());
}

JPH_WheelSettings* JPH_WheelSettingsTV_AsWheelSettings(JPH_WheelSettingsTV* self) {
	return reinterpret_cast<JPH_WheelSettings*>(static_cast<JPH::WheelSettings*>(reinterpret_cast<JPH::WheelSettingsTV*>(self)));
}

float JPH_WheelSettingsTV_GetLongitudinalFriction(JPH_WheelSettingsTV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsTV const*>(self)->mLongitudinalFriction);
}

void JPH_WheelSettingsTV_SetLongitudinalFriction(JPH_WheelSettingsTV* self, float mLongitudinalFriction) {
	reinterpret_cast<JPH::WheelSettingsTV*>(self)->mLongitudinalFriction = mLongitudinalFriction;
}

float JPH_WheelSettingsTV_GetLateralFriction(JPH_WheelSettingsTV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsTV const*>(self)->mLateralFriction);
}

void JPH_WheelSettingsTV_SetLateralFriction(JPH_WheelSettingsTV* self, float mLateralFriction) {
	reinterpret_cast<JPH::WheelSettingsTV*>(self)->mLateralFriction = mLateralFriction;
}

//----------------------------------------------------------------

JPH_WheelSettingsWV* JPH_WheelSettingsWV_Create(void) {
	return reinterpret_cast<JPH_WheelSettingsWV*>(new JPH::WheelSettingsWV());
}

JPH_WheelSettings* JPH_WheelSettingsWV_AsWheelSettings(JPH_WheelSettingsWV* self) {
	return reinterpret_cast<JPH_WheelSettings*>(static_cast<JPH::WheelSettings*>(reinterpret_cast<JPH::WheelSettingsWV*>(self)));
}

float JPH_WheelSettingsWV_GetInertia(JPH_WheelSettingsWV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mInertia);
}

void JPH_WheelSettingsWV_SetInertia(JPH_WheelSettingsWV* self, float mInertia) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mInertia = mInertia;
}

float JPH_WheelSettingsWV_GetAngularDamping(JPH_WheelSettingsWV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mAngularDamping);
}

void JPH_WheelSettingsWV_SetAngularDamping(JPH_WheelSettingsWV* self, float mAngularDamping) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mAngularDamping = mAngularDamping;
}

float JPH_WheelSettingsWV_GetMaxSteerAngle(JPH_WheelSettingsWV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mMaxSteerAngle);
}

void JPH_WheelSettingsWV_SetMaxSteerAngle(JPH_WheelSettingsWV* self, float mMaxSteerAngle) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mMaxSteerAngle = mMaxSteerAngle;
}

void JPH_WheelSettingsWV_GetLongitudinalFriction(JPH_WheelSettingsWV const* self, JPH_LinearCurve* outResult) {
	*reinterpret_cast<JPH::LinearCurve*>(outResult) = reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mLongitudinalFriction;
}

void JPH_WheelSettingsWV_SetLongitudinalFriction(JPH_WheelSettingsWV* self, JPH_LinearCurve* mLongitudinalFriction) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mLongitudinalFriction = *reinterpret_cast<JPH::LinearCurve*>(mLongitudinalFriction);
}

void JPH_WheelSettingsWV_GetLateralFriction(JPH_WheelSettingsWV const* self, JPH_LinearCurve* outResult) {
	*reinterpret_cast<JPH::LinearCurve*>(outResult) = reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mLateralFriction;
}

void JPH_WheelSettingsWV_SetLateralFriction(JPH_WheelSettingsWV* self, JPH_LinearCurve* mLateralFriction) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mLateralFriction = *reinterpret_cast<JPH::LinearCurve*>(mLateralFriction);
}

float JPH_WheelSettingsWV_GetMaxBrakeTorque(JPH_WheelSettingsWV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mMaxBrakeTorque);
}

void JPH_WheelSettingsWV_SetMaxBrakeTorque(JPH_WheelSettingsWV* self, float mMaxBrakeTorque) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mMaxBrakeTorque = mMaxBrakeTorque;
}

float JPH_WheelSettingsWV_GetMaxHandBrakeTorque(JPH_WheelSettingsWV const* self) {
	return (reinterpret_cast<JPH::WheelSettingsWV const*>(self)->mMaxHandBrakeTorque);
}

void JPH_WheelSettingsWV_SetMaxHandBrakeTorque(JPH_WheelSettingsWV* self, float mMaxHandBrakeTorque) {
	reinterpret_cast<JPH::WheelSettingsWV*>(self)->mMaxHandBrakeTorque = mMaxHandBrakeTorque;
}

//----------------------------------------------------------------

JPH_WheelTV* JPH_WheelTV_Create(JPH_WheelSettingsTV const* inWheel) {
	return reinterpret_cast<JPH_WheelTV*>(new JPH::WheelTV(
		*reinterpret_cast<JPH::WheelSettingsTV const*>(inWheel)
	));
}

JPH_Wheel* JPH_WheelTV_AsWheel(JPH_WheelTV* self) {
	return reinterpret_cast<JPH_Wheel*>(static_cast<JPH::Wheel*>(reinterpret_cast<JPH::WheelTV*>(self)));
}

int JPH_WheelTV_GetTrackIndex(JPH_WheelTV const* self) {
	return (reinterpret_cast<JPH::WheelTV const*>(self)->mTrackIndex);
}

void JPH_WheelTV_SetTrackIndex(JPH_WheelTV* self, int mTrackIndex) {
	reinterpret_cast<JPH::WheelTV*>(self)->mTrackIndex = mTrackIndex;
}

float JPH_WheelTV_GetCombinedLongitudinalFriction(JPH_WheelTV const* self) {
	return (reinterpret_cast<JPH::WheelTV const*>(self)->mCombinedLongitudinalFriction);
}

void JPH_WheelTV_SetCombinedLongitudinalFriction(JPH_WheelTV* self, float mCombinedLongitudinalFriction) {
	reinterpret_cast<JPH::WheelTV*>(self)->mCombinedLongitudinalFriction = mCombinedLongitudinalFriction;
}

float JPH_WheelTV_GetCombinedLateralFriction(JPH_WheelTV const* self) {
	return (reinterpret_cast<JPH::WheelTV const*>(self)->mCombinedLateralFriction);
}

void JPH_WheelTV_SetCombinedLateralFriction(JPH_WheelTV* self, float mCombinedLateralFriction) {
	reinterpret_cast<JPH::WheelTV*>(self)->mCombinedLateralFriction = mCombinedLateralFriction;
}

float JPH_WheelTV_GetBrakeImpulse(JPH_WheelTV const* self) {
	return (reinterpret_cast<JPH::WheelTV const*>(self)->mBrakeImpulse);
}

void JPH_WheelTV_SetBrakeImpulse(JPH_WheelTV* self, float mBrakeImpulse) {
	reinterpret_cast<JPH::WheelTV*>(self)->mBrakeImpulse = mBrakeImpulse;
}

JPH_WheelSettingsTV const* JPH_WheelTV_GetSettings(JPH_WheelTV const* self) {
	return reinterpret_cast<JPH_WheelSettingsTV const*>(reinterpret_cast<JPH::WheelTV const*>(self)->GetSettings());
}

void JPH_WheelTV_CalculateAngularVelocity(JPH_WheelTV* self, JPH_VehicleConstraint const* inConstraint) {
	reinterpret_cast<JPH::WheelTV*>(self)->CalculateAngularVelocity(
		*reinterpret_cast<JPH::VehicleConstraint const*>(inConstraint)
	);
}

void JPH_WheelTV_Update(JPH_WheelTV* self, uint inWheelIndex, float inDeltaTime, JPH_VehicleConstraint const* inConstraint) {
	reinterpret_cast<JPH::WheelTV*>(self)->Update(
		inWheelIndex,
		inDeltaTime,
		*reinterpret_cast<JPH::VehicleConstraint const*>(inConstraint)
	);
}

//----------------------------------------------------------------

JPH_WheelWV* JPH_WheelWV_Create(JPH_WheelSettingsWV const* inWheel) {
	return reinterpret_cast<JPH_WheelWV*>(new JPH::WheelWV(
		*reinterpret_cast<JPH::WheelSettingsWV const*>(inWheel)
	));
}

JPH_Wheel* JPH_WheelWV_AsWheel(JPH_WheelWV* self) {
	return reinterpret_cast<JPH_Wheel*>(static_cast<JPH::Wheel*>(reinterpret_cast<JPH::WheelWV*>(self)));
}

float JPH_WheelWV_GetLongitudinalSlip(JPH_WheelWV const* self) {
	return (reinterpret_cast<JPH::WheelWV const*>(self)->mLongitudinalSlip);
}

void JPH_WheelWV_SetLongitudinalSlip(JPH_WheelWV* self, float mLongitudinalSlip) {
	reinterpret_cast<JPH::WheelWV*>(self)->mLongitudinalSlip = mLongitudinalSlip;
}

float JPH_WheelWV_GetLateralSlip(JPH_WheelWV const* self) {
	return (reinterpret_cast<JPH::WheelWV const*>(self)->mLateralSlip);
}

void JPH_WheelWV_SetLateralSlip(JPH_WheelWV* self, float mLateralSlip) {
	reinterpret_cast<JPH::WheelWV*>(self)->mLateralSlip = mLateralSlip;
}

float JPH_WheelWV_GetCombinedLongitudinalFriction(JPH_WheelWV const* self) {
	return (reinterpret_cast<JPH::WheelWV const*>(self)->mCombinedLongitudinalFriction);
}

void JPH_WheelWV_SetCombinedLongitudinalFriction(JPH_WheelWV* self, float mCombinedLongitudinalFriction) {
	reinterpret_cast<JPH::WheelWV*>(self)->mCombinedLongitudinalFriction = mCombinedLongitudinalFriction;
}

float JPH_WheelWV_GetCombinedLateralFriction(JPH_WheelWV const* self) {
	return (reinterpret_cast<JPH::WheelWV const*>(self)->mCombinedLateralFriction);
}

void JPH_WheelWV_SetCombinedLateralFriction(JPH_WheelWV* self, float mCombinedLateralFriction) {
	reinterpret_cast<JPH::WheelWV*>(self)->mCombinedLateralFriction = mCombinedLateralFriction;
}

float JPH_WheelWV_GetBrakeImpulse(JPH_WheelWV const* self) {
	return (reinterpret_cast<JPH::WheelWV const*>(self)->mBrakeImpulse);
}

void JPH_WheelWV_SetBrakeImpulse(JPH_WheelWV* self, float mBrakeImpulse) {
	reinterpret_cast<JPH::WheelWV*>(self)->mBrakeImpulse = mBrakeImpulse;
}

JPH_WheelSettingsWV const* JPH_WheelWV_GetSettings(JPH_WheelWV const* self) {
	return reinterpret_cast<JPH_WheelSettingsWV const*>(reinterpret_cast<JPH::WheelWV const*>(self)->GetSettings());
}

void JPH_WheelWV_ApplyTorque(JPH_WheelWV* self, float inTorque, float inDeltaTime) {
	reinterpret_cast<JPH::WheelWV*>(self)->ApplyTorque(
		inTorque,
		inDeltaTime
	);
}

void JPH_WheelWV_Update(JPH_WheelWV* self, uint inWheelIndex, float inDeltaTime, JPH_VehicleConstraint const* inConstraint) {
	reinterpret_cast<JPH::WheelWV*>(self)->Update(
		inWheelIndex,
		inDeltaTime,
		*reinterpret_cast<JPH::VehicleConstraint const*>(inConstraint)
	);
}

//----------------------------------------------------------------

