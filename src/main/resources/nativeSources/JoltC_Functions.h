/// MACHINE GENERATED FILE, DO NOT EDIT.
#pragma once

#include "JoltC_Base.h"

JPH_CAPI JPH_BodyActivationListener* JPH_BodyActivationListener_Create(JPH_BodyActivationListenerFunctions functions);

JPH_CAPI void JPH_BodyActivationListener_Destroy(JPH_BodyActivationListener* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ContactListener* JPH_ContactListener_Create(JPH_ContactListenerFunctions functions);

JPH_CAPI void JPH_ContactListener_Destroy(JPH_ContactListener* self);

//----------------------------------------------------------------

JPH_CAPI JPH_DebugRenderer* JPH_DebugRenderer_Create(JPH_DebugRendererFunctions functions);

JPH_CAPI void JPH_DebugRenderer_Destroy(JPH_DebugRenderer* self);

JPH_CAPI JPH_DebugRendererTriangle const* JPH_DebugRenderer_GetElementFromInTriangles(void* inTriangles, uint32_t index);

JPH_CAPI JPH_DebugRendererVertex const* JPH_DebugRenderer_GetElementFromInVertices(void* inVertices, uint32_t index);

/// Call once after frame is complete. Releases unused dynamically generated geometry assets.
JPH_CAPI void JPH_DebugRenderer_NextFrame(JPH_DebugRenderer* self);

/// Draw wireframe box
JPH_CAPI void JPH_DebugRenderer_DrawWireBox(JPH_DebugRenderer* self, JPH_AABox const* inBox, JPH_Color* inColor);

JPH_CAPI void JPH_DebugRenderer_DrawWireBox1(JPH_DebugRenderer* self, JPH_OrientedBox const* inBox, JPH_Color* inColor);

JPH_CAPI void JPH_DebugRenderer_DrawWireBox2(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_AABox const* inBox, JPH_Color* inColor);

/// Draw a marker on a position
JPH_CAPI void JPH_DebugRenderer_DrawMarker(JPH_DebugRenderer* self, JPH_Vec3 const* inPosition, JPH_Color* inColor, float inSize);

/// Draw an arrow
JPH_CAPI void JPH_DebugRenderer_DrawArrow(JPH_DebugRenderer* self, JPH_Vec3 const* inFrom, JPH_Vec3 const* inTo, JPH_Color* inColor, float inSize);

/// Draw coordinate system (3 arrows, x = red, y = green, z = blue)
JPH_CAPI void JPH_DebugRenderer_DrawCoordinateSystem(JPH_DebugRenderer* self, JPH_Matrix44 const* inTransform, float inSize);

/// Draw a plane through inPoint with normal inNormal
JPH_CAPI void JPH_DebugRenderer_DrawPlane(JPH_DebugRenderer* self, JPH_Vec3 const* inPoint, JPH_Vec3 const* inNormal, JPH_Color* inColor, float inSize);

/// Draw wireframe triangle
JPH_CAPI void JPH_DebugRenderer_DrawWireTriangle(JPH_DebugRenderer* self, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_Color* inColor);

/// Draw wireframe sphere
JPH_CAPI void JPH_DebugRenderer_DrawWireSphere(JPH_DebugRenderer* self, JPH_Vec3 const* inCenter, float inRadius, JPH_Color* inColor, int inLevel);

JPH_CAPI void JPH_DebugRenderer_DrawWireUnitSphere(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_Color* inColor, int inLevel);

/// Draw a box
JPH_CAPI void JPH_DebugRenderer_DrawBox(JPH_DebugRenderer* self, JPH_AABox const* inBox, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

JPH_CAPI void JPH_DebugRenderer_DrawBox1(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_AABox const* inBox, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draw a sphere
JPH_CAPI void JPH_DebugRenderer_DrawSphere(JPH_DebugRenderer* self, JPH_Vec3 const* inCenter, float inRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

JPH_CAPI void JPH_DebugRenderer_DrawUnitSphere(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draw a capsule with one half sphere at (0, -inHalfHeightOfCylinder, 0) and the other half sphere at (0, inHalfHeightOfCylinder, 0) and radius inRadius.
/// The capsule will be transformed by inMatrix.
JPH_CAPI void JPH_DebugRenderer_DrawCapsule(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inHalfHeightOfCylinder, float inRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draw a cylinder with top (0, inHalfHeight, 0) and bottom (0, -inHalfHeight, 0) and radius inRadius.
/// The cylinder will be transformed by inMatrix
JPH_CAPI void JPH_DebugRenderer_DrawCylinder(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inHalfHeight, float inRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draw a bottomless cone.
/// @param inTop Top of cone, center of base is at inTop + inAxis.
/// @param inAxis Height and direction of cone
/// @param inPerpendicular Perpendicular vector to inAxis.
/// @param inHalfAngle Specifies the cone angle in radians (angle measured between inAxis and cone surface).
/// @param inLength The length of the cone.
/// @param inColor Color to use for drawing the cone.
/// @param inCastShadow determines if this geometry should cast a shadow or not.
/// @param inDrawMode determines if we draw the geometry solid or in wireframe.
JPH_CAPI void JPH_DebugRenderer_DrawOpenCone(JPH_DebugRenderer* self, JPH_Vec3 const* inTop, JPH_Vec3 const* inAxis, JPH_Vec3 const* inPerpendicular, float inHalfAngle, float inLength, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draws cone rotation limits as used by the SwingTwistConstraintPart.
/// @param inMatrix Matrix that transforms from constraint space to world space
/// @param inSwingYHalfAngle See SwingTwistConstraintPart
/// @param inSwingZHalfAngle See SwingTwistConstraintPart
/// @param inEdgeLength Size of the edge of the cone shape
/// @param inColor Color to use for drawing the cone.
/// @param inCastShadow determines if this geometry should cast a shadow or not.
/// @param inDrawMode determines if we draw the geometry solid or in wireframe.
JPH_CAPI void JPH_DebugRenderer_DrawSwingConeLimits(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inSwingYHalfAngle, float inSwingZHalfAngle, float inEdgeLength, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draws rotation limits as used by the SwingTwistConstraintPart.
/// @param inMatrix Matrix that transforms from constraint space to world space
/// @param inMinSwingYAngle See SwingTwistConstraintPart
/// @param inMaxSwingYAngle See SwingTwistConstraintPart
/// @param inMinSwingZAngle See SwingTwistConstraintPart
/// @param inMaxSwingZAngle See SwingTwistConstraintPart
/// @param inEdgeLength Size of the edge of the cone shape
/// @param inColor Color to use for drawing the cone.
/// @param inCastShadow determines if this geometry should cast a shadow or not.
/// @param inDrawMode determines if we draw the geometry solid or in wireframe.
JPH_CAPI void JPH_DebugRenderer_DrawSwingPyramidLimits(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inMinSwingYAngle, float inMaxSwingYAngle, float inMinSwingZAngle, float inMaxSwingZAngle, float inEdgeLength, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draw a pie (part of a circle).
/// @param inCenter The center of the circle.
/// @param inRadius Radius of the circle.
/// @param inNormal The plane normal in which the pie resides.
/// @param inAxis The axis that defines an angle of 0 radians.
/// @param inMinAngle The pie will be drawn between [inMinAngle, inMaxAngle] (in radians).
/// @param inMaxAngle The pie will be drawn between [inMinAngle, inMaxAngle] (in radians).
/// @param inColor Color to use for drawing the pie.
/// @param inCastShadow determines if this geometry should cast a shadow or not.
/// @param inDrawMode determines if we draw the geometry solid or in wireframe.
JPH_CAPI void JPH_DebugRenderer_DrawPie(JPH_DebugRenderer* self, JPH_Vec3 const* inCenter, float inRadius, JPH_Vec3 const* inNormal, JPH_Vec3 const* inAxis, float inMinAngle, float inMaxAngle, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Draw a tapered cylinder
/// @param inMatrix Matrix that transforms the cylinder to world space.
/// @param inTop Top of cylinder (along Y axis)
/// @param inBottom Bottom of cylinder (along Y axis)
/// @param inTopRadius Radius at the top
/// @param inBottomRadius Radius at the bottom
/// @param inColor Color to use for drawing the pie.
/// @param inCastShadow determines if this geometry should cast a shadow or not.
/// @param inDrawMode determines if we draw the geometry solid or in wireframe.
JPH_CAPI void JPH_DebugRenderer_DrawTaperedCylinder(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inTop, float inBottom, float inTopRadius, float inBottomRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

/// Calculate bounding box for a batch of triangles
JPH_CAPI void JPH_DebugRenderer_sCalculateBounds(JPH_DebugRendererVertex const* inVertices, int inVertexCount, JPH_AABox* outResult);

JPH_CAPI void JPH_DebugRenderer_CreateTriangleBatch2(JPH_DebugRenderer* self, JPH_DebugRendererTriangleArray const* inTriangles, JPH_RefTargetVirtualRef* outResult);

JPH_CAPI void JPH_DebugRenderer_CreateTriangleBatch3(JPH_DebugRenderer* self, JPH_VertexArray const* inVertices, JPH_UnsignedIntArray const* inIndices, JPH_RefTargetVirtualRef* outResult);

JPH_CAPI void JPH_DebugRenderer_CreateTriangleBatch4(JPH_DebugRenderer* self, JPH_Float3 const* inVertices, int inVertexCount, JPH_IndexedTriangleNoMaterial const* inTriangles, int inTriangleCount, JPH_RefTargetVirtualRef* outResult);

JPH_CAPI void JPH_DebugRenderer_CreateTriangleBatch5(JPH_DebugRenderer* self, JPH_Float3Array const* inVertices, JPH_IndexedTriangleNoMaterialArray const* inTriangles, JPH_RefTargetVirtualRef* outResult);

JPH_CAPI void JPH_DebugRenderer_CreateTriangleBatchForConvex(JPH_DebugRenderer* self, JPH_SupportFunction* inGetSupport, int inLevel, JPH_AABox* outBounds, JPH_RefTargetVirtualRef* outResult);

JPH_CAPI void JPH_DebugRenderer_CreateTriangleGeometryForConvex(JPH_DebugRenderer* self, JPH_SupportFunction* inGetSupport, JPH_GeometryRef* outResult);

JPH_CAPI void JPH_DebugRenderer_DrawGeometry1(JPH_DebugRenderer* self, JPH_Matrix44 const* inModelMatrix, JPH_Color* inModelColor, JPH_GeometryRef const* inGeometry, JPH_ECullMode inCullMode, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode);

//----------------------------------------------------------------

JPH_CAPI JPH_DebugRendererSimple* JPH_DebugRendererSimple_Create(JPH_DebugRendererSimpleFunctions functions);

JPH_CAPI void JPH_DebugRendererSimple_Destroy(JPH_DebugRendererSimple* self);

/// Should be called every frame by the application to provide the camera position.
/// This is used to determine the correct LOD for rendering.
JPH_CAPI void JPH_DebugRendererSimple_SetCameraPos(JPH_DebugRendererSimple* self, JPH_Vec3 const* inCameraPos);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterContactListener* JPH_CharacterContactListener_Create(JPH_CharacterContactListenerFunctions functions);

JPH_CAPI void JPH_CharacterContactListener_Destroy(JPH_CharacterContactListener* self);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterVsCharacterCollision* JPH_CharacterVsCharacterCollision_Create(JPH_CharacterVsCharacterCollisionFunctions functions);

JPH_CAPI void JPH_CharacterVsCharacterCollision_Destroy(JPH_CharacterVsCharacterCollision* self);

//----------------------------------------------------------------

JPH_CAPI JPH_SoftBodyContactListener* JPH_SoftBodyContactListener_Create(JPH_SoftBodyContactListenerFunctions functions);

JPH_CAPI void JPH_SoftBodyContactListener_Destroy(JPH_SoftBodyContactListener* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseLayerInterface* JPH_BroadPhaseLayerInterface_Create(JPH_BroadPhaseLayerInterfaceFunctions functions);

JPH_CAPI void JPH_BroadPhaseLayerInterface_Destroy(JPH_BroadPhaseLayerInterface* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ObjectLayerPairFilter* JPH_ObjectLayerPairFilter_Create(JPH_ObjectLayerPairFilterFunctions functions);

JPH_CAPI void JPH_ObjectLayerPairFilter_Destroy(JPH_ObjectLayerPairFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ObjectVsBroadPhaseLayerFilter* JPH_ObjectVsBroadPhaseLayerFilter_Create(JPH_ObjectVsBroadPhaseLayerFilterFunctions functions);

JPH_CAPI void JPH_ObjectVsBroadPhaseLayerFilter_Destroy(JPH_ObjectVsBroadPhaseLayerFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BodyFilter* JPH_BodyFilter_Create(JPH_BodyFilterFunctions functions);

JPH_CAPI void JPH_BodyFilter_Destroy(JPH_BodyFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BodyDrawFilter* JPH_BodyDrawFilter_Create(JPH_BodyDrawFilterFunctions functions);

JPH_CAPI void JPH_BodyDrawFilter_Destroy(JPH_BodyDrawFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ShapeFilter* JPH_ShapeFilter_Create(JPH_ShapeFilterFunctions functions);

JPH_CAPI void JPH_ShapeFilter_Destroy(JPH_ShapeFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_GroupFilter* JPH_GroupFilter_Create(JPH_GroupFilterFunctions functions);

JPH_CAPI void JPH_GroupFilter_Destroy(JPH_GroupFilter* self);

/// Creates a GroupFilter of the correct type and restores its contents from the binary stream inStream.
JPH_CAPI void JPH_GroupFilter_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_GroupFilterResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseLayerFilter* JPH_BroadPhaseLayerFilter_Create(JPH_BroadPhaseLayerFilterFunctions functions);

JPH_CAPI void JPH_BroadPhaseLayerFilter_Destroy(JPH_BroadPhaseLayerFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ObjectLayerFilter* JPH_ObjectLayerFilter_Create(JPH_ObjectLayerFilterFunctions functions);

JPH_CAPI void JPH_ObjectLayerFilter_Destroy(JPH_ObjectLayerFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_JobSystem* JPH_JobSystem_Create(JPH_JobSystemFunctions functions);

JPH_CAPI void JPH_JobSystem_Destroy(JPH_JobSystem* self);

JPH_CAPI void JPH_JobSystem_SetElementInOutJobs(void* outJobs, uint32_t index, JPH_JobSystemJobHandle* value);

//----------------------------------------------------------------

JPH_CAPI JPH_PhysicsStepListener* JPH_PhysicsStepListener_Create(JPH_PhysicsStepListenerFunctions functions);

JPH_CAPI void JPH_PhysicsStepListener_Destroy(JPH_PhysicsStepListener* self);

//----------------------------------------------------------------

JPH_CAPI JPH_RefTargetVirtual* JPH_RefTargetVirtual_Create(JPH_RefTargetVirtualFunctions functions);

JPH_CAPI void JPH_RefTargetVirtual_Destroy(JPH_RefTargetVirtual* self);

//----------------------------------------------------------------

JPH_CAPI JPH_SimShapeFilter* JPH_SimShapeFilter_Create(JPH_SimShapeFilterFunctions functions);

JPH_CAPI void JPH_SimShapeFilter_Destroy(JPH_SimShapeFilter* self);

//----------------------------------------------------------------

JPH_CAPI JPH_TempAllocator* JPH_TempAllocator_Create(JPH_TempAllocatorFunctions functions);

JPH_CAPI void JPH_TempAllocator_Destroy(JPH_TempAllocator* self);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleCollisionTester* JPH_VehicleCollisionTester_Create(JPH_VehicleCollisionTesterFunctions functions);

JPH_CAPI void JPH_VehicleCollisionTester_Destroy(JPH_VehicleCollisionTester* self);

/// The object layer the wheel belongs to. This is used to determine which objects the wheel can collide with. Works as BodyCreationSettings::mObjectLayer.
/// Used only when the ObjectLayerFilter is not overridden.
JPH_CAPI ObjectLayer JPH_VehicleCollisionTester_GetObjectLayer(JPH_VehicleCollisionTester const* self);

JPH_CAPI void JPH_VehicleCollisionTester_SetObjectLayer(JPH_VehicleCollisionTester* self, ObjectLayer inObjectLayer);

/// Access to the broad phase layer filter, when set this overrides the object layer supplied in the constructor
JPH_CAPI void JPH_VehicleCollisionTester_SetBroadPhaseLayerFilter(JPH_VehicleCollisionTester* self, JPH_BroadPhaseLayerFilter const* inFilter);

JPH_CAPI JPH_BroadPhaseLayerFilter const* JPH_VehicleCollisionTester_GetBroadPhaseLayerFilter(JPH_VehicleCollisionTester const* self);

/// Access to the object layer filter, when set this overrides the object layer supplied in the constructor
JPH_CAPI void JPH_VehicleCollisionTester_SetObjectLayerFilter(JPH_VehicleCollisionTester* self, JPH_ObjectLayerFilter const* inFilter);

JPH_CAPI JPH_ObjectLayerFilter const* JPH_VehicleCollisionTester_GetObjectLayerFilter(JPH_VehicleCollisionTester const* self);

/// Access to the body filter, when set this overrides the default filter that filters out the vehicle body
JPH_CAPI void JPH_VehicleCollisionTester_SetBodyFilter(JPH_VehicleCollisionTester* self, JPH_BodyFilter const* inFilter);

JPH_CAPI JPH_BodyFilter const* JPH_VehicleCollisionTester_GetBodyFilter(JPH_VehicleCollisionTester const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_StateRecorderFilter* JPH_StateRecorderFilter_Create(JPH_StateRecorderFilterFunctions functions);

JPH_CAPI void JPH_StateRecorderFilter_Destroy(JPH_StateRecorderFilter* self);

//----------------------------------------------------------------

/// Register platform default allocation / free functions
JPH_CAPI void JPH_RegisterDefaultAllocator(void);

/// This function can be used to verify the library ABI is compatible with your
/// application.
/// Use it in this way: `assert(VerifyJoltVersionID());`.
/// Returns `false` if the library used is not compatible with your app.
JPH_CAPI bool JPH_VerifyJoltVersionID(void);

/// Register all physics types with the factory and install their collision handlers with the CollisionDispatch class.
/// If you have your own custom shape types you probably need to register their handlers with the CollisionDispatch before calling this function.
/// If you implement your own default material (PhysicsMaterial::sDefault) make sure to initialize it before this function or else this function will create one for you.
JPH_CAPI void JPH_RegisterTypes(void);

/// Unregisters all types with the factory and cleans up the default material
JPH_CAPI void JPH_UnregisterTypes(void);

/// Functionality to get the processors cycle counter
JPH_CAPI uint64 JPH_GetProcessorTickCount(void);

/// If objects are closer than this distance, they are considered to be colliding (used for GJK) (unit: meter)
JPH_CAPI float JPH_GetDefaultCollisionTolerance(void);

/// Stop when there's less than 1% change
JPH_CAPI float JPH_GetDefaultPenetrationTolerance(void);

/// How much padding to add around objects
JPH_CAPI float JPH_GetDefaultConvexRadius(void);

/// Used by (Tapered)CapsuleShape to determine when supporting face is an edge rather than a point (unit: meter)
JPH_CAPI float JPH_GetCapsuleProjectionSlop(void);

/// Max squared distance to consider a vertex to be the same as another vertex, used by the internal edge removal algorithm to determine if two edges are shared (unit: meter^2)
JPH_CAPI float JPH_GetDefaultInternalEdgeRemovalVertexToleranceSq(void);

/// Maximum amount of jobs to allow
JPH_CAPI int JPH_GetMaxPhysicsJobs(void);

/// Maximum amount of barriers to allow
JPH_CAPI int JPH_GetMaxPhysicsBarriers(void);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_AABox* JPH_AABox_Create(void);

JPH_CAPI JPH_AABox* JPH_AABox_Create1(JPH_Vec3 const* inMin, JPH_Vec3 const* inMax);

JPH_CAPI JPH_AABox* JPH_AABox_Create2(JPH_DVec3 const* inMin, JPH_DVec3 const* inMax);

JPH_CAPI JPH_AABox* JPH_AABox_Create3(JPH_Vec3 const* inCenter, float inRadius);

JPH_CAPI void JPH_AABox_Destroy(JPH_AABox* self);

/// Bounding box min and max
JPH_CAPI void JPH_AABox_GetMin(JPH_AABox const* self, JPH_Vec3* outResult);

/// Bounding box min and max
JPH_CAPI void JPH_AABox_SetMin(JPH_AABox* self, JPH_Vec3* mMin);

JPH_CAPI void JPH_AABox_GetMax(JPH_AABox const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_AABox_SetMax(JPH_AABox* self, JPH_Vec3* mMax);

/// Create box from 2 points
JPH_CAPI void JPH_AABox_sFromTwoPoints(JPH_Vec3 const* inP1, JPH_Vec3 const* inP2, JPH_AABox* outResult);

/// Create box from indexed triangle
JPH_CAPI void JPH_AABox_sFromTriangle(JPH_Float3Array const* inVertices, JPH_IndexedTriangle const* inTriangle, JPH_AABox* outResult);

/// Get bounding box of size FLT_MAX
JPH_CAPI void JPH_AABox_sBiggest(JPH_AABox* outResult);

/// Reset the bounding box to an empty bounding box
JPH_CAPI void JPH_AABox_SetEmpty(JPH_AABox* self);

/// Check if the bounding box is valid (max >= min)
JPH_CAPI bool JPH_AABox_IsValid(JPH_AABox const* self);

/// Encapsulate point in bounding box
JPH_CAPI void JPH_AABox_Encapsulate(JPH_AABox* self, JPH_Vec3 const* inPos);

/// Encapsulate bounding box in bounding box
JPH_CAPI void JPH_AABox_Encapsulate1(JPH_AABox* self, JPH_AABox const* inRHS);

/// Encapsulate triangle in bounding box
JPH_CAPI void JPH_AABox_Encapsulate2(JPH_AABox* self, JPH_Triangle const* inRHS);

/// Encapsulate triangle in bounding box
JPH_CAPI void JPH_AABox_Encapsulate3(JPH_AABox* self, JPH_Float3Array const* inVertices, JPH_IndexedTriangle const* inTriangle);

/// Intersect this bounding box with inOther, returns the intersection
JPH_CAPI void JPH_AABox_Intersect(JPH_AABox const* self, JPH_AABox const* inOther, JPH_AABox* outResult);

/// Make sure that each edge of the bounding box has a minimal length
JPH_CAPI void JPH_AABox_EnsureMinimalEdgeLength(JPH_AABox* self, float inMinEdgeLength);

/// Widen the box on both sides by inVector
JPH_CAPI void JPH_AABox_ExpandBy(JPH_AABox* self, JPH_Vec3 const* inVector);

/// Get center of bounding box
JPH_CAPI void JPH_AABox_GetCenter(JPH_AABox const* self, JPH_Vec3* outResult);

/// Get extent of bounding box (half of the size)
JPH_CAPI void JPH_AABox_GetExtent(JPH_AABox const* self, JPH_Vec3* outResult);

/// Get size of bounding box
JPH_CAPI void JPH_AABox_GetSize(JPH_AABox const* self, JPH_Vec3* outResult);

/// Get surface area of bounding box
JPH_CAPI float JPH_AABox_GetSurfaceArea(JPH_AABox const* self);

/// Get volume of bounding box
JPH_CAPI float JPH_AABox_GetVolume(JPH_AABox const* self);

/// Check if this box contains another box
JPH_CAPI bool JPH_AABox_Contains(JPH_AABox const* self, JPH_AABox const* inOther);

/// Check if this box contains a point
JPH_CAPI bool JPH_AABox_Contains1(JPH_AABox const* self, JPH_Vec3 const* inOther);

/// Check if this box contains a point
JPH_CAPI bool JPH_AABox_Contains2(JPH_AABox const* self, JPH_DVec3 const* inOther);

/// Check if this box overlaps with another box
JPH_CAPI bool JPH_AABox_Overlaps(JPH_AABox const* self, JPH_AABox const* inOther);

/// Check if this box overlaps with a plane
JPH_CAPI bool JPH_AABox_Overlaps1(JPH_AABox const* self, JPH_PlaneHandle const* inPlane);

/// Translate bounding box
JPH_CAPI void JPH_AABox_Translate(JPH_AABox* self, JPH_Vec3 const* inTranslation);

/// Translate bounding box
JPH_CAPI void JPH_AABox_Translate1(JPH_AABox* self, JPH_DVec3 const* inTranslation);

/// Transform bounding box
JPH_CAPI void JPH_AABox_Transformed(JPH_AABox const* self, JPH_Matrix44 const* inMatrix, JPH_AABox* outResult);

/// Transform bounding box
JPH_CAPI void JPH_AABox_Transformed1(JPH_AABox const* self, JPH_DMat44 const* inMatrix, JPH_AABox* outResult);

/// Scale this bounding box, can handle non-uniform and negative scaling
JPH_CAPI void JPH_AABox_Scaled(JPH_AABox const* self, JPH_Vec3 const* inScale, JPH_AABox* outResult);

/// Calculate the support vector for this convex shape.
JPH_CAPI void JPH_AABox_GetSupport(JPH_AABox const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult);

/// Get the closest point on or in this box to inPoint
JPH_CAPI void JPH_AABox_GetClosestPoint(JPH_AABox const* self, JPH_Vec3 const* inPoint, JPH_Vec3* outResult);

/// Get the squared distance between inPoint and this box (will be 0 if in Point is inside the box)
JPH_CAPI float JPH_AABox_GetSqDistanceTo(JPH_AABox const* self, JPH_Vec3 const* inPoint);

//----------------------------------------------------------------

JPH_CAPI JPH_AABoxCast* JPH_AABoxCast_Create(void);

JPH_CAPI void JPH_AABoxCast_Destroy(JPH_AABoxCast* self);

/// Axis aligned box at starting location
JPH_CAPI void JPH_AABoxCast_GetBox(JPH_AABoxCast const* self, JPH_AABox* outResult);

/// Axis aligned box at starting location
JPH_CAPI void JPH_AABoxCast_SetBox(JPH_AABoxCast* self, JPH_AABox* mBox);

/// Direction and length of the cast (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_AABoxCast_GetDirection(JPH_AABoxCast const* self, JPH_Vec3* outResult);

/// Direction and length of the cast (anything beyond this length will not be reported as a hit)
JPH_CAPI void JPH_AABoxCast_SetDirection(JPH_AABoxCast* self, JPH_Vec3* mDirection);

//----------------------------------------------------------------

JPH_CAPI JPH_AngleConstraintPart* JPH_AngleConstraintPart_Create(void);

JPH_CAPI void JPH_AngleConstraintPart_Destroy(JPH_AngleConstraintPart* self);

/// Calculate properties used during the functions below. Creates a constraint without spring.
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis The axis of rotation along which the constraint acts (normalized)
/// Set the following terms to zero if you don't want to drive the constraint to zero with a spring:
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
JPH_CAPI void JPH_AngleConstraintPart_CalculateConstraintProperties(JPH_AngleConstraintPart* self, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias);

/// Calculate properties used during the functions below. Set inFrequency to zero if you don't want to drive using a spring.
/// @param inDeltaTime Time step
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis The axis of rotation along which the constraint acts (normalized)
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C)
///	@param inFrequency Oscillation frequency (Hz)
///	@param inDamping Damping factor (0 = no damping, 1 = critical damping)
JPH_CAPI void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithFrequencyAndDamping(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inFrequency, float inDamping);

/// Calculate properties used during the functions below. Set inStiffness and inDamping to zero if you don't want to drive using a spring.
/// @param inDeltaTime Time step
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis The axis of rotation along which the constraint acts (normalized)
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C)
///	@param inStiffness Spring stiffness k.
///	@param inDamping Spring damping coefficient c.
JPH_CAPI void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithStiffnessAndDamping(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inStiffness, float inDamping);

/// Calculate properties used during the functions below based on inSpringSettings.
/// Turns to a hard limit when inSpringSettings has stiffness / frequency = 0
JPH_CAPI void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithSettingsForLimit(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings);

/// Calculate properties used during the functions below based on inSpringSettings.
/// Assumes the spring has either stiffness or damping.
JPH_CAPI void JPH_AngleConstraintPart_CalculateConstraintPropertiesWithSettingsForMotor(JPH_AngleConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings);

/// Deactivate this constraint
JPH_CAPI void JPH_AngleConstraintPart_Deactivate(JPH_AngleConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_AngleConstraintPart_IsActive(JPH_AngleConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWarmStartImpulseRatio Ratio of new step to old time step (dt_new / dt_old) for scaling the lagrange multiplier of the previous frame
JPH_CAPI void JPH_AngleConstraintPart_WarmStart(JPH_AngleConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis The axis of rotation along which the constraint acts (normalized)
/// @param inMinLambda Minimum angular impulse to apply (N m s)
/// @param inMaxLambda Maximum angular impulse to apply (N m s)
JPH_CAPI bool JPH_AngleConstraintPart_SolveVelocityConstraint(JPH_AngleConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inMinLambda, float inMaxLambda);

/// Return lagrange multiplier
JPH_CAPI float JPH_AngleConstraintPart_GetTotalLambda(JPH_AngleConstraintPart const* self);

/// Iteratively update the position constraint. Makes sure C(...) == 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inC Value of the constraint equation (C)
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_AngleConstraintPart_SolvePositionConstraint(JPH_AngleConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inC, float inBaumgarte);

/// Save state of this constraint part
JPH_CAPI void JPH_AngleConstraintPart_SaveState(JPH_AngleConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_AngleConstraintPart_RestoreState(JPH_AngleConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_AxisConstraintPart* JPH_AxisConstraintPart_Create(void);

JPH_CAPI void JPH_AxisConstraintPart_Destroy(JPH_AxisConstraintPart* self);

/// Calculate properties used during the functions below. Creates a constraint without spring.
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inR1PlusU See equations above (r1 + u)
/// @param inR2 See equations above (r2)
/// @param inWorldSpaceAxis Axis along which the constraint acts (normalized, pointing from body 1 to 2)
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
JPH_CAPI void JPH_AxisConstraintPart_CalculateConstraintProperties(JPH_AxisConstraintPart* self, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias);

/// Calculate properties used during the functions below. Set inFrequency to zero if you don't want to drive using a spring.
/// @param inDeltaTime Time step
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inR1PlusU See equations above (r1 + u)
/// @param inR2 See equations above (r2)
/// @param inWorldSpaceAxis Axis along which the constraint acts (normalized, pointing from body 1 to 2)
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C).
///	@param inFrequency Oscillation frequency (Hz).
///	@param inDamping Damping factor (0 = no damping, 1 = critical damping).
JPH_CAPI void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithFrequencyAndDamping(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inFrequency, float inDamping);

/// Calculate properties used during the functions below. Set inFrequency and inDamping to zero if you don't want to drive using a spring.
/// @param inDeltaTime Time step
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inR1PlusU See equations above (r1 + u)
/// @param inR2 See equations above (r2)
/// @param inWorldSpaceAxis Axis along which the constraint acts (normalized, pointing from body 1 to 2)
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C).
///	@param inStiffness Spring stiffness k.
///	@param inDamping Spring damping coefficient c.
JPH_CAPI void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithStiffnessAndDamping(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, float inStiffness, float inDamping);

/// Calculate properties used during the functions below based on inSpringSettings.
/// Turns to a hard limit when inSpringSettings has stiffness / frequency = 0
JPH_CAPI void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithSettingsForLimit(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings);

/// Calculate properties used during the functions below based on inSpringSettings.
/// Assumes the spring has either stiffness or damping.
JPH_CAPI void JPH_AxisConstraintPart_CalculateConstraintPropertiesWithSettingsForMotor(JPH_AxisConstraintPart* self, float inDeltaTime, JPH_Body const* inBody1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Vec3 const* inR2, JPH_Vec3 const* inWorldSpaceAxis, float inBias, float inC, JPH_SpringSettings const* inSpringSettings);

/// Deactivate this constraint
JPH_CAPI void JPH_AxisConstraintPart_Deactivate(JPH_AxisConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_AxisConstraintPart_IsActive(JPH_AxisConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis Axis along which the constraint acts (normalized)
/// @param inWarmStartImpulseRatio Ratio of new step to old time step (dt_new / dt_old) for scaling the lagrange multiplier of the previous frame
JPH_CAPI void JPH_AxisConstraintPart_WarmStart(JPH_AxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis Axis along which the constraint acts (normalized)
/// @param inMinLambda Minimum value of constraint impulse to apply (N s)
/// @param inMaxLambda Maximum value of constraint impulse to apply (N s)
JPH_CAPI bool JPH_AxisConstraintPart_SolveVelocityConstraint(JPH_AxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inMinLambda, float inMaxLambda);

/// Return lagrange multiplier
JPH_CAPI float JPH_AxisConstraintPart_GetTotalLambda(JPH_AxisConstraintPart const* self);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWorldSpaceAxis Axis along which the constraint acts (normalized)
/// @param inC Value of the constraint equation (C)
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_AxisConstraintPart_SolvePositionConstraint(JPH_AxisConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceAxis, float inC, float inBaumgarte);

/// Save state of this constraint part
JPH_CAPI void JPH_AxisConstraintPart_SaveState(JPH_AxisConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_AxisConstraintPart_RestoreState(JPH_AxisConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constant indicating that body is not active
JPH_CAPI uint32 JPH_Body_GetInactiveIndex(void);

/// Get the id of this body
JPH_CAPI JPH_BodyID const* JPH_Body_GetID(JPH_Body const* self);

/// Get the type of body (rigid or soft)
JPH_CAPI JPH_EBodyType JPH_Body_GetBodyType(JPH_Body const* self);

/// Check if this body is a rigid body
JPH_CAPI bool JPH_Body_IsRigidBody(JPH_Body const* self);

/// Check if this body is a soft body
JPH_CAPI bool JPH_Body_IsSoftBody(JPH_Body const* self);

/// If this body is currently actively simulating (true) or sleeping (false)
JPH_CAPI bool JPH_Body_IsActive(JPH_Body const* self);

/// Check if this body is static (not movable)
JPH_CAPI bool JPH_Body_IsStatic(JPH_Body const* self);

/// Check if this body is kinematic (keyframed), which means that it will move according to its current velocity, but forces don't affect it
JPH_CAPI bool JPH_Body_IsKinematic(JPH_Body const* self);

/// Check if this body is dynamic, which means that it moves and forces can act on it
JPH_CAPI bool JPH_Body_IsDynamic(JPH_Body const* self);

/// Check if a body could be made kinematic or dynamic (if it was created dynamic or with mAllowDynamicOrKinematic set to true)
JPH_CAPI bool JPH_Body_CanBeKinematicOrDynamic(JPH_Body const* self);

/// Change the body to a sensor. A sensor will receive collision callbacks, but will not cause any collision responses and can be used as a trigger volume.
/// The cheapest sensor (in terms of CPU usage) is a sensor with motion type Static (they can be moved around using BodyInterface::SetPosition/SetPositionAndRotation).
/// These sensors will only detect collisions with active Dynamic or Kinematic bodies. As soon as a body go to sleep, the contact point with the sensor will be lost.
/// If you make a sensor Dynamic or Kinematic and activate them, the sensor will be able to detect collisions with sleeping bodies too. An active sensor will never go to sleep automatically.
/// When you make a Dynamic or Kinematic sensor, make sure it is in an ObjectLayer that does not collide with Static bodies or other sensors to avoid extra overhead in the broad phase.
JPH_CAPI void JPH_Body_SetIsSensor(JPH_Body* self, bool inIsSensor);

/// Check if this body is a sensor.
JPH_CAPI bool JPH_Body_IsSensor(JPH_Body const* self);

/// If kinematic objects can generate contact points against other kinematic or static objects.
/// Note that turning this on can be CPU intensive as much more collision detection work will be done without any effect on the simulation (kinematic objects are not affected by other kinematic/static objects).
/// This can be used to make sensors detect static objects. Note that the sensor must be kinematic and active for it to detect static objects.
JPH_CAPI void JPH_Body_SetCollideKinematicVsNonDynamic(JPH_Body* self, bool inCollide);

/// Check if kinematic objects can generate contact points against other kinematic or static objects.
JPH_CAPI bool JPH_Body_GetCollideKinematicVsNonDynamic(JPH_Body const* self);

/// If PhysicsSettings::mUseManifoldReduction is true, this allows turning off manifold reduction for this specific body.
/// Manifold reduction by default will combine contacts with similar normals that come from different SubShapeIDs (e.g. different triangles in a mesh shape or different compound shapes).
/// If the application requires tracking exactly which SubShapeIDs are in contact, you can turn off manifold reduction. Note that this comes at a performance cost.
/// Consider using BodyInterface::SetUseManifoldReduction if the body could already be in contact with other bodies to ensure that the contact cache is invalidated and you get the correct contact callbacks.
JPH_CAPI void JPH_Body_SetUseManifoldReduction(JPH_Body* self, bool inUseReduction);

/// Check if this body can use manifold reduction.
JPH_CAPI bool JPH_Body_GetUseManifoldReduction(JPH_Body const* self);

/// Checks if the combination of this body and inBody2 should use manifold reduction
JPH_CAPI bool JPH_Body_GetUseManifoldReductionWithBody(JPH_Body const* self, JPH_Body const* inBody2);

/// Set to indicate that the gyroscopic force should be applied to this body (aka Dzhanibekov effect, see https://en.wikipedia.org/wiki/Tennis_racket_theorem)
JPH_CAPI void JPH_Body_SetApplyGyroscopicForce(JPH_Body* self, bool inApply);

/// Check if the gyroscopic force is being applied for this body
JPH_CAPI bool JPH_Body_GetApplyGyroscopicForce(JPH_Body const* self);

/// Set to indicate that extra effort should be made to try to remove ghost contacts (collisions with internal edges of a mesh). This is more expensive but makes bodies move smoother over a mesh with convex edges.
JPH_CAPI void JPH_Body_SetEnhancedInternalEdgeRemoval(JPH_Body* self, bool inApply);

/// Check if enhanced internal edge removal is turned on
JPH_CAPI bool JPH_Body_GetEnhancedInternalEdgeRemoval(JPH_Body const* self);

/// Checks if the combination of this body and inBody2 should use enhanced internal edge removal
JPH_CAPI bool JPH_Body_GetEnhancedInternalEdgeRemovalWithBody(JPH_Body const* self, JPH_Body const* inBody2);

/// Get the bodies motion type.
JPH_CAPI JPH_EMotionType JPH_Body_GetMotionType(JPH_Body const* self);

/// Set the motion type of this body. Consider using BodyInterface::SetMotionType instead of this function if the body may be active or if it needs to be activated.
JPH_CAPI void JPH_Body_SetMotionType(JPH_Body* self, JPH_EMotionType inMotionType);

/// Get broadphase layer, this determines in which broad phase sub-tree the object is placed
JPH_CAPI void JPH_Body_GetBroadPhaseLayer(JPH_Body const* self, JPH_BroadPhaseLayer* outResult);

/// Get object layer, this determines which other objects it collides with
JPH_CAPI ObjectLayer JPH_Body_GetObjectLayer(JPH_Body const* self);

/// Collision group and sub-group ID, determines which other objects it collides with
JPH_CAPI JPH_CollisionGroup const* JPH_Body_GetCollisionGroup(JPH_Body const* self);

JPH_CAPI JPH_CollisionGroup* JPH_Body_GetCollisionGroup1(JPH_Body* self);

JPH_CAPI void JPH_Body_SetCollisionGroup(JPH_Body* self, JPH_CollisionGroup const* inGroup);

/// If this body can go to sleep. Note that disabling sleeping on a sleeping object will not wake it up.
JPH_CAPI bool JPH_Body_GetAllowSleeping(JPH_Body const* self);

JPH_CAPI void JPH_Body_SetAllowSleeping(JPH_Body* self, bool inAllow);

/// Resets the sleep timer. This does not wake up the body if it is sleeping, but allows resetting the system that detects when a body is sleeping.
JPH_CAPI void JPH_Body_ResetSleepTimer(JPH_Body* self);

/// Friction (dimensionless number, usually between 0 and 1, 0 = no friction, 1 = friction force equals force that presses the two bodies together). Note that bodies can have negative friction but the combined friction (see PhysicsSystem::SetCombineFriction) should never go below zero.
JPH_CAPI float JPH_Body_GetFriction(JPH_Body const* self);

JPH_CAPI void JPH_Body_SetFriction(JPH_Body* self, float inFriction);

/// Restitution (dimensionless number, usually between 0 and 1, 0 = completely inelastic collision response, 1 = completely elastic collision response). Note that bodies can have negative restitution but the combined restitution (see PhysicsSystem::SetCombineRestitution) should never go below zero.
JPH_CAPI float JPH_Body_GetRestitution(JPH_Body const* self);

JPH_CAPI void JPH_Body_SetRestitution(JPH_Body* self, float inRestitution);

/// Get world space linear velocity of the center of mass (unit: m/s)
JPH_CAPI void JPH_Body_GetLinearVelocity(JPH_Body const* self, JPH_Vec3* outResult);

/// Set world space linear velocity of the center of mass (unit: m/s).
/// Note that it is illegal to set a non-zero linear velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetLinearVelocity instead.
JPH_CAPI void JPH_Body_SetLinearVelocity(JPH_Body* self, JPH_Vec3 const* inLinearVelocity);

/// Set world space linear velocity of the center of mass, will make sure the value is clamped against the maximum linear velocity.
/// Note that it is illegal to set a non-zero linear velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetLinearVelocity instead.
JPH_CAPI void JPH_Body_SetLinearVelocityClamped(JPH_Body* self, JPH_Vec3 const* inLinearVelocity);

/// Get world space angular velocity of the center of mass (unit: rad/s)
JPH_CAPI void JPH_Body_GetAngularVelocity(JPH_Body const* self, JPH_Vec3* outResult);

/// Set world space angular velocity of the center of mass (unit: rad/s).
/// Note that it is illegal to set a non-zero angular velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetAngularVelocity instead.
JPH_CAPI void JPH_Body_SetAngularVelocity(JPH_Body* self, JPH_Vec3 const* inAngularVelocity);

/// Set world space angular velocity of the center of mass, will make sure the value is clamped against the maximum angular velocity.
/// Note that it is illegal to set a non-zero angular velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetAngularVelocity instead.
JPH_CAPI void JPH_Body_SetAngularVelocityClamped(JPH_Body* self, JPH_Vec3 const* inAngularVelocity);

/// Velocity of point inPoint (in center of mass space, e.g. on the surface of the body) of the body (unit: m/s)
JPH_CAPI void JPH_Body_GetPointVelocityCOM(JPH_Body const* self, JPH_Vec3 const* inPointRelativeToCOM, JPH_Vec3* outResult);

/// Velocity of point inPoint (in world space, e.g. on the surface of the body) of the body (unit: m/s)
JPH_CAPI void JPH_Body_GetPointVelocity(JPH_Body const* self, JPH_Vec3 const* inPoint, JPH_Vec3* outResult);

/// Add force (unit: N) at center of mass for the next time step, will be reset after the next call to PhysicsSystem::Update.
/// If you want the body to wake up when it is sleeping, use BodyInterface::AddForce instead.
JPH_CAPI void JPH_Body_AddForce(JPH_Body* self, JPH_Vec3 const* inForce);

/// Add force (unit: N) at world space position inPosition for the next time step, will be reset after the next call to PhysicsSystem::Update.
/// If you want the body to wake up when it is sleeping, use BodyInterface::AddForce instead.
JPH_CAPI void JPH_Body_AddForce1(JPH_Body* self, JPH_Vec3 const* inForce, JPH_Vec3 const* inPosition);

/// Add torque (unit: N m) for the next time step, will be reset after the next call to PhysicsSystem::Update.
/// If you want the body to wake up when it is sleeping, use BodyInterface::AddTorque instead.
JPH_CAPI void JPH_Body_AddTorque(JPH_Body* self, JPH_Vec3 const* inTorque);

JPH_CAPI void JPH_Body_GetAccumulatedForce(JPH_Body const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Body_GetAccumulatedTorque(JPH_Body const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Body_ResetForce(JPH_Body* self);

JPH_CAPI void JPH_Body_ResetTorque(JPH_Body* self);

JPH_CAPI void JPH_Body_ResetMotion(JPH_Body* self);

/// Get inverse inertia tensor in world space
JPH_CAPI void JPH_Body_GetInverseInertia(JPH_Body const* self, JPH_Matrix44* outResult);

/// Add impulse to center of mass (unit: kg m/s).
/// If you want the body to wake up when it is sleeping, use BodyInterface::AddImpulse instead.
JPH_CAPI void JPH_Body_AddImpulse(JPH_Body* self, JPH_Vec3 const* inImpulse);

/// Add impulse to point in world space (unit: kg m/s).
/// If you want the body to wake up when it is sleeping, use BodyInterface::AddImpulse instead.
JPH_CAPI void JPH_Body_AddImpulse1(JPH_Body* self, JPH_Vec3 const* inImpulse, JPH_Vec3 const* inPosition);

/// Add angular impulse in world space (unit: N m s).
/// If you want the body to wake up when it is sleeping, use BodyInterface::AddAngularImpulse instead.
JPH_CAPI void JPH_Body_AddAngularImpulse(JPH_Body* self, JPH_Vec3 const* inAngularImpulse);

/// Set velocity of body such that it will be positioned at inTargetPosition/inTargetRotation in inDeltaTime seconds.
/// Note that it is illegal to provide a new position/orientation on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::MoveKinematic instead.
JPH_CAPI void JPH_Body_MoveKinematic(JPH_Body* self, JPH_Vec3 const* inTargetPosition, JPH_QuatHandle const* inTargetRotation, float inDeltaTime);

/// Gets the properties needed to do buoyancy calculations
/// @param inSurfacePosition Position of the fluid surface in world space
/// @param inSurfaceNormal Normal of the fluid surface (should point up)
/// @param outTotalVolume On return this contains the total volume of the shape
/// @param outSubmergedVolume On return this contains the submerged volume of the shape
/// @param outRelativeCenterOfBuoyancy On return this contains the center of mass of the submerged volume relative to the center of mass of the body
JPH_CAPI void JPH_Body_GetSubmergedVolume(JPH_Body const* self, JPH_Vec3 const* inSurfacePosition, JPH_Vec3 const* inSurfaceNormal, float* outTotalVolume, float* outSubmergedVolume, JPH_Vec3* outRelativeCenterOfBuoyancy);

/// Applies an impulse to the body that simulates fluid buoyancy and drag.
/// If you want the body to wake up when it is sleeping, use BodyInterface::ApplyBuoyancyImpulse instead.
/// @param inSurfacePosition Position of the fluid surface in world space
/// @param inSurfaceNormal Normal of the fluid surface (should point up)
/// @param inBuoyancy The buoyancy factor for the body. 1 = neutral body, < 1 sinks, > 1 floats. Note that we don't use the fluid density since it is harder to configure than a simple number between [0, 2]
/// @param inLinearDrag Linear drag factor that slows down the body when in the fluid (approx. 0.5)
/// @param inAngularDrag Angular drag factor that slows down rotation when the body is in the fluid (approx. 0.01)
/// @param inFluidVelocity The average velocity of the fluid (in m/s) in which the body resides
/// @param inGravity The gravity vector (pointing down)
/// @param inDeltaTime Delta time of the next simulation step (in s)
/// @return true if an impulse was applied, false if the body was not in the fluid
JPH_CAPI bool JPH_Body_ApplyBuoyancyImpulse(JPH_Body* self, JPH_Vec3 const* inSurfacePosition, JPH_Vec3 const* inSurfaceNormal, float inBuoyancy, float inLinearDrag, float inAngularDrag, JPH_Vec3 const* inFluidVelocity, JPH_Vec3 const* inGravity, float inDeltaTime);

/// Applies an impulse to the body that simulates fluid buoyancy and drag.
/// If you want the body to wake up when it is sleeping, use BodyInterface::ApplyBuoyancyImpulse instead.
/// @param inTotalVolume Total volume of the shape of this body (m^3)
/// @param inSubmergedVolume Submerged volume of the shape of this body (m^3)
/// @param inRelativeCenterOfBuoyancy The center of mass of the submerged volume relative to the center of mass of the body
/// @param inBuoyancy The buoyancy factor for the body. 1 = neutral body, < 1 sinks, > 1 floats. Note that we don't use the fluid density since it is harder to configure than a simple number between [0, 2]
/// @param inLinearDrag Linear drag factor that slows down the body when in the fluid (approx. 0.5)
/// @param inAngularDrag Angular drag factor that slows down rotation when the body is in the fluid (approx. 0.01)
/// @param inFluidVelocity The average velocity of the fluid (in m/s) in which the body resides
/// @param inGravity The gravity vector (pointing down)
/// @param inDeltaTime Delta time of the next simulation step (in s)
/// @return true if an impulse was applied, false if the body was not in the fluid
JPH_CAPI bool JPH_Body_ApplyBuoyancyImpulse1(JPH_Body* self, float inTotalVolume, float inSubmergedVolume, JPH_Vec3 const* inRelativeCenterOfBuoyancy, float inBuoyancy, float inLinearDrag, float inAngularDrag, JPH_Vec3 const* inFluidVelocity, JPH_Vec3 const* inGravity, float inDeltaTime);

/// Check if this body has been added to the physics system
JPH_CAPI bool JPH_Body_IsInBroadPhase(JPH_Body const* self);

/// Check if this body has been changed in such a way that the collision cache should be considered invalid for any body interacting with this body
JPH_CAPI bool JPH_Body_IsCollisionCacheInvalid(JPH_Body const* self);

/// Get the shape of this body
JPH_CAPI JPH_Shape const* JPH_Body_GetShape(JPH_Body const* self);

/// World space position of the body
JPH_CAPI void JPH_Body_GetPosition(JPH_Body const* self, JPH_Vec3* outResult);

/// World space rotation of the body
JPH_CAPI void JPH_Body_GetRotation(JPH_Body const* self, JPH_QuatHandle* outResult);

/// Calculates the transform of this body
JPH_CAPI void JPH_Body_GetWorldTransform(JPH_Body const* self, JPH_Matrix44* outResult);

/// Gets the world space position of this body's center of mass
JPH_CAPI void JPH_Body_GetCenterOfMassPosition(JPH_Body const* self, JPH_Vec3* outResult);

/// Calculates the transform for this body's center of mass
JPH_CAPI void JPH_Body_GetCenterOfMassTransform(JPH_Body const* self, JPH_Matrix44* outResult);

/// Calculates the inverse of the transform for this body's center of mass
JPH_CAPI void JPH_Body_GetInverseCenterOfMassTransform(JPH_Body const* self, JPH_Matrix44* outResult);

/// Get world space bounding box
JPH_CAPI JPH_AABox const* JPH_Body_GetWorldSpaceBounds(JPH_Body const* self);

/// Access to the motion properties
JPH_CAPI JPH_MotionProperties const* JPH_Body_GetMotionProperties(JPH_Body const* self);

JPH_CAPI JPH_MotionProperties* JPH_Body_GetMotionProperties1(JPH_Body* self);

/// Access to the motion properties (version that does not check if the object is kinematic or dynamic)
JPH_CAPI JPH_MotionProperties const* JPH_Body_GetMotionPropertiesUnchecked(JPH_Body const* self);

JPH_CAPI JPH_MotionProperties* JPH_Body_GetMotionPropertiesUnchecked1(JPH_Body* self);

/// Access to the user data, can be used for anything by the application
JPH_CAPI uint64 JPH_Body_GetUserData(JPH_Body const* self);

JPH_CAPI void JPH_Body_SetUserData(JPH_Body* self, uint64 inUserData);

/// Get surface normal of a particular sub shape and its world space surface position on this body
JPH_CAPI void JPH_Body_GetWorldSpaceSurfaceNormal(JPH_Body const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inPosition, JPH_Vec3* outResult);

/// Get the transformed shape of this body, which can be used to do collision detection outside of a body lock
JPH_CAPI void JPH_Body_GetTransformedShape(JPH_Body const* self, JPH_TransformedShape* outResult);

/// Function to convert a body back to a body creation settings object to be able to save/recreate the body later. Can e.g. be used to move a body from one PhysicsSystem to another.
JPH_CAPI void JPH_Body_GetBodyCreationSettings(JPH_Body const* self, JPH_BodyCreationSettings* outResult);

/// Function to overwrite current body state with inBodyCreationSettings. Can only be done when the body is not in the physics system and cannot add MotionProperties if the body was created without one.
/// Note that if you change the shape of the body and this body may have been in contact with other bodies before, you should call BodyInterface::InvalidateContactCache to invalidate any previous contacts.
JPH_CAPI void JPH_Body_ApplyBodyCreationSettings(JPH_Body* self, JPH_BodyCreationSettings const* inBodyCreationSettings, JPH_BroadPhaseLayerInterface const* inBPLInterface);

/// Function to convert a soft body back to a body creation settings object to be able to save/recreate the body later. Can e.g. be used to move a body from one PhysicsSystem to another.
JPH_CAPI void JPH_Body_GetSoftBodyCreationSettings(JPH_Body const* self, JPH_SoftBodyCreationSettings* outResult);

/// Function to overwrite current body state with inSoftBodyCreationSettings. Can only be done when the body is not in the physics system and cannot add MotionProperties if the body was created without one.
JPH_CAPI void JPH_Body_ApplySoftBodyCreationSettings(JPH_Body* self, JPH_SoftBodyCreationSettings const* inSoftBodyCreationSettings, JPH_BroadPhaseLayerInterface const* inBPLInterface);

/// Helper function for BroadPhase::FindCollidingPairs that returns true when two bodies can collide
/// It assumes that body 1 is dynamic and active and guarantees that it body 1 collides with body 2 that body 2 will not collide with body 1 in order to avoid finding duplicate collision pairs
JPH_CAPI bool JPH_Body_sFindCollidingPairsCanCollide(JPH_Body const* inBody1, JPH_Body const* inBody2);

/// Update position using an Euler step (used during position integrate & constraint solving)
JPH_CAPI void JPH_Body_AddPositionStep(JPH_Body* self, JPH_Vec3 const* inLinearVelocityTimesDeltaTime);

JPH_CAPI void JPH_Body_SubPositionStep(JPH_Body* self, JPH_Vec3 const* inLinearVelocityTimesDeltaTime);

/// Update rotation using an Euler step (used during position integrate & constraint solving)
JPH_CAPI void JPH_Body_AddRotationStep(JPH_Body* self, JPH_Vec3 const* inAngularVelocityTimesDeltaTime);

JPH_CAPI void JPH_Body_SubRotationStep(JPH_Body* self, JPH_Vec3 const* inAngularVelocityTimesDeltaTime);

/// Function to update body's layer (should only be called internally since it also requires updating the broadphase)
JPH_CAPI void JPH_Body_SetObjectLayerInternal(JPH_Body* self, ObjectLayer inLayer, JPH_BroadPhaseLayerInterface const* inBPLInterface);

/// Flag if body is in the broadphase (should only be called by the BroadPhase)
JPH_CAPI void JPH_Body_SetInBroadPhaseInternal(JPH_Body* self, bool inInBroadPhase);

/// Invalidate the contact cache (should only be called by the BodyManager), will be reset the next simulation step. Returns true if the contact cache was still valid.
JPH_CAPI bool JPH_Body_InvalidateContactCacheInternal(JPH_Body* self);

/// Reset the collision cache invalid flag (should only be called by the BodyManager).
JPH_CAPI void JPH_Body_ValidateContactCacheInternal(JPH_Body* self);

/// Updates world space bounding box (should only be called by the PhysicsSystem)
JPH_CAPI void JPH_Body_CalculateWorldSpaceBoundsInternal(JPH_Body* self);

/// Function to update body's position (should only be called by the BodyInterface since it also requires updating the broadphase)
JPH_CAPI void JPH_Body_SetPositionAndRotationInternal(JPH_Body* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, bool inResetSleepTimer);

/// Updates the center of mass and optionally mass properties after shifting the center of mass or changes to the shape (should only be called by the BodyInterface since it also requires updating the broadphase)
/// @param inPreviousCenterOfMass Center of mass of the shape before the alterations
/// @param inUpdateMassProperties When true, the mass and inertia tensor is recalculated
JPH_CAPI void JPH_Body_UpdateCenterOfMassInternal(JPH_Body* self, JPH_Vec3 const* inPreviousCenterOfMass, bool inUpdateMassProperties);

/// Function to update a body's shape (should only be called by the BodyInterface since it also requires updating the broadphase)
/// @param inShape The new shape for this body
/// @param inUpdateMassProperties When true, the mass and inertia tensor is recalculated
JPH_CAPI void JPH_Body_SetShapeInternal(JPH_Body* self, JPH_Shape const* inShape, bool inUpdateMassProperties);

/// Access to the index in the BodyManager::mActiveBodies list
JPH_CAPI uint32 JPH_Body_GetIndexInActiveBodiesInternal(JPH_Body const* self);

/// Update eligibility for sleeping
JPH_CAPI JPH_ECanSleep JPH_Body_UpdateSleepStateInternal(JPH_Body* self, float inDeltaTime, float inMaxMovement, float inTimeBeforeSleep);

/// Saving state for replay
JPH_CAPI void JPH_Body_SaveState(JPH_Body const* self, JPH_StateRecorder* inStream);

/// Restoring state for replay
JPH_CAPI void JPH_Body_RestoreState(JPH_Body* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_BodyCreationSettings* JPH_BodyCreationSettings_Create(void);

JPH_CAPI JPH_BodyCreationSettings* JPH_BodyCreationSettings_Create1(JPH_ShapeSettings const* inShape, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EMotionType inMotionType, ObjectLayer inObjectLayer);

JPH_CAPI JPH_BodyCreationSettings* JPH_BodyCreationSettings_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EMotionType inMotionType, ObjectLayer inObjectLayer);

JPH_CAPI void JPH_BodyCreationSettings_Destroy(JPH_BodyCreationSettings* self);

/// Position of the body (not of the center of mass)
JPH_CAPI void JPH_BodyCreationSettings_GetPosition(JPH_BodyCreationSettings const* self, JPH_Vec3* outResult);

/// Position of the body (not of the center of mass)
JPH_CAPI void JPH_BodyCreationSettings_SetPosition(JPH_BodyCreationSettings* self, JPH_Vec3* mPosition);

/// Rotation of the body
JPH_CAPI void JPH_BodyCreationSettings_GetRotation(JPH_BodyCreationSettings const* self, JPH_QuatHandle* outResult);

/// Rotation of the body
JPH_CAPI void JPH_BodyCreationSettings_SetRotation(JPH_BodyCreationSettings* self, JPH_QuatHandle* mRotation);

/// World space linear velocity of the center of mass (m/s)
JPH_CAPI void JPH_BodyCreationSettings_GetLinearVelocity(JPH_BodyCreationSettings const* self, JPH_Vec3* outResult);

/// World space linear velocity of the center of mass (m/s)
JPH_CAPI void JPH_BodyCreationSettings_SetLinearVelocity(JPH_BodyCreationSettings* self, JPH_Vec3* mLinearVelocity);

/// World space angular velocity (rad/s)
JPH_CAPI void JPH_BodyCreationSettings_GetAngularVelocity(JPH_BodyCreationSettings const* self, JPH_Vec3* outResult);

/// World space angular velocity (rad/s)
JPH_CAPI void JPH_BodyCreationSettings_SetAngularVelocity(JPH_BodyCreationSettings* self, JPH_Vec3* mAngularVelocity);

/// User data value (can be used by application)
JPH_CAPI uint64 JPH_BodyCreationSettings_GetUserData(JPH_BodyCreationSettings const* self);

/// User data value (can be used by application)
JPH_CAPI void JPH_BodyCreationSettings_SetUserData(JPH_BodyCreationSettings* self, uint64 mUserData);

/// The collision layer this body belongs to (determines if two objects can collide)
JPH_CAPI ObjectLayer JPH_BodyCreationSettings_GetObjectLayer(JPH_BodyCreationSettings const* self);

/// The collision layer this body belongs to (determines if two objects can collide)
JPH_CAPI void JPH_BodyCreationSettings_SetObjectLayer(JPH_BodyCreationSettings* self, ObjectLayer mObjectLayer);

/// The collision group this body belongs to (determines if two objects can collide)
JPH_CAPI void JPH_BodyCreationSettings_GetCollisionGroup(JPH_BodyCreationSettings const* self, JPH_CollisionGroup* outResult);

/// The collision group this body belongs to (determines if two objects can collide)
JPH_CAPI void JPH_BodyCreationSettings_SetCollisionGroup(JPH_BodyCreationSettings* self, JPH_CollisionGroup* mCollisionGroup);

/// Motion type, determines if the object is static, dynamic or kinematic
JPH_CAPI JPH_EMotionType JPH_BodyCreationSettings_GetMotionType(JPH_BodyCreationSettings const* self);

/// Motion type, determines if the object is static, dynamic or kinematic
JPH_CAPI void JPH_BodyCreationSettings_SetMotionType(JPH_BodyCreationSettings* self, JPH_EMotionType mMotionType);

/// Which degrees of freedom this body has (can be used to limit simulation to 2D)
JPH_CAPI JPH_EAllowedDOFs JPH_BodyCreationSettings_GetAllowedDOFs(JPH_BodyCreationSettings const* self);

/// Which degrees of freedom this body has (can be used to limit simulation to 2D)
JPH_CAPI void JPH_BodyCreationSettings_SetAllowedDOFs(JPH_BodyCreationSettings* self, JPH_EAllowedDOFs mAllowedDOFs);

/// When this body is created as static, this setting tells the system to create a MotionProperties object so that the object can be switched to kinematic or dynamic
JPH_CAPI bool JPH_BodyCreationSettings_GetAllowDynamicOrKinematic(JPH_BodyCreationSettings const* self);

/// When this body is created as static, this setting tells the system to create a MotionProperties object so that the object can be switched to kinematic or dynamic
JPH_CAPI void JPH_BodyCreationSettings_SetAllowDynamicOrKinematic(JPH_BodyCreationSettings* self, bool mAllowDynamicOrKinematic);

/// If this body is a sensor. A sensor will receive collision callbacks, but will not cause any collision responses and can be used as a trigger volume. See description at Body::SetIsSensor.
JPH_CAPI bool JPH_BodyCreationSettings_GetIsSensor(JPH_BodyCreationSettings const* self);

/// If this body is a sensor. A sensor will receive collision callbacks, but will not cause any collision responses and can be used as a trigger volume. See description at Body::SetIsSensor.
JPH_CAPI void JPH_BodyCreationSettings_SetIsSensor(JPH_BodyCreationSettings* self, bool mIsSensor);

/// If kinematic objects can generate contact points against other kinematic or static objects. See description at Body::SetCollideKinematicVsNonDynamic.
JPH_CAPI bool JPH_BodyCreationSettings_GetCollideKinematicVsNonDynamic(JPH_BodyCreationSettings const* self);

/// If kinematic objects can generate contact points against other kinematic or static objects. See description at Body::SetCollideKinematicVsNonDynamic.
JPH_CAPI void JPH_BodyCreationSettings_SetCollideKinematicVsNonDynamic(JPH_BodyCreationSettings* self, bool mCollideKinematicVsNonDynamic);

/// If this body should use manifold reduction (see description at Body::SetUseManifoldReduction)
JPH_CAPI bool JPH_BodyCreationSettings_GetUseManifoldReduction(JPH_BodyCreationSettings const* self);

/// If this body should use manifold reduction (see description at Body::SetUseManifoldReduction)
JPH_CAPI void JPH_BodyCreationSettings_SetUseManifoldReduction(JPH_BodyCreationSettings* self, bool mUseManifoldReduction);

/// Set to indicate that the gyroscopic force should be applied to this body (aka Dzhanibekov effect, see https://en.wikipedia.org/wiki/Tennis_racket_theorem)
JPH_CAPI bool JPH_BodyCreationSettings_GetApplyGyroscopicForce(JPH_BodyCreationSettings const* self);

/// Set to indicate that the gyroscopic force should be applied to this body (aka Dzhanibekov effect, see https://en.wikipedia.org/wiki/Tennis_racket_theorem)
JPH_CAPI void JPH_BodyCreationSettings_SetApplyGyroscopicForce(JPH_BodyCreationSettings* self, bool mApplyGyroscopicForce);

/// Motion quality, or how well it detects collisions when it has a high velocity
JPH_CAPI JPH_EMotionQuality JPH_BodyCreationSettings_GetMotionQuality(JPH_BodyCreationSettings const* self);

/// Motion quality, or how well it detects collisions when it has a high velocity
JPH_CAPI void JPH_BodyCreationSettings_SetMotionQuality(JPH_BodyCreationSettings* self, JPH_EMotionQuality mMotionQuality);

/// Set to indicate that extra effort should be made to try to remove ghost contacts (collisions with internal edges of a mesh). This is more expensive but makes bodies move smoother over a mesh with convex edges.
JPH_CAPI bool JPH_BodyCreationSettings_GetEnhancedInternalEdgeRemoval(JPH_BodyCreationSettings const* self);

/// Set to indicate that extra effort should be made to try to remove ghost contacts (collisions with internal edges of a mesh). This is more expensive but makes bodies move smoother over a mesh with convex edges.
JPH_CAPI void JPH_BodyCreationSettings_SetEnhancedInternalEdgeRemoval(JPH_BodyCreationSettings* self, bool mEnhancedInternalEdgeRemoval);

/// If this body can go to sleep or not
JPH_CAPI bool JPH_BodyCreationSettings_GetAllowSleeping(JPH_BodyCreationSettings const* self);

/// If this body can go to sleep or not
JPH_CAPI void JPH_BodyCreationSettings_SetAllowSleeping(JPH_BodyCreationSettings* self, bool mAllowSleeping);

/// Friction of the body (dimensionless number, usually between 0 and 1, 0 = no friction, 1 = friction force equals force that presses the two bodies together). Note that bodies can have negative friction but the combined friction (see PhysicsSystem::SetCombineFriction) should never go below zero.
JPH_CAPI float JPH_BodyCreationSettings_GetFriction(JPH_BodyCreationSettings const* self);

/// Friction of the body (dimensionless number, usually between 0 and 1, 0 = no friction, 1 = friction force equals force that presses the two bodies together). Note that bodies can have negative friction but the combined friction (see PhysicsSystem::SetCombineFriction) should never go below zero.
JPH_CAPI void JPH_BodyCreationSettings_SetFriction(JPH_BodyCreationSettings* self, float mFriction);

/// Restitution of body (dimensionless number, usually between 0 and 1, 0 = completely inelastic collision response, 1 = completely elastic collision response). Note that bodies can have negative restitution but the combined restitution (see PhysicsSystem::SetCombineRestitution) should never go below zero.
JPH_CAPI float JPH_BodyCreationSettings_GetRestitution(JPH_BodyCreationSettings const* self);

/// Restitution of body (dimensionless number, usually between 0 and 1, 0 = completely inelastic collision response, 1 = completely elastic collision response). Note that bodies can have negative restitution but the combined restitution (see PhysicsSystem::SetCombineRestitution) should never go below zero.
JPH_CAPI void JPH_BodyCreationSettings_SetRestitution(JPH_BodyCreationSettings* self, float mRestitution);

/// Linear damping: dv/dt = -c * v. c. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_BodyCreationSettings_GetLinearDamping(JPH_BodyCreationSettings const* self);

/// Linear damping: dv/dt = -c * v. c. Value should be zero or positive and is usually close to 0.
JPH_CAPI void JPH_BodyCreationSettings_SetLinearDamping(JPH_BodyCreationSettings* self, float mLinearDamping);

/// Angular damping: dw/dt = -c * w. c. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_BodyCreationSettings_GetAngularDamping(JPH_BodyCreationSettings const* self);

/// Angular damping: dw/dt = -c * w. c. Value should be zero or positive and is usually close to 0.
JPH_CAPI void JPH_BodyCreationSettings_SetAngularDamping(JPH_BodyCreationSettings* self, float mAngularDamping);

/// Maximum linear velocity that this body can reach (m/s)
JPH_CAPI float JPH_BodyCreationSettings_GetMaxLinearVelocity(JPH_BodyCreationSettings const* self);

/// Maximum linear velocity that this body can reach (m/s)
JPH_CAPI void JPH_BodyCreationSettings_SetMaxLinearVelocity(JPH_BodyCreationSettings* self, float mMaxLinearVelocity);

/// Maximum angular velocity that this body can reach (rad/s)
JPH_CAPI float JPH_BodyCreationSettings_GetMaxAngularVelocity(JPH_BodyCreationSettings const* self);

/// Maximum angular velocity that this body can reach (rad/s)
JPH_CAPI void JPH_BodyCreationSettings_SetMaxAngularVelocity(JPH_BodyCreationSettings* self, float mMaxAngularVelocity);

/// Value to multiply gravity with for this body
JPH_CAPI float JPH_BodyCreationSettings_GetGravityFactor(JPH_BodyCreationSettings const* self);

/// Value to multiply gravity with for this body
JPH_CAPI void JPH_BodyCreationSettings_SetGravityFactor(JPH_BodyCreationSettings* self, float mGravityFactor);

/// Used only when this body is dynamic and colliding. Override for the number of solver velocity iterations to run, 0 means use the default in PhysicsSettings::mNumVelocitySteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI uint JPH_BodyCreationSettings_GetNumVelocityStepsOverride(JPH_BodyCreationSettings const* self);

/// Used only when this body is dynamic and colliding. Override for the number of solver velocity iterations to run, 0 means use the default in PhysicsSettings::mNumVelocitySteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_BodyCreationSettings_SetNumVelocityStepsOverride(JPH_BodyCreationSettings* self, uint mNumVelocityStepsOverride);

/// Used only when this body is dynamic and colliding. Override for the number of solver position iterations to run, 0 means use the default in PhysicsSettings::mNumPositionSteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI uint JPH_BodyCreationSettings_GetNumPositionStepsOverride(JPH_BodyCreationSettings const* self);

/// Used only when this body is dynamic and colliding. Override for the number of solver position iterations to run, 0 means use the default in PhysicsSettings::mNumPositionSteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_BodyCreationSettings_SetNumPositionStepsOverride(JPH_BodyCreationSettings* self, uint mNumPositionStepsOverride);

/// Determines how mMassPropertiesOverride will be used
JPH_CAPI JPH_EOverrideMassProperties JPH_BodyCreationSettings_GetOverrideMassProperties(JPH_BodyCreationSettings const* self);

/// Determines how mMassPropertiesOverride will be used
JPH_CAPI void JPH_BodyCreationSettings_SetOverrideMassProperties(JPH_BodyCreationSettings* self, JPH_EOverrideMassProperties mOverrideMassProperties);

/// When calculating the inertia (not when it is provided) the calculated inertia will be multiplied by this value
JPH_CAPI float JPH_BodyCreationSettings_GetInertiaMultiplier(JPH_BodyCreationSettings const* self);

/// When calculating the inertia (not when it is provided) the calculated inertia will be multiplied by this value
JPH_CAPI void JPH_BodyCreationSettings_SetInertiaMultiplier(JPH_BodyCreationSettings* self, float mInertiaMultiplier);

/// Contains replacement mass settings which override the automatically calculated values
JPH_CAPI void JPH_BodyCreationSettings_GetMassPropertiesOverride(JPH_BodyCreationSettings const* self, JPH_MassProperties* outResult);

/// Contains replacement mass settings which override the automatically calculated values
JPH_CAPI void JPH_BodyCreationSettings_SetMassPropertiesOverride(JPH_BodyCreationSettings* self, JPH_MassProperties* mMassPropertiesOverride);

/// Access to the shape settings object. This contains serializable (non-runtime optimized) information about the Shape.
JPH_CAPI JPH_ShapeSettings const* JPH_BodyCreationSettings_GetShapeSettings(JPH_BodyCreationSettings const* self);

JPH_CAPI void JPH_BodyCreationSettings_SetShapeSettings(JPH_BodyCreationSettings* self, JPH_ShapeSettings const* inShape);

/// Convert ShapeSettings object into a Shape object. This will free the ShapeSettings object and make the object ready for runtime. Serialization is no longer possible after this.
JPH_CAPI void JPH_BodyCreationSettings_ConvertShapeSettings(JPH_BodyCreationSettings* self, JPH_ShapeResult* outResult);

/// Access to the run-time shape object. Will convert from ShapeSettings object if needed.
JPH_CAPI JPH_Shape const* JPH_BodyCreationSettings_GetShape(JPH_BodyCreationSettings const* self);

JPH_CAPI void JPH_BodyCreationSettings_SetShape(JPH_BodyCreationSettings* self, JPH_Shape const* inShape);

/// Check if the mass properties of this body will be calculated (only relevant for kinematic or dynamic objects that need a MotionProperties object)
JPH_CAPI bool JPH_BodyCreationSettings_HasMassProperties(JPH_BodyCreationSettings const* self);

/// Calculate (or return when overridden) the mass and inertia for this body
JPH_CAPI void JPH_BodyCreationSettings_GetMassProperties(JPH_BodyCreationSettings const* self, JPH_MassProperties* outResult);

/// Saves the state of this object in binary form to inStream. Doesn't store the shape nor the group filter.
JPH_CAPI void JPH_BodyCreationSettings_SaveBinaryState(JPH_BodyCreationSettings const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream. Doesn't restore the shape nor the group filter.
JPH_CAPI void JPH_BodyCreationSettings_RestoreBinaryState(JPH_BodyCreationSettings* self, JPH_StreamIn* inStream);

/// Save body creation settings, its shape, materials and group filter. Pass in an empty map in ioShapeMap / ioMaterialMap / ioGroupFilterMap or reuse the same map while saving multiple shapes to the same stream in order to avoid writing duplicates.
/// Pass nullptr to ioShapeMap and ioMaterial map to skip saving shapes
/// Pass nullptr to ioGroupFilterMap to skip saving group filters
JPH_CAPI void JPH_BodyCreationSettings_SaveWithChildren(JPH_BodyCreationSettings const* self, JPH_StreamOut* inStream, JPH_ShapeToIDMap* ioShapeMap, JPH_MaterialToIDMap* ioMaterialMap, JPH_GroupFilterToIDMap* ioGroupFilterMap);

/// Restore body creation settings, its shape, materials and group filter. Pass in an empty map in ioShapeMap / ioMaterialMap / ioGroupFilterMap or reuse the same map while reading multiple shapes from the same stream in order to restore duplicates.
JPH_CAPI void JPH_BodyCreationSettings_sRestoreWithChildren(JPH_StreamIn* inStream, JPH_IDToShapeMap* ioShapeMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_IDToGroupFilterMap* ioGroupFilterMap, JPH_BCSResult* outResult);

//----------------------------------------------------------------

/// Construct invalid body ID
JPH_CAPI JPH_BodyID* JPH_BodyID_Create(void);

/// Construct from index and sequence number combined in a single uint32 (use with care!)
JPH_CAPI JPH_BodyID* JPH_BodyID_Create1(uint32 inID);

/// Construct from index and sequence number
JPH_CAPI JPH_BodyID* JPH_BodyID_Create2(uint32 inID, uint8 inSequenceNumber);

JPH_CAPI void JPH_BodyID_Destroy(JPH_BodyID* self);

/// The value for an invalid body ID
JPH_CAPI uint32 JPH_BodyID_GetInvalidBodyID(void);

/// This bit is used by the broadphase
JPH_CAPI uint32 JPH_BodyID_GetBroadPhaseBit(void);

/// Maximum value for body index (also the maximum amount of bodies supported - 1)
JPH_CAPI uint32 JPH_BodyID_GetMaxBodyIndex(void);

/// Maximum value for the sequence number
JPH_CAPI uint8 JPH_BodyID_GetMaxSequenceNumber(void);

/// Number of bits to shift to get the sequence number
JPH_CAPI uint JPH_BodyID_GetSequenceNumberShift(void);

/// Get index in body array
JPH_CAPI uint32 JPH_BodyID_GetIndex(JPH_BodyID const* self);

/// Get sequence number of body.
/// The sequence number can be used to check if a body ID with the same body index has been reused by another body.
/// It is mainly used in multi threaded situations where a body is removed and its body index is immediately reused by a body created from another thread.
/// Functions querying the broadphase can (after acquiring a body lock) detect that the body has been removed (we assume that this won't happen more than 128 times in a row).
JPH_CAPI uint8 JPH_BodyID_GetSequenceNumber(JPH_BodyID const* self);

/// Returns the index and sequence number combined in an uint32
JPH_CAPI uint32 JPH_BodyID_GetIndexAndSequenceNumber(JPH_BodyID const* self);

/// Check if the ID is valid
JPH_CAPI bool JPH_BodyID_IsInvalid(JPH_BodyID const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BodyInterface* JPH_BodyInterface_Create(void);

JPH_CAPI void JPH_BodyInterface_Destroy(JPH_BodyInterface* self);

/// Initialize the interface (should only be called by PhysicsSystem)
JPH_CAPI void JPH_BodyInterface_Init(JPH_BodyInterface* self, JPH_BodyLockInterface* inBodyLockInterface, JPH_BodyManager* inBodyManager, JPH_BroadPhase* inBroadPhase);

/// Create a rigid body
/// @return Created body or null when out of bodies
JPH_CAPI JPH_Body* JPH_BodyInterface_CreateBody(JPH_BodyInterface* self, JPH_BodyCreationSettings const* inSettings);

/// Create a soft body
/// @return Created body or null when out of bodies
JPH_CAPI JPH_Body* JPH_BodyInterface_CreateSoftBody(JPH_BodyInterface* self, JPH_SoftBodyCreationSettings const* inSettings);

/// Create a rigid body with specified ID. This function can be used if a simulation is to run in sync between clients or if a simulation needs to be restored exactly.
/// The ID created on the server can be replicated to the client and used to create a deterministic simulation.
/// @return Created body or null when the body ID is invalid or a body of the same ID already exists.
JPH_CAPI JPH_Body* JPH_BodyInterface_CreateBodyWithID(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_BodyCreationSettings const* inSettings);

/// Create a soft body with specified ID. See comments at CreateBodyWithID.
JPH_CAPI JPH_Body* JPH_BodyInterface_CreateSoftBodyWithID(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_SoftBodyCreationSettings const* inSettings);

/// Advanced use only. Creates a rigid body without specifying an ID. This body cannot be added to the physics system until it has been assigned a body ID.
/// This can be used to decouple allocation from registering the body. A call to CreateBodyWithoutID followed by AssignBodyID is equivalent to calling CreateBodyWithID.
/// @return Created body
JPH_CAPI JPH_Body* JPH_BodyInterface_CreateBodyWithoutID(JPH_BodyInterface const* self, JPH_BodyCreationSettings const* inSettings);

/// Advanced use only. Creates a body without specifying an ID. See comments at CreateBodyWithoutID.
JPH_CAPI JPH_Body* JPH_BodyInterface_CreateSoftBodyWithoutID(JPH_BodyInterface const* self, JPH_SoftBodyCreationSettings const* inSettings);

/// Advanced use only. Destroy a body previously created with CreateBodyWithoutID that hasn't gotten an ID yet through the AssignBodyID function,
/// or a body that has had its body ID unassigned through UnassignBodyIDs. Bodies that have an ID should be destroyed through DestroyBody.
JPH_CAPI void JPH_BodyInterface_DestroyBodyWithoutID(JPH_BodyInterface const* self, JPH_Body* inBody);

/// Advanced use only. Assigns the next available body ID to a body that was created using CreateBodyWithoutID. After this call, the body can be added to the physics system.
/// @return false if the body already has an ID or out of body ids.
JPH_CAPI bool JPH_BodyInterface_AssignBodyID(JPH_BodyInterface* self, JPH_Body* ioBody);

/// Advanced use only. Assigns a body ID to a body that was created using CreateBodyWithoutID. After this call, the body can be added to the physics system.
/// @return false if the body already has an ID or if the ID is not valid.
JPH_CAPI bool JPH_BodyInterface_AssignBodyID1(JPH_BodyInterface* self, JPH_Body* ioBody, JPH_BodyID const* inBodyID);

/// Advanced use only. See UnassignBodyIDs. Unassigns the ID of a single body.
JPH_CAPI JPH_Body* JPH_BodyInterface_UnassignBodyID(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

/// Advanced use only. Removes a number of body IDs from their bodies and returns the body pointers. Before calling this, the body should have been removed from the physics system.
/// The body can be destroyed through DestroyBodyWithoutID. This can be used to decouple deallocation. A call to UnassignBodyIDs followed by calls to DestroyBodyWithoutID is equivalent to calling DestroyBodies.
/// @param inBodyIDs A list of body IDs
/// @param inNumber Number of bodies in the list
/// @param outBodies If not null on input, this will contain a list of body pointers corresponding to inBodyIDs that can be destroyed afterwards (caller assumes ownership over these).
JPH_CAPI void JPH_BodyInterface_UnassignBodyIDs(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber, JPH_Body** outBodies);

/// Destroy a body.
/// Make sure that you remove the body from the physics system using BodyInterface::RemoveBody before calling this function.
JPH_CAPI void JPH_BodyInterface_DestroyBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

/// Destroy multiple bodies
/// Make sure that you remove the bodies from the physics system using BodyInterface::RemoveBody before calling this function.
JPH_CAPI void JPH_BodyInterface_DestroyBodies(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber);

/// Add body to the physics system.
/// Note that if you need to add multiple bodies, use the AddBodiesPrepare/AddBodiesFinalize function.
/// Adding many bodies, one at a time, results in a really inefficient broadphase until PhysicsSystem::OptimizeBroadPhase is called or when PhysicsSystem::Update rebuilds the tree!
/// After adding, to get a body by ID use the BodyLockRead or BodyLockWrite interface!
JPH_CAPI void JPH_BodyInterface_AddBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_EActivation inActivationMode);

/// Remove body from the physics system. Note that you need to add a body to the physics system before you can remove it.
JPH_CAPI void JPH_BodyInterface_RemoveBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

/// Check if a body has been added to the physics system.
JPH_CAPI bool JPH_BodyInterface_IsAdded(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

/// Combines CreateBody and AddBody
/// @return Created body ID or an invalid ID when out of bodies
JPH_CAPI void JPH_BodyInterface_CreateAndAddBody(JPH_BodyInterface* self, JPH_BodyCreationSettings const* inSettings, JPH_EActivation inActivationMode, JPH_BodyID* outResult);

/// Combines CreateSoftBody and AddBody
/// @return Created body ID or an invalid ID when out of bodies
JPH_CAPI void JPH_BodyInterface_CreateAndAddSoftBody(JPH_BodyInterface* self, JPH_SoftBodyCreationSettings const* inSettings, JPH_EActivation inActivationMode, JPH_BodyID* outResult);

/// Prepare adding inNumber bodies at ioBodies to the PhysicsSystem, returns a handle that should be used in AddBodiesFinalize/Abort.
/// This can be done on a background thread without influencing the PhysicsSystem.
/// ioBodies may be shuffled around by this function and should be kept that way until AddBodiesFinalize/Abort is called.
JPH_CAPI void* JPH_BodyInterface_AddBodiesPrepare(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber);

/// Finalize adding bodies to the PhysicsSystem, supply the return value of AddBodiesPrepare in inAddState.
/// Please ensure that the ioBodies array passed to AddBodiesPrepare is unmodified and passed again to this function.
JPH_CAPI void JPH_BodyInterface_AddBodiesFinalize(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber, void* inAddState, JPH_EActivation inActivationMode);

/// Abort adding bodies to the PhysicsSystem, supply the return value of AddBodiesPrepare in inAddState.
/// This can be done on a background thread without influencing the PhysicsSystem.
/// Please ensure that the ioBodies array passed to AddBodiesPrepare is unmodified and passed again to this function.
JPH_CAPI void JPH_BodyInterface_AddBodiesAbort(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber, void* inAddState);

/// Remove inNumber bodies in ioBodies from the PhysicsSystem. Note that bodies need to be added to the physics system before they can be removed.
/// ioBodies may be shuffled around by this function.
JPH_CAPI void JPH_BodyInterface_RemoveBodies(JPH_BodyInterface* self, JPH_BodyID* ioBodies, int inNumber);

///@name Activate / deactivate a body. Note that you need to add a body to the physics system before you can activate it.
///@{
JPH_CAPI void JPH_BodyInterface_ActivateBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

JPH_CAPI void JPH_BodyInterface_ActivateBodies(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber);

JPH_CAPI void JPH_BodyInterface_ActivateBodiesInAABox(JPH_BodyInterface* self, JPH_AABox const* inBox, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

JPH_CAPI void JPH_BodyInterface_DeactivateBody(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

JPH_CAPI void JPH_BodyInterface_DeactivateBodies(JPH_BodyInterface* self, JPH_BodyID const* inBodyIDs, int inNumber);

JPH_CAPI bool JPH_BodyInterface_IsActive(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

JPH_CAPI void JPH_BodyInterface_ResetSleepTimer(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

/// Create a two body constraint
JPH_CAPI JPH_TwoBodyConstraint* JPH_BodyInterface_CreateConstraint(JPH_BodyInterface* self, JPH_TwoBodyConstraintSettings const* inSettings, JPH_BodyID const* inBodyID1, JPH_BodyID const* inBodyID2);

/// Activate non-static bodies attached to a constraint.
/// Note that the bodies involved in the constraint should be added to the physics system before activating a constraint.
JPH_CAPI void JPH_BodyInterface_ActivateConstraint(JPH_BodyInterface* self, JPH_TwoBodyConstraint const* inConstraint);

/// Get the current shape
JPH_CAPI void JPH_BodyInterface_GetShape(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_ShapeRefConst* outResult);

/// Set a new shape on the body
/// @param inBodyID Body ID of body that had its shape changed
/// @param inShape The new shape
/// @param inUpdateMassProperties When true, the mass and inertia tensor is recalculated
/// @param inActivationMode Whether or not to activate the body
JPH_CAPI void JPH_BodyInterface_SetShape(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Shape const* inShape, bool inUpdateMassProperties, JPH_EActivation inActivationMode);

/// Notify all systems to indicate that a shape has changed (usable for MutableCompoundShapes)
/// @param inBodyID Body ID of body that had its shape changed
/// @param inPreviousCenterOfMass Center of mass of the shape before the alterations
/// @param inUpdateMassProperties When true, the mass and inertia tensor is recalculated
/// @param inActivationMode Whether or not to activate the body
JPH_CAPI void JPH_BodyInterface_NotifyShapeChanged(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPreviousCenterOfMass, bool inUpdateMassProperties, JPH_EActivation inActivationMode);

///@name Object layer of a body
///@{
JPH_CAPI void JPH_BodyInterface_SetObjectLayer(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, ObjectLayer inLayer);

JPH_CAPI ObjectLayer JPH_BodyInterface_GetObjectLayer(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Position and rotation of a body
///@{
JPH_CAPI void JPH_BodyInterface_SetPositionAndRotation(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_SetPositionAndRotationWhenChanged(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_GetPositionAndRotation(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outPosition, JPH_QuatHandle* outRotation);

JPH_CAPI void JPH_BodyInterface_SetPosition(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_GetPosition(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult);

JPH_CAPI void JPH_BodyInterface_GetCenterOfMassPosition(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult);

JPH_CAPI void JPH_BodyInterface_SetRotation(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_GetRotation(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_QuatHandle* outResult);

JPH_CAPI void JPH_BodyInterface_GetWorldTransform(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Matrix44* outResult);

JPH_CAPI void JPH_BodyInterface_GetCenterOfMassTransform(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Matrix44* outResult);

/// Set velocity of body such that it will be positioned at inTargetPosition/Rotation in inDeltaTime seconds (will activate body if needed)
JPH_CAPI void JPH_BodyInterface_MoveKinematic(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inTargetPosition, JPH_QuatHandle const* inTargetRotation, float inDeltaTime);

/// Linear or angular velocity (functions will activate body if needed).
/// Note that the linear velocity is the velocity of the center of mass, which may not coincide with the position of your object, to correct for this: \f$VelocityCOM = Velocity - AngularVelocity \times ShapeCOM\f$
JPH_CAPI void JPH_BodyInterface_SetLinearAndAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity);

JPH_CAPI void JPH_BodyInterface_GetLinearAndAngularVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outLinearVelocity, JPH_Vec3* outAngularVelocity);

JPH_CAPI void JPH_BodyInterface_SetLinearVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity);

JPH_CAPI void JPH_BodyInterface_GetLinearVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult);

JPH_CAPI void JPH_BodyInterface_AddLinearVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity);

JPH_CAPI void JPH_BodyInterface_AddLinearAndAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity);

JPH_CAPI void JPH_BodyInterface_SetAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inAngularVelocity);

JPH_CAPI void JPH_BodyInterface_GetAngularVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3* outResult);

JPH_CAPI void JPH_BodyInterface_GetPointVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPoint, JPH_Vec3* outResult);

/// Set the complete motion state of a body.
/// Note that the linear velocity is the velocity of the center of mass, which may not coincide with the position of your object, to correct for this: \f$VelocityCOM = Velocity - AngularVelocity \times ShapeCOM\f$
JPH_CAPI void JPH_BodyInterface_SetPositionRotationAndVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity);

///@name Add forces to the body. Note that you should add a body to the physics system before applying forces or torques.
///@{
JPH_CAPI void JPH_BodyInterface_AddForce(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inForce, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_AddForce1(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inForce, JPH_Vec3 const* inPoint, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_AddTorque(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inTorque, JPH_EActivation inActivationMode);

JPH_CAPI void JPH_BodyInterface_AddForceAndTorque(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inForce, JPH_Vec3 const* inTorque, JPH_EActivation inActivationMode);

///@name Add an impulse to the body. Note that you should add a body to the physics system before applying impulses.
///@{
JPH_CAPI void JPH_BodyInterface_AddImpulse(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inImpulse);

JPH_CAPI void JPH_BodyInterface_AddImpulse1(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inImpulse, JPH_Vec3 const* inPoint);

JPH_CAPI void JPH_BodyInterface_AddAngularImpulse(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inAngularImpulse);

JPH_CAPI bool JPH_BodyInterface_ApplyBuoyancyImpulse(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inSurfacePosition, JPH_Vec3 const* inSurfaceNormal, float inBuoyancy, float inLinearDrag, float inAngularDrag, JPH_Vec3 const* inFluidVelocity, JPH_Vec3 const* inGravity, float inDeltaTime);

///@name Body type
///@{
JPH_CAPI JPH_EBodyType JPH_BodyInterface_GetBodyType(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Body motion type
///@{
JPH_CAPI void JPH_BodyInterface_SetMotionType(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_EMotionType inMotionType, JPH_EActivation inActivationMode);

JPH_CAPI JPH_EMotionType JPH_BodyInterface_GetMotionType(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Body motion quality
///@{
JPH_CAPI void JPH_BodyInterface_SetMotionQuality(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_EMotionQuality inMotionQuality);

JPH_CAPI JPH_EMotionQuality JPH_BodyInterface_GetMotionQuality(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

/// Get inverse inertia tensor in world space
JPH_CAPI void JPH_BodyInterface_GetInverseInertia(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_Matrix44* outResult);

///@name Restitution
///@{
JPH_CAPI void JPH_BodyInterface_SetRestitution(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inRestitution);

JPH_CAPI float JPH_BodyInterface_GetRestitution(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Friction
///@{
JPH_CAPI void JPH_BodyInterface_SetFriction(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inFriction);

JPH_CAPI float JPH_BodyInterface_GetFriction(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Gravity factor
///@{
JPH_CAPI void JPH_BodyInterface_SetGravityFactor(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inGravityFactor);

JPH_CAPI float JPH_BodyInterface_GetGravityFactor(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Max linear velocity
///@{
JPH_CAPI void JPH_BodyInterface_SetMaxLinearVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inLinearVelocity);

JPH_CAPI float JPH_BodyInterface_GetMaxLinearVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Max angular velocity
///@{
JPH_CAPI void JPH_BodyInterface_SetMaxAngularVelocity(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, float inAngularVelocity);

JPH_CAPI float JPH_BodyInterface_GetMaxAngularVelocity(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Manifold reduction
///@{
JPH_CAPI void JPH_BodyInterface_SetUseManifoldReduction(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, bool inUseReduction);

JPH_CAPI bool JPH_BodyInterface_GetUseManifoldReduction(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Sensor
///@{
JPH_CAPI void JPH_BodyInterface_SetIsSensor(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, bool inIsSensor);

JPH_CAPI bool JPH_BodyInterface_IsSensor(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

///@name Collision group
///@{
JPH_CAPI void JPH_BodyInterface_SetCollisionGroup(JPH_BodyInterface* self, JPH_BodyID const* inBodyID, JPH_CollisionGroup const* inCollisionGroup);

JPH_CAPI JPH_CollisionGroup const* JPH_BodyInterface_GetCollisionGroup(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

/// Get transform and shape for this body, used to perform collision detection
JPH_CAPI void JPH_BodyInterface_GetTransformedShape(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_TransformedShape* outResult);

/// Get the user data for a body
JPH_CAPI uint64 JPH_BodyInterface_GetUserData(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID);

JPH_CAPI void JPH_BodyInterface_SetUserData(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, uint64 inUserData);

/// Get the material for a particular sub shape
JPH_CAPI JPH_PhysicsMaterial const* JPH_BodyInterface_GetMaterial(JPH_BodyInterface const* self, JPH_BodyID const* inBodyID, JPH_SubShapeID const* inSubShapeID);

/// Set the Body::EFlags::InvalidateContactCache flag for the specified body. This means that the collision cache is invalid for any body pair involving that body until the next physics step.
JPH_CAPI void JPH_BodyInterface_InvalidateContactCache(JPH_BodyInterface* self, JPH_BodyID const* inBodyID);

//----------------------------------------------------------------

JPH_CAPI void JPH_BodyLockInterface_Destroy(JPH_BodyLockInterface* self);

///@name Locking functions
///@{
JPH_CAPI JPH_SharedMutex* JPH_BodyLockInterface_LockRead(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodyID);

JPH_CAPI JPH_SharedMutex* JPH_BodyLockInterface_LockWrite(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodyID);

/// Get the mask needed to lock all bodies
JPH_CAPI MutexMask JPH_BodyLockInterface_GetAllBodiesMutexMask(JPH_BodyLockInterface const* self);

///@name Batch locking functions
///@{
JPH_CAPI MutexMask JPH_BodyLockInterface_GetMutexMask(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodies, int inNumber);

JPH_CAPI void JPH_BodyLockInterface_LockRead1(JPH_BodyLockInterface const* self, MutexMask inMutexMask);

JPH_CAPI void JPH_BodyLockInterface_LockWrite1(JPH_BodyLockInterface const* self, MutexMask inMutexMask);

/// Convert body ID to body
JPH_CAPI JPH_Body* JPH_BodyLockInterface_TryGetBody(JPH_BodyLockInterface const* self, JPH_BodyID const* inBodyID);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyLockInterface* JPH_BodyLockInterfaceLocking_AsBodyLockInterface(JPH_BodyLockInterfaceLocking* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyLockInterface* JPH_BodyLockInterfaceNoLock_AsBodyLockInterface(JPH_BodyLockInterfaceNoLock* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyLockMultiReadBase* JPH_BodyLockMultiRead_AsBodyLockMultiBase(JPH_BodyLockMultiRead* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyLockMultiWriteBase* JPH_BodyLockMultiWrite_AsBodyLockMultiBase(JPH_BodyLockMultiWrite* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyLockReadBase* JPH_BodyLockRead_AsBodyLockBase(JPH_BodyLockRead* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyLockWriteBase* JPH_BodyLockWrite_AsBodyLockBase(JPH_BodyLockWrite* self);

//----------------------------------------------------------------

JPH_CAPI JPH_DrawSettings* JPH_BodyManagerDrawSettings_Create(void);

JPH_CAPI void JPH_BodyManagerDrawSettings_Destroy(JPH_DrawSettings* self);

/// Draw the GetSupport() function, used for convex collision detection
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawGetSupportFunction(JPH_DrawSettings const* self);

/// Draw the GetSupport() function, used for convex collision detection
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawGetSupportFunction(JPH_DrawSettings* self, bool mDrawGetSupportFunction);

/// When drawing the support function, also draw which direction mapped to a specific support point
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSupportDirection(JPH_DrawSettings const* self);

/// When drawing the support function, also draw which direction mapped to a specific support point
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSupportDirection(JPH_DrawSettings* self, bool mDrawSupportDirection);

/// Draw the faces that were found colliding during collision detection
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawGetSupportingFace(JPH_DrawSettings const* self);

/// Draw the faces that were found colliding during collision detection
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawGetSupportingFace(JPH_DrawSettings* self, bool mDrawGetSupportingFace);

/// Draw the shapes of all bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawShape(JPH_DrawSettings const* self);

/// Draw the shapes of all bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawShape(JPH_DrawSettings* self, bool mDrawShape);

/// When mDrawShape is true and this is true, the shapes will be drawn in wireframe instead of solid.
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawShapeWireframe(JPH_DrawSettings const* self);

/// When mDrawShape is true and this is true, the shapes will be drawn in wireframe instead of solid.
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawShapeWireframe(JPH_DrawSettings* self, bool mDrawShapeWireframe);

/// Coloring scheme to use for shapes
JPH_CAPI JPH_EShapeColor JPH_BodyManagerDrawSettings_GetDrawShapeColor(JPH_DrawSettings const* self);

/// Coloring scheme to use for shapes
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawShapeColor(JPH_DrawSettings* self, JPH_EShapeColor mDrawShapeColor);

/// Draw a bounding box per body
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawBoundingBox(JPH_DrawSettings const* self);

/// Draw a bounding box per body
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawBoundingBox(JPH_DrawSettings* self, bool mDrawBoundingBox);

/// Draw the center of mass for each body
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawCenterOfMassTransform(JPH_DrawSettings const* self);

/// Draw the center of mass for each body
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawCenterOfMassTransform(JPH_DrawSettings* self, bool mDrawCenterOfMassTransform);

/// Draw the world transform (which can be different than the center of mass) for each body
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawWorldTransform(JPH_DrawSettings const* self);

/// Draw the world transform (which can be different than the center of mass) for each body
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawWorldTransform(JPH_DrawSettings* self, bool mDrawWorldTransform);

/// Draw the velocity vector for each body
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawVelocity(JPH_DrawSettings const* self);

/// Draw the velocity vector for each body
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawVelocity(JPH_DrawSettings* self, bool mDrawVelocity);

/// Draw the mass and inertia (as the box equivalent) for each body
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawMassAndInertia(JPH_DrawSettings const* self);

/// Draw the mass and inertia (as the box equivalent) for each body
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawMassAndInertia(JPH_DrawSettings* self, bool mDrawMassAndInertia);

/// Draw stats regarding the sleeping algorithm of each body
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSleepStats(JPH_DrawSettings const* self);

/// Draw stats regarding the sleeping algorithm of each body
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSleepStats(JPH_DrawSettings* self, bool mDrawSleepStats);

/// Draw the vertices of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyVertices(JPH_DrawSettings const* self);

/// Draw the vertices of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyVertices(JPH_DrawSettings* self, bool mDrawSoftBodyVertices);

/// Draw the velocities of the vertices of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyVertexVelocities(JPH_DrawSettings const* self);

/// Draw the velocities of the vertices of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyVertexVelocities(JPH_DrawSettings* self, bool mDrawSoftBodyVertexVelocities);

/// Draw the edge constraints of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyEdgeConstraints(JPH_DrawSettings const* self);

/// Draw the edge constraints of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyEdgeConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyEdgeConstraints);

/// Draw the bend constraints of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyBendConstraints(JPH_DrawSettings const* self);

/// Draw the bend constraints of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyBendConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyBendConstraints);

/// Draw the volume constraints of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyVolumeConstraints(JPH_DrawSettings const* self);

/// Draw the volume constraints of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyVolumeConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyVolumeConstraints);

/// Draw the skin constraints of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodySkinConstraints(JPH_DrawSettings const* self);

/// Draw the skin constraints of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodySkinConstraints(JPH_DrawSettings* self, bool mDrawSoftBodySkinConstraints);

/// Draw the LRA constraints of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyLRAConstraints(JPH_DrawSettings const* self);

/// Draw the LRA constraints of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyLRAConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyLRAConstraints);

/// Draw the rods of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyRods(JPH_DrawSettings const* self);

/// Draw the rods of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyRods(JPH_DrawSettings* self, bool mDrawSoftBodyRods);

/// Draw the rod states (orientation and angular velocity) of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyRodStates(JPH_DrawSettings const* self);

/// Draw the rod states (orientation and angular velocity) of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyRodStates(JPH_DrawSettings* self, bool mDrawSoftBodyRodStates);

/// Draw the rod bend twist constraints of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyRodBendTwistConstraints(JPH_DrawSettings const* self);

/// Draw the rod bend twist constraints of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyRodBendTwistConstraints(JPH_DrawSettings* self, bool mDrawSoftBodyRodBendTwistConstraints);

/// Draw the predicted bounds of soft bodies
JPH_CAPI bool JPH_BodyManagerDrawSettings_GetDrawSoftBodyPredictedBounds(JPH_DrawSettings const* self);

/// Draw the predicted bounds of soft bodies
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyPredictedBounds(JPH_DrawSettings* self, bool mDrawSoftBodyPredictedBounds);

/// Coloring scheme to use for soft body constraints
JPH_CAPI JPH_ESoftBodyConstraintColor JPH_BodyManagerDrawSettings_GetDrawSoftBodyConstraintColor(JPH_DrawSettings const* self);

/// Coloring scheme to use for soft body constraints
JPH_CAPI void JPH_BodyManagerDrawSettings_SetDrawSoftBodyConstraintColor(JPH_DrawSettings* self, JPH_ESoftBodyConstraintColor mDrawSoftBodyConstraintColor);

//----------------------------------------------------------------

JPH_CAPI JPH_BodyStats* JPH_BodyManagerBodyStats_Create(void);

JPH_CAPI void JPH_BodyManagerBodyStats_Destroy(JPH_BodyStats* self);

/// Total number of bodies in the body manager
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumBodies(JPH_BodyStats const* self);

/// Total number of bodies in the body manager
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumBodies(JPH_BodyStats* self, uint mNumBodies);

/// Max allowed number of bodies in the body manager (as configured in Init(...))
JPH_CAPI uint JPH_BodyManagerBodyStats_GetMaxBodies(JPH_BodyStats const* self);

/// Max allowed number of bodies in the body manager (as configured in Init(...))
JPH_CAPI void JPH_BodyManagerBodyStats_SetMaxBodies(JPH_BodyStats* self, uint mMaxBodies);

/// Number of static bodies
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumBodiesStatic(JPH_BodyStats const* self);

/// Number of static bodies
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumBodiesStatic(JPH_BodyStats* self, uint mNumBodiesStatic);

/// Number of dynamic bodies
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumBodiesDynamic(JPH_BodyStats const* self);

/// Number of dynamic bodies
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumBodiesDynamic(JPH_BodyStats* self, uint mNumBodiesDynamic);

/// Number of dynamic bodies that are currently active
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumActiveBodiesDynamic(JPH_BodyStats const* self);

/// Number of dynamic bodies that are currently active
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumActiveBodiesDynamic(JPH_BodyStats* self, uint mNumActiveBodiesDynamic);

/// Number of kinematic bodies
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumBodiesKinematic(JPH_BodyStats const* self);

/// Number of kinematic bodies
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumBodiesKinematic(JPH_BodyStats* self, uint mNumBodiesKinematic);

/// Number of kinematic bodies that are currently active
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumActiveBodiesKinematic(JPH_BodyStats const* self);

/// Number of kinematic bodies that are currently active
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumActiveBodiesKinematic(JPH_BodyStats* self, uint mNumActiveBodiesKinematic);

/// Number of soft bodies
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumSoftBodies(JPH_BodyStats const* self);

/// Number of soft bodies
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumSoftBodies(JPH_BodyStats* self, uint mNumSoftBodies);

/// Number of soft bodies that are currently active
JPH_CAPI uint JPH_BodyManagerBodyStats_GetNumActiveSoftBodies(JPH_BodyStats const* self);

/// Number of soft bodies that are currently active
JPH_CAPI void JPH_BodyManagerBodyStats_SetNumActiveSoftBodies(JPH_BodyStats* self, uint mNumActiveSoftBodies);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_BodyPair* JPH_BodyPair_Create(void);

JPH_CAPI JPH_BodyPair* JPH_BodyPair_Create1(JPH_BodyID* inA, JPH_BodyID* inB);

JPH_CAPI void JPH_BodyPair_Destroy(JPH_BodyPair* self);

JPH_CAPI void JPH_BodyPair_GetBodyA(JPH_BodyPair const* self, JPH_BodyID* outResult);

JPH_CAPI void JPH_BodyPair_SetBodyA(JPH_BodyPair* self, JPH_BodyID* mBodyA);

JPH_CAPI void JPH_BodyPair_GetBodyB(JPH_BodyPair const* self, JPH_BodyID* outResult);

JPH_CAPI void JPH_BodyPair_SetBodyB(JPH_BodyPair* self, JPH_BodyID* mBodyB);

/// Get the hash value of this object
JPH_CAPI uint64 JPH_BodyPair_GetHash(JPH_BodyPair const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_BoxShape* JPH_BoxShape_Create(void);

JPH_CAPI JPH_BoxShape* JPH_BoxShape_Create1(JPH_BoxShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Create a box with half edge length inHalfExtent and convex radius inConvexRadius.
/// (internally the convex radius will be subtracted from the half extent so the total box will not grow with the convex radius).
JPH_CAPI JPH_BoxShape* JPH_BoxShape_Create2(JPH_Vec3 const* inHalfExtent, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_BoxShape_AsConvexShape(JPH_BoxShape* self);

/// Get half extent of box
JPH_CAPI void JPH_BoxShape_GetHalfExtent(JPH_BoxShape const* self, JPH_Vec3* outResult);

/// Get the convex radius of this box
JPH_CAPI float JPH_BoxShape_GetConvexRadius(JPH_BoxShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_BoxShapeSettings* JPH_BoxShapeSettings_Create(void);

/// Create a box with half edge length inHalfExtent and convex radius inConvexRadius.
/// (internally the convex radius will be subtracted from the half extent so the total box will not grow with the convex radius).
JPH_CAPI JPH_BoxShapeSettings* JPH_BoxShapeSettings_Create1(JPH_Vec3 const* inHalfExtent, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_BoxShapeSettings_AsConvexShapeSettings(JPH_BoxShapeSettings* self);

/// Half the size of the box (including convex radius)
JPH_CAPI void JPH_BoxShapeSettings_GetHalfExtent(JPH_BoxShapeSettings const* self, JPH_Vec3* outResult);

/// Half the size of the box (including convex radius)
JPH_CAPI void JPH_BoxShapeSettings_SetHalfExtent(JPH_BoxShapeSettings* self, JPH_Vec3* mHalfExtent);

JPH_CAPI float JPH_BoxShapeSettings_GetConvexRadius(JPH_BoxShapeSettings const* self);

JPH_CAPI void JPH_BoxShapeSettings_SetConvexRadius(JPH_BoxShapeSettings* self, float mConvexRadius);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseBruteForce* JPH_BroadPhaseBruteForce_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BroadPhase* JPH_BroadPhaseBruteForce_AsBroadPhase(JPH_BroadPhaseBruteForce* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseCastResult* JPH_BroadPhaseCastResult_Create(void);

JPH_CAPI void JPH_BroadPhaseCastResult_Destroy(JPH_BroadPhaseCastResult* self);

/// Body that was hit
JPH_CAPI void JPH_BroadPhaseCastResult_GetBodyID(JPH_BroadPhaseCastResult const* self, JPH_BodyID* outResult);

/// Body that was hit
JPH_CAPI void JPH_BroadPhaseCastResult_SetBodyID(JPH_BroadPhaseCastResult* self, JPH_BodyID* mBodyID);

/// Hit fraction of the ray/object [0, 1], HitPoint = Start + mFraction * (End - Start)
JPH_CAPI float JPH_BroadPhaseCastResult_GetFraction(JPH_BroadPhaseCastResult const* self);

/// Hit fraction of the ray/object [0, 1], HitPoint = Start + mFraction * (End - Start)
JPH_CAPI void JPH_BroadPhaseCastResult_SetFraction(JPH_BroadPhaseCastResult* self, float mFraction);

/// Function required by the CollisionCollector. A smaller fraction is considered to be a 'better hit'. For rays/cast shapes we can just use the collision fraction.
JPH_CAPI float JPH_BroadPhaseCastResult_GetEarlyOutFraction(JPH_BroadPhaseCastResult const* self);

/// Reset this result so it can be reused for a new cast.
JPH_CAPI void JPH_BroadPhaseCastResult_Reset(JPH_BroadPhaseCastResult* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseLayer* JPH_BroadPhaseLayer_Create(void);

JPH_CAPI JPH_BroadPhaseLayer* JPH_BroadPhaseLayer_Create1(Type inValue);

JPH_CAPI JPH_BroadPhaseLayer* JPH_BroadPhaseLayer_Create2(JPH_BroadPhaseLayer const* param0);

JPH_CAPI void JPH_BroadPhaseLayer_Destroy(JPH_BroadPhaseLayer* self);

JPH_CAPI Type JPH_BroadPhaseLayer_GetValue(JPH_BroadPhaseLayer const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseLayerInterfaceMask* JPH_BroadPhaseLayerInterfaceMask_Create(uint inNumBroadPhaseLayers);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BroadPhaseLayerInterface* JPH_BroadPhaseLayerInterfaceMask_AsBroadPhaseLayerInterface(JPH_BroadPhaseLayerInterfaceMask* self);

JPH_CAPI void JPH_BroadPhaseLayerInterfaceMask_ConfigureLayer(JPH_BroadPhaseLayerInterfaceMask* self, JPH_BroadPhaseLayer* inBroadPhaseLayer, uint32 inGroupsToInclude, uint32 inGroupsToExclude);

/// Returns true if an object layer should collide with a broadphase layer, this function is being called from ObjectVsBroadPhaseLayerFilterMask
JPH_CAPI bool JPH_BroadPhaseLayerInterfaceMask_ShouldCollide(JPH_BroadPhaseLayerInterfaceMask const* self, ObjectLayer inLayer1, JPH_BroadPhaseLayer* inLayer2);

//----------------------------------------------------------------

JPH_CAPI JPH_BroadPhaseLayerInterfaceTable* JPH_BroadPhaseLayerInterfaceTable_Create(uint inNumObjectLayers, uint inNumBroadPhaseLayers);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BroadPhaseLayerInterface* JPH_BroadPhaseLayerInterfaceTable_AsBroadPhaseLayerInterface(JPH_BroadPhaseLayerInterfaceTable* self);

JPH_CAPI void JPH_BroadPhaseLayerInterfaceTable_MapObjectToBroadPhaseLayer(JPH_BroadPhaseLayerInterfaceTable* self, ObjectLayer inObjectLayer, JPH_BroadPhaseLayer* inBroadPhaseLayer);

//----------------------------------------------------------------

/// Virtual destructor
JPH_CAPI void JPH_BroadPhaseQuery_Destroy(JPH_BroadPhaseQuery* self);

/// Cast a ray and add any hits to ioCollector
JPH_CAPI void JPH_BroadPhaseQuery_CastRay(JPH_BroadPhaseQuery const* self, JPH_RayCast const* inRay, JPH_RayCastBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

/// Get bodies intersecting with inBox and any hits to ioCollector
JPH_CAPI void JPH_BroadPhaseQuery_CollideAABox(JPH_BroadPhaseQuery const* self, JPH_AABox const* inBox, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

/// Get bodies intersecting with a sphere and any hits to ioCollector
JPH_CAPI void JPH_BroadPhaseQuery_CollideSphere(JPH_BroadPhaseQuery const* self, JPH_Vec3 const* inCenter, float inRadius, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

/// Get bodies intersecting with a point and any hits to ioCollector
JPH_CAPI void JPH_BroadPhaseQuery_CollidePoint(JPH_BroadPhaseQuery const* self, JPH_Vec3 const* inPoint, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

/// Get bodies intersecting with an oriented box and any hits to ioCollector
JPH_CAPI void JPH_BroadPhaseQuery_CollideOrientedBox(JPH_BroadPhaseQuery const* self, JPH_OrientedBox const* inBox, JPH_CollideShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

/// Cast a box and add any hits to ioCollector
JPH_CAPI void JPH_BroadPhaseQuery_CastAABox(JPH_BroadPhaseQuery const* self, JPH_AABoxCast const* inBox, JPH_CastShapeBodyCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter);

/// Get the bounding box of all objects in the broadphase
JPH_CAPI void JPH_BroadPhaseQuery_GetBounds(JPH_BroadPhaseQuery const* self, JPH_AABox* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CapsuleShape* JPH_CapsuleShape_Create(void);

JPH_CAPI JPH_CapsuleShape* JPH_CapsuleShape_Create1(JPH_CapsuleShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Create a capsule centered around the origin with one sphere cap at (0, -inHalfHeightOfCylinder, 0) and the other at (0, inHalfHeightOfCylinder, 0)
JPH_CAPI JPH_CapsuleShape* JPH_CapsuleShape_Create2(float inHalfHeightOfCylinder, float inRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_CapsuleShape_AsConvexShape(JPH_CapsuleShape* self);

/// Radius of the cylinder
JPH_CAPI float JPH_CapsuleShape_GetRadius(JPH_CapsuleShape const* self);

/// Get half of the height of the cylinder
JPH_CAPI float JPH_CapsuleShape_GetHalfHeightOfCylinder(JPH_CapsuleShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_CapsuleShapeSettings* JPH_CapsuleShapeSettings_Create(void);

/// Create a capsule centered around the origin with one sphere cap at (0, -inHalfHeightOfCylinder, 0) and the other at (0, inHalfHeightOfCylinder, 0)
JPH_CAPI JPH_CapsuleShapeSettings* JPH_CapsuleShapeSettings_Create1(float inHalfHeightOfCylinder, float inRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_CapsuleShapeSettings_AsConvexShapeSettings(JPH_CapsuleShapeSettings* self);

JPH_CAPI float JPH_CapsuleShapeSettings_GetRadius(JPH_CapsuleShapeSettings const* self);

JPH_CAPI void JPH_CapsuleShapeSettings_SetRadius(JPH_CapsuleShapeSettings* self, float mRadius);

JPH_CAPI float JPH_CapsuleShapeSettings_GetHalfHeightOfCylinder(JPH_CapsuleShapeSettings const* self);

JPH_CAPI void JPH_CapsuleShapeSettings_SetHalfHeightOfCylinder(JPH_CapsuleShapeSettings* self, float mHalfHeightOfCylinder);

/// Check if this is a valid capsule shape
JPH_CAPI bool JPH_CapsuleShapeSettings_IsValid(JPH_CapsuleShapeSettings const* self);

/// Checks if the settings of this capsule make this shape a sphere
JPH_CAPI bool JPH_CapsuleShapeSettings_IsSphere(JPH_CapsuleShapeSettings const* self);

//----------------------------------------------------------------

/// Constructor
/// @param inShapeCast The shape to cast against the triangles and its start and direction
/// @param inShapeCastSettings Settings for performing the cast
/// @param inScale Local space scale for the shape to cast against (scales relative to its center of mass).
/// @param inCenterOfMassTransform2 Is the center of mass transform of shape 2 (excluding scale), this is used to provide a transform to the shape cast result so that local quantities can be transformed into world space.
/// @param inSubShapeIDCreator1 Class that tracks the current sub shape ID for the casting shape
/// @param ioCollector The collector that receives the results.
JPH_CAPI JPH_CastConvexVsTriangles* JPH_CastConvexVsTriangles_Create(JPH_ShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeIDCreator const* inSubShapeIDCreator1, JPH_CastShapeCollector* ioCollector);

JPH_CAPI void JPH_CastConvexVsTriangles_Destroy(JPH_CastConvexVsTriangles* self);

/// Cast convex object with a single triangle
/// @param inV0 , inV1 , inV2: CCW triangle vertices
/// @param inActiveEdges bit 0 = edge v0..v1 is active, bit 1 = edge v1..v2 is active, bit 2 = edge v2..v0 is active
/// An active edge is an edge that is not connected to another triangle in such a way that it is impossible to collide with the edge
/// @param inSubShapeID2 The sub shape ID for the triangle
JPH_CAPI void JPH_CastConvexVsTriangles_Cast(JPH_CastConvexVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2);

//----------------------------------------------------------------

/// Constructor
/// @param inShapeCast The sphere to cast against the triangles and its start and direction
/// @param inShapeCastSettings Settings for performing the cast
/// @param inScale Local space scale for the shape to cast against (scales relative to its center of mass).
/// @param inCenterOfMassTransform2 Is the center of mass transform of shape 2 (excluding scale), this is used to provide a transform to the shape cast result so that local quantities can be transformed into world space.
/// @param inSubShapeIDCreator1 Class that tracks the current sub shape ID for the casting shape
/// @param ioCollector The collector that receives the results.
JPH_CAPI JPH_CastSphereVsTriangles* JPH_CastSphereVsTriangles_Create(JPH_ShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeIDCreator const* inSubShapeIDCreator1, JPH_CastShapeCollector* ioCollector);

JPH_CAPI void JPH_CastSphereVsTriangles_Destroy(JPH_CastSphereVsTriangles* self);

/// Cast sphere with a single triangle
/// @param inV0 , inV1 , inV2: CCW triangle vertices
/// @param inActiveEdges bit 0 = edge v0..v1 is active, bit 1 = edge v1..v2 is active, bit 2 = edge v2..v0 is active
/// An active edge is an edge that is not connected to another triangle in such a way that it is impossible to collide with the edge
/// @param inSubShapeID2 The sub shape ID for the triangle
JPH_CAPI void JPH_CastSphereVsTriangles_Cast(JPH_CastSphereVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2);

//----------------------------------------------------------------

/// Constructor
/// @param inSettings The settings for the character
/// @param inPosition Initial position for the character
/// @param inRotation Initial rotation for the character (usually only around Y)
/// @param inUserData Application specific value
/// @param inSystem Physics system that this character will be added to later
JPH_CAPI JPH_Character* JPH_Character_Create(JPH_CharacterSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, uint64 inUserData, JPH_PhysicsSystem* inSystem);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterBase* JPH_Character_AsCharacterBase(JPH_Character* self);

/// Add bodies and constraints to the system and optionally activate the bodies
JPH_CAPI void JPH_Character_AddToPhysicsSystem(JPH_Character* self, JPH_EActivation inActivationMode, bool inLockBodies);

/// Remove bodies and constraints from the system
JPH_CAPI void JPH_Character_RemoveFromPhysicsSystem(JPH_Character* self, bool inLockBodies);

/// Wake up the character
JPH_CAPI void JPH_Character_Activate(JPH_Character* self, bool inLockBodies);

/// Needs to be called after every PhysicsSystem::Update
/// @param inMaxSeparationDistance Max distance between the floor and the character to still consider the character standing on the floor
/// @param inLockBodies If the collision query should use the locking body interface (true) or the non locking body interface (false)
JPH_CAPI void JPH_Character_PostSimulation(JPH_Character* self, float inMaxSeparationDistance, bool inLockBodies);

/// Control the velocity of the character
JPH_CAPI void JPH_Character_SetLinearAndAngularVelocity(JPH_Character* self, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity, bool inLockBodies);

/// Get the linear velocity of the character (m / s)
JPH_CAPI void JPH_Character_GetLinearVelocity(JPH_Character const* self, bool inLockBodies, JPH_Vec3* outResult);

/// Set the linear velocity of the character (m / s)
JPH_CAPI void JPH_Character_SetLinearVelocity(JPH_Character* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies);

/// Add world space linear velocity to current velocity (m / s)
JPH_CAPI void JPH_Character_AddLinearVelocity(JPH_Character* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies);

/// Add impulse to the center of mass of the character
JPH_CAPI void JPH_Character_AddImpulse(JPH_Character* self, JPH_Vec3 const* inImpulse, bool inLockBodies);

/// Get the body associated with this character
JPH_CAPI void JPH_Character_GetBodyID(JPH_Character const* self, JPH_BodyID* outResult);

/// Get position / rotation of the body
JPH_CAPI void JPH_Character_GetPositionAndRotation(JPH_Character const* self, JPH_Vec3* outPosition, JPH_QuatHandle* outRotation, bool inLockBodies);

/// Set the position / rotation of the body, optionally activating it.
JPH_CAPI void JPH_Character_SetPositionAndRotation(JPH_Character const* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode, bool inLockBodies);

/// Get the position of the character
JPH_CAPI void JPH_Character_GetPosition(JPH_Character const* self, bool inLockBodies, JPH_Vec3* outResult);

/// Set the position of the character, optionally activating it.
JPH_CAPI void JPH_Character_SetPosition(JPH_Character* self, JPH_Vec3 const* inPosition, JPH_EActivation inActivationMode, bool inLockBodies);

/// Get the rotation of the character
JPH_CAPI void JPH_Character_GetRotation(JPH_Character const* self, bool inLockBodies, JPH_QuatHandle* outResult);

/// Set the rotation of the character, optionally activating it.
JPH_CAPI void JPH_Character_SetRotation(JPH_Character* self, JPH_QuatHandle const* inRotation, JPH_EActivation inActivationMode, bool inLockBodies);

/// Position of the center of mass of the underlying rigid body
JPH_CAPI void JPH_Character_GetCenterOfMassPosition(JPH_Character const* self, bool inLockBodies, JPH_Vec3* outResult);

/// Calculate the world transform of the character
JPH_CAPI void JPH_Character_GetWorldTransform(JPH_Character const* self, bool inLockBodies, JPH_Matrix44* outResult);

/// Get the layer of the character
JPH_CAPI ObjectLayer JPH_Character_GetLayer(JPH_Character const* self);

/// Update the layer of the character
JPH_CAPI void JPH_Character_SetLayer(JPH_Character* self, ObjectLayer inLayer, bool inLockBodies);

/// Switch the shape of the character (e.g. for stance). When inMaxPenetrationDepth is not FLT_MAX, it checks
/// if the new shape collides before switching shape. Returns true if the switch succeeded.
JPH_CAPI bool JPH_Character_SetShape(JPH_Character* self, JPH_Shape const* inShape, float inMaxPenetrationDepth, bool inLockBodies);

/// Get the transformed shape that represents the volume of the character, can be used for collision checks.
JPH_CAPI void JPH_Character_GetTransformedShape(JPH_Character const* self, bool inLockBodies, JPH_TransformedShape* outResult);

/// @brief Get all contacts for the character at a particular location
/// @param inPosition Position to test.
/// @param inRotation Rotation at which to test the shape.
/// @param inMovementDirection A hint in which direction the character is moving, will be used to calculate a proper normal.
/// @param inMaxSeparationDistance How much distance around the character you want to report contacts in (can be 0 to match the character exactly).
/// @param inShape Shape to test collision with.
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. GetPosition() since floats are most accurate near the origin
/// @param ioCollector Collision collector that receives the collision results.
/// @param inLockBodies If the collision query should use the locking body interface (true) or the non locking body interface (false)
JPH_CAPI void JPH_Character_CheckCollision(JPH_Character const* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inMovementDirection, float inMaxSeparationDistance, JPH_Shape const* inShape, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, bool inLockBodies);

/// Get the character settings that can recreate this character
JPH_CAPI void JPH_Character_GetCharacterSettings(JPH_Character const* self, bool inLockBodies, JPH_CharacterSettings* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CharacterBase* JPH_CharacterBase_Create(JPH_CharacterBaseSettings const* inSettings, JPH_PhysicsSystem* inSystem);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterBaseRefTarget* JPH_CharacterBase_AsRefTarget(JPH_CharacterBase* self);

/// Set the maximum angle of slope that character can still walk on (radians)
JPH_CAPI void JPH_CharacterBase_SetMaxSlopeAngle(JPH_CharacterBase* self, float inMaxSlopeAngle);

JPH_CAPI float JPH_CharacterBase_GetCosMaxSlopeAngle(JPH_CharacterBase const* self);

/// Set the up vector for the character
JPH_CAPI void JPH_CharacterBase_SetUp(JPH_CharacterBase* self, JPH_Vec3 const* inUp);

JPH_CAPI void JPH_CharacterBase_GetUp(JPH_CharacterBase const* self, JPH_Vec3* outResult);

JPH_CAPI JPH_PlaneHandle const* JPH_CharacterBase_GetSupportingVolume(JPH_CharacterBase const* self);

JPH_CAPI void JPH_CharacterBase_SetSupportingVolume(JPH_CharacterBase* self, JPH_PlaneHandle const* inPlane);

/// Check if the normal of the ground surface is too steep to walk on
JPH_CAPI bool JPH_CharacterBase_IsSlopeTooSteep(JPH_CharacterBase const* self, JPH_Vec3 const* inNormal);

/// Get the current shape that the character is using.
JPH_CAPI JPH_Shape const* JPH_CharacterBase_GetShape(JPH_CharacterBase const* self);

/// Debug function to convert enum values to string
JPH_CAPI char const* JPH_CharacterBase_sToString(JPH_EGroundState inState);

/// Current ground state
JPH_CAPI JPH_EGroundState JPH_CharacterBase_GetGroundState(JPH_CharacterBase const* self);

/// Returns true if the player is supported by normal or steep ground
JPH_CAPI bool JPH_CharacterBase_IsSupported(JPH_CharacterBase const* self);

/// Get the contact point with the ground
JPH_CAPI void JPH_CharacterBase_GetGroundPosition(JPH_CharacterBase const* self, JPH_Vec3* outResult);

/// Get the contact normal with the ground
JPH_CAPI void JPH_CharacterBase_GetGroundNormal(JPH_CharacterBase const* self, JPH_Vec3* outResult);

/// Velocity in world space of ground
JPH_CAPI void JPH_CharacterBase_GetGroundVelocity(JPH_CharacterBase const* self, JPH_Vec3* outResult);

/// Material that the character is standing on
JPH_CAPI JPH_PhysicsMaterial const* JPH_CharacterBase_GetGroundMaterial(JPH_CharacterBase const* self);

/// BodyID of the object the character is standing on. Note may have been removed!
JPH_CAPI void JPH_CharacterBase_GetGroundBodyID(JPH_CharacterBase const* self, JPH_BodyID* outResult);

/// Sub part of the body that we're standing on.
JPH_CAPI void JPH_CharacterBase_GetGroundSubShapeID(JPH_CharacterBase const* self, JPH_SubShapeID* outResult);

/// User data value of the body that we're standing on
JPH_CAPI uint64 JPH_CharacterBase_GetGroundUserData(JPH_CharacterBase const* self);

JPH_CAPI void JPH_CharacterBase_SaveState(JPH_CharacterBase const* self, JPH_StateRecorder* inStream);

JPH_CAPI void JPH_CharacterBase_RestoreState(JPH_CharacterBase* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CharacterBaseSettings* JPH_CharacterBaseSettings_Create(void);

JPH_CAPI JPH_CharacterBaseSettings* JPH_CharacterBaseSettings_Create1(JPH_CharacterBaseSettings const* param0);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterBaseSettingsRefTarget* JPH_CharacterBaseSettings_AsRefTarget(JPH_CharacterBaseSettings* self);

/// Vector indicating the up direction of the character
JPH_CAPI void JPH_CharacterBaseSettings_GetUp(JPH_CharacterBaseSettings const* self, JPH_Vec3* outResult);

/// Vector indicating the up direction of the character
JPH_CAPI void JPH_CharacterBaseSettings_SetUp(JPH_CharacterBaseSettings* self, JPH_Vec3* mUp);

/// Plane, defined in local space relative to the character. Every contact behind this plane can support the
/// character, every contact in front of this plane is treated as only colliding with the player.
/// Default: Accept any contact.
JPH_CAPI void JPH_CharacterBaseSettings_GetSupportingVolume(JPH_CharacterBaseSettings const* self, JPH_PlaneHandle* outResult);

/// Plane, defined in local space relative to the character. Every contact behind this plane can support the
/// character, every contact in front of this plane is treated as only colliding with the player.
/// Default: Accept any contact.
JPH_CAPI void JPH_CharacterBaseSettings_SetSupportingVolume(JPH_CharacterBaseSettings* self, JPH_PlaneHandle* mSupportingVolume);

/// Maximum angle of slope that character can still walk on (radians).
JPH_CAPI float JPH_CharacterBaseSettings_GetMaxSlopeAngle(JPH_CharacterBaseSettings const* self);

/// Maximum angle of slope that character can still walk on (radians).
JPH_CAPI void JPH_CharacterBaseSettings_SetMaxSlopeAngle(JPH_CharacterBaseSettings* self, float mMaxSlopeAngle);

/// Set to indicate that extra effort should be made to try to remove ghost contacts (collisions with internal edges of a mesh). This is more expensive but makes bodies move smoother over a mesh with convex edges.
JPH_CAPI bool JPH_CharacterBaseSettings_GetEnhancedInternalEdgeRemoval(JPH_CharacterBaseSettings const* self);

/// Set to indicate that extra effort should be made to try to remove ghost contacts (collisions with internal edges of a mesh). This is more expensive but makes bodies move smoother over a mesh with convex edges.
JPH_CAPI void JPH_CharacterBaseSettings_SetEnhancedInternalEdgeRemoval(JPH_CharacterBaseSettings* self, bool mEnhancedInternalEdgeRemoval);

/// Initial shape that represents the character's volume.
/// Usually this is a capsule, make sure the shape is made so that the bottom of the shape is at (0, 0, 0).
JPH_CAPI void JPH_CharacterBaseSettings_GetShape(JPH_CharacterBaseSettings const* self, JPH_ShapeRefConst* outResult);

/// Initial shape that represents the character's volume.
/// Usually this is a capsule, make sure the shape is made so that the bottom of the shape is at (0, 0, 0).
JPH_CAPI void JPH_CharacterBaseSettings_SetShape(JPH_CharacterBaseSettings* self, JPH_ShapeRefConst* mShape);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterContact* JPH_CharacterContact_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterContactKey* JPH_CharacterContact_AsCharacterContactKey(JPH_CharacterContact* self);

/// Position where the character makes contact
JPH_CAPI void JPH_CharacterContact_GetPosition(JPH_CharacterContact const* self, JPH_Vec3* outResult);

/// Position where the character makes contact
JPH_CAPI void JPH_CharacterContact_SetPosition(JPH_CharacterContact* self, JPH_Vec3* mPosition);

/// Velocity of the contact point
JPH_CAPI void JPH_CharacterContact_GetLinearVelocity(JPH_CharacterContact const* self, JPH_Vec3* outResult);

/// Velocity of the contact point
JPH_CAPI void JPH_CharacterContact_SetLinearVelocity(JPH_CharacterContact* self, JPH_Vec3* mLinearVelocity);

/// Contact normal, pointing towards the character
JPH_CAPI void JPH_CharacterContact_GetContactNormal(JPH_CharacterContact const* self, JPH_Vec3* outResult);

/// Contact normal, pointing towards the character
JPH_CAPI void JPH_CharacterContact_SetContactNormal(JPH_CharacterContact* self, JPH_Vec3* mContactNormal);

/// Surface normal of the contact. Has been flipped if the contact is back facing (mIsBackFacingContact) and is equal to the contact normal if the contact normal is pointing up more.
JPH_CAPI void JPH_CharacterContact_GetSurfaceNormal(JPH_CharacterContact const* self, JPH_Vec3* outResult);

/// Surface normal of the contact. Has been flipped if the contact is back facing (mIsBackFacingContact) and is equal to the contact normal if the contact normal is pointing up more.
JPH_CAPI void JPH_CharacterContact_SetSurfaceNormal(JPH_CharacterContact* self, JPH_Vec3* mSurfaceNormal);

/// Distance to the contact = 0 means that it is an actual contact, > 0 means predictive
JPH_CAPI float JPH_CharacterContact_GetDistance(JPH_CharacterContact const* self);

/// Distance to the contact = 0 means that it is an actual contact, > 0 means predictive
JPH_CAPI void JPH_CharacterContact_SetDistance(JPH_CharacterContact* self, float mDistance);

/// Fraction along the path where this contact takes place
JPH_CAPI float JPH_CharacterContact_GetFraction(JPH_CharacterContact const* self);

/// Fraction along the path where this contact takes place
JPH_CAPI void JPH_CharacterContact_SetFraction(JPH_CharacterContact* self, float mFraction);

/// Motion type of B, used to determine the priority of the contact
JPH_CAPI JPH_EMotionType JPH_CharacterContact_GetMotionTypeB(JPH_CharacterContact const* self);

/// Motion type of B, used to determine the priority of the contact
JPH_CAPI void JPH_CharacterContact_SetMotionTypeB(JPH_CharacterContact* self, JPH_EMotionType mMotionTypeB);

/// If B is a sensor
JPH_CAPI bool JPH_CharacterContact_GetIsSensorB(JPH_CharacterContact const* self);

/// If B is a sensor
JPH_CAPI void JPH_CharacterContact_SetIsSensorB(JPH_CharacterContact* self, bool mIsSensorB);

/// Character we're colliding with (if not nullptr). Note that this may be a dangling pointer when accessed through GetActiveContacts(), use mCharacterIDB instead.
JPH_CAPI JPH_CharacterVirtual const* JPH_CharacterContact_GetCharacterB(JPH_CharacterContact const* self);

/// Character we're colliding with (if not nullptr). Note that this may be a dangling pointer when accessed through GetActiveContacts(), use mCharacterIDB instead.
JPH_CAPI void JPH_CharacterContact_SetCharacterB(JPH_CharacterContact* self, JPH_CharacterVirtual const* mCharacterB);

/// User data of B
JPH_CAPI uint64 JPH_CharacterContact_GetUserData(JPH_CharacterContact const* self);

/// User data of B
JPH_CAPI void JPH_CharacterContact_SetUserData(JPH_CharacterContact* self, uint64 mUserData);

/// Material of B
JPH_CAPI JPH_PhysicsMaterial const* JPH_CharacterContact_GetMaterial(JPH_CharacterContact const* self);

/// Material of B
JPH_CAPI void JPH_CharacterContact_SetMaterial(JPH_CharacterContact* self, JPH_PhysicsMaterial const* mMaterial);

/// If the character actually collided with the contact (can be false if a predictive contact never becomes a real one)
JPH_CAPI bool JPH_CharacterContact_GetHadCollision(JPH_CharacterContact const* self);

/// If the character actually collided with the contact (can be false if a predictive contact never becomes a real one)
JPH_CAPI void JPH_CharacterContact_SetHadCollision(JPH_CharacterContact* self, bool mHadCollision);

/// If the contact validate callback chose to discard this contact or when the body is a sensor
JPH_CAPI bool JPH_CharacterContact_GetWasDiscarded(JPH_CharacterContact const* self);

/// If the contact validate callback chose to discard this contact or when the body is a sensor
JPH_CAPI void JPH_CharacterContact_SetWasDiscarded(JPH_CharacterContact* self, bool mWasDiscarded);

/// When true, the velocity of the contact point can push the character
JPH_CAPI bool JPH_CharacterContact_GetCanPushCharacter(JPH_CharacterContact const* self);

/// When true, the velocity of the contact point can push the character
JPH_CAPI void JPH_CharacterContact_SetCanPushCharacter(JPH_CharacterContact* self, bool mCanPushCharacter);

/// If this contact came from a back facing triangle / collision shape
JPH_CAPI bool JPH_CharacterContact_GetIsBackFacingContact(JPH_CharacterContact const* self);

/// If this contact came from a back facing triangle / collision shape
JPH_CAPI void JPH_CharacterContact_SetIsBackFacingContact(JPH_CharacterContact* self, bool mIsBackFacingContact);

JPH_CAPI void JPH_CharacterContact_SaveState(JPH_CharacterContact const* self, JPH_StateRecorder* inStream);

JPH_CAPI void JPH_CharacterContact_RestoreState(JPH_CharacterContact* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CharacterContactKey* JPH_CharacterContactKey_Create(void);

JPH_CAPI JPH_CharacterContactKey* JPH_CharacterContactKey_Create1(JPH_CharacterContactKey const* inContact);

JPH_CAPI JPH_CharacterContactKey* JPH_CharacterContactKey_Create2(JPH_BodyID const* inBodyB, JPH_SubShapeID const* inSubShapeID);

JPH_CAPI JPH_CharacterContactKey* JPH_CharacterContactKey_Create3(JPH_CharacterID const* inCharacterIDB, JPH_SubShapeID const* inSubShapeID);

JPH_CAPI void JPH_CharacterContactKey_Destroy(JPH_CharacterContactKey* self);

/// ID of body we're colliding with (if not invalid)
JPH_CAPI void JPH_CharacterContactKey_GetBodyB(JPH_CharacterContactKey const* self, JPH_BodyID* outResult);

/// ID of body we're colliding with (if not invalid)
JPH_CAPI void JPH_CharacterContactKey_SetBodyB(JPH_CharacterContactKey* self, JPH_BodyID* mBodyB);

/// Character we're colliding with (if not invalid)
JPH_CAPI void JPH_CharacterContactKey_GetCharacterIDB(JPH_CharacterContactKey const* self, JPH_CharacterID* outResult);

/// Character we're colliding with (if not invalid)
JPH_CAPI void JPH_CharacterContactKey_SetCharacterIDB(JPH_CharacterContactKey* self, JPH_CharacterID* mCharacterIDB);

/// Sub shape ID of body or character we're colliding with
JPH_CAPI void JPH_CharacterContactKey_GetSubShapeIDB(JPH_CharacterContactKey const* self, JPH_SubShapeID* outResult);

/// Sub shape ID of body or character we're colliding with
JPH_CAPI void JPH_CharacterContactKey_SetSubShapeIDB(JPH_CharacterContactKey* self, JPH_SubShapeID* mSubShapeIDB);

/// Checks if two contacts refer to the same body (or virtual character)
JPH_CAPI bool JPH_CharacterContactKey_IsSameBody(JPH_CharacterContactKey const* self, JPH_CharacterContactKey const* inOther);

/// Hash of this structure
JPH_CAPI uint64 JPH_CharacterContactKey_GetHash(JPH_CharacterContactKey const* self);

JPH_CAPI void JPH_CharacterContactKey_SaveState(JPH_CharacterContactKey const* self, JPH_StateRecorder* inStream);

JPH_CAPI void JPH_CharacterContactKey_RestoreState(JPH_CharacterContactKey* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterContactSettings* JPH_CharacterContactSettings_Create(void);

JPH_CAPI void JPH_CharacterContactSettings_Destroy(JPH_CharacterContactSettings* self);

/// True when the object can push the virtual character.
JPH_CAPI bool JPH_CharacterContactSettings_GetCanPushCharacter(JPH_CharacterContactSettings const* self);

/// True when the object can push the virtual character.
JPH_CAPI void JPH_CharacterContactSettings_SetCanPushCharacter(JPH_CharacterContactSettings* self, bool mCanPushCharacter);

/// True when the virtual character can apply impulses (push) the body.
/// Note that this only works against rigid bodies. Other CharacterVirtual objects can only be moved in their own update,
/// so you must ensure that in their OnCharacterContactAdded mCanPushCharacter is true.
JPH_CAPI bool JPH_CharacterContactSettings_GetCanReceiveImpulses(JPH_CharacterContactSettings const* self);

/// True when the virtual character can apply impulses (push) the body.
/// Note that this only works against rigid bodies. Other CharacterVirtual objects can only be moved in their own update,
/// so you must ensure that in their OnCharacterContactAdded mCanPushCharacter is true.
JPH_CAPI void JPH_CharacterContactSettings_SetCanReceiveImpulses(JPH_CharacterContactSettings* self, bool mCanReceiveImpulses);

//----------------------------------------------------------------

/// Construct invalid character ID
JPH_CAPI JPH_CharacterID* JPH_CharacterID_Create(void);

/// Construct with specific value, make sure you don't use the same value twice!
JPH_CAPI JPH_CharacterID* JPH_CharacterID_Create1(uint32 inID);

JPH_CAPI void JPH_CharacterID_Destroy(JPH_CharacterID* self);

/// The value for an invalid character ID
JPH_CAPI uint32 JPH_CharacterID_GetInvalidCharacterID(void);

/// Get the numeric value of the ID
JPH_CAPI uint32 JPH_CharacterID_GetValue(JPH_CharacterID const* self);

/// Check if the ID is valid
JPH_CAPI bool JPH_CharacterID_IsInvalid(JPH_CharacterID const* self);

/// Get the hash for this character ID
JPH_CAPI uint64 JPH_CharacterID_GetHash(JPH_CharacterID const* self);

/// Generate the next available character ID
JPH_CAPI void JPH_CharacterID_sNextCharacterID(JPH_CharacterID* outResult);

/// Set the next available character ID, can be used after destroying all character to prepare for a second deterministic run
JPH_CAPI void JPH_CharacterID_sSetNextCharacterID(uint32 inNextValue);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CharacterSettings* JPH_CharacterSettings_Create(void);

JPH_CAPI JPH_CharacterSettings* JPH_CharacterSettings_Create1(JPH_CharacterSettings const* param0);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterBaseSettings* JPH_CharacterSettings_AsCharacterBaseSettings(JPH_CharacterSettings* self);

/// Layer that this character will be added to
JPH_CAPI ObjectLayer JPH_CharacterSettings_GetLayer(JPH_CharacterSettings const* self);

/// Layer that this character will be added to
JPH_CAPI void JPH_CharacterSettings_SetLayer(JPH_CharacterSettings* self, ObjectLayer mLayer);

/// Mass of the character
JPH_CAPI float JPH_CharacterSettings_GetMass(JPH_CharacterSettings const* self);

/// Mass of the character
JPH_CAPI void JPH_CharacterSettings_SetMass(JPH_CharacterSettings* self, float mMass);

/// Friction for the character
JPH_CAPI float JPH_CharacterSettings_GetFriction(JPH_CharacterSettings const* self);

/// Friction for the character
JPH_CAPI void JPH_CharacterSettings_SetFriction(JPH_CharacterSettings* self, float mFriction);

/// Value to multiply gravity with for this character
JPH_CAPI float JPH_CharacterSettings_GetGravityFactor(JPH_CharacterSettings const* self);

/// Value to multiply gravity with for this character
JPH_CAPI void JPH_CharacterSettings_SetGravityFactor(JPH_CharacterSettings* self, float mGravityFactor);

/// Allowed degrees of freedom for this character
JPH_CAPI JPH_EAllowedDOFs JPH_CharacterSettings_GetAllowedDOFs(JPH_CharacterSettings const* self);

/// Allowed degrees of freedom for this character
JPH_CAPI void JPH_CharacterSettings_SetAllowedDOFs(JPH_CharacterSettings* self, JPH_EAllowedDOFs mAllowedDOFs);

//----------------------------------------------------------------

/// Constructor
/// @param inSettings The settings for the character
/// @param inPosition Initial position for the character
/// @param inRotation Initial rotation for the character (usually only around the up-axis)
/// @param inUserData Application specific value
/// @param inSystem Physics system that this character will be added to
JPH_CAPI JPH_CharacterVirtual* JPH_CharacterVirtual_Create(JPH_CharacterVirtualSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, uint64 inUserData, JPH_PhysicsSystem* inSystem);

/// Constructor without user data
JPH_CAPI JPH_CharacterVirtual* JPH_CharacterVirtual_Create1(JPH_CharacterVirtualSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_PhysicsSystem* inSystem);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterBase* JPH_CharacterVirtual_AsCharacterBase(JPH_CharacterVirtual* self);

/// Draw the current state of the constraints for iteration 0 when creating them
JPH_CAPI bool JPH_CharacterVirtual_GetDrawConstraints(void);

/// Draw the current state of the constraints for iteration 0 when creating them
JPH_CAPI void JPH_CharacterVirtual_SetDrawConstraints(bool sDrawConstraints);

/// Draw the state of the walk stairs algorithm
JPH_CAPI bool JPH_CharacterVirtual_GetDrawWalkStairs(void);

/// Draw the state of the walk stairs algorithm
JPH_CAPI void JPH_CharacterVirtual_SetDrawWalkStairs(bool sDrawWalkStairs);

/// Draw the state of the stick to floor algorithm
JPH_CAPI bool JPH_CharacterVirtual_GetDrawStickToFloor(void);

/// Draw the state of the stick to floor algorithm
JPH_CAPI void JPH_CharacterVirtual_SetDrawStickToFloor(bool sDrawStickToFloor);

/// Draw the supporting volume plane
JPH_CAPI bool JPH_CharacterVirtual_GetDrawSupportingVolume(void);

/// Draw the supporting volume plane
JPH_CAPI void JPH_CharacterVirtual_SetDrawSupportingVolume(bool sDrawSupportingVolume);

/// The ID of this character
JPH_CAPI JPH_CharacterID const* JPH_CharacterVirtual_GetID(JPH_CharacterVirtual const* self);

/// Set the contact listener
JPH_CAPI void JPH_CharacterVirtual_SetListener(JPH_CharacterVirtual* self, JPH_CharacterContactListener* inListener);

/// Get the current contact listener
JPH_CAPI JPH_CharacterContactListener* JPH_CharacterVirtual_GetListener(JPH_CharacterVirtual const* self);

/// Set the character vs character collision interface
JPH_CAPI void JPH_CharacterVirtual_SetCharacterVsCharacterCollision(JPH_CharacterVirtual* self, JPH_CharacterVsCharacterCollision* inCharacterVsCharacterCollision);

/// Get the linear velocity of the character (m / s)
JPH_CAPI void JPH_CharacterVirtual_GetLinearVelocity(JPH_CharacterVirtual const* self, JPH_Vec3* outResult);

/// Set the linear velocity of the character (m / s)
JPH_CAPI void JPH_CharacterVirtual_SetLinearVelocity(JPH_CharacterVirtual* self, JPH_Vec3 const* inLinearVelocity);

/// Get the position of the character
JPH_CAPI void JPH_CharacterVirtual_GetPosition(JPH_CharacterVirtual const* self, JPH_Vec3* outResult);

/// Set the position of the character
JPH_CAPI void JPH_CharacterVirtual_SetPosition(JPH_CharacterVirtual* self, JPH_Vec3 const* inPosition);

/// Get the rotation of the character
JPH_CAPI void JPH_CharacterVirtual_GetRotation(JPH_CharacterVirtual const* self, JPH_QuatHandle* outResult);

/// Set the rotation of the character
JPH_CAPI void JPH_CharacterVirtual_SetRotation(JPH_CharacterVirtual* self, JPH_QuatHandle const* inRotation);

JPH_CAPI void JPH_CharacterVirtual_GetCenterOfMassPosition(JPH_CharacterVirtual const* self, JPH_Vec3* outResult);

/// Calculate the world transform of the character
JPH_CAPI void JPH_CharacterVirtual_GetWorldTransform(JPH_CharacterVirtual const* self, JPH_Matrix44* outResult);

/// Calculates the transform for this character's center of mass
JPH_CAPI void JPH_CharacterVirtual_GetCenterOfMassTransform(JPH_CharacterVirtual const* self, JPH_Matrix44* outResult);

/// Character mass (kg)
JPH_CAPI float JPH_CharacterVirtual_GetMass(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetMass(JPH_CharacterVirtual* self, float inMass);

/// Maximum force with which the character can push other bodies (N)
JPH_CAPI float JPH_CharacterVirtual_GetMaxStrength(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetMaxStrength(JPH_CharacterVirtual* self, float inMaxStrength);

/// This value governs how fast a penetration will be resolved, 0 = nothing is resolved, 1 = everything in one update
JPH_CAPI float JPH_CharacterVirtual_GetPenetrationRecoverySpeed(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetPenetrationRecoverySpeed(JPH_CharacterVirtual* self, float inSpeed);

/// Set to indicate that extra effort should be made to try to remove ghost contacts (collisions with internal edges of a mesh). This is more expensive but makes bodies move smoother over a mesh with convex edges.
JPH_CAPI bool JPH_CharacterVirtual_GetEnhancedInternalEdgeRemoval(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetEnhancedInternalEdgeRemoval(JPH_CharacterVirtual* self, bool inApply);

/// Character padding
JPH_CAPI float JPH_CharacterVirtual_GetCharacterPadding(JPH_CharacterVirtual const* self);

/// Max num hits to collect in order to avoid excess of contact points collection
JPH_CAPI uint JPH_CharacterVirtual_GetMaxNumHits(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetMaxNumHits(JPH_CharacterVirtual* self, uint inMaxHits);

/// Cos(angle) where angle is the maximum angle between two hits contact normals that are allowed to be merged during hit reduction. Default is around 2.5 degrees. Set to -1 to turn off.
JPH_CAPI float JPH_CharacterVirtual_GetHitReductionCosMaxAngle(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetHitReductionCosMaxAngle(JPH_CharacterVirtual* self, float inCosMaxAngle);

/// Returns if we exceeded the maximum number of hits during the last collision check and had to discard hits based on distance.
/// This can be used to find areas that have too complex geometry for the character to navigate properly.
/// To solve you can either increase the max number of hits or simplify the geometry. Note that the character simulation will
/// try to do its best to select the most relevant contacts to avoid the character from getting stuck.
JPH_CAPI bool JPH_CharacterVirtual_GetMaxHitsExceeded(JPH_CharacterVirtual const* self);

/// An extra offset applied to the shape in local space. This allows applying an extra offset to the shape in local space. Note that setting it on the fly can cause the shape to teleport into collision.
JPH_CAPI void JPH_CharacterVirtual_GetShapeOffset(JPH_CharacterVirtual const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CharacterVirtual_SetShapeOffset(JPH_CharacterVirtual* self, JPH_Vec3 const* inShapeOffset);

/// Access to the user data, can be used for anything by the application
JPH_CAPI uint64 JPH_CharacterVirtual_GetUserData(JPH_CharacterVirtual const* self);

JPH_CAPI void JPH_CharacterVirtual_SetUserData(JPH_CharacterVirtual* self, uint64 inUserData);

/// Optional inner rigid body that proxies the character in the world. Can be used to update body properties.
JPH_CAPI void JPH_CharacterVirtual_GetInnerBodyID(JPH_CharacterVirtual const* self, JPH_BodyID* outResult);

/// This function can be called prior to calling Update() to convert a desired velocity into a velocity that won't make the character move further onto steep slopes.
/// This velocity can then be set on the character using SetLinearVelocity()
/// @param inDesiredVelocity Velocity to clamp against steep walls
/// @return A new velocity vector that won't make the character move up steep slopes
JPH_CAPI void JPH_CharacterVirtual_CancelVelocityTowardsSteepSlopes(JPH_CharacterVirtual const* self, JPH_Vec3 const* inDesiredVelocity, JPH_Vec3* outResult);

/// This function is internally called by Update, WalkStairs, StickToFloor and ExtendedUpdate and is responsible for tracking if contacts are added, persisted or removed.
/// If you want to do multiple operations on a character (e.g. first Update then WalkStairs), you can surround the code with a StartTrackingContactChanges and FinishTrackingContactChanges pair
/// to only receive a single callback per contact on the CharacterContactListener. If you don't do this then you could for example receive a contact added callback during the Update and a
/// contact persisted callback during WalkStairs.
JPH_CAPI void JPH_CharacterVirtual_StartTrackingContactChanges(JPH_CharacterVirtual* self);

/// This call triggers contact removal callbacks and is used in conjunction with StartTrackingContactChanges.
JPH_CAPI void JPH_CharacterVirtual_FinishTrackingContactChanges(JPH_CharacterVirtual* self);

/// This is the main update function. It moves the character according to its current velocity (the character is similar to a kinematic body in the sense
/// that you set the velocity and the character will follow unless collision is blocking the way). Note it's your own responsibility to apply gravity to the character velocity!
/// Different surface materials (like ice) can be emulated by getting the ground material and adjusting the velocity and/or the max slope angle accordingly every frame.
/// @param inDeltaTime Time step to simulate.
/// @param inGravity Gravity vector (m/s^2). This gravity vector is only used when the character is standing on top of another object to apply downward force.
/// @param inBroadPhaseLayerFilter Filter that is used to check if the character collides with something in the broadphase.
/// @param inObjectLayerFilter Filter that is used to check if a character collides with a layer.
/// @param inBodyFilter Filter that is used to check if a character collides with a body.
/// @param inShapeFilter Filter that is used to check if a character collides with a subshape.
/// @param inAllocator An allocator for temporary allocations. All memory will be freed by the time this function returns.
JPH_CAPI void JPH_CharacterVirtual_Update(JPH_CharacterVirtual* self, float inDeltaTime, JPH_Vec3 const* inGravity, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator);

/// This function will return true if the character has moved into a slope that is too steep (e.g. a vertical wall).
/// You would call WalkStairs to attempt to step up stairs.
/// @param inLinearVelocity The linear velocity that the player desired. This is used to determine if we're pushing into a step.
JPH_CAPI bool JPH_CharacterVirtual_CanWalkStairs(JPH_CharacterVirtual const* self, JPH_Vec3 const* inLinearVelocity);

/// When stair walking is needed, you can call the WalkStairs function to cast up, forward and down again to try to find a valid position
/// @param inDeltaTime Time step to simulate.
/// @param inStepUp The direction and distance to step up (this corresponds to the max step height)
/// @param inStepForward The direction and distance to step forward after the step up
/// @param inStepForwardTest When running at a high frequency, inStepForward can be very small and it's likely that you hit the side of the stairs on the way down. This could produce a normal that violates the max slope angle. If this happens, we test again using this distance from the up position to see if we find a valid slope.
/// @param inStepDownExtra An additional translation that is added when stepping down at the end. Allows you to step further down than up. Set to zero if you don't want this. Should be in the opposite direction of up.
/// @param inBroadPhaseLayerFilter Filter that is used to check if the character collides with something in the broadphase.
/// @param inObjectLayerFilter Filter that is used to check if a character collides with a layer.
/// @param inBodyFilter Filter that is used to check if a character collides with a body.
/// @param inShapeFilter Filter that is used to check if a character collides with a subshape.
/// @param inAllocator An allocator for temporary allocations. All memory will be freed by the time this function returns.
/// @return true if the stair walk was successful
JPH_CAPI bool JPH_CharacterVirtual_WalkStairs(JPH_CharacterVirtual* self, float inDeltaTime, JPH_Vec3 const* inStepUp, JPH_Vec3 const* inStepForward, JPH_Vec3 const* inStepForwardTest, JPH_Vec3 const* inStepDownExtra, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator);

/// This function can be used to artificially keep the character to the floor. Normally when a character is on a small step and starts moving horizontally, the character will
/// lose contact with the floor because the initial vertical velocity is zero while the horizontal velocity is quite high. To prevent the character from losing contact with the floor,
/// we do an additional collision check downwards and if we find the floor within a certain distance, we project the character onto the floor.
/// @param inStepDown Max amount to project the character downwards (if no floor is found within this distance, the function will return false)
/// @param inBroadPhaseLayerFilter Filter that is used to check if the character collides with something in the broadphase.
/// @param inObjectLayerFilter Filter that is used to check if a character collides with a layer.
/// @param inBodyFilter Filter that is used to check if a character collides with a body.
/// @param inShapeFilter Filter that is used to check if a character collides with a subshape.
/// @param inAllocator An allocator for temporary allocations. All memory will be freed by the time this function returns.
/// @return True if the character was successfully projected onto the floor.
JPH_CAPI bool JPH_CharacterVirtual_StickToFloor(JPH_CharacterVirtual* self, JPH_Vec3 const* inStepDown, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator);

/// This function combines Update, StickToFloor and WalkStairs. This function serves as an example of how these functions could be combined.
/// Before calling, call SetLinearVelocity to update the horizontal/vertical speed of the character, typically this is:
/// - When on OnGround and not moving away from ground: velocity = GetGroundVelocity() + horizontal speed as input by player + optional vertical jump velocity + delta time * gravity
/// - Else: velocity = current vertical velocity + horizontal speed as input by player + delta time * gravity
/// @param inDeltaTime Time step to simulate.
/// @param inGravity Gravity vector (m/s^2). This gravity vector is only used when the character is standing on top of another object to apply downward force.
/// @param inSettings A structure containing settings for the algorithm.
/// @param inBroadPhaseLayerFilter Filter that is used to check if the character collides with something in the broadphase.
/// @param inObjectLayerFilter Filter that is used to check if a character collides with a layer.
/// @param inBodyFilter Filter that is used to check if a character collides with a body.
/// @param inShapeFilter Filter that is used to check if a character collides with a subshape.
/// @param inAllocator An allocator for temporary allocations. All memory will be freed by the time this function returns.
JPH_CAPI void JPH_CharacterVirtual_ExtendedUpdate(JPH_CharacterVirtual* self, float inDeltaTime, JPH_Vec3 const* inGravity, JPH_ExtendedUpdateSettings const* inSettings, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator);

/// This function can be used after a character has teleported to determine the new contacts with the world.
JPH_CAPI void JPH_CharacterVirtual_RefreshContacts(JPH_CharacterVirtual* self, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator);

/// Use the ground body ID to get an updated estimate of the ground velocity. This function can be used if the ground body has moved / changed velocity and you want a new estimate of the ground velocity.
/// It will not perform collision detection, so is less accurate than RefreshContacts but a lot faster.
JPH_CAPI void JPH_CharacterVirtual_UpdateGroundVelocity(JPH_CharacterVirtual* self);

/// Switch the shape of the character (e.g. for stance).
/// @param inShape The shape to switch to.
/// @param inMaxPenetrationDepth When inMaxPenetrationDepth is not FLT_MAX, it checks if the new shape collides before switching shape. This is the max penetration we're willing to accept after the switch.
/// @param inBroadPhaseLayerFilter Filter that is used to check if the character collides with something in the broadphase.
/// @param inObjectLayerFilter Filter that is used to check if a character collides with a layer.
/// @param inBodyFilter Filter that is used to check if a character collides with a body.
/// @param inShapeFilter Filter that is used to check if a character collides with a subshape.
/// @param inAllocator An allocator for temporary allocations. All memory will be freed by the time this function returns.
/// @return Returns true if the switch succeeded.
JPH_CAPI bool JPH_CharacterVirtual_SetShape(JPH_CharacterVirtual* self, JPH_Shape const* inShape, float inMaxPenetrationDepth, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter, JPH_TempAllocator* inAllocator);

/// Updates the shape of the inner rigid body. Should be called after a successful call to SetShape.
JPH_CAPI void JPH_CharacterVirtual_SetInnerBodyShape(JPH_CharacterVirtual* self, JPH_Shape const* inShape);

/// Get the transformed shape that represents the volume of the character, can be used for collision checks.
JPH_CAPI void JPH_CharacterVirtual_GetTransformedShape(JPH_CharacterVirtual const* self, JPH_TransformedShape* outResult);

/// @brief Get all contacts for the character at a particular location.
/// When colliding with another character virtual, this pointer will be provided through CollideShapeCollector::SetUserContext before adding a hit.
/// @param inPosition Position to test, note that this position will be corrected for the character padding.
/// @param inRotation Rotation at which to test the shape.
/// @param inMovementDirection A hint in which direction the character is moving, will be used to calculate a proper normal.
/// @param inMaxSeparationDistance How much distance around the character you want to report contacts in (can be 0 to match the character exactly).
/// @param inShape Shape to test collision with.
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. GetPosition() since floats are most accurate near the origin
/// @param ioCollector Collision collector that receives the collision results.
/// @param inBroadPhaseLayerFilter Filter that is used to check if the character collides with something in the broadphase.
/// @param inObjectLayerFilter Filter that is used to check if a character collides with a layer.
/// @param inBodyFilter Filter that is used to check if a character collides with a body.
/// @param inShapeFilter Filter that is used to check if a character collides with a subshape.
JPH_CAPI void JPH_CharacterVirtual_CheckCollision(JPH_CharacterVirtual const* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inMovementDirection, float inMaxSeparationDistance, JPH_Shape const* inShape, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

/// Get the character settings that can recreate this character
JPH_CAPI void JPH_CharacterVirtual_GetCharacterVirtualSettings(JPH_CharacterVirtual const* self, JPH_CharacterVirtualSettings* outResult);

/// Access to the internal list of contacts that the character has found.
/// Note that only contacts that have their mHadCollision flag set are actual contacts.
JPH_CAPI JPH_ContactList const* JPH_CharacterVirtual_GetActiveContacts(JPH_CharacterVirtual const* self);

/// Check if the character is currently in contact with or has collided with another body in the last operation (e.g. Update or WalkStairs)
JPH_CAPI bool JPH_CharacterVirtual_HasCollidedWith(JPH_CharacterVirtual const* self, JPH_BodyID const* inBody);

/// Check if the character is currently in contact with or has collided with another character in the last time step (e.g. Update or WalkStairs)
JPH_CAPI bool JPH_CharacterVirtual_HasCollidedWith1(JPH_CharacterVirtual const* self, JPH_CharacterID const* inCharacterID);

/// Check if the character is currently in contact with or has collided with another character in the last time step (e.g. Update or WalkStairs)
JPH_CAPI bool JPH_CharacterVirtual_HasCollidedWith2(JPH_CharacterVirtual const* self, JPH_CharacterVirtual const* inCharacter);

//----------------------------------------------------------------

JPH_CAPI JPH_ExtendedUpdateSettings* JPH_CharacterVirtualExtendedUpdateSettings_Create(void);

JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_Destroy(JPH_ExtendedUpdateSettings* self);

/// See StickToFloor inStepDown parameter. Can be zero to turn off.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_GetStickToFloorStepDown(JPH_ExtendedUpdateSettings const* self, JPH_Vec3* outResult);

/// See StickToFloor inStepDown parameter. Can be zero to turn off.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_SetStickToFloorStepDown(JPH_ExtendedUpdateSettings* self, JPH_Vec3* mStickToFloorStepDown);

/// See WalkStairs inStepUp parameter. Can be zero to turn off.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsStepUp(JPH_ExtendedUpdateSettings const* self, JPH_Vec3* outResult);

/// See WalkStairs inStepUp parameter. Can be zero to turn off.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsStepUp(JPH_ExtendedUpdateSettings* self, JPH_Vec3* mWalkStairsStepUp);

/// See WalkStairs inStepForward parameter. Note that the parameter only indicates a magnitude, direction is taken from current velocity.
JPH_CAPI float JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsMinStepForward(JPH_ExtendedUpdateSettings const* self);

/// See WalkStairs inStepForward parameter. Note that the parameter only indicates a magnitude, direction is taken from current velocity.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsMinStepForward(JPH_ExtendedUpdateSettings* self, float mWalkStairsMinStepForward);

/// See WalkStairs inStepForwardTest parameter. Note that the parameter only indicates a magnitude, direction is taken from current velocity.
JPH_CAPI float JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsStepForwardTest(JPH_ExtendedUpdateSettings const* self);

/// See WalkStairs inStepForwardTest parameter. Note that the parameter only indicates a magnitude, direction is taken from current velocity.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsStepForwardTest(JPH_ExtendedUpdateSettings* self, float mWalkStairsStepForwardTest);

/// Cos(angle) where angle is the maximum angle between the ground normal in the horizontal plane and the character forward vector where we're willing to adjust the step forward test towards the contact normal.
JPH_CAPI float JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsCosAngleForwardContact(JPH_ExtendedUpdateSettings const* self);

/// Cos(angle) where angle is the maximum angle between the ground normal in the horizontal plane and the character forward vector where we're willing to adjust the step forward test towards the contact normal.
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsCosAngleForwardContact(JPH_ExtendedUpdateSettings* self, float mWalkStairsCosAngleForwardContact);

/// See WalkStairs inStepDownExtra
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_GetWalkStairsStepDownExtra(JPH_ExtendedUpdateSettings const* self, JPH_Vec3* outResult);

/// See WalkStairs inStepDownExtra
JPH_CAPI void JPH_CharacterVirtualExtendedUpdateSettings_SetWalkStairsStepDownExtra(JPH_ExtendedUpdateSettings* self, JPH_Vec3* mWalkStairsStepDownExtra);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CharacterVirtualSettings* JPH_CharacterVirtualSettings_Create(void);

JPH_CAPI JPH_CharacterVirtualSettings* JPH_CharacterVirtualSettings_Create1(JPH_CharacterVirtualSettings const* param0);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterBaseSettings* JPH_CharacterVirtualSettings_AsCharacterBaseSettings(JPH_CharacterVirtualSettings* self);

/// ID to give to this character. This is used for deterministically sorting and as an identifier to represent the character in the contact removal callback.
JPH_CAPI void JPH_CharacterVirtualSettings_GetID(JPH_CharacterVirtualSettings const* self, JPH_CharacterID* outResult);

/// ID to give to this character. This is used for deterministically sorting and as an identifier to represent the character in the contact removal callback.
JPH_CAPI void JPH_CharacterVirtualSettings_SetID(JPH_CharacterVirtualSettings* self, JPH_CharacterID* mID);

/// Character mass (kg). Used to push down objects with gravity when the character is standing on top.
JPH_CAPI float JPH_CharacterVirtualSettings_GetMass(JPH_CharacterVirtualSettings const* self);

/// Character mass (kg). Used to push down objects with gravity when the character is standing on top.
JPH_CAPI void JPH_CharacterVirtualSettings_SetMass(JPH_CharacterVirtualSettings* self, float mMass);

/// Maximum force with which the character can push other bodies (N).
JPH_CAPI float JPH_CharacterVirtualSettings_GetMaxStrength(JPH_CharacterVirtualSettings const* self);

/// Maximum force with which the character can push other bodies (N).
JPH_CAPI void JPH_CharacterVirtualSettings_SetMaxStrength(JPH_CharacterVirtualSettings* self, float mMaxStrength);

/// An extra offset applied to the shape in local space. This allows applying an extra offset to the shape in local space.
JPH_CAPI void JPH_CharacterVirtualSettings_GetShapeOffset(JPH_CharacterVirtualSettings const* self, JPH_Vec3* outResult);

/// An extra offset applied to the shape in local space. This allows applying an extra offset to the shape in local space.
JPH_CAPI void JPH_CharacterVirtualSettings_SetShapeOffset(JPH_CharacterVirtualSettings* self, JPH_Vec3* mShapeOffset);

/// When colliding with back faces, the character will not be able to move through back facing triangles. Use this if you have triangles that need to collide on both sides.
JPH_CAPI JPH_EBackFaceMode JPH_CharacterVirtualSettings_GetBackFaceMode(JPH_CharacterVirtualSettings const* self);

/// When colliding with back faces, the character will not be able to move through back facing triangles. Use this if you have triangles that need to collide on both sides.
JPH_CAPI void JPH_CharacterVirtualSettings_SetBackFaceMode(JPH_CharacterVirtualSettings* self, JPH_EBackFaceMode mBackFaceMode);

/// How far to scan outside of the shape for predictive contacts. A value of 0 will most likely cause the character to get stuck as it cannot properly calculate a sliding direction anymore. A value that's too high will cause ghost collisions.
JPH_CAPI float JPH_CharacterVirtualSettings_GetPredictiveContactDistance(JPH_CharacterVirtualSettings const* self);

/// How far to scan outside of the shape for predictive contacts. A value of 0 will most likely cause the character to get stuck as it cannot properly calculate a sliding direction anymore. A value that's too high will cause ghost collisions.
JPH_CAPI void JPH_CharacterVirtualSettings_SetPredictiveContactDistance(JPH_CharacterVirtualSettings* self, float mPredictiveContactDistance);

/// Max amount of collision loops
JPH_CAPI uint JPH_CharacterVirtualSettings_GetMaxCollisionIterations(JPH_CharacterVirtualSettings const* self);

/// Max amount of collision loops
JPH_CAPI void JPH_CharacterVirtualSettings_SetMaxCollisionIterations(JPH_CharacterVirtualSettings* self, uint mMaxCollisionIterations);

/// How often to try stepping in the constraint solving
JPH_CAPI uint JPH_CharacterVirtualSettings_GetMaxConstraintIterations(JPH_CharacterVirtualSettings const* self);

/// How often to try stepping in the constraint solving
JPH_CAPI void JPH_CharacterVirtualSettings_SetMaxConstraintIterations(JPH_CharacterVirtualSettings* self, uint mMaxConstraintIterations);

/// Early out condition: If this much time is left to simulate we are done
JPH_CAPI float JPH_CharacterVirtualSettings_GetMinTimeRemaining(JPH_CharacterVirtualSettings const* self);

/// Early out condition: If this much time is left to simulate we are done
JPH_CAPI void JPH_CharacterVirtualSettings_SetMinTimeRemaining(JPH_CharacterVirtualSettings* self, float mMinTimeRemaining);

/// How far we're willing to penetrate geometry
JPH_CAPI float JPH_CharacterVirtualSettings_GetCollisionTolerance(JPH_CharacterVirtualSettings const* self);

/// How far we're willing to penetrate geometry
JPH_CAPI void JPH_CharacterVirtualSettings_SetCollisionTolerance(JPH_CharacterVirtualSettings* self, float mCollisionTolerance);

/// How far we try to stay away from the geometry, this ensures that the sweep will hit as little as possible lowering the collision cost and reducing the risk of getting stuck
JPH_CAPI float JPH_CharacterVirtualSettings_GetCharacterPadding(JPH_CharacterVirtualSettings const* self);

/// How far we try to stay away from the geometry, this ensures that the sweep will hit as little as possible lowering the collision cost and reducing the risk of getting stuck
JPH_CAPI void JPH_CharacterVirtualSettings_SetCharacterPadding(JPH_CharacterVirtualSettings* self, float mCharacterPadding);

/// Max num hits to collect in order to avoid excess of contact points collection
JPH_CAPI uint JPH_CharacterVirtualSettings_GetMaxNumHits(JPH_CharacterVirtualSettings const* self);

/// Max num hits to collect in order to avoid excess of contact points collection
JPH_CAPI void JPH_CharacterVirtualSettings_SetMaxNumHits(JPH_CharacterVirtualSettings* self, uint mMaxNumHits);

/// Cos(angle) where angle is the maximum angle between two hits contact normals that are allowed to be merged during hit reduction. Default is around 2.5 degrees. Set to -1 to turn off.
JPH_CAPI float JPH_CharacterVirtualSettings_GetHitReductionCosMaxAngle(JPH_CharacterVirtualSettings const* self);

/// Cos(angle) where angle is the maximum angle between two hits contact normals that are allowed to be merged during hit reduction. Default is around 2.5 degrees. Set to -1 to turn off.
JPH_CAPI void JPH_CharacterVirtualSettings_SetHitReductionCosMaxAngle(JPH_CharacterVirtualSettings* self, float mHitReductionCosMaxAngle);

/// This value governs how fast a penetration will be resolved, 0 = nothing is resolved, 1 = everything in one update
JPH_CAPI float JPH_CharacterVirtualSettings_GetPenetrationRecoverySpeed(JPH_CharacterVirtualSettings const* self);

/// This value governs how fast a penetration will be resolved, 0 = nothing is resolved, 1 = everything in one update
JPH_CAPI void JPH_CharacterVirtualSettings_SetPenetrationRecoverySpeed(JPH_CharacterVirtualSettings* self, float mPenetrationRecoverySpeed);

/// This character can optionally have an inner rigid body. This rigid body can be used to give the character presence in the world. When set it means that:
/// - Regular collision checks (e.g. NarrowPhaseQuery::CastRay) will collide with the rigid body (they cannot collide with CharacterVirtual since it is not added to the broad phase)
/// - Regular contact callbacks will be called through the ContactListener (next to the ones that will be passed to the CharacterContactListener)
/// - Fast moving objects of motion quality LinearCast will not be able to pass through the CharacterVirtual in 1 time step
JPH_CAPI void JPH_CharacterVirtualSettings_GetInnerBodyShape(JPH_CharacterVirtualSettings const* self, JPH_ShapeRefConst* outResult);

/// This character can optionally have an inner rigid body. This rigid body can be used to give the character presence in the world. When set it means that:
/// - Regular collision checks (e.g. NarrowPhaseQuery::CastRay) will collide with the rigid body (they cannot collide with CharacterVirtual since it is not added to the broad phase)
/// - Regular contact callbacks will be called through the ContactListener (next to the ones that will be passed to the CharacterContactListener)
/// - Fast moving objects of motion quality LinearCast will not be able to pass through the CharacterVirtual in 1 time step
JPH_CAPI void JPH_CharacterVirtualSettings_SetInnerBodyShape(JPH_CharacterVirtualSettings* self, JPH_ShapeRefConst* mInnerBodyShape);

/// For a deterministic simulation, it is important to have a deterministic body ID. When set and when mInnerBodyShape is specified,
/// the inner body will be created with this specified ID instead of a generated ID.
JPH_CAPI void JPH_CharacterVirtualSettings_GetInnerBodyIDOverride(JPH_CharacterVirtualSettings const* self, JPH_BodyID* outResult);

/// For a deterministic simulation, it is important to have a deterministic body ID. When set and when mInnerBodyShape is specified,
/// the inner body will be created with this specified ID instead of a generated ID.
JPH_CAPI void JPH_CharacterVirtualSettings_SetInnerBodyIDOverride(JPH_CharacterVirtualSettings* self, JPH_BodyID* mInnerBodyIDOverride);

/// Layer that the inner rigid body will be added to
JPH_CAPI ObjectLayer JPH_CharacterVirtualSettings_GetInnerBodyLayer(JPH_CharacterVirtualSettings const* self);

/// Layer that the inner rigid body will be added to
JPH_CAPI void JPH_CharacterVirtualSettings_SetInnerBodyLayer(JPH_CharacterVirtualSettings* self, ObjectLayer mInnerBodyLayer);

//----------------------------------------------------------------

JPH_CAPI JPH_CharacterVsCharacterCollisionSimple* JPH_CharacterVsCharacterCollisionSimple_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CharacterVsCharacterCollision* JPH_CharacterVsCharacterCollisionSimple_AsCharacterVsCharacterCollision(JPH_CharacterVsCharacterCollisionSimple* self);

/// The list of characters to check collision against
JPH_CAPI void JPH_CharacterVsCharacterCollisionSimple_GetCharacters(JPH_CharacterVsCharacterCollisionSimple const* self, JPH_CharacterVirtualArray* outResult);

/// The list of characters to check collision against
JPH_CAPI void JPH_CharacterVsCharacterCollisionSimple_SetCharacters(JPH_CharacterVsCharacterCollisionSimple* self, JPH_CharacterVirtualArray* mCharacters);

/// Add a character to the list of characters to check collision against.
JPH_CAPI void JPH_CharacterVsCharacterCollisionSimple_Add(JPH_CharacterVsCharacterCollisionSimple* self, JPH_CharacterVirtual* inCharacter);

/// Remove a character from the list of characters to check collision against.
JPH_CAPI void JPH_CharacterVsCharacterCollisionSimple_Remove(JPH_CharacterVsCharacterCollisionSimple* self, JPH_CharacterVirtual const* inCharacter);

//----------------------------------------------------------------

/// Constructor
/// @param inShape1 The convex shape to collide against triangles
/// @param inScale1 Local space scale for the convex object (scales relative to its center of mass)
/// @param inScale2 Local space scale for the triangles
/// @param inCenterOfMassTransform1 Transform that takes the center of mass of 1 into world space
/// @param inCenterOfMassTransform2 Transform that takes the center of mass of 2 into world space
/// @param inSubShapeID1 Sub shape ID of the convex object
/// @param inCollideShapeSettings Settings for the collide shape query
/// @param ioCollector The collector that will receive the results
JPH_CAPI JPH_CollideConvexVsTriangles* JPH_CollideConvexVsTriangles_Create(JPH_ConvexShape const* inShape1, JPH_Vec3 const* inScale1, JPH_Vec3 const* inScale2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeID const* inSubShapeID1, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_CollideShapeCollector* ioCollector);

JPH_CAPI void JPH_CollideConvexVsTriangles_Destroy(JPH_CollideConvexVsTriangles* self);

/// Collide convex object with a single triangle
/// @param inV0 , inV1 , inV2: CCW triangle vertices
/// @param inActiveEdges bit 0 = edge v0..v1 is active, bit 1 = edge v1..v2 is active, bit 2 = edge v2..v0 is active
/// An active edge is an edge that is not connected to another triangle in such a way that it is impossible to collide with the edge
/// @param inSubShapeID2 The sub shape ID for the triangle
JPH_CAPI void JPH_CollideConvexVsTriangles_Collide(JPH_CollideConvexVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2);

//----------------------------------------------------------------

JPH_CAPI JPH_CollidePointResult* JPH_CollidePointResult_Create(void);

JPH_CAPI void JPH_CollidePointResult_Destroy(JPH_CollidePointResult* self);

/// Body that was hit
JPH_CAPI void JPH_CollidePointResult_GetBodyID(JPH_CollidePointResult const* self, JPH_BodyID* outResult);

/// Body that was hit
JPH_CAPI void JPH_CollidePointResult_SetBodyID(JPH_CollidePointResult* self, JPH_BodyID* mBodyID);

/// Sub shape ID of shape that we collided against
JPH_CAPI void JPH_CollidePointResult_GetSubShapeID2(JPH_CollidePointResult const* self, JPH_SubShapeID* outResult);

/// Sub shape ID of shape that we collided against
JPH_CAPI void JPH_CollidePointResult_SetSubShapeID2(JPH_CollidePointResult* self, JPH_SubShapeID* mSubShapeID2);

/// Function required by the CollisionCollector. A smaller fraction is considered to be a 'better hit'. For point queries there is no sensible return value.
JPH_CAPI float JPH_CollidePointResult_GetEarlyOutFraction(JPH_CollidePointResult const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_CollideSettingsBase* JPH_CollideSettingsBase_Create(void);

JPH_CAPI void JPH_CollideSettingsBase_Destroy(JPH_CollideSettingsBase* self);

/// How active edges (edges that a moving object should bump into) are handled
JPH_CAPI JPH_EActiveEdgeMode JPH_CollideSettingsBase_GetActiveEdgeMode(JPH_CollideSettingsBase const* self);

/// How active edges (edges that a moving object should bump into) are handled
JPH_CAPI void JPH_CollideSettingsBase_SetActiveEdgeMode(JPH_CollideSettingsBase* self, JPH_EActiveEdgeMode mActiveEdgeMode);

/// If colliding faces should be collected or only the collision point
JPH_CAPI JPH_ECollectFacesMode JPH_CollideSettingsBase_GetCollectFacesMode(JPH_CollideSettingsBase const* self);

/// If colliding faces should be collected or only the collision point
JPH_CAPI void JPH_CollideSettingsBase_SetCollectFacesMode(JPH_CollideSettingsBase* self, JPH_ECollectFacesMode mCollectFacesMode);

/// If objects are closer than this distance, they are considered to be colliding (used for GJK) (unit: meter)
JPH_CAPI float JPH_CollideSettingsBase_GetCollisionTolerance(JPH_CollideSettingsBase const* self);

/// If objects are closer than this distance, they are considered to be colliding (used for GJK) (unit: meter)
JPH_CAPI void JPH_CollideSettingsBase_SetCollisionTolerance(JPH_CollideSettingsBase* self, float mCollisionTolerance);

/// A factor that determines the accuracy of the penetration depth calculation. If the change of the squared distance is less than tolerance * current_penetration_depth^2 the algorithm will terminate. (unit: dimensionless)
JPH_CAPI float JPH_CollideSettingsBase_GetPenetrationTolerance(JPH_CollideSettingsBase const* self);

/// A factor that determines the accuracy of the penetration depth calculation. If the change of the squared distance is less than tolerance * current_penetration_depth^2 the algorithm will terminate. (unit: dimensionless)
JPH_CAPI void JPH_CollideSettingsBase_SetPenetrationTolerance(JPH_CollideSettingsBase* self, float mPenetrationTolerance);

/// When mActiveEdgeMode is CollideOnlyWithActive a movement direction can be provided. When hitting an inactive edge, the system will select the triangle normal as penetration depth only if it impedes the movement less than with the calculated penetration depth.
JPH_CAPI void JPH_CollideSettingsBase_GetActiveEdgeMovementDirection(JPH_CollideSettingsBase const* self, JPH_Vec3* outResult);

/// When mActiveEdgeMode is CollideOnlyWithActive a movement direction can be provided. When hitting an inactive edge, the system will select the triangle normal as penetration depth only if it impedes the movement less than with the calculated penetration depth.
JPH_CAPI void JPH_CollideSettingsBase_SetActiveEdgeMovementDirection(JPH_CollideSettingsBase* self, JPH_Vec3* mActiveEdgeMovementDirection);

//----------------------------------------------------------------

/// Default constructor
JPH_CAPI JPH_CollideShapeResult* JPH_CollideShapeResult_Create(void);

/// Constructor
JPH_CAPI JPH_CollideShapeResult* JPH_CollideShapeResult_Create1(JPH_Vec3 const* inContactPointOn1, JPH_Vec3 const* inContactPointOn2, JPH_Vec3 const* inPenetrationAxis, float inPenetrationDepth, JPH_SubShapeID const* inSubShapeID1, JPH_SubShapeID const* inSubShapeID2, JPH_BodyID const* inBodyID2);

JPH_CAPI void JPH_CollideShapeResult_Destroy(JPH_CollideShapeResult* self);

/// Contact point on the surface of shape 1 (in world space or relative to base offset)
JPH_CAPI void JPH_CollideShapeResult_GetContactPointOn1(JPH_CollideShapeResult const* self, JPH_Vec3* outResult);

/// Contact point on the surface of shape 1 (in world space or relative to base offset)
JPH_CAPI void JPH_CollideShapeResult_SetContactPointOn1(JPH_CollideShapeResult* self, JPH_Vec3* mContactPointOn1);

/// Contact point on the surface of shape 2 (in world space or relative to base offset). If the penetration depth is 0, this will be the same as mContactPointOn1.
JPH_CAPI void JPH_CollideShapeResult_GetContactPointOn2(JPH_CollideShapeResult const* self, JPH_Vec3* outResult);

/// Contact point on the surface of shape 2 (in world space or relative to base offset). If the penetration depth is 0, this will be the same as mContactPointOn1.
JPH_CAPI void JPH_CollideShapeResult_SetContactPointOn2(JPH_CollideShapeResult* self, JPH_Vec3* mContactPointOn2);

/// Direction to move shape 2 out of collision along the shortest path (magnitude is meaningless, in world space). You can use -mPenetrationAxis.Normalized() as contact normal.
JPH_CAPI void JPH_CollideShapeResult_GetPenetrationAxis(JPH_CollideShapeResult const* self, JPH_Vec3* outResult);

/// Direction to move shape 2 out of collision along the shortest path (magnitude is meaningless, in world space). You can use -mPenetrationAxis.Normalized() as contact normal.
JPH_CAPI void JPH_CollideShapeResult_SetPenetrationAxis(JPH_CollideShapeResult* self, JPH_Vec3* mPenetrationAxis);

/// Penetration depth (move shape 2 by this distance to resolve the collision). If CollideShapeSettings::mMaxSeparationDistance > 0 this number can be negative to indicate that the objects are separated by -mPenetrationDepth. The contact points are the closest points in that case.
JPH_CAPI float JPH_CollideShapeResult_GetPenetrationDepth(JPH_CollideShapeResult const* self);

/// Penetration depth (move shape 2 by this distance to resolve the collision). If CollideShapeSettings::mMaxSeparationDistance > 0 this number can be negative to indicate that the objects are separated by -mPenetrationDepth. The contact points are the closest points in that case.
JPH_CAPI void JPH_CollideShapeResult_SetPenetrationDepth(JPH_CollideShapeResult* self, float mPenetrationDepth);

/// Sub shape ID that identifies the face on shape 1
JPH_CAPI void JPH_CollideShapeResult_GetSubShapeID1(JPH_CollideShapeResult const* self, JPH_SubShapeID* outResult);

/// Sub shape ID that identifies the face on shape 1
JPH_CAPI void JPH_CollideShapeResult_SetSubShapeID1(JPH_CollideShapeResult* self, JPH_SubShapeID* mSubShapeID1);

/// Sub shape ID that identifies the face on shape 2
JPH_CAPI void JPH_CollideShapeResult_GetSubShapeID2(JPH_CollideShapeResult const* self, JPH_SubShapeID* outResult);

/// Sub shape ID that identifies the face on shape 2
JPH_CAPI void JPH_CollideShapeResult_SetSubShapeID2(JPH_CollideShapeResult* self, JPH_SubShapeID* mSubShapeID2);

/// BodyID to which shape 2 belongs to
JPH_CAPI void JPH_CollideShapeResult_GetBodyID2(JPH_CollideShapeResult const* self, JPH_BodyID* outResult);

/// BodyID to which shape 2 belongs to
JPH_CAPI void JPH_CollideShapeResult_SetBodyID2(JPH_CollideShapeResult* self, JPH_BodyID* mBodyID2);

/// Colliding face on shape 1 (optional result, in world space or relative to base offset)
JPH_CAPI void JPH_CollideShapeResult_GetShape1Face(JPH_CollideShapeResult const* self, JPH_SupportingFace* outResult);

/// Colliding face on shape 1 (optional result, in world space or relative to base offset)
JPH_CAPI void JPH_CollideShapeResult_SetShape1Face(JPH_CollideShapeResult* self, JPH_SupportingFace* mShape1Face);

/// Colliding face on shape 2 (optional result, in world space or relative to base offset)
JPH_CAPI void JPH_CollideShapeResult_GetShape2Face(JPH_CollideShapeResult const* self, JPH_SupportingFace* outResult);

/// Colliding face on shape 2 (optional result, in world space or relative to base offset)
JPH_CAPI void JPH_CollideShapeResult_SetShape2Face(JPH_CollideShapeResult* self, JPH_SupportingFace* mShape2Face);

/// Function required by the CollisionCollector. A smaller fraction is considered to be a 'better hit'. We use -penetration depth to get the hit with the biggest penetration depth
JPH_CAPI float JPH_CollideShapeResult_GetEarlyOutFraction(JPH_CollideShapeResult const* self);

/// Reverses the hit result, swapping contact point 1 with contact point 2 etc.
JPH_CAPI void JPH_CollideShapeResult_Reversed(JPH_CollideShapeResult const* self, JPH_CollideShapeResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_CollideShapeSettings* JPH_CollideShapeSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CollideSettingsBase* JPH_CollideShapeSettings_AsCollideSettingsBase(JPH_CollideShapeSettings* self);

/// When > 0 contacts in the vicinity of the query shape can be found. All nearest contacts that are not further away than this distance will be found.
/// Note that in this case CollideShapeResult::mPenetrationDepth can become negative to indicate that objects are not overlapping. (unit: meter)
JPH_CAPI float JPH_CollideShapeSettings_GetMaxSeparationDistance(JPH_CollideShapeSettings const* self);

/// When > 0 contacts in the vicinity of the query shape can be found. All nearest contacts that are not further away than this distance will be found.
/// Note that in this case CollideShapeResult::mPenetrationDepth can become negative to indicate that objects are not overlapping. (unit: meter)
JPH_CAPI void JPH_CollideShapeSettings_SetMaxSeparationDistance(JPH_CollideShapeSettings* self, float mMaxSeparationDistance);

/// How backfacing triangles should be treated
JPH_CAPI JPH_EBackFaceMode JPH_CollideShapeSettings_GetBackFaceMode(JPH_CollideShapeSettings const* self);

/// How backfacing triangles should be treated
JPH_CAPI void JPH_CollideShapeSettings_SetBackFaceMode(JPH_CollideShapeSettings* self, JPH_EBackFaceMode mBackFaceMode);

/// Max squared distance to consider a vertex to be the same as another vertex, used by the internal edge removal algorithm to determine if two edges are shared. (unit: meter^2)
JPH_CAPI float JPH_CollideShapeSettings_GetInternalEdgeRemovalVertexToleranceSq(JPH_CollideShapeSettings const* self);

/// Max squared distance to consider a vertex to be the same as another vertex, used by the internal edge removal algorithm to determine if two edges are shared. (unit: meter^2)
JPH_CAPI void JPH_CollideShapeSettings_SetInternalEdgeRemovalVertexToleranceSq(JPH_CollideShapeSettings* self, float mInternalEdgeRemovalVertexToleranceSq);

//----------------------------------------------------------------

JPH_CAPI JPH_CollideSoftBodyVerticesVsTriangles* JPH_CollideSoftBodyVerticesVsTriangles_Create(JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_Destroy(JPH_CollideSoftBodyVerticesVsTriangles* self);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetTransform(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Matrix44* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetTransform(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Matrix44* mTransform);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetInvTransform(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Matrix44* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetInvTransform(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Matrix44* mInvTransform);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetScale(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetScale(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mScale);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetLocalPosition(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetLocalPosition(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mLocalPosition);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetV0(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetV0(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mV0);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetV1(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetV1(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mV1);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetV2(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetV2(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mV2);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_GetClosestPoint(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetClosestPoint(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3* mClosestPoint);

JPH_CAPI float JPH_CollideSoftBodyVerticesVsTriangles_GetNormalSign(JPH_CollideSoftBodyVerticesVsTriangles const* self);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetNormalSign(JPH_CollideSoftBodyVerticesVsTriangles* self, float mNormalSign);

JPH_CAPI float JPH_CollideSoftBodyVerticesVsTriangles_GetClosestDistanceSq(JPH_CollideSoftBodyVerticesVsTriangles const* self);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetClosestDistanceSq(JPH_CollideSoftBodyVerticesVsTriangles* self, float mClosestDistanceSq);

JPH_CAPI uint32 JPH_CollideSoftBodyVerticesVsTriangles_GetSet(JPH_CollideSoftBodyVerticesVsTriangles const* self);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetSet(JPH_CollideSoftBodyVerticesVsTriangles* self, uint32 mSet);

/// Triangles are considered to have some thickness. This thickness extends backwards along the negative triangle normal.
/// Make this value smaller than the smallest 'wall thickness' so that the back side of the triangle doesn't protrude through the other side.
/// Make this value too small and tunneling is more likely to occur.
JPH_CAPI float JPH_CollideSoftBodyVerticesVsTriangles_GetTriangleThickness(void);

/// Triangles are considered to have some thickness. This thickness extends backwards along the negative triangle normal.
/// Make this value smaller than the smallest 'wall thickness' so that the back side of the triangle doesn't protrude through the other side.
/// Make this value too small and tunneling is more likely to occur.
JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_SetTriangleThickness(float sTriangleThickness);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_StartVertex(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_CollideSoftBodyVertexIterator const* inVertex);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_ProcessTriangle(JPH_CollideSoftBodyVerticesVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2);

JPH_CAPI void JPH_CollideSoftBodyVerticesVsTriangles_FinishVertex(JPH_CollideSoftBodyVerticesVsTriangles const* self, JPH_CollideSoftBodyVertexIterator const* ioVertex, int inCollidingShapeIndex);

//----------------------------------------------------------------

/// Constructor
/// @param inShape1 The sphere to collide against triangles
/// @param inScale1 Local space scale for the sphere (scales relative to its center of mass)
/// @param inScale2 Local space scale for the triangles
/// @param inCenterOfMassTransform1 Transform that takes the center of mass of 1 into world space
/// @param inCenterOfMassTransform2 Transform that takes the center of mass of 2 into world space
/// @param inSubShapeID1 Sub shape ID of the convex object
/// @param inCollideShapeSettings Settings for the collide shape query
/// @param ioCollector The collector that will receive the results
JPH_CAPI JPH_CollideSphereVsTriangles* JPH_CollideSphereVsTriangles_Create(JPH_SphereShape const* inShape1, JPH_Vec3 const* inScale1, JPH_Vec3 const* inScale2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeID const* inSubShapeID1, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_CollideShapeCollector* ioCollector);

JPH_CAPI void JPH_CollideSphereVsTriangles_Destroy(JPH_CollideSphereVsTriangles* self);

/// Collide sphere with a single triangle
/// @param inV0 , inV1 , inV2: CCW triangle vertices
/// @param inActiveEdges bit 0 = edge v0..v1 is active, bit 1 = edge v1..v2 is active, bit 2 = edge v2..v0 is active
/// An active edge is an edge that is not connected to another triangle in such a way that it is impossible to collide with the edge
/// @param inSubShapeID2 The sub shape ID for the triangle
JPH_CAPI void JPH_CollideSphereVsTriangles_Collide(JPH_CollideSphereVsTriangles* self, JPH_Vec3 const* inV0, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, uint8 inActiveEdges, JPH_SubShapeID const* inSubShapeID2);

//----------------------------------------------------------------

JPH_CAPI JPH_CollisionCollectorTraitsCastRay* JPH_CollisionCollectorTraitsCastRay_Create(void);

JPH_CAPI void JPH_CollisionCollectorTraitsCastRay_Destroy(JPH_CollisionCollectorTraitsCastRay* self);

/// Furthest hit: Fraction is 1 + epsilon
JPH_CAPI float JPH_CollisionCollectorTraitsCastRay_GetInitialEarlyOutFraction(void);

/// Closest hit: Fraction is 0
JPH_CAPI float JPH_CollisionCollectorTraitsCastRay_GetShouldEarlyOutFraction(void);

//----------------------------------------------------------------

JPH_CAPI JPH_CollisionCollectorTraitsCastShape* JPH_CollisionCollectorTraitsCastShape_Create(void);

JPH_CAPI void JPH_CollisionCollectorTraitsCastShape_Destroy(JPH_CollisionCollectorTraitsCastShape* self);

/// Furthest hit: Fraction is 1 + epsilon
JPH_CAPI float JPH_CollisionCollectorTraitsCastShape_GetInitialEarlyOutFraction(void);

/// Deepest hit: Penetration is infinite
JPH_CAPI float JPH_CollisionCollectorTraitsCastShape_GetShouldEarlyOutFraction(void);

//----------------------------------------------------------------

JPH_CAPI JPH_CollisionCollectorTraitsCollideShape* JPH_CollisionCollectorTraitsCollideShape_Create(void);

JPH_CAPI void JPH_CollisionCollectorTraitsCollideShape_Destroy(JPH_CollisionCollectorTraitsCollideShape* self);

/// Most shallow hit: Separation is infinite
JPH_CAPI float JPH_CollisionCollectorTraitsCollideShape_GetInitialEarlyOutFraction(void);

/// Deepest hit: Penetration is infinite
JPH_CAPI float JPH_CollisionCollectorTraitsCollideShape_GetShouldEarlyOutFraction(void);

//----------------------------------------------------------------

JPH_CAPI JPH_CollisionEstimationResult* JPH_CollisionEstimationResult_Create(void);

JPH_CAPI void JPH_CollisionEstimationResult_Destroy(JPH_CollisionEstimationResult* self);

/// The estimated linear velocity of body 1 after collision
JPH_CAPI void JPH_CollisionEstimationResult_GetLinearVelocity1(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult);

/// The estimated linear velocity of body 1 after collision
JPH_CAPI void JPH_CollisionEstimationResult_SetLinearVelocity1(JPH_CollisionEstimationResult* self, JPH_Vec3* mLinearVelocity1);

/// The estimated angular velocity of body 1 after collision
JPH_CAPI void JPH_CollisionEstimationResult_GetAngularVelocity1(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult);

/// The estimated angular velocity of body 1 after collision
JPH_CAPI void JPH_CollisionEstimationResult_SetAngularVelocity1(JPH_CollisionEstimationResult* self, JPH_Vec3* mAngularVelocity1);

/// The estimated linear velocity of body 2 after collision
JPH_CAPI void JPH_CollisionEstimationResult_GetLinearVelocity2(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult);

/// The estimated linear velocity of body 2 after collision
JPH_CAPI void JPH_CollisionEstimationResult_SetLinearVelocity2(JPH_CollisionEstimationResult* self, JPH_Vec3* mLinearVelocity2);

/// The estimated angular velocity of body 2 after collision
JPH_CAPI void JPH_CollisionEstimationResult_GetAngularVelocity2(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult);

/// The estimated angular velocity of body 2 after collision
JPH_CAPI void JPH_CollisionEstimationResult_SetAngularVelocity2(JPH_CollisionEstimationResult* self, JPH_Vec3* mAngularVelocity2);

/// Point at which friction was applied (relative to mBaseOffset of the manifold)
JPH_CAPI void JPH_CollisionEstimationResult_GetFrictionPoint(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult);

/// Point at which friction was applied (relative to mBaseOffset of the manifold)
JPH_CAPI void JPH_CollisionEstimationResult_SetFrictionPoint(JPH_CollisionEstimationResult* self, JPH_Vec3* mFrictionPoint);

/// Estimated linear friction impulse (kg m / s)
JPH_CAPI void JPH_CollisionEstimationResult_GetFrictionImpulse(JPH_CollisionEstimationResult const* self, JPH_Vec3* outResult);

/// Estimated linear friction impulse (kg m / s)
JPH_CAPI void JPH_CollisionEstimationResult_SetFrictionImpulse(JPH_CollisionEstimationResult* self, JPH_Vec3* mFrictionImpulse);

/// Estimated angular friction impulse around the world space normal (kg m^2 / s)
JPH_CAPI float JPH_CollisionEstimationResult_GetAngularFrictionImpulse(JPH_CollisionEstimationResult const* self);

/// Estimated angular friction impulse around the world space normal (kg m^2 / s)
JPH_CAPI void JPH_CollisionEstimationResult_SetAngularFrictionImpulse(JPH_CollisionEstimationResult* self, float mAngularFrictionImpulse);

/// Estimated contact impulses (kg m / s)
JPH_CAPI void JPH_CollisionEstimationResult_GetContactImpulse(JPH_CollisionEstimationResult const* self, JPH_ContactImpulse* outResult);

/// Estimated contact impulses (kg m / s)
JPH_CAPI void JPH_CollisionEstimationResult_SetContactImpulse(JPH_CollisionEstimationResult* self, JPH_ContactImpulse* mContactImpulse);

//----------------------------------------------------------------

/// Default constructor
JPH_CAPI JPH_CollisionGroup* JPH_CollisionGroup_Create(void);

/// Construct with all properties
JPH_CAPI JPH_CollisionGroup* JPH_CollisionGroup_Create1(JPH_GroupFilter const* inFilter, GroupID inGroupID, SubGroupID inSubGroupID);

JPH_CAPI void JPH_CollisionGroup_Destroy(JPH_CollisionGroup* self);

JPH_CAPI GroupID JPH_CollisionGroup_GetInvalidGroup(void);

JPH_CAPI SubGroupID JPH_CollisionGroup_GetInvalidSubGroup(void);

/// An invalid collision group
JPH_CAPI void JPH_CollisionGroup_GetInvalid(JPH_CollisionGroup* outResult);

/// Set the collision group filter
JPH_CAPI void JPH_CollisionGroup_SetGroupFilter(JPH_CollisionGroup* self, JPH_GroupFilter const* inFilter);

/// Get the collision group filter
JPH_CAPI JPH_GroupFilter const* JPH_CollisionGroup_GetGroupFilter(JPH_CollisionGroup const* self);

/// Set the main group id for this object
JPH_CAPI void JPH_CollisionGroup_SetGroupID(JPH_CollisionGroup* self, GroupID inID);

JPH_CAPI GroupID JPH_CollisionGroup_GetGroupID(JPH_CollisionGroup const* self);

/// Add this object to a sub group
JPH_CAPI void JPH_CollisionGroup_SetSubGroupID(JPH_CollisionGroup* self, SubGroupID inID);

JPH_CAPI SubGroupID JPH_CollisionGroup_GetSubGroupID(JPH_CollisionGroup const* self);

/// Check if this object collides with another object
JPH_CAPI bool JPH_CollisionGroup_CanCollide(JPH_CollisionGroup const* self, JPH_CollisionGroup const* inOther);

/// Saves the state of this object in binary form to inStream. Does not save group filter.
JPH_CAPI void JPH_CollisionGroup_SaveBinaryState(JPH_CollisionGroup const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream. Does not save group filter.
JPH_CAPI void JPH_CollisionGroup_RestoreBinaryState(JPH_CollisionGroup* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

/// Constructors
JPH_CAPI JPH_Color* JPH_Color_Create(void);

JPH_CAPI JPH_Color* JPH_Color_Create1(JPH_Color const* inRHS);

JPH_CAPI JPH_Color* JPH_Color_Create2(uint32 inColor);

JPH_CAPI JPH_Color* JPH_Color_Create3(uint8 inRed, uint8 inGreen, uint8 inBlue, uint8 inAlpha);

JPH_CAPI JPH_Color* JPH_Color_Create4(JPH_Color* inRHS, uint8 inAlpha);

JPH_CAPI void JPH_Color_Destroy(JPH_Color* self);

/// Predefined colors
JPH_CAPI void JPH_Color_GetBlack(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetDarkRed(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetRed(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetDarkGreen(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetGreen(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetDarkBlue(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetBlue(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetYellow(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetPurple(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetCyan(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetOrange(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetDarkOrange(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetGrey(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetLightGrey(JPH_Color* outResult);

JPH_CAPI void JPH_Color_GetWhite(JPH_Color* outResult);

/// Convert to uint32
JPH_CAPI uint32 JPH_Color_GetUInt32(JPH_Color const* self);

/// Convert to Vec4 with range [0, 1]
JPH_CAPI void JPH_Color_ToVec4(JPH_Color const* self, JPH_Vec4* outResult);

/// Get grayscale intensity of color
JPH_CAPI uint8 JPH_Color_GetIntensity(JPH_Color const* self);

/// Get a visually distinct color
JPH_CAPI void JPH_Color_sGetDistinctColor(int inIndex, JPH_Color* outResult);

/// Get a color value on the gradient from green through yellow to red
/// @param inValue Value in the range [0, 1], 0 = green, 0.5 = yellow, 1 = red
JPH_CAPI void JPH_Color_sGreenRedGradient(float inValue, JPH_Color* outResult);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_CompoundShape_AsShape(JPH_CompoundShape* self);

/// Get which sub shape's bounding boxes overlap with an axis aligned box
/// @param inBox The axis aligned box to test against (relative to the center of mass of this shape)
/// @param outSubShapeIndices Buffer where to place the indices of the sub shapes that intersect
/// @param inMaxSubShapeIndices How many indices will fit in the buffer (normally you'd provide a buffer of GetNumSubShapes() indices)
/// @return How many indices were placed in outSubShapeIndices
JPH_CAPI int JPH_CompoundShape_GetIntersectingSubShapes(JPH_CompoundShape const* self, JPH_AABox const* inBox, uint* outSubShapeIndices, int inMaxSubShapeIndices);

/// Get which sub shape's bounding boxes overlap with an axis aligned box
/// @param inBox The axis aligned box to test against (relative to the center of mass of this shape)
/// @param outSubShapeIndices Buffer where to place the indices of the sub shapes that intersect
/// @param inMaxSubShapeIndices How many indices will fit in the buffer (normally you'd provide a buffer of GetNumSubShapes() indices)
/// @return How many indices were placed in outSubShapeIndices
JPH_CAPI int JPH_CompoundShape_GetIntersectingSubShapes1(JPH_CompoundShape const* self, JPH_OrientedBox const* inBox, uint* outSubShapeIndices, int inMaxSubShapeIndices);

/// Access to the sub shapes of this compound
JPH_CAPI JPH_SubShapes const* JPH_CompoundShape_GetSubShapes(JPH_CompoundShape const* self);

/// Get the total number of sub shapes
JPH_CAPI uint JPH_CompoundShape_GetNumSubShapes(JPH_CompoundShape const* self);

/// Access to a particular sub shape
JPH_CAPI JPH_SubShape const* JPH_CompoundShape_GetSubShape(JPH_CompoundShape const* self, uint inIdx);

/// Get the user data associated with a shape in this compound
JPH_CAPI uint32 JPH_CompoundShape_GetCompoundUserData(JPH_CompoundShape const* self, uint inIdx);

/// Set the user data associated with a shape in this compound
JPH_CAPI void JPH_CompoundShape_SetCompoundUserData(JPH_CompoundShape* self, uint inIdx, uint32 inUserData);

/// Check if a sub shape ID is still valid for this shape
/// @param inSubShapeID Sub shape id that indicates the leaf shape relative to this shape
/// @return True if the ID is valid, false if not
JPH_CAPI bool JPH_CompoundShape_IsSubShapeIDValid(JPH_CompoundShape const* self, JPH_SubShapeID* inSubShapeID);

/// Convert SubShapeID to sub shape index
/// @param inSubShapeID Sub shape id that indicates the leaf shape relative to this shape
/// @param outRemainder This is the sub shape ID for the sub shape of the compound after popping off the index
/// @return The index of the sub shape of this compound
JPH_CAPI uint32 JPH_CompoundShape_GetSubShapeIndexFromID(JPH_CompoundShape const* self, JPH_SubShapeID* inSubShapeID, JPH_SubShapeID* outRemainder);

/// @brief Convert a sub shape index to a sub shape ID
/// @param inIdx Index of the sub shape of this compound
/// @param inParentSubShapeID Parent SubShapeID (describing the path to the compound shape)
/// @return A sub shape ID creator that contains the full path to the sub shape with index inIdx
JPH_CAPI void JPH_CompoundShape_GetSubShapeIDFromIndex(JPH_CompoundShape const* self, int inIdx, JPH_SubShapeIDCreator const* inParentSubShapeID, JPH_SubShapeIDCreator* outResult);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_CompoundShapeSettings_AsShapeSettings(JPH_CompoundShapeSettings* self);

JPH_CAPI void JPH_CompoundShapeSettings_GetSubShapes(JPH_CompoundShapeSettings const* self, JPH_SubShapesSettings* outResult);

JPH_CAPI void JPH_CompoundShapeSettings_SetSubShapes(JPH_CompoundShapeSettings* self, JPH_SubShapesSettings* mSubShapes);

/// Add a shape to the compound.
JPH_CAPI void JPH_CompoundShapeSettings_AddShape(JPH_CompoundShapeSettings* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_ShapeSettings const* inShape, uint32 inUserData);

/// Add a shape to the compound. Variant that uses a concrete shape, which means this object cannot be serialized.
JPH_CAPI void JPH_CompoundShapeSettings_AddShape1(JPH_CompoundShapeSettings* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape, uint32 inUserData);

//----------------------------------------------------------------

/// Construct cone constraint
JPH_CAPI JPH_ConeConstraint* JPH_ConeConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_ConeConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_ConeConstraint_AsTwoBodyConstraint(JPH_ConeConstraint* self);

/// Update maximum angle between body 1 and 2 (see ConeConstraintSettings)
JPH_CAPI void JPH_ConeConstraint_SetHalfConeAngle(JPH_ConeConstraint* self, float inHalfConeAngle);

JPH_CAPI float JPH_ConeConstraint_GetCosHalfConeAngle(JPH_ConeConstraint const* self);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_ConeConstraint_GetTotalLambdaPosition(JPH_ConeConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI float JPH_ConeConstraint_GetTotalLambdaRotation(JPH_ConeConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ConeConstraintSettings* JPH_ConeConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_ConeConstraintSettings_AsTwoBodyConstraintSettings(JPH_ConeConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_ConeConstraintSettings_GetSpace(JPH_ConeConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_ConeConstraintSettings_SetSpace(JPH_ConeConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_ConeConstraintSettings_GetPoint1(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_ConeConstraintSettings_SetPoint1(JPH_ConeConstraintSettings* self, JPH_Vec3* mPoint1);

JPH_CAPI void JPH_ConeConstraintSettings_GetTwistAxis1(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_ConeConstraintSettings_SetTwistAxis1(JPH_ConeConstraintSettings* self, JPH_Vec3* mTwistAxis1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_ConeConstraintSettings_GetPoint2(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_ConeConstraintSettings_SetPoint2(JPH_ConeConstraintSettings* self, JPH_Vec3* mPoint2);

JPH_CAPI void JPH_ConeConstraintSettings_GetTwistAxis2(JPH_ConeConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_ConeConstraintSettings_SetTwistAxis2(JPH_ConeConstraintSettings* self, JPH_Vec3* mTwistAxis2);

/// Half of maximum angle between twist axis of body 1 and 2
JPH_CAPI float JPH_ConeConstraintSettings_GetHalfConeAngle(JPH_ConeConstraintSettings const* self);

/// Half of maximum angle between twist axis of body 1 and 2
JPH_CAPI void JPH_ConeConstraintSettings_SetHalfConeAngle(JPH_ConeConstraintSettings* self, float mHalfConeAngle);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConstraintRefTarget* JPH_Constraint_AsRefTarget(JPH_Constraint* self);

/// Get the type of a constraint
JPH_CAPI JPH_EConstraintType JPH_Constraint_GetType(JPH_Constraint const* self);

/// Get the sub type of a constraint
JPH_CAPI JPH_EConstraintSubType JPH_Constraint_GetSubType(JPH_Constraint const* self);

/// Priority of the constraint when solving. Higher numbers have are more likely to be solved correctly.
/// Note that if you want a deterministic simulation and you cannot guarantee the order in which constraints are added/removed, you can make the priority for all constraints unique to get a deterministic ordering.
JPH_CAPI uint32 JPH_Constraint_GetConstraintPriority(JPH_Constraint const* self);

JPH_CAPI void JPH_Constraint_SetConstraintPriority(JPH_Constraint* self, uint32 inPriority);

/// Used only when the constraint is active. Override for the number of solver velocity iterations to run, 0 means use the default in PhysicsSettings::mNumVelocitySteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_Constraint_SetNumVelocityStepsOverride(JPH_Constraint* self, uint inN);

JPH_CAPI uint JPH_Constraint_GetNumVelocityStepsOverride(JPH_Constraint const* self);

/// Used only when the constraint is active. Override for the number of solver position iterations to run, 0 means use the default in PhysicsSettings::mNumPositionSteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_Constraint_SetNumPositionStepsOverride(JPH_Constraint* self, uint inN);

JPH_CAPI uint JPH_Constraint_GetNumPositionStepsOverride(JPH_Constraint const* self);

/// Enable / disable this constraint. This can e.g. be used to implement a breakable constraint by detecting that the constraint impulse
/// (see e.g. PointConstraint::GetTotalLambdaPosition) went over a certain limit and then disabling the constraint.
/// Note that although a disabled constraint will not affect the simulation in any way anymore, it does incur some processing overhead.
/// Alternatively you can remove a constraint from the constraint manager (which may be more costly if you want to disable the constraint for a short while).
JPH_CAPI void JPH_Constraint_SetEnabled(JPH_Constraint* self, bool inEnabled);

/// Test if a constraint is enabled.
JPH_CAPI bool JPH_Constraint_GetEnabled(JPH_Constraint const* self);

/// Access to the user data, can be used for anything by the application
JPH_CAPI uint64 JPH_Constraint_GetUserData(JPH_Constraint const* self);

JPH_CAPI void JPH_Constraint_SetUserData(JPH_Constraint* self, uint64 inUserData);

/// Notify the constraint that the shape of a body has changed and that its center of mass has moved by inDeltaCOM.
/// Bodies don't know which constraints are connected to them so the user is responsible for notifying the relevant constraints when a body changes.
/// @param inBodyID ID of the body that has changed
/// @param inDeltaCOM The delta of the center of mass of the body (shape->GetCenterOfMass() - shape_before_change->GetCenterOfMass())
JPH_CAPI void JPH_Constraint_NotifyShapeChanged(JPH_Constraint* self, JPH_BodyID const* inBodyID, JPH_Vec3 const* inDeltaCOM);

/// Notify the system that the configuration of the bodies and/or constraint has changed enough so that the warm start impulses should not be applied the next frame.
/// You can use this function for example when repositioning a ragdoll through Ragdoll::SetPose in such a way that the orientation of the bodies completely changes so that
/// the previous frame impulses are no longer a good approximation of what the impulses will be in the next frame. Calling this function when there are no big changes
/// will result in the constraints being much 'softer' than usual so they are more easily violated (e.g. a long chain of bodies might sag a bit if you call this every frame).
JPH_CAPI void JPH_Constraint_ResetWarmStart(JPH_Constraint* self);

///@name Solver interface
///@{
JPH_CAPI bool JPH_Constraint_IsActive(JPH_Constraint const* self);

JPH_CAPI void JPH_Constraint_SetupVelocityConstraint(JPH_Constraint* self, float inDeltaTime);

JPH_CAPI void JPH_Constraint_WarmStartVelocityConstraint(JPH_Constraint* self, float inWarmStartImpulseRatio);

JPH_CAPI bool JPH_Constraint_SolveVelocityConstraint(JPH_Constraint* self, float inDeltaTime);

JPH_CAPI bool JPH_Constraint_SolvePositionConstraint(JPH_Constraint* self, float inDeltaTime, float inBaumgarte);

JPH_CAPI void JPH_Constraint_DrawConstraint(JPH_Constraint const* self, JPH_DebugRenderer* inRenderer);

JPH_CAPI void JPH_Constraint_DrawConstraintLimits(JPH_Constraint const* self, JPH_DebugRenderer* inRenderer);

JPH_CAPI void JPH_Constraint_DrawConstraintReferenceFrame(JPH_Constraint const* self, JPH_DebugRenderer* inRenderer);

/// Size of constraint when drawing it through the debug renderer
JPH_CAPI float JPH_Constraint_GetDrawConstraintSize(JPH_Constraint const* self);

JPH_CAPI void JPH_Constraint_SetDrawConstraintSize(JPH_Constraint* self, float inSize);

/// Saving state for replay
JPH_CAPI void JPH_Constraint_SaveState(JPH_Constraint const* self, JPH_StateRecorder* inStream);

/// Restoring state for replay
JPH_CAPI void JPH_Constraint_RestoreState(JPH_Constraint* self, JPH_StateRecorder* inStream);

/// Debug function to convert a constraint to its settings, note that this will not save to which bodies the constraint is connected to
JPH_CAPI void JPH_Constraint_GetConstraintSettings(JPH_Constraint const* self, JPH_ConstraintSettingsRef* outResult);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConstraintSettingsRefTarget* JPH_ConstraintSettings_AsRefTarget(JPH_ConstraintSettings* self);

/// If this constraint is enabled initially. Use Constraint::SetEnabled to toggle after creation.
JPH_CAPI bool JPH_ConstraintSettings_GetEnabled(JPH_ConstraintSettings const* self);

/// If this constraint is enabled initially. Use Constraint::SetEnabled to toggle after creation.
JPH_CAPI void JPH_ConstraintSettings_SetEnabled(JPH_ConstraintSettings* self, bool mEnabled);

/// Priority of the constraint when solving. Higher numbers are more likely to be solved correctly.
/// Note that if you want a deterministic simulation and you cannot guarantee the order in which constraints are added/removed, you can make the priority for all constraints unique to get a deterministic ordering.
JPH_CAPI uint32 JPH_ConstraintSettings_GetConstraintPriority(JPH_ConstraintSettings const* self);

/// Priority of the constraint when solving. Higher numbers are more likely to be solved correctly.
/// Note that if you want a deterministic simulation and you cannot guarantee the order in which constraints are added/removed, you can make the priority for all constraints unique to get a deterministic ordering.
JPH_CAPI void JPH_ConstraintSettings_SetConstraintPriority(JPH_ConstraintSettings* self, uint32 mConstraintPriority);

/// Used only when the constraint is active. Override for the number of solver velocity iterations to run, 0 means use the default in PhysicsSettings::mNumVelocitySteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI uint JPH_ConstraintSettings_GetNumVelocityStepsOverride(JPH_ConstraintSettings const* self);

/// Used only when the constraint is active. Override for the number of solver velocity iterations to run, 0 means use the default in PhysicsSettings::mNumVelocitySteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_ConstraintSettings_SetNumVelocityStepsOverride(JPH_ConstraintSettings* self, uint mNumVelocityStepsOverride);

/// Used only when the constraint is active. Override for the number of solver position iterations to run, 0 means use the default in PhysicsSettings::mNumPositionSteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI uint JPH_ConstraintSettings_GetNumPositionStepsOverride(JPH_ConstraintSettings const* self);

/// Used only when the constraint is active. Override for the number of solver position iterations to run, 0 means use the default in PhysicsSettings::mNumPositionSteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_ConstraintSettings_SetNumPositionStepsOverride(JPH_ConstraintSettings* self, uint mNumPositionStepsOverride);

/// Size of constraint when drawing it through the debug renderer
JPH_CAPI float JPH_ConstraintSettings_GetDrawConstraintSize(JPH_ConstraintSettings const* self);

/// Size of constraint when drawing it through the debug renderer
JPH_CAPI void JPH_ConstraintSettings_SetDrawConstraintSize(JPH_ConstraintSettings* self, float mDrawConstraintSize);

/// User data value (can be used by application)
JPH_CAPI uint64 JPH_ConstraintSettings_GetUserData(JPH_ConstraintSettings const* self);

/// User data value (can be used by application)
JPH_CAPI void JPH_ConstraintSettings_SetUserData(JPH_ConstraintSettings* self, uint64 mUserData);

/// Saves the contents of the constraint settings in binary form to inStream.
JPH_CAPI void JPH_ConstraintSettings_SaveBinaryState(JPH_ConstraintSettings const* self, JPH_StreamOut* inStream);

/// Creates a constraint of the correct type and restores its contents from the binary stream inStream.
JPH_CAPI void JPH_ConstraintSettings_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_ConstraintSettingsResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_ContactManifold* JPH_ContactManifold_Create(void);

JPH_CAPI void JPH_ContactManifold_Destroy(JPH_ContactManifold* self);

/// Offset to which all the contact points are relative
JPH_CAPI void JPH_ContactManifold_GetBaseOffset(JPH_ContactManifold const* self, JPH_Vec3* outResult);

/// Offset to which all the contact points are relative
JPH_CAPI void JPH_ContactManifold_SetBaseOffset(JPH_ContactManifold* self, JPH_Vec3* mBaseOffset);

/// Normal for this manifold, direction along which to move body 2 out of collision along the shortest path
JPH_CAPI void JPH_ContactManifold_GetWorldSpaceNormal(JPH_ContactManifold const* self, JPH_Vec3* outResult);

/// Normal for this manifold, direction along which to move body 2 out of collision along the shortest path
JPH_CAPI void JPH_ContactManifold_SetWorldSpaceNormal(JPH_ContactManifold* self, JPH_Vec3* mWorldSpaceNormal);

/// Penetration depth (move shape 2 by this distance to resolve the collision). If this value is negative, this is a speculative contact point and may not actually result in a velocity change as during solving the bodies may not actually collide.
JPH_CAPI float JPH_ContactManifold_GetPenetrationDepth(JPH_ContactManifold const* self);

/// Penetration depth (move shape 2 by this distance to resolve the collision). If this value is negative, this is a speculative contact point and may not actually result in a velocity change as during solving the bodies may not actually collide.
JPH_CAPI void JPH_ContactManifold_SetPenetrationDepth(JPH_ContactManifold* self, float mPenetrationDepth);

/// Sub shapes that formed this manifold (note that when multiple manifolds are combined because they're coplanar, we lose some information here because we only keep track of one sub shape pair that we encounter, see description at Body::SetUseManifoldReduction)
JPH_CAPI void JPH_ContactManifold_GetSubShapeID1(JPH_ContactManifold const* self, JPH_SubShapeID* outResult);

/// Sub shapes that formed this manifold (note that when multiple manifolds are combined because they're coplanar, we lose some information here because we only keep track of one sub shape pair that we encounter, see description at Body::SetUseManifoldReduction)
JPH_CAPI void JPH_ContactManifold_SetSubShapeID1(JPH_ContactManifold* self, JPH_SubShapeID* mSubShapeID1);

JPH_CAPI void JPH_ContactManifold_GetSubShapeID2(JPH_ContactManifold const* self, JPH_SubShapeID* outResult);

JPH_CAPI void JPH_ContactManifold_SetSubShapeID2(JPH_ContactManifold* self, JPH_SubShapeID* mSubShapeID2);

/// Contact points on the surface of shape 1 relative to mBaseOffset.
JPH_CAPI void JPH_ContactManifold_GetRelativeContactPointsOn1(JPH_ContactManifold const* self, JPH_ContactPoints* outResult);

/// Contact points on the surface of shape 1 relative to mBaseOffset.
JPH_CAPI void JPH_ContactManifold_SetRelativeContactPointsOn1(JPH_ContactManifold* self, JPH_ContactPoints* mRelativeContactPointsOn1);

/// Contact points on the surface of shape 2 relative to mBaseOffset. If there's no penetration, this will be the same as mRelativeContactPointsOn1. If there is penetration they will be different.
JPH_CAPI void JPH_ContactManifold_GetRelativeContactPointsOn2(JPH_ContactManifold const* self, JPH_ContactPoints* outResult);

/// Contact points on the surface of shape 2 relative to mBaseOffset. If there's no penetration, this will be the same as mRelativeContactPointsOn1. If there is penetration they will be different.
JPH_CAPI void JPH_ContactManifold_SetRelativeContactPointsOn2(JPH_ContactManifold* self, JPH_ContactPoints* mRelativeContactPointsOn2);

/// Swaps shape 1 and 2
JPH_CAPI void JPH_ContactManifold_SwapShapes(JPH_ContactManifold const* self, JPH_ContactManifold* outResult);

/// Access to the world space contact positions
JPH_CAPI void JPH_ContactManifold_GetWorldSpaceContactPointOn1(JPH_ContactManifold const* self, uint inIndex, JPH_Vec3* outResult);

JPH_CAPI void JPH_ContactManifold_GetWorldSpaceContactPointOn2(JPH_ContactManifold const* self, uint inIndex, JPH_Vec3* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_ContactSettings* JPH_ContactSettings_Create(void);

JPH_CAPI void JPH_ContactSettings_Destroy(JPH_ContactSettings* self);

/// Combined friction for the body pair (see: PhysicsSystem::SetCombineFriction)
JPH_CAPI float JPH_ContactSettings_GetCombinedFriction(JPH_ContactSettings const* self);

/// Combined friction for the body pair (see: PhysicsSystem::SetCombineFriction)
JPH_CAPI void JPH_ContactSettings_SetCombinedFriction(JPH_ContactSettings* self, float mCombinedFriction);

/// Combined restitution for the body pair (see: PhysicsSystem::SetCombineRestitution)
JPH_CAPI float JPH_ContactSettings_GetCombinedRestitution(JPH_ContactSettings const* self);

/// Combined restitution for the body pair (see: PhysicsSystem::SetCombineRestitution)
JPH_CAPI void JPH_ContactSettings_SetCombinedRestitution(JPH_ContactSettings* self, float mCombinedRestitution);

/// Scale factor for the inverse mass of body 1 (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI float JPH_ContactSettings_GetInvMassScale1(JPH_ContactSettings const* self);

/// Scale factor for the inverse mass of body 1 (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI void JPH_ContactSettings_SetInvMassScale1(JPH_ContactSettings* self, float mInvMassScale1);

/// Scale factor for the inverse inertia of body 1 (usually same as mInvMassScale1)
JPH_CAPI float JPH_ContactSettings_GetInvInertiaScale1(JPH_ContactSettings const* self);

/// Scale factor for the inverse inertia of body 1 (usually same as mInvMassScale1)
JPH_CAPI void JPH_ContactSettings_SetInvInertiaScale1(JPH_ContactSettings* self, float mInvInertiaScale1);

/// Scale factor for the inverse mass of body 2 (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI float JPH_ContactSettings_GetInvMassScale2(JPH_ContactSettings const* self);

/// Scale factor for the inverse mass of body 2 (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI void JPH_ContactSettings_SetInvMassScale2(JPH_ContactSettings* self, float mInvMassScale2);

/// Scale factor for the inverse inertia of body 2 (usually same as mInvMassScale2)
JPH_CAPI float JPH_ContactSettings_GetInvInertiaScale2(JPH_ContactSettings const* self);

/// Scale factor for the inverse inertia of body 2 (usually same as mInvMassScale2)
JPH_CAPI void JPH_ContactSettings_SetInvInertiaScale2(JPH_ContactSettings* self, float mInvInertiaScale2);

/// If the contact should be treated as a sensor vs body contact (no collision response)
JPH_CAPI bool JPH_ContactSettings_GetIsSensor(JPH_ContactSettings const* self);

/// If the contact should be treated as a sensor vs body contact (no collision response)
JPH_CAPI void JPH_ContactSettings_SetIsSensor(JPH_ContactSettings* self, bool mIsSensor);

/// Relative linear surface velocity between the bodies (world space surface velocity of body 2 - world space surface velocity of body 1), can be used to create a conveyor belt effect
JPH_CAPI void JPH_ContactSettings_GetRelativeLinearSurfaceVelocity(JPH_ContactSettings const* self, JPH_Vec3* outResult);

/// Relative linear surface velocity between the bodies (world space surface velocity of body 2 - world space surface velocity of body 1), can be used to create a conveyor belt effect
JPH_CAPI void JPH_ContactSettings_SetRelativeLinearSurfaceVelocity(JPH_ContactSettings* self, JPH_Vec3* mRelativeLinearSurfaceVelocity);

/// Relative angular surface velocity between the bodies (world space angular surface velocity of body 2 - world space angular surface velocity of body 1). Note that this angular velocity is relative to the center of mass of body 1, so if you want it relative to body 2's center of mass you need to add body 2 angular velocity x (body 1 world space center of mass - body 2 world space center of mass) to mRelativeLinearSurfaceVelocity.
JPH_CAPI void JPH_ContactSettings_GetRelativeAngularSurfaceVelocity(JPH_ContactSettings const* self, JPH_Vec3* outResult);

/// Relative angular surface velocity between the bodies (world space angular surface velocity of body 2 - world space angular surface velocity of body 1). Note that this angular velocity is relative to the center of mass of body 1, so if you want it relative to body 2's center of mass you need to add body 2 angular velocity x (body 1 world space center of mass - body 2 world space center of mass) to mRelativeLinearSurfaceVelocity.
JPH_CAPI void JPH_ContactSettings_SetRelativeAngularSurfaceVelocity(JPH_ContactSettings* self, JPH_Vec3* mRelativeAngularSurfaceVelocity);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_ConvexHullShape* JPH_ConvexHullShape_Create(void);

JPH_CAPI JPH_ConvexHullShape* JPH_ConvexHullShape_Create1(JPH_ConvexHullShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_ConvexHullShape_AsConvexShape(JPH_ConvexHullShape* self);

/// Maximum amount of points supported in a convex hull. Note that while constructing a hull, interior points are discarded so you can provide more points.
/// The ConvexHullShapeSettings::Create function will return an error when too many points are provided.
JPH_CAPI int JPH_ConvexHullShape_GetMaxPointsInHull(void);

/// Draw the outlines of the faces of the convex hull when drawing the shape
JPH_CAPI bool JPH_ConvexHullShape_GetDrawFaceOutlines(void);

/// Draw the outlines of the faces of the convex hull when drawing the shape
JPH_CAPI void JPH_ConvexHullShape_SetDrawFaceOutlines(bool sDrawFaceOutlines);

/// Debugging helper draw function that draws how all points are moved when a shape is shrunk by the convex radius
JPH_CAPI void JPH_ConvexHullShape_DrawShrunkShape(JPH_ConvexHullShape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale);

/// Get the convex radius of this convex hull
JPH_CAPI float JPH_ConvexHullShape_GetConvexRadius(JPH_ConvexHullShape const* self);

/// Get the planes of this convex hull
JPH_CAPI JPH_PlaneArray const* JPH_ConvexHullShape_GetPlanes(JPH_ConvexHullShape const* self);

/// Get the number of vertices in this convex hull
JPH_CAPI uint JPH_ConvexHullShape_GetNumPoints(JPH_ConvexHullShape const* self);

/// Get a vertex of this convex hull relative to the center of mass
JPH_CAPI void JPH_ConvexHullShape_GetPoint(JPH_ConvexHullShape const* self, uint inIndex, JPH_Vec3* outResult);

/// Get the number of faces in this convex hull
JPH_CAPI uint JPH_ConvexHullShape_GetNumFaces(JPH_ConvexHullShape const* self);

/// Get the number of vertices in a face
JPH_CAPI uint JPH_ConvexHullShape_GetNumVerticesInFace(JPH_ConvexHullShape const* self, uint inFaceIndex);

/// Get the vertices indices of a face
/// @param inFaceIndex Index of the face.
/// @param inMaxVertices Maximum number of vertices to return.
/// @param outVertices Array of vertices indices, must be at least inMaxVertices in size, the vertices are returned in counter clockwise order and the positions can be obtained using GetPoint(index).
/// @return Number of vertices in face, if this is bigger than inMaxVertices, not all vertices were retrieved.
JPH_CAPI uint JPH_ConvexHullShape_GetFaceVertices(JPH_ConvexHullShape const* self, uint inFaceIndex, uint inMaxVertices, uint* outVertices);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_ConvexHullShapeSettings* JPH_ConvexHullShapeSettings_Create(void);

/// Create a convex hull from inPoints and maximum convex radius inMaxConvexRadius, the radius is automatically lowered if the hull requires it.
/// (internally this will be subtracted so the total size will not grow with the convex radius).
JPH_CAPI JPH_ConvexHullShapeSettings* JPH_ConvexHullShapeSettings_Create1(JPH_Vec3 const* inPoints, int inNumPoints, float inMaxConvexRadius, JPH_PhysicsMaterial const* inMaterial);

JPH_CAPI JPH_ConvexHullShapeSettings* JPH_ConvexHullShapeSettings_Create2(JPH_Vec3Array const* inPoints, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_ConvexHullShapeSettings_AsConvexShapeSettings(JPH_ConvexHullShapeSettings* self);

/// Points to create the hull from. Note that these points don't need to be the vertices of the convex hull, they can contain interior points or points on faces/edges.
JPH_CAPI void JPH_ConvexHullShapeSettings_GetPoints(JPH_ConvexHullShapeSettings const* self, JPH_Vec3Array* outResult);

/// Points to create the hull from. Note that these points don't need to be the vertices of the convex hull, they can contain interior points or points on faces/edges.
JPH_CAPI void JPH_ConvexHullShapeSettings_SetPoints(JPH_ConvexHullShapeSettings* self, JPH_Vec3Array* mPoints);

/// Convex radius as supplied by the constructor. Note that during hull creation the convex radius can be made smaller if the value is too big for the hull.
JPH_CAPI float JPH_ConvexHullShapeSettings_GetMaxConvexRadius(JPH_ConvexHullShapeSettings const* self);

/// Convex radius as supplied by the constructor. Note that during hull creation the convex radius can be made smaller if the value is too big for the hull.
JPH_CAPI void JPH_ConvexHullShapeSettings_SetMaxConvexRadius(JPH_ConvexHullShapeSettings* self, float mMaxConvexRadius);

/// Maximum distance between the shrunk hull + convex radius and the actual hull.
JPH_CAPI float JPH_ConvexHullShapeSettings_GetMaxErrorConvexRadius(JPH_ConvexHullShapeSettings const* self);

/// Maximum distance between the shrunk hull + convex radius and the actual hull.
JPH_CAPI void JPH_ConvexHullShapeSettings_SetMaxErrorConvexRadius(JPH_ConvexHullShapeSettings* self, float mMaxErrorConvexRadius);

/// Points are allowed this far outside of the hull (increasing this yields a hull with less vertices). Note that the actual used value can be larger if the points of the hull are far apart.
JPH_CAPI float JPH_ConvexHullShapeSettings_GetHullTolerance(JPH_ConvexHullShapeSettings const* self);

/// Points are allowed this far outside of the hull (increasing this yields a hull with less vertices). Note that the actual used value can be larger if the points of the hull are far apart.
JPH_CAPI void JPH_ConvexHullShapeSettings_SetHullTolerance(JPH_ConvexHullShapeSettings* self, float mHullTolerance);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_ConvexShape_AsShape(JPH_ConvexShape* self);

/// Returns an object that provides the GetSupport function for this shape.
/// inMode determines if this support function includes or excludes the convex radius.
/// of the values returned by the GetSupport function. This improves numerical accuracy of the results.
/// inScale scales this shape in local space.
JPH_CAPI JPH_ConvexShapeSupport const* JPH_ConvexShape_GetSupportFunction(JPH_ConvexShape const* self, JPH_ESupportMode inMode, JPH_ConvexShapeSupportBuffer* inBuffer, JPH_Vec3 const* inScale);

/// Material of the shape
JPH_CAPI void JPH_ConvexShape_SetMaterial(JPH_ConvexShape* self, JPH_PhysicsMaterial const* inMaterial);

JPH_CAPI JPH_PhysicsMaterial const* JPH_ConvexShape_GetMaterial1(JPH_ConvexShape const* self);

/// Set density of the shape (kg / m^3)
JPH_CAPI void JPH_ConvexShape_SetDensity(JPH_ConvexShape* self, float inDensity);

/// Get density of the shape (kg / m^3)
JPH_CAPI float JPH_ConvexShape_GetDensity(JPH_ConvexShape const* self);

//----------------------------------------------------------------

/// Warning: Virtual destructor will not be called on this object!
JPH_CAPI void JPH_ConvexShapeSupport_Destroy(JPH_ConvexShapeSupport* self);

/// Calculate the support vector for this convex shape (includes / excludes the convex radius depending on how this was obtained).
/// Support vector is relative to the center of mass of the shape.
JPH_CAPI void JPH_ConvexShapeSupport_GetSupport(JPH_ConvexShapeSupport const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult);

/// Convex radius of shape. Collision detection on penetrating shapes is much more expensive,
/// so you can add a radius around objects to increase the shape. This makes it far less likely that they will actually penetrate.
JPH_CAPI float JPH_ConvexShapeSupport_GetConvexRadius(JPH_ConvexShapeSupport const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_ConvexShapeSupportBuffer* JPH_ConvexShapeSupportBuffer_Create(void);

JPH_CAPI void JPH_ConvexShapeSupportBuffer_Destroy(JPH_ConvexShapeSupportBuffer* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_ConvexShapeSettings_AsShapeSettings(JPH_ConvexShapeSettings* self);

/// Material assigned to this shape
JPH_CAPI void JPH_ConvexShapeSettings_GetMaterial(JPH_ConvexShapeSettings const* self, JPH_PhysicsMaterialRefConst* outResult);

/// Material assigned to this shape
JPH_CAPI void JPH_ConvexShapeSettings_SetMaterial(JPH_ConvexShapeSettings* self, JPH_PhysicsMaterialRefConst* mMaterial);

/// Uniform density of the interior of the convex object (kg / m^3)
JPH_CAPI float JPH_ConvexShapeSettings_GetDensity(JPH_ConvexShapeSettings const* self);

/// Set the density of the object in kg / m^3
JPH_CAPI void JPH_ConvexShapeSettings_SetDensity(JPH_ConvexShapeSettings* self, float inDensity);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_CylinderShape* JPH_CylinderShape_Create(void);

JPH_CAPI JPH_CylinderShape* JPH_CylinderShape_Create1(JPH_CylinderShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Create a shape centered around the origin with one top at (0, -inHalfHeight, 0) and the other at (0, inHalfHeight, 0) and radius inRadius.
/// (internally the convex radius will be subtracted from the cylinder the total cylinder will not grow with the convex radius, but the edges of the cylinder will be rounded a bit).
JPH_CAPI JPH_CylinderShape* JPH_CylinderShape_Create2(float inHalfHeight, float inRadius, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_CylinderShape_AsConvexShape(JPH_CylinderShape* self);

/// Get half height of cylinder
JPH_CAPI float JPH_CylinderShape_GetHalfHeight(JPH_CylinderShape const* self);

/// Get radius of cylinder
JPH_CAPI float JPH_CylinderShape_GetRadius(JPH_CylinderShape const* self);

/// Get the convex radius of this cylinder
JPH_CAPI float JPH_CylinderShape_GetConvexRadius(JPH_CylinderShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_CylinderShapeSettings* JPH_CylinderShapeSettings_Create(void);

/// Create a shape centered around the origin with one top at (0, -inHalfHeight, 0) and the other at (0, inHalfHeight, 0) and radius inRadius.
/// (internally the convex radius will be subtracted from the cylinder the total cylinder will not grow with the convex radius, but the edges of the cylinder will be rounded a bit).
JPH_CAPI JPH_CylinderShapeSettings* JPH_CylinderShapeSettings_Create1(float inHalfHeight, float inRadius, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_CylinderShapeSettings_AsConvexShapeSettings(JPH_CylinderShapeSettings* self);

JPH_CAPI float JPH_CylinderShapeSettings_GetHalfHeight(JPH_CylinderShapeSettings const* self);

JPH_CAPI void JPH_CylinderShapeSettings_SetHalfHeight(JPH_CylinderShapeSettings* self, float mHalfHeight);

JPH_CAPI float JPH_CylinderShapeSettings_GetRadius(JPH_CylinderShapeSettings const* self);

JPH_CAPI void JPH_CylinderShapeSettings_SetRadius(JPH_CylinderShapeSettings* self, float mRadius);

JPH_CAPI float JPH_CylinderShapeSettings_GetConvexRadius(JPH_CylinderShapeSettings const* self);

JPH_CAPI void JPH_CylinderShapeSettings_SetConvexRadius(JPH_CylinderShapeSettings* self, float mConvexRadius);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Geometry* JPH_DebugRendererGeometry_Create(JPH_AABox const* inBounds);

JPH_CAPI JPH_Geometry* JPH_DebugRendererGeometry_Create1(JPH_RefTargetVirtualRef const* inBatch, JPH_AABox const* inBounds);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_GeometryRefTarget* JPH_DebugRendererGeometry_AsRefTarget(JPH_Geometry* self);

/// All level of details for this mesh
JPH_CAPI void JPH_DebugRendererGeometry_GetLODs(JPH_Geometry const* self, JPH_LODArray* outResult);

/// All level of details for this mesh
JPH_CAPI void JPH_DebugRendererGeometry_SetLODs(JPH_Geometry* self, JPH_LODArray* mLODs);

/// Bounding box that encapsulates all LODs
JPH_CAPI void JPH_DebugRendererGeometry_GetBounds(JPH_Geometry const* self, JPH_AABox* outResult);

/// Bounding box that encapsulates all LODs
JPH_CAPI void JPH_DebugRendererGeometry_SetBounds(JPH_Geometry* self, JPH_AABox* mBounds);

/// Determine which LOD to render
/// @param inCameraPosition Current position of the camera
/// @param inWorldSpaceBounds World space bounds for this geometry (transform mBounds by model space matrix)
/// @param inLODScaleSq is the squared scale of the model matrix, it is multiplied with the LOD distances in inGeometry to calculate the real LOD distance (so a number > 1 will force a higher LOD).
/// @return The selected LOD.
JPH_CAPI JPH_LOD const* JPH_DebugRendererGeometry_GetLOD(JPH_Geometry const* self, JPH_Vec3 const* inCameraPosition, JPH_AABox const* inWorldSpaceBounds, float inLODScaleSq);

//----------------------------------------------------------------

JPH_CAPI JPH_LOD* JPH_DebugRendererLOD_Create(void);

JPH_CAPI void JPH_DebugRendererLOD_Destroy(JPH_LOD* self);

JPH_CAPI void JPH_DebugRendererLOD_GetTriangleBatch(JPH_LOD const* self, JPH_RefTargetVirtualRef* outResult);

JPH_CAPI void JPH_DebugRendererLOD_SetTriangleBatch(JPH_LOD* self, JPH_RefTargetVirtualRef* mTriangleBatch);

JPH_CAPI float JPH_DebugRendererLOD_GetDistance(JPH_LOD const* self);

JPH_CAPI void JPH_DebugRendererLOD_SetDistance(JPH_LOD* self, float mDistance);

//----------------------------------------------------------------

JPH_CAPI JPH_DebugRendererTriangle* JPH_DebugRendererTriangle_Create(void);

JPH_CAPI JPH_DebugRendererTriangle* JPH_DebugRendererTriangle_Create1(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_Color* inColor);

JPH_CAPI JPH_DebugRendererTriangle* JPH_DebugRendererTriangle_Create2(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_Color* inColor, JPH_Vec3 const* inUVOrigin, JPH_Vec3 const* inUVDirection);

JPH_CAPI void JPH_DebugRendererTriangle_Destroy(JPH_DebugRendererTriangle* self);

//----------------------------------------------------------------

JPH_CAPI JPH_DebugRendererVertex* JPH_DebugRendererVertex_Create(void);

JPH_CAPI void JPH_DebugRendererVertex_Destroy(JPH_DebugRendererVertex* self);

JPH_CAPI void JPH_DebugRendererVertex_GetPosition(JPH_DebugRendererVertex const* self, JPH_Float3* outResult);

JPH_CAPI void JPH_DebugRendererVertex_SetPosition(JPH_DebugRendererVertex* self, JPH_Float3* mPosition);

JPH_CAPI void JPH_DebugRendererVertex_GetNormal(JPH_DebugRendererVertex const* self, JPH_Float3* outResult);

JPH_CAPI void JPH_DebugRendererVertex_SetNormal(JPH_DebugRendererVertex* self, JPH_Float3* mNormal);

JPH_CAPI void JPH_DebugRendererVertex_GetUV(JPH_DebugRendererVertex const* self, JPH_Float2* outResult);

JPH_CAPI void JPH_DebugRendererVertex_SetUV(JPH_DebugRendererVertex* self, JPH_Float2* mUV);

JPH_CAPI void JPH_DebugRendererVertex_GetColor(JPH_DebugRendererVertex const* self, JPH_Color* outResult);

JPH_CAPI void JPH_DebugRendererVertex_SetColor(JPH_DebugRendererVertex* self, JPH_Color* mColor);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DebugRendererPlayback* JPH_DebugRendererPlayback_Create(JPH_DebugRenderer* inRenderer);

JPH_CAPI void JPH_DebugRendererPlayback_Destroy(JPH_DebugRendererPlayback* self);

/// Parse a stream of frames
JPH_CAPI void JPH_DebugRendererPlayback_Parse(JPH_DebugRendererPlayback* self, JPH_StreamIn* inStream);

/// Get the number of parsed frames
JPH_CAPI uint JPH_DebugRendererPlayback_GetNumFrames(JPH_DebugRendererPlayback const* self);

/// Draw a frame
JPH_CAPI void JPH_DebugRendererPlayback_DrawFrame(JPH_DebugRendererPlayback const* self, uint inFrameNumber);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DebugRendererRecorder* JPH_DebugRendererRecorder_Create(JPH_StreamOut* inStream);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DebugRenderer* JPH_DebugRendererRecorder_AsDebugRenderer(JPH_DebugRendererRecorder* self);

/// Mark the end of a frame
JPH_CAPI void JPH_DebugRendererRecorder_EndFrame(JPH_DebugRendererRecorder* self);

//----------------------------------------------------------------

JPH_CAPI JPH_Frame* JPH_DebugRendererRecorderFrame_Create(void);

JPH_CAPI void JPH_DebugRendererRecorderFrame_Destroy(JPH_Frame* self);

JPH_CAPI void JPH_DebugRendererRecorderFrame_GetLines(JPH_Frame const* self, JPH_LineBlobArray* outResult);

JPH_CAPI void JPH_DebugRendererRecorderFrame_SetLines(JPH_Frame* self, JPH_LineBlobArray* mLines);

JPH_CAPI void JPH_DebugRendererRecorderFrame_GetTriangles(JPH_Frame const* self, JPH_TriangleBlobArray* outResult);

JPH_CAPI void JPH_DebugRendererRecorderFrame_SetTriangles(JPH_Frame* self, JPH_TriangleBlobArray* mTriangles);

JPH_CAPI void JPH_DebugRendererRecorderFrame_GetTexts(JPH_Frame const* self, JPH_TextBlobArray* outResult);

JPH_CAPI void JPH_DebugRendererRecorderFrame_SetTexts(JPH_Frame* self, JPH_TextBlobArray* mTexts);

JPH_CAPI void JPH_DebugRendererRecorderFrame_GetGeometries(JPH_Frame const* self, JPH_GeometryBlobArray* outResult);

JPH_CAPI void JPH_DebugRendererRecorderFrame_SetGeometries(JPH_Frame* self, JPH_GeometryBlobArray* mGeometries);

//----------------------------------------------------------------

JPH_CAPI JPH_GeometryBlob* JPH_DebugRendererRecorderGeometryBlob_Create(void);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_Destroy(JPH_GeometryBlob* self);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_GetModelMatrix(JPH_GeometryBlob const* self, JPH_Matrix44* outResult);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_SetModelMatrix(JPH_GeometryBlob* self, JPH_Matrix44* mModelMatrix);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_GetModelColor(JPH_GeometryBlob const* self, JPH_Color* outResult);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_SetModelColor(JPH_GeometryBlob* self, JPH_Color* mModelColor);

JPH_CAPI uint32 JPH_DebugRendererRecorderGeometryBlob_GetGeometryID(JPH_GeometryBlob const* self);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_SetGeometryID(JPH_GeometryBlob* self, uint32 mGeometryID);

JPH_CAPI JPH_ECullMode JPH_DebugRendererRecorderGeometryBlob_GetCullMode(JPH_GeometryBlob const* self);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_SetCullMode(JPH_GeometryBlob* self, JPH_ECullMode mCullMode);

JPH_CAPI JPH_ECastShadow JPH_DebugRendererRecorderGeometryBlob_GetCastShadow(JPH_GeometryBlob const* self);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_SetCastShadow(JPH_GeometryBlob* self, JPH_ECastShadow mCastShadow);

JPH_CAPI JPH_EDrawMode JPH_DebugRendererRecorderGeometryBlob_GetDrawMode(JPH_GeometryBlob const* self);

JPH_CAPI void JPH_DebugRendererRecorderGeometryBlob_SetDrawMode(JPH_GeometryBlob* self, JPH_EDrawMode mDrawMode);

//----------------------------------------------------------------

JPH_CAPI JPH_LineBlob* JPH_DebugRendererRecorderLineBlob_Create(void);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_Destroy(JPH_LineBlob* self);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_GetFrom(JPH_LineBlob const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_SetFrom(JPH_LineBlob* self, JPH_Vec3* mFrom);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_GetTo(JPH_LineBlob const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_SetTo(JPH_LineBlob* self, JPH_Vec3* mTo);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_GetColor(JPH_LineBlob const* self, JPH_Color* outResult);

JPH_CAPI void JPH_DebugRendererRecorderLineBlob_SetColor(JPH_LineBlob* self, JPH_Color* mColor);

//----------------------------------------------------------------

JPH_CAPI JPH_TextBlob* JPH_DebugRendererRecorderTextBlob_Create(void);

JPH_CAPI JPH_TextBlob* JPH_DebugRendererRecorderTextBlob_Create1(JPH_Vec3 const* inPosition, JPH_StringView const* inString, JPH_Color* inColor, float inHeight);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_Destroy(JPH_TextBlob* self);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_GetPosition(JPH_TextBlob const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_SetPosition(JPH_TextBlob* self, JPH_Vec3* mPosition);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_GetString(JPH_TextBlob const* self, JPH_BasicString2* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_SetString(JPH_TextBlob* self, JPH_BasicString2* mString);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_GetColor(JPH_TextBlob const* self, JPH_Color* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_SetColor(JPH_TextBlob* self, JPH_Color* mColor);

JPH_CAPI float JPH_DebugRendererRecorderTextBlob_GetHeight(JPH_TextBlob const* self);

JPH_CAPI void JPH_DebugRendererRecorderTextBlob_SetHeight(JPH_TextBlob* self, float mHeight);

//----------------------------------------------------------------

JPH_CAPI JPH_TriangleBlob* JPH_DebugRendererRecorderTriangleBlob_Create(void);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_Destroy(JPH_TriangleBlob* self);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_GetV1(JPH_TriangleBlob const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_SetV1(JPH_TriangleBlob* self, JPH_Vec3* mV1);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_GetV2(JPH_TriangleBlob const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_SetV2(JPH_TriangleBlob* self, JPH_Vec3* mV2);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_GetV3(JPH_TriangleBlob const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_SetV3(JPH_TriangleBlob* self, JPH_Vec3* mV3);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_GetColor(JPH_TriangleBlob const* self, JPH_Color* outResult);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_SetColor(JPH_TriangleBlob* self, JPH_Color* mColor);

JPH_CAPI JPH_ECastShadow JPH_DebugRendererRecorderTriangleBlob_GetCastShadow(JPH_TriangleBlob const* self);

JPH_CAPI void JPH_DebugRendererRecorderTriangleBlob_SetCastShadow(JPH_TriangleBlob* self, JPH_ECastShadow mCastShadow);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_DecoratedShape_AsShape(JPH_DecoratedShape* self);

/// Access to the decorated inner shape
JPH_CAPI JPH_Shape const* JPH_DecoratedShape_GetInnerShape(JPH_DecoratedShape const* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_DecoratedShapeSettings_AsShapeSettings(JPH_DecoratedShapeSettings* self);

/// Sub shape (either this or mShapePtr needs to be filled up)
JPH_CAPI void JPH_DecoratedShapeSettings_GetInnerShape(JPH_DecoratedShapeSettings const* self, JPH_ShapeSettingsRefConst* outResult);

/// Sub shape (either this or mShapePtr needs to be filled up)
JPH_CAPI void JPH_DecoratedShapeSettings_SetInnerShape(JPH_DecoratedShapeSettings* self, JPH_ShapeSettingsRefConst* mInnerShape);

/// Sub shape (either this or mShape needs to be filled up)
JPH_CAPI void JPH_DecoratedShapeSettings_GetInnerShapePtr(JPH_DecoratedShapeSettings const* self, JPH_ShapeRefConst* outResult);

/// Sub shape (either this or mShape needs to be filled up)
JPH_CAPI void JPH_DecoratedShapeSettings_SetInnerShapePtr(JPH_DecoratedShapeSettings* self, JPH_ShapeRefConst* mInnerShapePtr);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DefaultBroadPhaseLayerFilter* JPH_DefaultBroadPhaseLayerFilter_Create(JPH_ObjectVsBroadPhaseLayerFilter const* inObjectVsBroadPhaseLayerFilter, ObjectLayer inLayer);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BroadPhaseLayerFilter* JPH_DefaultBroadPhaseLayerFilter_AsBroadPhaseLayerFilter(JPH_DefaultBroadPhaseLayerFilter* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DefaultObjectLayerFilter* JPH_DefaultObjectLayerFilter_Create(JPH_ObjectLayerPairFilter const* inObjectLayerPairFilter, ObjectLayer inLayer);

/// Copy constructor
JPH_CAPI JPH_DefaultObjectLayerFilter* JPH_DefaultObjectLayerFilter_Create1(JPH_DefaultObjectLayerFilter const* inRHS);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ObjectLayerFilter* JPH_DefaultObjectLayerFilter_AsObjectLayerFilter(JPH_DefaultObjectLayerFilter* self);

//----------------------------------------------------------------

/// Construct distance constraint
JPH_CAPI JPH_DistanceConstraint* JPH_DistanceConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_DistanceConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_DistanceConstraint_AsTwoBodyConstraint(JPH_DistanceConstraint* self);

/// Update the minimum and maximum distance for the constraint
JPH_CAPI void JPH_DistanceConstraint_SetDistance(JPH_DistanceConstraint* self, float inMinDistance, float inMaxDistance);

JPH_CAPI float JPH_DistanceConstraint_GetMinDistance(JPH_DistanceConstraint const* self);

JPH_CAPI float JPH_DistanceConstraint_GetMaxDistance(JPH_DistanceConstraint const* self);

/// Update the limits spring settings
JPH_CAPI JPH_SpringSettings const* JPH_DistanceConstraint_GetLimitsSpringSettings(JPH_DistanceConstraint const* self);

JPH_CAPI JPH_SpringSettings* JPH_DistanceConstraint_GetLimitsSpringSettings1(JPH_DistanceConstraint* self);

JPH_CAPI void JPH_DistanceConstraint_SetLimitsSpringSettings(JPH_DistanceConstraint* self, JPH_SpringSettings const* inLimitsSpringSettings);

///@name Get Lagrange multiplier from last physics update (the linear impulse applied to satisfy the constraint)
JPH_CAPI float JPH_DistanceConstraint_GetTotalLambdaPosition(JPH_DistanceConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_DistanceConstraintSettings* JPH_DistanceConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_DistanceConstraintSettings_AsTwoBodyConstraintSettings(JPH_DistanceConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_DistanceConstraintSettings_GetSpace(JPH_DistanceConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_DistanceConstraintSettings_SetSpace(JPH_DistanceConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint reference frame (space determined by mSpace).
/// Constraint will keep mPoint1 (a point on body 1) and mPoint2 (a point on body 2) at the same distance.
/// Note that this constraint can be used as a cheap PointConstraint by setting mPoint1 = mPoint2 (but this removes only 1 degree of freedom instead of 3).
JPH_CAPI void JPH_DistanceConstraintSettings_GetPoint1(JPH_DistanceConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace).
/// Constraint will keep mPoint1 (a point on body 1) and mPoint2 (a point on body 2) at the same distance.
/// Note that this constraint can be used as a cheap PointConstraint by setting mPoint1 = mPoint2 (but this removes only 1 degree of freedom instead of 3).
JPH_CAPI void JPH_DistanceConstraintSettings_SetPoint1(JPH_DistanceConstraintSettings* self, JPH_Vec3* mPoint1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_DistanceConstraintSettings_GetPoint2(JPH_DistanceConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_DistanceConstraintSettings_SetPoint2(JPH_DistanceConstraintSettings* self, JPH_Vec3* mPoint2);

/// Ability to override the distance range at which the two points are kept apart. If the value is negative, it will be replaced by the distance between mPoint1 and mPoint2 (works only if mSpace is world space).
JPH_CAPI float JPH_DistanceConstraintSettings_GetMinDistance(JPH_DistanceConstraintSettings const* self);

/// Ability to override the distance range at which the two points are kept apart. If the value is negative, it will be replaced by the distance between mPoint1 and mPoint2 (works only if mSpace is world space).
JPH_CAPI void JPH_DistanceConstraintSettings_SetMinDistance(JPH_DistanceConstraintSettings* self, float mMinDistance);

JPH_CAPI float JPH_DistanceConstraintSettings_GetMaxDistance(JPH_DistanceConstraintSettings const* self);

JPH_CAPI void JPH_DistanceConstraintSettings_SetMaxDistance(JPH_DistanceConstraintSettings* self, float mMaxDistance);

/// When enabled, this makes the limits soft. When the constraint exceeds the limits, a spring force will pull it back.
JPH_CAPI void JPH_DistanceConstraintSettings_GetLimitsSpringSettings(JPH_DistanceConstraintSettings const* self, JPH_SpringSettings* outResult);

/// When enabled, this makes the limits soft. When the constraint exceeds the limits, a spring force will pull it back.
JPH_CAPI void JPH_DistanceConstraintSettings_SetLimitsSpringSettings(JPH_DistanceConstraintSettings* self, JPH_SpringSettings* mLimitsSpringSettings);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DMat44* JPH_DMat44_Create(void);

JPH_CAPI JPH_DMat44* JPH_DMat44_Create1(JPH_Vec4 const* inC1, JPH_Vec4 const* inC2, JPH_Vec4 const* inC3, JPH_DVec3 const* inC4);

JPH_CAPI JPH_DMat44* JPH_DMat44_Create2(JPH_DMat44 const* inM2);

JPH_CAPI JPH_DMat44* JPH_DMat44_Create3(JPH_Matrix44 const* inM);

JPH_CAPI JPH_DMat44* JPH_DMat44_Create4(JPH_Matrix44 const* inRot, JPH_DVec3 const* inT);

JPH_CAPI void JPH_DMat44_Destroy(JPH_DMat44* self);

/// Zero matrix
JPH_CAPI void JPH_DMat44_sZero(JPH_DMat44* outResult);

/// Identity matrix
JPH_CAPI void JPH_DMat44_sIdentity(JPH_DMat44* outResult);

/// Rotate from quaternion
JPH_CAPI void JPH_DMat44_sRotation(JPH_QuatHandle const* inQuat, JPH_DMat44* outResult);

/// Get matrix that translates
JPH_CAPI void JPH_DMat44_sTranslation(JPH_DVec3 const* inV, JPH_DMat44* outResult);

/// Get matrix that rotates and translates
JPH_CAPI void JPH_DMat44_sRotationTranslation(JPH_QuatHandle const* inR, JPH_DVec3 const* inT, JPH_DMat44* outResult);

/// Get inverse matrix of sRotationTranslation
JPH_CAPI void JPH_DMat44_sInverseRotationTranslation(JPH_QuatHandle const* inR, JPH_DVec3 const* inT, JPH_DMat44* outResult);

/// Get matrix that scales (produces a matrix with (inV, 1) on its diagonal)
JPH_CAPI void JPH_DMat44_sScale(JPH_Vec3 const* inV, JPH_DMat44* outResult);

/// Convert to Mat44 rounding to nearest
JPH_CAPI void JPH_DMat44_ToMat44(JPH_DMat44 const* self, JPH_Matrix44* outResult);

/// Test if two matrices are close
JPH_CAPI bool JPH_DMat44_IsClose(JPH_DMat44 const* self, JPH_DMat44 const* inM2, float inMaxDistSq);

/// Multiply vector by only 3x3 part of the matrix
JPH_CAPI void JPH_DMat44_Multiply3x3(JPH_DMat44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Multiply vector by only 3x3 part of the matrix
JPH_CAPI void JPH_DMat44_Multiply3x31(JPH_DMat44 const* self, JPH_DVec3 const* inV, JPH_DVec3* outResult);

/// Multiply vector by only 3x3 part of the transpose of the matrix (\f$result = this^T \: inV\f$)
JPH_CAPI void JPH_DMat44_Multiply3x3Transposed(JPH_DMat44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Scale a matrix: result = this * Mat44::sScale(inScale)
JPH_CAPI void JPH_DMat44_PreScaled(JPH_DMat44 const* self, JPH_Vec3 const* inScale, JPH_DMat44* outResult);

/// Scale a matrix: result = Mat44::sScale(inScale) * this
JPH_CAPI void JPH_DMat44_PostScaled(JPH_DMat44 const* self, JPH_Vec3 const* inScale, JPH_DMat44* outResult);

/// Pre multiply by translation matrix: result = this * Mat44::sTranslation(inTranslation)
JPH_CAPI void JPH_DMat44_PreTranslated(JPH_DMat44 const* self, JPH_Vec3 const* inTranslation, JPH_DMat44* outResult);

/// Pre multiply by translation matrix: result = this * Mat44::sTranslation(inTranslation)
JPH_CAPI void JPH_DMat44_PreTranslated1(JPH_DMat44 const* self, JPH_DVec3 const* inTranslation, JPH_DMat44* outResult);

/// Post multiply by translation matrix: result = Mat44::sTranslation(inTranslation) * this (i.e. add inTranslation to the 4-th column)
JPH_CAPI void JPH_DMat44_PostTranslated(JPH_DMat44 const* self, JPH_Vec3 const* inTranslation, JPH_DMat44* outResult);

/// Post multiply by translation matrix: result = Mat44::sTranslation(inTranslation) * this (i.e. add inTranslation to the 4-th column)
JPH_CAPI void JPH_DMat44_PostTranslated1(JPH_DMat44 const* self, JPH_DVec3 const* inTranslation, JPH_DMat44* outResult);

/// Access to the columns
JPH_CAPI void JPH_DMat44_GetAxisX(JPH_DMat44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DMat44_SetAxisX(JPH_DMat44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_DMat44_GetAxisY(JPH_DMat44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DMat44_SetAxisY(JPH_DMat44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_DMat44_GetAxisZ(JPH_DMat44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_DMat44_SetAxisZ(JPH_DMat44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_DMat44_GetTranslation(JPH_DMat44 const* self, JPH_DVec3* outResult);

JPH_CAPI void JPH_DMat44_SetTranslation(JPH_DMat44* self, JPH_DVec3 const* inV);

JPH_CAPI void JPH_DMat44_GetColumn3(JPH_DMat44 const* self, uint inCol, JPH_Vec3* outResult);

JPH_CAPI void JPH_DMat44_SetColumn3(JPH_DMat44* self, uint inCol, JPH_Vec3 const* inV);

JPH_CAPI void JPH_DMat44_GetColumn4(JPH_DMat44 const* self, uint inCol, JPH_Vec4* outResult);

JPH_CAPI void JPH_DMat44_SetColumn4(JPH_DMat44* self, uint inCol, JPH_Vec4 const* inV);

/// Transpose 3x3 subpart of matrix
JPH_CAPI void JPH_DMat44_Transposed3x3(JPH_DMat44 const* self, JPH_Matrix44* outResult);

/// Inverse 4x4 matrix
JPH_CAPI void JPH_DMat44_Inversed(JPH_DMat44 const* self, JPH_DMat44* outResult);

/// Inverse 4x4 matrix when it only contains rotation and translation
JPH_CAPI void JPH_DMat44_InversedRotationTranslation(JPH_DMat44 const* self, JPH_DMat44* outResult);

/// Get rotation part only (note: retains the first 3 values from the bottom row)
JPH_CAPI void JPH_DMat44_GetRotation(JPH_DMat44 const* self, JPH_Matrix44* outResult);

/// Updates the rotation part of this matrix (the first 3 columns)
JPH_CAPI void JPH_DMat44_SetRotation(JPH_DMat44* self, JPH_Matrix44 const* inRotation);

/// Convert to quaternion
JPH_CAPI void JPH_DMat44_GetQuaternion(JPH_DMat44 const* self, JPH_QuatHandle* outResult);

/// Get matrix that transforms a direction with the same transform as this matrix (length is not preserved)
JPH_CAPI void JPH_DMat44_GetDirectionPreservingMatrix(JPH_DMat44 const* self, JPH_Matrix44* outResult);

/// Works identical to Mat44::Decompose
JPH_CAPI void JPH_DMat44_Decompose(JPH_DMat44 const* self, JPH_Vec3* outScale, JPH_DMat44* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_Double3* JPH_Double3_Create(void);

JPH_CAPI JPH_Double3* JPH_Double3_Create1(JPH_Double3 const* inRHS);

JPH_CAPI JPH_Double3* JPH_Double3_Create2(double inX, double inY, double inZ);

JPH_CAPI void JPH_Double3_Destroy(JPH_Double3* self);

JPH_CAPI double JPH_Double3_Getx(JPH_Double3 const* self);

JPH_CAPI void JPH_Double3_Setx(JPH_Double3* self, double x);

JPH_CAPI double JPH_Double3_Gety(JPH_Double3 const* self);

JPH_CAPI void JPH_Double3_Sety(JPH_Double3* self, double y);

JPH_CAPI double JPH_Double3_Getz(JPH_Double3 const* self);

JPH_CAPI void JPH_Double3_Setz(JPH_Double3* self, double z);

//----------------------------------------------------------------

JPH_CAPI JPH_DualAxisConstraintPart* JPH_DualAxisConstraintPart_Create(void);

JPH_CAPI void JPH_DualAxisConstraintPart_Destroy(JPH_DualAxisConstraintPart* self);

/// Calculate properties used during the functions below
/// All input vectors are in world space
JPH_CAPI void JPH_DualAxisConstraintPart_CalculateConstraintProperties(JPH_DualAxisConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Vec3 const* inR1PlusU, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_Vec3 const* inR2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2);

/// Deactivate this constraint
JPH_CAPI void JPH_DualAxisConstraintPart_Deactivate(JPH_DualAxisConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_DualAxisConstraintPart_IsActive(JPH_DualAxisConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// All input vectors are in world space
JPH_CAPI void JPH_DualAxisConstraintPart_WarmStart(JPH_DualAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// All input vectors are in world space
JPH_CAPI bool JPH_DualAxisConstraintPart_SolveVelocityConstraint(JPH_DualAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
/// All input vectors are in world space
JPH_CAPI bool JPH_DualAxisConstraintPart_SolvePositionConstraint(JPH_DualAxisConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inU, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inBaumgarte);

/// Override total lagrange multiplier, can be used to set the initial value for warm starting
JPH_CAPI void JPH_DualAxisConstraintPart_SetTotalLambda(JPH_DualAxisConstraintPart* self, JPH_Vector2 const* inLambda);

/// Return lagrange multiplier
JPH_CAPI JPH_Vector2 const* JPH_DualAxisConstraintPart_GetTotalLambda(JPH_DualAxisConstraintPart const* self);

/// Save state of this constraint part
JPH_CAPI void JPH_DualAxisConstraintPart_SaveState(JPH_DualAxisConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_DualAxisConstraintPart_RestoreState(JPH_DualAxisConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DVec3* JPH_DVec3_Create(void);

JPH_CAPI JPH_DVec3* JPH_DVec3_Create1(JPH_DVec3 const* inRHS);

JPH_CAPI JPH_DVec3* JPH_DVec3_Create2(JPH_Vec3 const* inRHS);

JPH_CAPI JPH_DVec3* JPH_DVec3_Create3(JPH_Vec4 const* inRHS);

/// Create a vector from 3 components
JPH_CAPI JPH_DVec3* JPH_DVec3_Create5(double inX, double inY, double inZ);

/// Load 3 doubles from memory
JPH_CAPI JPH_DVec3* JPH_DVec3_Create6(JPH_Double3 const* inV);

JPH_CAPI void JPH_DVec3_Destroy(JPH_DVec3* self);

/// Representations of true and false for boolean operations
JPH_CAPI double JPH_DVec3_GetTrue(void);

JPH_CAPI double JPH_DVec3_GetFalse(void);

/// Vector with all zeros
JPH_CAPI void JPH_DVec3_sZero(JPH_DVec3* outResult);

/// Vector with all ones
JPH_CAPI void JPH_DVec3_sOne(JPH_DVec3* outResult);

/// Vectors with the principal axis
JPH_CAPI void JPH_DVec3_sAxisX(JPH_DVec3* outResult);

JPH_CAPI void JPH_DVec3_sAxisY(JPH_DVec3* outResult);

JPH_CAPI void JPH_DVec3_sAxisZ(JPH_DVec3* outResult);

/// Replicate inV across all components
JPH_CAPI void JPH_DVec3_sReplicate(double inV, JPH_DVec3* outResult);

/// Vector with all NaN's
JPH_CAPI void JPH_DVec3_sNaN(JPH_DVec3* outResult);

/// Load 3 doubles from memory (reads 64 bits extra which it doesn't use)
JPH_CAPI void JPH_DVec3_sLoadDouble3Unsafe(JPH_Double3 const* inV, JPH_DVec3* outResult);

/// Store 3 doubles to memory
JPH_CAPI void JPH_DVec3_StoreDouble3(JPH_DVec3 const* self, JPH_Double3* outV);

/// Prepare to convert to float vector 3 rounding towards zero (returns DVec3 that can be converted to a Vec3 to get the rounding)
JPH_CAPI void JPH_DVec3_PrepareRoundToZero(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Prepare to convert to float vector 3 rounding towards positive/negative inf (returns DVec3 that can be converted to a Vec3 to get the rounding)
JPH_CAPI void JPH_DVec3_PrepareRoundToInf(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Convert to float vector 3 rounding down
JPH_CAPI void JPH_DVec3_ToVec3RoundDown(JPH_DVec3 const* self, JPH_Vec3* outResult);

/// Convert to float vector 3 rounding up
JPH_CAPI void JPH_DVec3_ToVec3RoundUp(JPH_DVec3 const* self, JPH_Vec3* outResult);

/// Return the minimum value of each of the components
JPH_CAPI void JPH_DVec3_sMin(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Return the maximum of each of the components
JPH_CAPI void JPH_DVec3_sMax(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Clamp a vector between min and max (component wise)
JPH_CAPI void JPH_DVec3_sClamp(JPH_DVec3 const* inV, JPH_DVec3 const* inMin, JPH_DVec3 const* inMax, JPH_DVec3* outResult);

/// Equals (component wise)
JPH_CAPI void JPH_DVec3_sEquals(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Less than (component wise)
JPH_CAPI void JPH_DVec3_sLess(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Less than or equal (component wise)
JPH_CAPI void JPH_DVec3_sLessOrEqual(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Greater than (component wise)
JPH_CAPI void JPH_DVec3_sGreater(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Greater than or equal (component wise)
JPH_CAPI void JPH_DVec3_sGreaterOrEqual(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Calculates inMul1 * inMul2 + inAdd
JPH_CAPI void JPH_DVec3_sFusedMultiplyAdd(JPH_DVec3 const* inMul1, JPH_DVec3 const* inMul2, JPH_DVec3 const* inAdd, JPH_DVec3* outResult);

/// Component wise select, returns inNotSet when highest bit of inControl = 0 and inSet when highest bit of inControl = 1
JPH_CAPI void JPH_DVec3_sSelect(JPH_DVec3 const* inNotSet, JPH_DVec3 const* inSet, JPH_DVec3 const* inControl, JPH_DVec3* outResult);

/// Logical or (component wise)
JPH_CAPI void JPH_DVec3_sOr(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Logical xor (component wise)
JPH_CAPI void JPH_DVec3_sXor(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Logical and (component wise)
JPH_CAPI void JPH_DVec3_sAnd(JPH_DVec3 const* inV1, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Store if X is true in bit 0, Y in bit 1, Z in bit 2 and W in bit 3 (true is when highest bit of component is set)
JPH_CAPI int JPH_DVec3_GetTrues(JPH_DVec3 const* self);

/// Test if any of the components are true (true is when highest bit of component is set)
JPH_CAPI bool JPH_DVec3_TestAnyTrue(JPH_DVec3 const* self);

/// Test if all components are true (true is when highest bit of component is set)
JPH_CAPI bool JPH_DVec3_TestAllTrue(JPH_DVec3 const* self);

JPH_CAPI double JPH_DVec3_GetX(JPH_DVec3 const* self);

JPH_CAPI double JPH_DVec3_GetY(JPH_DVec3 const* self);

JPH_CAPI double JPH_DVec3_GetZ(JPH_DVec3 const* self);

/// Set individual components
JPH_CAPI void JPH_DVec3_SetX(JPH_DVec3* self, double inX);

JPH_CAPI void JPH_DVec3_SetY(JPH_DVec3* self, double inY);

JPH_CAPI void JPH_DVec3_SetZ(JPH_DVec3* self, double inZ);

/// Set all components
JPH_CAPI void JPH_DVec3_Set(JPH_DVec3* self, double inX, double inY, double inZ);

/// Set double component by index
JPH_CAPI void JPH_DVec3_SetComponent(JPH_DVec3* self, uint inCoordinate, double inValue);

/// Test if two vectors are close
JPH_CAPI bool JPH_DVec3_IsClose(JPH_DVec3 const* self, JPH_DVec3 const* inV2, double inMaxDistSq);

/// Test if vector is near zero
JPH_CAPI bool JPH_DVec3_IsNearZero(JPH_DVec3 const* self, double inMaxDistSq);

/// Test if length^2 of this vector is within the range [1 - inTolerance, 1 + inTolerance]
JPH_CAPI bool JPH_DVec3_IsNormalized(JPH_DVec3 const* self, double inTolerance);

/// Test if vector contains NaN elements
JPH_CAPI bool JPH_DVec3_IsNaN(JPH_DVec3 const* self);

/// Return the absolute value of each of the components
JPH_CAPI void JPH_DVec3_Abs(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Reciprocal vector (1 / value) for each of the components
JPH_CAPI void JPH_DVec3_Reciprocal(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Cross product
JPH_CAPI void JPH_DVec3_Cross(JPH_DVec3 const* self, JPH_DVec3 const* inV2, JPH_DVec3* outResult);

/// Dot product
JPH_CAPI double JPH_DVec3_Dot(JPH_DVec3 const* self, JPH_DVec3 const* inV2);

/// Squared length of vector
JPH_CAPI double JPH_DVec3_LengthSq(JPH_DVec3 const* self);

/// Length of vector
JPH_CAPI double JPH_DVec3_Length(JPH_DVec3 const* self);

/// Normalize vector
JPH_CAPI void JPH_DVec3_Normalized(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Component wise square root
JPH_CAPI void JPH_DVec3_Sqrt(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Get vector that contains the sign of each element (returns 1 if positive, -1 if negative)
JPH_CAPI void JPH_DVec3_GetSign(JPH_DVec3 const* self, JPH_DVec3* outResult);

/// Internal helper function that checks that W is equal to Z, so e.g. dividing by it should not generate div by 0
JPH_CAPI void JPH_DVec3_CheckW(JPH_DVec3 const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_DynMatrix* JPH_DynMatrix_Create(JPH_DynMatrix const* param0);

JPH_CAPI JPH_DynMatrix* JPH_DynMatrix_Create1(uint inRows, uint inCols);

JPH_CAPI void JPH_DynMatrix_Destroy(JPH_DynMatrix* self);

/// Get dimensions
JPH_CAPI uint JPH_DynMatrix_GetCols(JPH_DynMatrix const* self);

JPH_CAPI uint JPH_DynMatrix_GetRows(JPH_DynMatrix const* self);

//----------------------------------------------------------------

/// Construct ellipse with radius A along the X-axis and B along the Y-axis
JPH_CAPI JPH_Ellipse* JPH_Ellipse_Create(float inA, float inB);

JPH_CAPI void JPH_Ellipse_Destroy(JPH_Ellipse* self);

/// Check if inPoint is inside the ellipse
JPH_CAPI bool JPH_Ellipse_IsInside(JPH_Ellipse const* self, JPH_Float2 const* inPoint);

/// Get the closest point on the ellipse to inPoint
/// Assumes inPoint is outside the ellipse
/// @see Rotation Joint Limits in Quaternion Space by Gino van den Bergen, section 10.1 in Game Engine Gems 3.
JPH_CAPI void JPH_Ellipse_GetClosestPoint(JPH_Ellipse const* self, JPH_Float2 const* inPoint, JPH_Float2* outResult);

/// Get normal at point inPoint (non-normalized vector)
JPH_CAPI void JPH_Ellipse_GetNormal(JPH_Ellipse const* self, JPH_Float2 const* inPoint, JPH_Float2* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_EmptyShape* JPH_EmptyShape_Create(void);

JPH_CAPI JPH_EmptyShape* JPH_EmptyShape_Create1(JPH_Vec3 const* inCenterOfMass);

JPH_CAPI JPH_EmptyShape* JPH_EmptyShape_Create2(JPH_EmptyShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_EmptyShape_AsShape(JPH_EmptyShape* self);

//----------------------------------------------------------------

JPH_CAPI JPH_EmptyShapeSettings* JPH_EmptyShapeSettings_Create(void);

JPH_CAPI JPH_EmptyShapeSettings* JPH_EmptyShapeSettings_Create1(JPH_Vec3 const* inCenterOfMass);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_EmptyShapeSettings_AsShapeSettings(JPH_EmptyShapeSettings* self);

/// Determines the center of mass for this shape
JPH_CAPI void JPH_EmptyShapeSettings_GetCenterOfMass(JPH_EmptyShapeSettings const* self, JPH_Vec3* outResult);

/// Determines the center of mass for this shape
JPH_CAPI void JPH_EmptyShapeSettings_SetCenterOfMass(JPH_EmptyShapeSettings* self, JPH_Vec3* mCenterOfMass);

//----------------------------------------------------------------

JPH_CAPI JPH_Factory* JPH_Factory_Create(void);

JPH_CAPI void JPH_Factory_Destroy(JPH_Factory* self);

/// Singleton factory instance
JPH_CAPI JPH_Factory* JPH_Factory_GetInstance(void);

/// Singleton factory instance
JPH_CAPI void JPH_Factory_SetInstance(JPH_Factory* sInstance);

/// Create an object
JPH_CAPI void* JPH_Factory_CreateObject(JPH_Factory* self, char const* inName);

/// Find type info for a specific class by name
JPH_CAPI JPH_RTTI const* JPH_Factory_Find(JPH_Factory* self, char const* inName);

/// Find type info for a specific class by hash
JPH_CAPI JPH_RTTI const* JPH_Factory_Find1(JPH_Factory* self, uint32 inHash);

/// Register an object with the factory. Returns false on failure.
JPH_CAPI bool JPH_Factory_Register(JPH_Factory* self, JPH_RTTI const* inRTTI);

/// Register a list of objects with the factory. Returns false on failure.
JPH_CAPI bool JPH_Factory_Register1(JPH_Factory* self, JPH_RTTI const** inRTTIs, uint inNumber);

/// Unregisters all types
JPH_CAPI void JPH_Factory_Clear(JPH_Factory* self);

/// Get all registered classes
JPH_CAPI void JPH_Factory_GetAllClasses(JPH_Factory const* self, JPH_RTTIArray* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_FixedConstraint* JPH_FixedConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_FixedConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_FixedConstraint_AsTwoBodyConstraint(JPH_FixedConstraint* self);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_FixedConstraint_GetTotalLambdaPosition(JPH_FixedConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_FixedConstraint_GetTotalLambdaRotation(JPH_FixedConstraint const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_FixedConstraintSettings* JPH_FixedConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_FixedConstraintSettings_AsTwoBodyConstraintSettings(JPH_FixedConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_FixedConstraintSettings_GetSpace(JPH_FixedConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_FixedConstraintSettings_SetSpace(JPH_FixedConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// When mSpace is WorldSpace mPoint1 and mPoint2 can be automatically calculated based on the positions of the bodies when the constraint is created (they will be fixated in their current relative position/orientation). Set this to false if you want to supply the attachment points yourself.
JPH_CAPI bool JPH_FixedConstraintSettings_GetAutoDetectPoint(JPH_FixedConstraintSettings const* self);

/// When mSpace is WorldSpace mPoint1 and mPoint2 can be automatically calculated based on the positions of the bodies when the constraint is created (they will be fixated in their current relative position/orientation). Set this to false if you want to supply the attachment points yourself.
JPH_CAPI void JPH_FixedConstraintSettings_SetAutoDetectPoint(JPH_FixedConstraintSettings* self, bool mAutoDetectPoint);

/// Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_FixedConstraintSettings_GetPoint1(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_FixedConstraintSettings_SetPoint1(JPH_FixedConstraintSettings* self, JPH_Vec3* mPoint1);

JPH_CAPI void JPH_FixedConstraintSettings_GetAxisX1(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_FixedConstraintSettings_SetAxisX1(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisX1);

JPH_CAPI void JPH_FixedConstraintSettings_GetAxisY1(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_FixedConstraintSettings_SetAxisY1(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisY1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_FixedConstraintSettings_GetPoint2(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_FixedConstraintSettings_SetPoint2(JPH_FixedConstraintSettings* self, JPH_Vec3* mPoint2);

JPH_CAPI void JPH_FixedConstraintSettings_GetAxisX2(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_FixedConstraintSettings_SetAxisX2(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisX2);

JPH_CAPI void JPH_FixedConstraintSettings_GetAxisY2(JPH_FixedConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_FixedConstraintSettings_SetAxisY2(JPH_FixedConstraintSettings* self, JPH_Vec3* mAxisY2);

//----------------------------------------------------------------

JPH_CAPI JPH_Float2* JPH_Float2_Create(void);

JPH_CAPI JPH_Float2* JPH_Float2_Create1(JPH_Float2 const* inRHS);

JPH_CAPI JPH_Float2* JPH_Float2_Create2(float inX, float inY);

JPH_CAPI void JPH_Float2_Destroy(JPH_Float2* self);

JPH_CAPI float JPH_Float2_Getx(JPH_Float2 const* self);

JPH_CAPI void JPH_Float2_Setx(JPH_Float2* self, float x);

JPH_CAPI float JPH_Float2_Gety(JPH_Float2 const* self);

JPH_CAPI void JPH_Float2_Sety(JPH_Float2* self, float y);

//----------------------------------------------------------------

JPH_CAPI JPH_Float3* JPH_Float3_Create(void);

JPH_CAPI JPH_Float3* JPH_Float3_Create1(JPH_Float3 const* inRHS);

JPH_CAPI JPH_Float3* JPH_Float3_Create2(float inX, float inY, float inZ);

JPH_CAPI void JPH_Float3_Destroy(JPH_Float3* self);

JPH_CAPI float JPH_Float3_Getx(JPH_Float3 const* self);

JPH_CAPI void JPH_Float3_Setx(JPH_Float3* self, float x);

JPH_CAPI float JPH_Float3_Gety(JPH_Float3 const* self);

JPH_CAPI void JPH_Float3_Sety(JPH_Float3* self, float y);

JPH_CAPI float JPH_Float3_Getz(JPH_Float3 const* self);

JPH_CAPI void JPH_Float3_Setz(JPH_Float3* self, float z);

//----------------------------------------------------------------

JPH_CAPI JPH_Float4* JPH_Float4_Create(void);

JPH_CAPI JPH_Float4* JPH_Float4_Create1(JPH_Float4 const* inRHS);

JPH_CAPI JPH_Float4* JPH_Float4_Create2(float inX, float inY, float inZ, float inW);

JPH_CAPI void JPH_Float4_Destroy(JPH_Float4* self);

JPH_CAPI float JPH_Float4_Getx(JPH_Float4 const* self);

JPH_CAPI void JPH_Float4_Setx(JPH_Float4* self, float x);

JPH_CAPI float JPH_Float4_Gety(JPH_Float4 const* self);

JPH_CAPI void JPH_Float4_Sety(JPH_Float4* self, float y);

JPH_CAPI float JPH_Float4_Getz(JPH_Float4 const* self);

JPH_CAPI void JPH_Float4_Setz(JPH_Float4* self, float z);

JPH_CAPI float JPH_Float4_Getw(JPH_Float4 const* self);

JPH_CAPI void JPH_Float4_Setw(JPH_Float4* self, float w);

//----------------------------------------------------------------

/// Construct gear constraint
JPH_CAPI JPH_GearConstraint* JPH_GearConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_GearConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_GearConstraint_AsTwoBodyConstraint(JPH_GearConstraint* self);

/// The constraints that constrain both gears (2 hinges), optional and used to calculate the rotation error and fix numerical drift.
JPH_CAPI void JPH_GearConstraint_SetConstraints(JPH_GearConstraint* self, JPH_Constraint const* inGear1, JPH_Constraint const* inGear2);

///@name Get Lagrange multiplier from last physics update (the angular impulse applied to satisfy the constraint)
JPH_CAPI float JPH_GearConstraint_GetTotalLambda(JPH_GearConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_GearConstraintPart* JPH_GearConstraintPart_Create(void);

JPH_CAPI void JPH_GearConstraintPart_Destroy(JPH_GearConstraintPart* self);

/// Calculate properties used during the functions below
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inWorldSpaceHingeAxis1 The axis around which body 1 rotates
/// @param inWorldSpaceHingeAxis2 The axis around which body 2 rotates
/// @param inRatio The ratio between rotation and translation
JPH_CAPI void JPH_GearConstraintPart_CalculateConstraintProperties(JPH_GearConstraintPart* self, JPH_Body const* inBody1, JPH_Vec3 const* inWorldSpaceHingeAxis1, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceHingeAxis2, float inRatio);

/// Deactivate this constraint
JPH_CAPI void JPH_GearConstraintPart_Deactivate(JPH_GearConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_GearConstraintPart_IsActive(JPH_GearConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWarmStartImpulseRatio Ratio of new step to old time step (dt_new / dt_old) for scaling the lagrange multiplier of the previous frame
JPH_CAPI void JPH_GearConstraintPart_WarmStart(JPH_GearConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWorldSpaceHingeAxis1 The axis around which body 1 rotates
/// @param inWorldSpaceHingeAxis2 The axis around which body 2 rotates
/// @param inRatio The ratio between rotation and translation
JPH_CAPI bool JPH_GearConstraintPart_SolveVelocityConstraint(JPH_GearConstraintPart* self, JPH_Body* ioBody1, JPH_Vec3 const* inWorldSpaceHingeAxis1, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceHingeAxis2, float inRatio);

/// Return lagrange multiplier
JPH_CAPI float JPH_GearConstraintPart_GetTotalLambda(JPH_GearConstraintPart const* self);

/// Iteratively update the position constraint. Makes sure C(...) == 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inC Value of the constraint equation (C)
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_GearConstraintPart_SolvePositionConstraint(JPH_GearConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inC, float inBaumgarte);

/// Save state of this constraint part
JPH_CAPI void JPH_GearConstraintPart_SaveState(JPH_GearConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_GearConstraintPart_RestoreState(JPH_GearConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_GearConstraintSettings* JPH_GearConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_GearConstraintSettings_AsTwoBodyConstraintSettings(JPH_GearConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_GearConstraintSettings_GetSpace(JPH_GearConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_GearConstraintSettings_SetSpace(JPH_GearConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint reference frame (space determined by mSpace).
JPH_CAPI void JPH_GearConstraintSettings_GetHingeAxis1(JPH_GearConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace).
JPH_CAPI void JPH_GearConstraintSettings_SetHingeAxis1(JPH_GearConstraintSettings* self, JPH_Vec3* mHingeAxis1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_GearConstraintSettings_GetHingeAxis2(JPH_GearConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_GearConstraintSettings_SetHingeAxis2(JPH_GearConstraintSettings* self, JPH_Vec3* mHingeAxis2);

/// Ratio between both gears, see SetRatio.
JPH_CAPI float JPH_GearConstraintSettings_GetRatio(JPH_GearConstraintSettings const* self);

/// Defines the ratio between the rotation of both gears
/// The ratio is defined as: Gear1Rotation(t) = -ratio * Gear2Rotation(t)
/// @param inNumTeethGear1 Number of teeth that body 1 has
/// @param inNumTeethGear2 Number of teeth that body 2 has
JPH_CAPI void JPH_GearConstraintSettings_SetRatio(JPH_GearConstraintSettings* self, int inNumTeethGear1, int inNumTeethGear2);

//----------------------------------------------------------------

/// Constructs the table with inNumSubGroups subgroups, initially all collision pairs are enabled except when the sub group ID is the same
JPH_CAPI JPH_GroupFilterTable* JPH_GroupFilterTable_Create(uint inNumSubGroups);

/// Copy constructor
JPH_CAPI JPH_GroupFilterTable* JPH_GroupFilterTable_Create1(JPH_GroupFilterTable const* inRHS);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_GroupFilter* JPH_GroupFilterTable_AsGroupFilter(JPH_GroupFilterTable* self);

/// Disable collision between two sub groups
JPH_CAPI void JPH_GroupFilterTable_DisableCollision(JPH_GroupFilterTable* self, SubGroupID inSubGroup1, SubGroupID inSubGroup2);

/// Enable collision between two sub groups
JPH_CAPI void JPH_GroupFilterTable_EnableCollision(JPH_GroupFilterTable* self, SubGroupID inSubGroup1, SubGroupID inSubGroup2);

/// Check if the collision between two subgroups is enabled
JPH_CAPI bool JPH_GroupFilterTable_IsCollisionEnabled(JPH_GroupFilterTable const* self, SubGroupID inSubGroup1, SubGroupID inSubGroup2);

//----------------------------------------------------------------

/// Constructor / destructor
JPH_CAPI JPH_Hair* JPH_Hair_Create(JPH_HairSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, ObjectLayer inLayer);

JPH_CAPI void JPH_Hair_Destroy(JPH_Hair* self);

/// Initialize
JPH_CAPI void JPH_Hair_Init(JPH_Hair* self, JPH_ComputeSystem* inComputeSystem);

/// Position and rotation of the hair in world space
JPH_CAPI void JPH_Hair_SetPosition(JPH_Hair* self, JPH_Vec3 const* inPosition);

JPH_CAPI void JPH_Hair_SetRotation(JPH_Hair* self, JPH_QuatHandle const* inRotation);

JPH_CAPI void JPH_Hair_GetWorldTransform(JPH_Hair const* self, JPH_Matrix44* outResult);

/// Access to the hair settings object which contains the configuration of the hair
JPH_CAPI JPH_HairSettings const* JPH_Hair_GetHairSettings(JPH_Hair const* self);

/// The hair will be initialized in its default pose with zero velocity at the new position and rotation during the next update
JPH_CAPI void JPH_Hair_OnTeleported(JPH_Hair* self);

/// Ability to externally provide the scalp vertices buffer. This allows skipping skinning the scalp during the simulation update. You may need to override JPH_SHADER_BIND_SCALP_VERTICES in HairSkinRootsBindings.h to match the format of the provided buffer.
JPH_CAPI void JPH_Hair_SetScalpVerticesCB(JPH_Hair* self, JPH_ComputeBuffer* inBuffer);

/// Ability to externally provide the scalp triangle indices buffer. This allows skipping skinning the scalp in during the simulation update. You may need to override JPH_SHADER_BIND_SCALP_TRIANGLES in HairSkinRootsBindings.h to match the format of the provided buffer.
JPH_CAPI void JPH_Hair_SetScalpTrianglesCB(JPH_Hair* self, JPH_ComputeBuffer* inBuffer);

/// When skipping skinning, this allow specifying a transform that transforms the scalp mesh into head space.
JPH_CAPI void JPH_Hair_SetScalpToHead(JPH_Hair* self, JPH_Matrix44 const* inMat);

/// Enable externally set render vertices buffer (with potentially different vertex layout). Note that this also requires replacing the HairCalculateRenderPositions shader.
JPH_CAPI void JPH_Hair_OverrideRenderPositionsCB(JPH_Hair* self, JPH_RenderPositionsToFloat3 const* inRenderPositionsToFloat3);

/// Allow setting the render vertices buffer externally in case it has special requirements for the calling application. You may need to override JPH_SHADER_BIND_RENDER_POSITIONS in HairCalculateRenderPositionsBindings.h to match the format of the provided buffer.
JPH_CAPI void JPH_Hair_SetRenderPositionsCB(JPH_Hair* self, JPH_ComputeBuffer* inBuffer);

/// Step the hair simulation forward in time
/// @param inDeltaTime Time step
/// @param inJointToHair Transform that transforms from joint space to hair local space (as defined by GetWorldTransform)
/// @param inJointMatrices Array of joint matrices in world space, length needs to match HairSettings::mScalpInverseBindPose.size()
/// @param inSystem Physics system used for collision detection
/// @param inShaders Preloaded hair compute shaders
/// @param inComputeSystem Compute system to use
/// @param inComputeQueue Compute queue to use
JPH_CAPI void JPH_Hair_Update(JPH_Hair* self, float inDeltaTime, JPH_Matrix44 const* inJointToHair, JPH_Matrix44 const* inJointMatrices, JPH_PhysicsSystem const* inSystem, JPH_HairShaders const* inShaders, JPH_ComputeSystem* inComputeSystem, JPH_ComputeQueue* inComputeQueue);

/// Access to the resulting simulation data
JPH_CAPI JPH_ComputeBuffer* JPH_Hair_GetScalpVerticesCB(JPH_Hair const* self);

JPH_CAPI JPH_ComputeBuffer* JPH_Hair_GetScalpTrianglesCB(JPH_Hair const* self);

JPH_CAPI JPH_ComputeBuffer* JPH_Hair_GetPositionsCB(JPH_Hair const* self);

JPH_CAPI JPH_ComputeBuffer* JPH_Hair_GetVelocitiesCB(JPH_Hair const* self);

JPH_CAPI JPH_ComputeBuffer* JPH_Hair_GetVelocityAndDensityCB(JPH_Hair const* self);

JPH_CAPI JPH_ComputeBuffer* JPH_Hair_GetRenderPositionsCB(JPH_Hair const* self);

/// Read back the GPU state so that the functions below can be used. For debugging purposes only, this is slow!
JPH_CAPI void JPH_Hair_ReadBackGPUState(JPH_Hair* self, JPH_ComputeQueue* inComputeQueue);

/// Lock/unlock the data buffers so that the functions below return valid values.
JPH_CAPI void JPH_Hair_LockReadBackBuffers(JPH_Hair* self);

JPH_CAPI void JPH_Hair_UnlockReadBackBuffers(JPH_Hair* self);

/// Access to the resulting simulation data (only valid when ReadBackGPUState has been called and the buffers have been locked)
JPH_CAPI JPH_Float3 const* JPH_Hair_GetScalpVertices(JPH_Hair const* self);

JPH_CAPI JPH_Float3 const* JPH_Hair_GetPositions(JPH_Hair const* self);

JPH_CAPI JPH_QuatHandle const* JPH_Hair_GetRotations(JPH_Hair const* self);

JPH_CAPI void JPH_Hair_GetVelocities(JPH_Hair const* self, JPH_StridedPtr* outResult);

JPH_CAPI void JPH_Hair_GetAngularVelocities(JPH_Hair const* self, JPH_StridedPtr* outResult);

JPH_CAPI JPH_Float4 const* JPH_Hair_GetGridVelocityAndDensity(JPH_Hair const* self);

JPH_CAPI JPH_Float3 const* JPH_Hair_GetRenderPositions(JPH_Hair const* self);

/// Debug functionality to draw the hair and its simulation properties
JPH_CAPI void JPH_Hair_Draw(JPH_Hair* self, JPH_HairDrawSettings const* inSettings, JPH_DebugRenderer* inRenderer);

//----------------------------------------------------------------

JPH_CAPI JPH_HairSettings* JPH_HairSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_HairSettingsRefTarget* JPH_HairSettings_AsRefTarget(JPH_HairSettings* self);

/// Simulated vertices. Used by mSimStrands.
JPH_CAPI void JPH_HairSettings_GetSimVertices(JPH_HairSettings const* self, JPH_SVertexArray* outResult);

/// Simulated vertices. Used by mSimStrands.
JPH_CAPI void JPH_HairSettings_SetSimVertices(JPH_HairSettings* self, JPH_SVertexArray* mSimVertices);

/// Defines the start and end of each simulated strand.
JPH_CAPI void JPH_HairSettings_GetSimStrands(JPH_HairSettings const* self, JPH_SStrandArray* outResult);

/// Defines the start and end of each simulated strand.
JPH_CAPI void JPH_HairSettings_SetSimStrands(JPH_HairSettings* self, JPH_SStrandArray* mSimStrands);

/// Rendered vertices. Used by mRenderStrands.
JPH_CAPI void JPH_HairSettings_GetRenderVertices(JPH_HairSettings const* self, JPH_RVertexArray* outResult);

/// Rendered vertices. Used by mRenderStrands.
JPH_CAPI void JPH_HairSettings_SetRenderVertices(JPH_HairSettings* self, JPH_RVertexArray* mRenderVertices);

/// Defines the start and end of each rendered strand.
JPH_CAPI void JPH_HairSettings_GetRenderStrands(JPH_HairSettings const* self, JPH_RStrandArray* outResult);

/// Defines the start and end of each rendered strand.
JPH_CAPI void JPH_HairSettings_SetRenderStrands(JPH_HairSettings* self, JPH_RStrandArray* mRenderStrands);

/// Vertices of the scalp mesh, used to attach hairs. Note that the hair vertices mSimVertices must be in the same space as these vertices.
JPH_CAPI void JPH_HairSettings_GetScalpVertices(JPH_HairSettings const* self, JPH_Float3Array* outResult);

/// Vertices of the scalp mesh, used to attach hairs. Note that the hair vertices mSimVertices must be in the same space as these vertices.
JPH_CAPI void JPH_HairSettings_SetScalpVertices(JPH_HairSettings* self, JPH_Float3Array* mScalpVertices);

/// Triangles of the scalp mesh.
JPH_CAPI void JPH_HairSettings_GetScalpTriangles(JPH_HairSettings const* self, JPH_IndexedTriangleNoMaterialArray* outResult);

/// Triangles of the scalp mesh.
JPH_CAPI void JPH_HairSettings_SetScalpTriangles(JPH_HairSettings* self, JPH_IndexedTriangleNoMaterialArray* mScalpTriangles);

/// Inverse bind pose of the scalp mesh, joints are in model space
JPH_CAPI void JPH_HairSettings_GetScalpInverseBindPose(JPH_HairSettings const* self, JPH_Mat44Array* outResult);

/// Inverse bind pose of the scalp mesh, joints are in model space
JPH_CAPI void JPH_HairSettings_SetScalpInverseBindPose(JPH_HairSettings* self, JPH_Mat44Array* mScalpInverseBindPose);

/// Skin weights of the scalp mesh, for each vertex we have mScalpNumSkinWeightsPerVertex entries
JPH_CAPI void JPH_HairSettings_GetScalpSkinWeights(JPH_HairSettings const* self, JPH_SkinWeightArray* outResult);

/// Skin weights of the scalp mesh, for each vertex we have mScalpNumSkinWeightsPerVertex entries
JPH_CAPI void JPH_HairSettings_SetScalpSkinWeights(JPH_HairSettings* self, JPH_SkinWeightArray* mScalpSkinWeights);

/// Number of skin weights per vertex
JPH_CAPI uint JPH_HairSettings_GetScalpNumSkinWeightsPerVertex(JPH_HairSettings const* self);

/// Number of skin weights per vertex
JPH_CAPI void JPH_HairSettings_SetScalpNumSkinWeightsPerVertex(JPH_HairSettings* self, uint mScalpNumSkinWeightsPerVertex);

JPH_CAPI uint32 JPH_HairSettings_GetNumIterationsPerSecond(JPH_HairSettings const* self);

JPH_CAPI void JPH_HairSettings_SetNumIterationsPerSecond(JPH_HairSettings* self, uint32 mNumIterationsPerSecond);

/// Maximum delta time for the simulation step (to avoid running an excessively long step, note that this will effectively slow down time)
JPH_CAPI float JPH_HairSettings_GetMaxDeltaTime(JPH_HairSettings const* self);

/// Maximum delta time for the simulation step (to avoid running an excessively long step, note that this will effectively slow down time)
JPH_CAPI void JPH_HairSettings_SetMaxDeltaTime(JPH_HairSettings* self, float mMaxDeltaTime);

/// Number of grid cells used to simulate the hair. W unused.
JPH_CAPI void JPH_HairSettings_GetGridSize(JPH_HairSettings const* self, JPH_UVec4* outResult);

/// Number of grid cells used to simulate the hair. W unused.
JPH_CAPI void JPH_HairSettings_SetGridSize(JPH_HairSettings* self, JPH_UVec4* mGridSize);

/// Padding around the simulation bounds to ensure that the grid is large enough and that we detect collisions with the hairs. This is added on all sides after calculating the bounds in the neutral pose.
JPH_CAPI void JPH_HairSettings_GetSimulationBoundsPadding(JPH_HairSettings const* self, JPH_Vec3* outResult);

/// Padding around the simulation bounds to ensure that the grid is large enough and that we detect collisions with the hairs. This is added on all sides after calculating the bounds in the neutral pose.
JPH_CAPI void JPH_HairSettings_SetSimulationBoundsPadding(JPH_HairSettings* self, JPH_Vec3* mSimulationBoundsPadding);

/// Initial gravity in local space of the hair, used to calculate the unloaded rest pose
JPH_CAPI void JPH_HairSettings_GetInitialGravity(JPH_HairSettings const* self, JPH_Vec3* outResult);

/// Initial gravity in local space of the hair, used to calculate the unloaded rest pose
JPH_CAPI void JPH_HairSettings_SetInitialGravity(JPH_HairSettings* self, JPH_Vec3* mInitialGravity);

/// Materials used by the hair strands
JPH_CAPI void JPH_HairSettings_GetMaterials(JPH_HairSettings const* self, JPH_MaterialArray* outResult);

/// Materials used by the hair strands
JPH_CAPI void JPH_HairSettings_SetMaterials(JPH_HairSettings* self, JPH_MaterialArray* mMaterials);

/// For each simulated vertex, where it is attached to the scalp mesh
JPH_CAPI void JPH_HairSettings_GetSkinPoints(JPH_HairSettings const* self, JPH_SkinPointArray* outResult);

/// For each simulated vertex, where it is attached to the scalp mesh
JPH_CAPI void JPH_HairSettings_SetSkinPoints(JPH_HairSettings* self, JPH_SkinPointArray* mSkinPoints);

/// Bounds that the simulation is supposed to fit in
JPH_CAPI void JPH_HairSettings_GetSimulationBounds(JPH_HairSettings const* self, JPH_AABox* outResult);

/// Bounds that the simulation is supposed to fit in
JPH_CAPI void JPH_HairSettings_SetSimulationBounds(JPH_HairSettings* self, JPH_AABox* mSimulationBounds);

/// Neutral density grid used to apply forces to keep the hair in place
JPH_CAPI void JPH_HairSettings_SetNeutralDensity(JPH_HairSettings* self, JPH_FloatArray* mNeutralDensity);

/// Highest density value in the neutral density grid, used to scale the density for rendering
JPH_CAPI float JPH_HairSettings_GetDensityScale(JPH_HairSettings const* self);

/// Highest density value in the neutral density grid, used to scale the density for rendering
JPH_CAPI void JPH_HairSettings_SetDensityScale(JPH_HairSettings* self, float mDensityScale);

/// Maximum number of vertices per strand, used for padding the compute buffers
JPH_CAPI uint32 JPH_HairSettings_GetMaxVerticesPerStrand(JPH_HairSettings const* self);

/// Maximum number of vertices per strand, used for padding the compute buffers
JPH_CAPI void JPH_HairSettings_SetMaxVerticesPerStrand(JPH_HairSettings* self, uint32 mMaxVerticesPerStrand);

JPH_CAPI void JPH_HairSettings_GetScalpVerticesCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetScalpVerticesCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mScalpVerticesCB);

JPH_CAPI void JPH_HairSettings_GetScalpTrianglesCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetScalpTrianglesCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mScalpTrianglesCB);

JPH_CAPI void JPH_HairSettings_GetScalpSkinWeightsCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetScalpSkinWeightsCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mScalpSkinWeightsCB);

JPH_CAPI void JPH_HairSettings_GetSkinPointsCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetSkinPointsCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mSkinPointsCB);

JPH_CAPI void JPH_HairSettings_GetVerticesFixedCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetVerticesFixedCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesFixedCB);

JPH_CAPI void JPH_HairSettings_GetVerticesPositionCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetVerticesPositionCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesPositionCB);

JPH_CAPI void JPH_HairSettings_GetVerticesBishopCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetVerticesBishopCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesBishopCB);

JPH_CAPI void JPH_HairSettings_GetVerticesOmega0CB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetVerticesOmega0CB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesOmega0CB);

JPH_CAPI void JPH_HairSettings_GetVerticesLengthCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetVerticesLengthCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesLengthCB);

JPH_CAPI void JPH_HairSettings_GetVerticesStrandFractionCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetVerticesStrandFractionCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mVerticesStrandFractionCB);

JPH_CAPI void JPH_HairSettings_GetStrandVertexCountsCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetStrandVertexCountsCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mStrandVertexCountsCB);

JPH_CAPI void JPH_HairSettings_GetStrandMaterialIndexCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetStrandMaterialIndexCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mStrandMaterialIndexCB);

JPH_CAPI void JPH_HairSettings_GetNeutralDensityCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetNeutralDensityCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mNeutralDensityCB);

JPH_CAPI void JPH_HairSettings_GetSVertexInfluencesCB(JPH_HairSettings const* self, JPH_ComputeBufferRef* outResult);

JPH_CAPI void JPH_HairSettings_SetSVertexInfluencesCB(JPH_HairSettings* self, JPH_ComputeBufferRef* mSVertexInfluencesCB);

JPH_CAPI uint32 JPH_HairSettings_GetNoInfluence(void);

JPH_CAPI uint32 JPH_HairSettings_GetDefaultIterationsPerSecond(void);

/// Split the supplied render strands into render and simulation strands and calculate connections between them.
/// When this function returns mSimVertices, mSimStrands, mRenderVertices and mRenderStrands are overwritten.
/// @param inVertices Vertices for the strands.
/// @param inStrands The strands that this instance should have.
JPH_CAPI void JPH_HairSettings_InitRenderAndSimulationStrands(JPH_HairSettings* self, JPH_SVertexArray const* inVertices, JPH_SStrandArray const* inStrands);

/// Resample the hairs to a new fixed number of vertices per strand. Must be called prior to Init if desired.
JPH_CAPI void JPH_HairSettings_sResample(JPH_SVertexArray* ioVertices, JPH_SStrandArray* ioStrands, uint32 inNumVerticesPerStrand);

/// Initialize the structure, calculating simulation bounds and vertex properties
/// @param outMaxDistSqHairToScalp Maximum distance^2 the root vertex of a hair is from the scalp, can be used to check if the hair matched the scalp correctly
JPH_CAPI void JPH_HairSettings_Init(JPH_HairSettings* self, float* outMaxDistSqHairToScalp);

/// Must be called after Init to setup the compute buffers
JPH_CAPI void JPH_HairSettings_InitCompute(JPH_HairSettings* self, JPH_ComputeSystem* inComputeSystem);

/// Sample the neutral density at a grid position
JPH_CAPI float JPH_HairSettings_GetNeutralDensity(JPH_HairSettings const* self, uint32 inX, uint32 inY, uint32 inZ);

/// Get the number of vertices in the vertex buffers padded to a multiple of mMaxVerticesPerStrand.
JPH_CAPI uint32 JPH_HairSettings_GetNumVerticesPadded(JPH_HairSettings const* self);

/// @brief Calculates the pose used for skinning the scalp
/// @param inJointToHair Transform to bring the model space joint matrices to the hair local space
/// @param inJointMatrices Model space joint matrices of the joints in the face
/// @param outJointMatrices Joint matrices combined with the inverse bind pose
JPH_CAPI void JPH_HairSettings_PrepareForScalpSkinning(JPH_HairSettings const* self, JPH_Matrix44 const* inJointToHair, JPH_Matrix44 const* inJointMatrices, JPH_Matrix44* outJointMatrices);

/// Skin the scalp mesh to the given joint matrices and output the skinned scalp vertices
/// @param inJointToHair Transform to bring the model space joint matrices to the hair local space
/// @param inJointMatrices Model space joint matrices of the joints in the face
/// @param outVertices Returns skinned vertices
JPH_CAPI void JPH_HairSettings_SkinScalpVertices(JPH_HairSettings const* self, JPH_Matrix44 const* inJointToHair, JPH_Matrix44 const* inJointMatrices, JPH_Vec3Array* outVertices);

/// Saves the state of this object in binary form to inStream. Doesn't store the compute buffers.
JPH_CAPI void JPH_HairSettings_SaveBinaryState(JPH_HairSettings const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream.
JPH_CAPI void JPH_HairSettings_RestoreBinaryState(JPH_HairSettings* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_HairShaders* JPH_HairShaders_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_HairShadersRefTarget* JPH_HairShaders_AsRefTarget(JPH_HairShaders* self);

JPH_CAPI void JPH_HairShaders_GetTeleportCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetTeleportCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mTeleportCS);

JPH_CAPI void JPH_HairShaders_GetApplyDeltaTransformCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetApplyDeltaTransformCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mApplyDeltaTransformCS);

JPH_CAPI void JPH_HairShaders_GetSkinVerticesCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetSkinVerticesCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mSkinVerticesCS);

JPH_CAPI void JPH_HairShaders_GetSkinRootsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetSkinRootsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mSkinRootsCS);

JPH_CAPI void JPH_HairShaders_GetApplyGlobalPoseCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetApplyGlobalPoseCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mApplyGlobalPoseCS);

JPH_CAPI void JPH_HairShaders_GetCalculateCollisionPlanesCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetCalculateCollisionPlanesCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mCalculateCollisionPlanesCS);

JPH_CAPI void JPH_HairShaders_GetGridClearCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetGridClearCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mGridClearCS);

JPH_CAPI void JPH_HairShaders_GetGridAccumulateCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetGridAccumulateCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mGridAccumulateCS);

JPH_CAPI void JPH_HairShaders_GetGridNormalizeCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetGridNormalizeCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mGridNormalizeCS);

JPH_CAPI void JPH_HairShaders_GetIntegrateCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetIntegrateCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mIntegrateCS);

JPH_CAPI void JPH_HairShaders_GetUpdateRootsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetUpdateRootsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateRootsCS);

JPH_CAPI void JPH_HairShaders_GetUpdateStrandsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetUpdateStrandsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateStrandsCS);

JPH_CAPI void JPH_HairShaders_GetUpdateVelocityCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetUpdateVelocityCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateVelocityCS);

JPH_CAPI void JPH_HairShaders_GetUpdateVelocityIntegrateCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetUpdateVelocityIntegrateCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mUpdateVelocityIntegrateCS);

JPH_CAPI void JPH_HairShaders_GetCalculateRenderPositionsCS(JPH_HairShaders const* self, JPH_ComputeShaderRef* outResult);

JPH_CAPI void JPH_HairShaders_SetCalculateRenderPositionsCS(JPH_HairShaders* self, JPH_ComputeShaderRef* mCalculateRenderPositionsCS);

/// Loads all shaders
/// Note that if you want to run the sim on CPU you need call HairRegisterShaders first.
JPH_CAPI void JPH_HairShaders_Init(JPH_HairShaders* self, JPH_ComputeSystem* inComputeSystem);

/// Check if all shaders were loaded
JPH_CAPI bool JPH_HairShaders_AllValid(JPH_HairShaders const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_HeightFieldShape* JPH_HeightFieldShape_Create(void);

JPH_CAPI JPH_HeightFieldShape* JPH_HeightFieldShape_Create1(JPH_HeightFieldShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_HeightFieldShape_AsShape(JPH_HeightFieldShape* self);

JPH_CAPI bool JPH_HeightFieldShape_GetDrawTriangleOutlines(void);

JPH_CAPI void JPH_HeightFieldShape_SetDrawTriangleOutlines(bool sDrawTriangleOutlines);

/// Clone this shape. Can be used to avoid race conditions. See the documentation of this class for more information.
JPH_CAPI void JPH_HeightFieldShape_Clone(JPH_HeightFieldShape const* self, JPH_HeightFieldShapeRef* outResult);

/// Get the size of the height field. Note that this will always be rounded up to the nearest multiple of GetBlockSize().
JPH_CAPI uint JPH_HeightFieldShape_GetSampleCount(JPH_HeightFieldShape const* self);

/// Get the size of a block
JPH_CAPI uint JPH_HeightFieldShape_GetBlockSize(JPH_HeightFieldShape const* self);

/// Overload to get the material at a particular location
JPH_CAPI JPH_PhysicsMaterial const* JPH_HeightFieldShape_GetMaterial1(JPH_HeightFieldShape const* self, uint inX, uint inY);

/// Get height field position at sampled location (inX, inY).
/// where inX and inY are integers in the range inX e [0, mSampleCount - 1] and inY e [0, mSampleCount - 1].
JPH_CAPI void JPH_HeightFieldShape_GetPosition(JPH_HeightFieldShape const* self, uint inX, uint inY, JPH_Vec3* outResult);

/// Check if height field at sampled location (inX, inY) has collision (has a hole or not)
JPH_CAPI bool JPH_HeightFieldShape_IsNoCollision(JPH_HeightFieldShape const* self, uint inX, uint inY);

/// Projects inLocalPosition (a point in the space of the shape) along the Y axis onto the surface and returns it in outSurfacePosition.
/// When there is no surface position (because of a hole or because the point is outside the heightfield) the function will return false.
JPH_CAPI bool JPH_HeightFieldShape_ProjectOntoSurface(JPH_HeightFieldShape const* self, JPH_Vec3 const* inLocalPosition, JPH_Vec3* outSurfacePosition, JPH_SubShapeID* outSubShapeID);

/// Returns the coordinates of the triangle that a sub shape ID represents
/// @param inSubShapeID The sub shape ID to decode
/// @param outX X coordinate of the triangle (in the range [0, mSampleCount - 2])
/// @param outY Y coordinate of the triangle (in the range [0, mSampleCount - 2])
/// @param outTriangleIndex Triangle within the quad (0 = lower triangle or 1 = upper triangle)
JPH_CAPI void JPH_HeightFieldShape_GetSubShapeCoordinates(JPH_HeightFieldShape const* self, JPH_SubShapeID const* inSubShapeID, uint* outX, uint* outY, uint* outTriangleIndex);

/// Get the range of height values that this height field can encode. Can be used to determine the allowed range when setting the height values with SetHeights.
JPH_CAPI float JPH_HeightFieldShape_GetMinHeightValue(JPH_HeightFieldShape const* self);

JPH_CAPI float JPH_HeightFieldShape_GetMaxHeightValue(JPH_HeightFieldShape const* self);

/// Get the height values of a block of data.
/// Note that the height values are decompressed so will be slightly different from what the shape was originally created with.
/// @param inX Start X position, must be a multiple of mBlockSize and in the range [0, mSampleCount - 1]
/// @param inY Start Y position, must be a multiple of mBlockSize and in the range [0, mSampleCount - 1]
/// @param inSizeX Number of samples in X direction, must be a multiple of mBlockSize and in the range [0, mSampleCount - inX]
/// @param inSizeY Number of samples in Y direction, must be a multiple of mBlockSize and in the range [0, mSampleCount - inY]
/// @param outHeights Returned height values, must be at least inSizeX * inSizeY floats. Values are returned in x-major order and can be cNoCollisionValue.
/// @param inHeightsStride Stride in floats between two consecutive rows of outHeights (can be negative if the data is upside down).
JPH_CAPI void JPH_HeightFieldShape_GetHeights(JPH_HeightFieldShape const* self, uint inX, uint inY, uint inSizeX, uint inSizeY, float* outHeights, intptr_t inHeightsStride);

/// Set the height values of a block of data.
/// Note that this requires decompressing and recompressing a border of size mBlockSize in the negative x/y direction so will cause some precision loss.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
/// @param inX Start X position, must be a multiple of mBlockSize and in the range [0, mSampleCount - 1]
/// @param inY Start Y position, must be a multiple of mBlockSize and in the range [0, mSampleCount - 1]
/// @param inSizeX Number of samples in X direction, must be a multiple of mBlockSize and in the range [0, mSampleCount - inX]
/// @param inSizeY Number of samples in Y direction, must be a multiple of mBlockSize and in the range [0, mSampleCount - inY]
/// @param inHeights The new height values to set, must be an array of inSizeX * inSizeY floats, can be cNoCollisionValue. Values outside of the range [GetMinHeightValue(), GetMaxHeightValue()] will be clamped.
/// @param inHeightsStride Stride in floats between two consecutive rows of inHeights (can be negative if the data is upside down).
/// @param inAllocator Allocator to use for temporary memory
/// @param inActiveEdgeCosThresholdAngle Cosine of the threshold angle (if the angle between the two triangles is bigger than this, the edge is active, note that a concave edge is always inactive).
JPH_CAPI void JPH_HeightFieldShape_SetHeights(JPH_HeightFieldShape* self, uint inX, uint inY, uint inSizeX, uint inSizeY, float const* inHeights, intptr_t inHeightsStride, JPH_TempAllocator* inAllocator, float inActiveEdgeCosThresholdAngle);

/// Get the current list of materials, the indices returned by GetMaterials() will index into this list.
JPH_CAPI JPH_PhysicsMaterialList const* JPH_HeightFieldShape_GetMaterialList(JPH_HeightFieldShape const* self);

/// Get the material indices of a block of data.
/// @param inX Start X position, must in the range [0, mSampleCount - 1]
/// @param inY Start Y position, must in the range [0, mSampleCount - 1]
/// @param inSizeX Number of samples in X direction
/// @param inSizeY Number of samples in Y direction
/// @param outMaterials Returned material indices, must be at least inSizeX * inSizeY uint8s. Values are returned in x-major order.
/// @param inMaterialsStride Stride in uint8s between two consecutive rows of outMaterials (can be negative if the data is upside down).
JPH_CAPI void JPH_HeightFieldShape_GetMaterials(JPH_HeightFieldShape const* self, uint inX, uint inY, uint inSizeX, uint inSizeY, uint8* outMaterials, intptr_t inMaterialsStride);

/// Set the material indices of a block of data.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
/// @param inX Start X position, must in the range [0, mSampleCount - 1]
/// @param inY Start Y position, must in the range [0, mSampleCount - 1]
/// @param inSizeX Number of samples in X direction
/// @param inSizeY Number of samples in Y direction
/// @param inMaterials The new material indices, must be at least inSizeX * inSizeY uint8s. Values are returned in x-major order.
/// @param inMaterialsStride Stride in uint8s between two consecutive rows of inMaterials (can be negative if the data is upside down).
/// @param inMaterialList The material list to use for the new material indices or nullptr if the material list should not be updated
/// @param inAllocator Allocator to use for temporary memory
/// @return True if the material indices were set, false if the total number of materials exceeded 256
JPH_CAPI bool JPH_HeightFieldShape_SetMaterials(JPH_HeightFieldShape* self, uint inX, uint inY, uint inSizeX, uint inSizeY, uint8 const* inMaterials, intptr_t inMaterialsStride, JPH_PhysicsMaterialList const* inMaterialList, JPH_TempAllocator* inAllocator);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_HeightFieldShapeSettings* JPH_HeightFieldShapeSettings_Create(void);

/// Create a height field shape of inSampleCount * inSampleCount vertices.
/// The height field is a surface defined by: inOffset + inScale * (x, inSamples[y * inSampleCount + x], y).
/// where x and y are integers in the range x and y e [0, inSampleCount - 1].
/// inSampleCount: inSampleCount / mBlockSize must be minimally 2 and a power of 2 is the most efficient in terms of performance and storage.
/// inSamples: inSampleCount^2 vertices.
/// inMaterialIndices: (inSampleCount - 1)^2 indices that index into inMaterialList.
JPH_CAPI JPH_HeightFieldShapeSettings* JPH_HeightFieldShapeSettings_Create1(float const* inSamples, JPH_Vec3 const* inOffset, JPH_Vec3 const* inScale, uint32 inSampleCount, uint8 const* inMaterialIndices, JPH_PhysicsMaterialList const* inMaterialList);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_HeightFieldShapeSettings_AsShapeSettings(JPH_HeightFieldShapeSettings* self);

/// The height field is a surface defined by: mOffset + mScale * (x, mHeightSamples[y * mSampleCount + x], y).
/// where x and y are integers in the range x and y e [0, mSampleCount - 1].
JPH_CAPI void JPH_HeightFieldShapeSettings_GetOffset(JPH_HeightFieldShapeSettings const* self, JPH_Vec3* outResult);

/// The height field is a surface defined by: mOffset + mScale * (x, mHeightSamples[y * mSampleCount + x], y).
/// where x and y are integers in the range x and y e [0, mSampleCount - 1].
JPH_CAPI void JPH_HeightFieldShapeSettings_SetOffset(JPH_HeightFieldShapeSettings* self, JPH_Vec3* mOffset);

JPH_CAPI void JPH_HeightFieldShapeSettings_GetScale(JPH_HeightFieldShapeSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HeightFieldShapeSettings_SetScale(JPH_HeightFieldShapeSettings* self, JPH_Vec3* mScale);

JPH_CAPI uint32 JPH_HeightFieldShapeSettings_GetSampleCount(JPH_HeightFieldShapeSettings const* self);

JPH_CAPI void JPH_HeightFieldShapeSettings_SetSampleCount(JPH_HeightFieldShapeSettings* self, uint32 mSampleCount);

/// Artificial minimal value of mHeightSamples, used for compression and can be used to update the terrain after creating with lower height values. If there are any lower values in mHeightSamples, this value will be ignored.
JPH_CAPI float JPH_HeightFieldShapeSettings_GetMinHeightValue(JPH_HeightFieldShapeSettings const* self);

/// Artificial minimal value of mHeightSamples, used for compression and can be used to update the terrain after creating with lower height values. If there are any lower values in mHeightSamples, this value will be ignored.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetMinHeightValue(JPH_HeightFieldShapeSettings* self, float mMinHeightValue);

/// Artificial maximum value of mHeightSamples, used for compression and can be used to update the terrain after creating with higher height values. If there are any higher values in mHeightSamples, this value will be ignored.
JPH_CAPI float JPH_HeightFieldShapeSettings_GetMaxHeightValue(JPH_HeightFieldShapeSettings const* self);

/// Artificial maximum value of mHeightSamples, used for compression and can be used to update the terrain after creating with higher height values. If there are any higher values in mHeightSamples, this value will be ignored.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetMaxHeightValue(JPH_HeightFieldShapeSettings* self, float mMaxHeightValue);

/// When bigger than mMaterials.size() the internal material list will be preallocated to support this number of materials.
/// This avoids reallocations when calling HeightFieldShape::SetMaterials with new materials later.
JPH_CAPI uint32 JPH_HeightFieldShapeSettings_GetMaterialsCapacity(JPH_HeightFieldShapeSettings const* self);

/// When bigger than mMaterials.size() the internal material list will be preallocated to support this number of materials.
/// This avoids reallocations when calling HeightFieldShape::SetMaterials with new materials later.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetMaterialsCapacity(JPH_HeightFieldShapeSettings* self, uint32 mMaterialsCapacity);

/// The heightfield is divided in blocks of mBlockSize * mBlockSize * 2 triangles and the acceleration structure culls blocks only,
/// bigger block sizes reduce memory consumption but also reduce query performance. Valid values are [2, 8], does not need to be
/// a power of 2. Note that at run-time we'll perform one more grid subdivision, so the effective block size is half of what is provided here.
JPH_CAPI uint32 JPH_HeightFieldShapeSettings_GetBlockSize(JPH_HeightFieldShapeSettings const* self);

/// The heightfield is divided in blocks of mBlockSize * mBlockSize * 2 triangles and the acceleration structure culls blocks only,
/// bigger block sizes reduce memory consumption but also reduce query performance. Valid values are [2, 8], does not need to be
/// a power of 2. Note that at run-time we'll perform one more grid subdivision, so the effective block size is half of what is provided here.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetBlockSize(JPH_HeightFieldShapeSettings* self, uint32 mBlockSize);

/// How many bits per sample to use to compress the height field. Can be in the range [1, 16].
/// Note that each sample is compressed relative to the min/max value of its block of mBlockSize * mBlockSize samples so the effective precision is higher.
/// Also note that increasing mBlockSize saves more memory than reducing the amount of bits per sample.
JPH_CAPI uint32 JPH_HeightFieldShapeSettings_GetBitsPerSample(JPH_HeightFieldShapeSettings const* self);

/// How many bits per sample to use to compress the height field. Can be in the range [1, 16].
/// Note that each sample is compressed relative to the min/max value of its block of mBlockSize * mBlockSize samples so the effective precision is higher.
/// Also note that increasing mBlockSize saves more memory than reducing the amount of bits per sample.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetBitsPerSample(JPH_HeightFieldShapeSettings* self, uint32 mBitsPerSample);

/// An array of mSampleCount^2 height samples. Samples are stored in row major order, so the sample at (x, y) is at index y * mSampleCount + x.
JPH_CAPI void JPH_HeightFieldShapeSettings_GetHeightSamples(JPH_HeightFieldShapeSettings const* self, JPH_FloatArray* outResult);

/// An array of mSampleCount^2 height samples. Samples are stored in row major order, so the sample at (x, y) is at index y * mSampleCount + x.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetHeightSamples(JPH_HeightFieldShapeSettings* self, JPH_FloatArray* mHeightSamples);

/// An array of (mSampleCount - 1)^2 material indices.
JPH_CAPI void JPH_HeightFieldShapeSettings_GetMaterialIndices(JPH_HeightFieldShapeSettings const* self, JPH_UnsignedCharArray* outResult);

/// An array of (mSampleCount - 1)^2 material indices.
JPH_CAPI void JPH_HeightFieldShapeSettings_SetMaterialIndices(JPH_HeightFieldShapeSettings* self, JPH_UnsignedCharArray* mMaterialIndices);

/// The materials of square at (x, y) is: mMaterials[mMaterialIndices[x + y * (mSampleCount - 1)]]
JPH_CAPI void JPH_HeightFieldShapeSettings_GetMaterials(JPH_HeightFieldShapeSettings const* self, JPH_PhysicsMaterialList* outResult);

/// The materials of square at (x, y) is: mMaterials[mMaterialIndices[x + y * (mSampleCount - 1)]]
JPH_CAPI void JPH_HeightFieldShapeSettings_SetMaterials(JPH_HeightFieldShapeSettings* self, JPH_PhysicsMaterialList* mMaterials);

/// Cosine of the threshold angle (if the angle between the two triangles is bigger than this, the edge is active, note that a concave edge is always inactive).
/// Setting this value too small can cause ghost collisions with edges, setting it too big can cause depenetration artifacts (objects not depenetrating quickly).
/// Valid ranges are between cos(0 degrees) and cos(90 degrees). The default value is cos(5 degrees).
JPH_CAPI float JPH_HeightFieldShapeSettings_GetActiveEdgeCosThresholdAngle(JPH_HeightFieldShapeSettings const* self);

/// Cosine of the threshold angle (if the angle between the two triangles is bigger than this, the edge is active, note that a concave edge is always inactive).
/// Setting this value too small can cause ghost collisions with edges, setting it too big can cause depenetration artifacts (objects not depenetrating quickly).
/// Valid ranges are between cos(0 degrees) and cos(90 degrees). The default value is cos(5 degrees).
JPH_CAPI void JPH_HeightFieldShapeSettings_SetActiveEdgeCosThresholdAngle(JPH_HeightFieldShapeSettings* self, float mActiveEdgeCosThresholdAngle);

/// Determine the minimal and maximal value of mHeightSamples (will ignore cNoCollisionValue)
/// @param outMinValue The minimal value of mHeightSamples or FLT_MAX if no samples have collision
/// @param outMaxValue The maximal value of mHeightSamples or -FLT_MAX if no samples have collision
/// @param outQuantizationScale (value - outMinValue) * outQuantizationScale quantizes a height sample to 16 bits
JPH_CAPI void JPH_HeightFieldShapeSettings_DetermineMinAndMaxSample(JPH_HeightFieldShapeSettings const* self, float* outMinValue, float* outMaxValue, float* outQuantizationScale);

/// Given mBlockSize, mSampleCount and mHeightSamples, calculate the amount of bits needed to stay below absolute error inMaxError
/// @param inMaxError Maximum allowed error in mHeightSamples after compression (note that this does not take mScale.Y into account)
/// @return Needed bits per sample in the range [1, 16].
JPH_CAPI uint32 JPH_HeightFieldShapeSettings_CalculateBitsPerSampleForError(JPH_HeightFieldShapeSettings const* self, float inMaxError);

//----------------------------------------------------------------

/// Construct hinge constraint
JPH_CAPI JPH_HingeConstraint* JPH_HingeConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_HingeConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_HingeConstraint_AsTwoBodyConstraint(JPH_HingeConstraint* self);

/// Get the attachment point for body 1 relative to body 1 COM (transform by Body::GetCenterOfMassTransform to take to world space)
JPH_CAPI void JPH_HingeConstraint_GetLocalSpacePoint1(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

/// Get the attachment point for body 2 relative to body 2 COM (transform by Body::GetCenterOfMassTransform to take to world space)
JPH_CAPI void JPH_HingeConstraint_GetLocalSpacePoint2(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraint_GetLocalSpaceHingeAxis1(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraint_GetLocalSpaceHingeAxis2(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraint_GetLocalSpaceNormalAxis1(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraint_GetLocalSpaceNormalAxis2(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

/// Get the current rotation angle from the rest position
JPH_CAPI float JPH_HingeConstraint_GetCurrentAngle(JPH_HingeConstraint const* self);

JPH_CAPI void JPH_HingeConstraint_SetMaxFrictionTorque(JPH_HingeConstraint* self, float inFrictionTorque);

JPH_CAPI float JPH_HingeConstraint_GetMaxFrictionTorque(JPH_HingeConstraint const* self);

JPH_CAPI JPH_MotorSettings* JPH_HingeConstraint_GetMotorSettings(JPH_HingeConstraint* self);

JPH_CAPI JPH_MotorSettings const* JPH_HingeConstraint_GetMotorSettings1(JPH_HingeConstraint const* self);

JPH_CAPI void JPH_HingeConstraint_SetMotorState(JPH_HingeConstraint* self, JPH_EMotorState inState);

JPH_CAPI JPH_EMotorState JPH_HingeConstraint_GetMotorState(JPH_HingeConstraint const* self);

JPH_CAPI void JPH_HingeConstraint_SetTargetAngularVelocity(JPH_HingeConstraint* self, float inAngularVelocity);

JPH_CAPI float JPH_HingeConstraint_GetTargetAngularVelocity(JPH_HingeConstraint const* self);

JPH_CAPI void JPH_HingeConstraint_SetTargetAngle(JPH_HingeConstraint* self, float inAngle);

JPH_CAPI float JPH_HingeConstraint_GetTargetAngle(JPH_HingeConstraint const* self);

/// Set the target orientation in body space (R2 = R1 * inOrientation, where R1 and R2 are the world space rotations for body 1 and 2).
/// Calculates the local space target angle and calls SetTargetAngle. Motor state must be EMotorState::Position or EMotorState::PositionAndVelocity for this to have any effect.
/// May set the wrong angle if inOrientation contains large rotations around other axis than the hinge axis.
JPH_CAPI void JPH_HingeConstraint_SetTargetOrientationBS(JPH_HingeConstraint* self, JPH_QuatHandle const* inOrientation);

/// Update the rotation limits of the hinge, value in radians (see HingeConstraintSettings)
JPH_CAPI void JPH_HingeConstraint_SetLimits(JPH_HingeConstraint* self, float inLimitsMin, float inLimitsMax);

JPH_CAPI float JPH_HingeConstraint_GetLimitsMin(JPH_HingeConstraint const* self);

JPH_CAPI float JPH_HingeConstraint_GetLimitsMax(JPH_HingeConstraint const* self);

JPH_CAPI bool JPH_HingeConstraint_HasLimits(JPH_HingeConstraint const* self);

/// Update the limits spring settings
JPH_CAPI JPH_SpringSettings const* JPH_HingeConstraint_GetLimitsSpringSettings(JPH_HingeConstraint const* self);

JPH_CAPI JPH_SpringSettings* JPH_HingeConstraint_GetLimitsSpringSettings1(JPH_HingeConstraint* self);

JPH_CAPI void JPH_HingeConstraint_SetLimitsSpringSettings(JPH_HingeConstraint* self, JPH_SpringSettings const* inLimitsSpringSettings);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_HingeConstraint_GetTotalLambdaPosition(JPH_HingeConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraint_GetTotalLambdaRotation(JPH_HingeConstraint const* self, JPH_Vector2* outResult);

JPH_CAPI float JPH_HingeConstraint_GetTotalLambdaRotationLimits(JPH_HingeConstraint const* self);

JPH_CAPI float JPH_HingeConstraint_GetTotalLambdaMotor(JPH_HingeConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_HingeConstraintSettings* JPH_HingeConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_HingeConstraintSettings_AsTwoBodyConstraintSettings(JPH_HingeConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_HingeConstraintSettings_GetSpace(JPH_HingeConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_HingeConstraintSettings_SetSpace(JPH_HingeConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint reference frame (space determined by mSpace).
/// Hinge axis is the axis where rotation is allowed.
/// When the normal axis of both bodies align in world space, the hinge angle is defined to be 0.
/// mHingeAxis1 and mNormalAxis1 should be perpendicular. mHingeAxis2 and mNormalAxis2 should also be perpendicular.
/// If you configure the joint in world space and create both bodies with a relative rotation you want to be defined as zero,
/// you can simply set mHingeAxis1 = mHingeAxis2 and mNormalAxis1 = mNormalAxis2.
JPH_CAPI void JPH_HingeConstraintSettings_GetPoint1(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace).
/// Hinge axis is the axis where rotation is allowed.
/// When the normal axis of both bodies align in world space, the hinge angle is defined to be 0.
/// mHingeAxis1 and mNormalAxis1 should be perpendicular. mHingeAxis2 and mNormalAxis2 should also be perpendicular.
/// If you configure the joint in world space and create both bodies with a relative rotation you want to be defined as zero,
/// you can simply set mHingeAxis1 = mHingeAxis2 and mNormalAxis1 = mNormalAxis2.
JPH_CAPI void JPH_HingeConstraintSettings_SetPoint1(JPH_HingeConstraintSettings* self, JPH_Vec3* mPoint1);

JPH_CAPI void JPH_HingeConstraintSettings_GetHingeAxis1(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraintSettings_SetHingeAxis1(JPH_HingeConstraintSettings* self, JPH_Vec3* mHingeAxis1);

JPH_CAPI void JPH_HingeConstraintSettings_GetNormalAxis1(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraintSettings_SetNormalAxis1(JPH_HingeConstraintSettings* self, JPH_Vec3* mNormalAxis1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_HingeConstraintSettings_GetPoint2(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_HingeConstraintSettings_SetPoint2(JPH_HingeConstraintSettings* self, JPH_Vec3* mPoint2);

JPH_CAPI void JPH_HingeConstraintSettings_GetHingeAxis2(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraintSettings_SetHingeAxis2(JPH_HingeConstraintSettings* self, JPH_Vec3* mHingeAxis2);

JPH_CAPI void JPH_HingeConstraintSettings_GetNormalAxis2(JPH_HingeConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_HingeConstraintSettings_SetNormalAxis2(JPH_HingeConstraintSettings* self, JPH_Vec3* mNormalAxis2);

/// Rotation around the hinge axis will be limited between [mLimitsMin, mLimitsMax] where mLimitsMin e [-pi, 0] and mLimitsMax e [0, pi].
/// Both angles are in radians.
JPH_CAPI float JPH_HingeConstraintSettings_GetLimitsMin(JPH_HingeConstraintSettings const* self);

/// Rotation around the hinge axis will be limited between [mLimitsMin, mLimitsMax] where mLimitsMin e [-pi, 0] and mLimitsMax e [0, pi].
/// Both angles are in radians.
JPH_CAPI void JPH_HingeConstraintSettings_SetLimitsMin(JPH_HingeConstraintSettings* self, float mLimitsMin);

JPH_CAPI float JPH_HingeConstraintSettings_GetLimitsMax(JPH_HingeConstraintSettings const* self);

JPH_CAPI void JPH_HingeConstraintSettings_SetLimitsMax(JPH_HingeConstraintSettings* self, float mLimitsMax);

/// When enabled, this makes the limits soft. When the constraint exceeds the limits, a spring force will pull it back.
JPH_CAPI void JPH_HingeConstraintSettings_GetLimitsSpringSettings(JPH_HingeConstraintSettings const* self, JPH_SpringSettings* outResult);

/// When enabled, this makes the limits soft. When the constraint exceeds the limits, a spring force will pull it back.
JPH_CAPI void JPH_HingeConstraintSettings_SetLimitsSpringSettings(JPH_HingeConstraintSettings* self, JPH_SpringSettings* mLimitsSpringSettings);

/// Maximum amount of torque (N m) to apply as friction when the constraint is not powered by a motor
JPH_CAPI float JPH_HingeConstraintSettings_GetMaxFrictionTorque(JPH_HingeConstraintSettings const* self);

/// Maximum amount of torque (N m) to apply as friction when the constraint is not powered by a motor
JPH_CAPI void JPH_HingeConstraintSettings_SetMaxFrictionTorque(JPH_HingeConstraintSettings* self, float mMaxFrictionTorque);

/// In case the constraint is powered, this determines the motor settings around the hinge axis
JPH_CAPI void JPH_HingeConstraintSettings_GetMotorSettings(JPH_HingeConstraintSettings const* self, JPH_MotorSettings* outResult);

/// In case the constraint is powered, this determines the motor settings around the hinge axis
JPH_CAPI void JPH_HingeConstraintSettings_SetMotorSettings(JPH_HingeConstraintSettings* self, JPH_MotorSettings* mMotorSettings);

//----------------------------------------------------------------

JPH_CAPI JPH_HingeRotationConstraintPart* JPH_HingeRotationConstraintPart_Create(void);

JPH_CAPI void JPH_HingeRotationConstraintPart_Destroy(JPH_HingeRotationConstraintPart* self);

/// Calculate properties used during the functions below
JPH_CAPI void JPH_HingeRotationConstraintPart_CalculateConstraintProperties(JPH_HingeRotationConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Vec3 const* inWorldSpaceHingeAxis1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_Vec3 const* inWorldSpaceHingeAxis2);

/// Deactivate this constraint
JPH_CAPI void JPH_HingeRotationConstraintPart_Deactivate(JPH_HingeRotationConstraintPart* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
JPH_CAPI void JPH_HingeRotationConstraintPart_WarmStart(JPH_HingeRotationConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
JPH_CAPI bool JPH_HingeRotationConstraintPart_SolveVelocityConstraint(JPH_HingeRotationConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
JPH_CAPI bool JPH_HingeRotationConstraintPart_SolvePositionConstraint(JPH_HingeRotationConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inBaumgarte);

/// Return lagrange multiplier
JPH_CAPI JPH_Vector2 const* JPH_HingeRotationConstraintPart_GetTotalLambda(JPH_HingeRotationConstraintPart const* self);

/// Save state of this constraint part
JPH_CAPI void JPH_HingeRotationConstraintPart_SaveState(JPH_HingeRotationConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_HingeRotationConstraintPart_RestoreState(JPH_HingeRotationConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_IgnoreMultipleBodiesFilter* JPH_IgnoreMultipleBodiesFilter_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyFilter* JPH_IgnoreMultipleBodiesFilter_AsBodyFilter(JPH_IgnoreMultipleBodiesFilter* self);

/// Remove all bodies from the filter
JPH_CAPI void JPH_IgnoreMultipleBodiesFilter_Clear(JPH_IgnoreMultipleBodiesFilter* self);

/// Reserve space for inSize body ID's
JPH_CAPI void JPH_IgnoreMultipleBodiesFilter_Reserve(JPH_IgnoreMultipleBodiesFilter* self, uint inSize);

/// Add a body to be ignored
JPH_CAPI void JPH_IgnoreMultipleBodiesFilter_IgnoreBody(JPH_IgnoreMultipleBodiesFilter* self, JPH_BodyID const* inBodyID);

//----------------------------------------------------------------

/// Constructor, pass the body you want to ignore
JPH_CAPI JPH_IgnoreSingleBodyFilter* JPH_IgnoreSingleBodyFilter_Create(JPH_BodyID const* inBodyID);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyFilter* JPH_IgnoreSingleBodyFilter_AsBodyFilter(JPH_IgnoreSingleBodyFilter* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_IgnoreSingleBodyFilterChained* JPH_IgnoreSingleBodyFilterChained_Create(JPH_BodyID const* inBodyID, JPH_BodyFilter const* inFilter);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyFilter* JPH_IgnoreSingleBodyFilterChained_AsBodyFilter(JPH_IgnoreSingleBodyFilterChained* self);

//----------------------------------------------------------------

JPH_CAPI JPH_IndependentAxisConstraintPart* JPH_IndependentAxisConstraintPart_Create(void);

JPH_CAPI void JPH_IndependentAxisConstraintPart_Destroy(JPH_IndependentAxisConstraintPart* self);

/// Calculate properties used during the functions below
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inR1 The position on which the constraint operates on body 1 relative to COM
/// @param inN1 The world space normal in which the constraint operates for body 1
/// @param inR2 The position on which the constraint operates on body 1 relative to COM
/// @param inN2 The world space normal in which the constraint operates for body 2
/// @param inRatio The ratio how forces are applied between bodies
JPH_CAPI void JPH_IndependentAxisConstraintPart_CalculateConstraintProperties(JPH_IndependentAxisConstraintPart* self, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Vec3 const* inR1, JPH_Vec3 const* inN1, JPH_Vec3 const* inR2, JPH_Vec3 const* inN2, float inRatio);

/// Deactivate this constraint
JPH_CAPI void JPH_IndependentAxisConstraintPart_Deactivate(JPH_IndependentAxisConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_IndependentAxisConstraintPart_IsActive(JPH_IndependentAxisConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inN1 The world space normal in which the constraint operates for body 1
/// @param inN2 The world space normal in which the constraint operates for body 2
/// @param inRatio The ratio how forces are applied between bodies
/// @param inWarmStartImpulseRatio Ratio of new step to old time step (dt_new / dt_old) for scaling the lagrange multiplier of the previous frame
JPH_CAPI void JPH_IndependentAxisConstraintPart_WarmStart(JPH_IndependentAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inRatio, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inN1 The world space normal in which the constraint operates for body 1
/// @param inN2 The world space normal in which the constraint operates for body 2
/// @param inRatio The ratio how forces are applied between bodies
/// @param inMinLambda Minimum angular impulse to apply (N m s)
/// @param inMaxLambda Maximum angular impulse to apply (N m s)
JPH_CAPI bool JPH_IndependentAxisConstraintPart_SolveVelocityConstraint(JPH_IndependentAxisConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inRatio, float inMinLambda, float inMaxLambda);

/// Return lagrange multiplier
JPH_CAPI float JPH_IndependentAxisConstraintPart_GetTotalLambda(JPH_IndependentAxisConstraintPart const* self);

/// Iteratively update the position constraint. Makes sure C(...) == 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inN1 The world space normal in which the constraint operates for body 1
/// @param inN2 The world space normal in which the constraint operates for body 2
/// @param inRatio The ratio how forces are applied between bodies
/// @param inC Value of the constraint equation (C)
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_IndependentAxisConstraintPart_SolvePositionConstraint(JPH_IndependentAxisConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_Vec3 const* inN1, JPH_Vec3 const* inN2, float inRatio, float inC, float inBaumgarte);

/// Save state of this constraint part
JPH_CAPI void JPH_IndependentAxisConstraintPart_SaveState(JPH_IndependentAxisConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_IndependentAxisConstraintPart_RestoreState(JPH_IndependentAxisConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_IndexedTriangle* JPH_IndexedTriangle_Create(uint32 inI1, uint32 inI2, uint32 inI3, uint32 inMaterialIndex, uint inUserData);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangle_AsIndexedTriangleNoMaterial(JPH_IndexedTriangle* self);

JPH_CAPI uint32 JPH_IndexedTriangle_GetMaterialIndex(JPH_IndexedTriangle const* self);

JPH_CAPI void JPH_IndexedTriangle_SetMaterialIndex(JPH_IndexedTriangle* self, uint32 mMaterialIndex);

/// User data that can be used for anything by the application, e.g. for tracking the original index of the triangle
JPH_CAPI uint32 JPH_IndexedTriangle_GetUserData(JPH_IndexedTriangle const* self);

/// User data that can be used for anything by the application, e.g. for tracking the original index of the triangle
JPH_CAPI void JPH_IndexedTriangle_SetUserData(JPH_IndexedTriangle* self, uint32 mUserData);

/// Rotate the vertices so that the lowest vertex becomes the first. This does not change the represented triangle.
JPH_CAPI void JPH_IndexedTriangle_GetLowestIndexFirst(JPH_IndexedTriangle const* self, JPH_IndexedTriangle* outResult);

/// Get the hash value of this structure
JPH_CAPI uint64 JPH_IndexedTriangle_GetHash(JPH_IndexedTriangle const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterial_Create(void);

JPH_CAPI JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterial_Create1(uint32 inI1, uint32 inI2, uint32 inI3);

JPH_CAPI void JPH_IndexedTriangleNoMaterial_Destroy(JPH_IndexedTriangleNoMaterial* self);

/// Check if two triangles are equivalent (using the same vertices)
JPH_CAPI bool JPH_IndexedTriangleNoMaterial_IsEquivalent(JPH_IndexedTriangleNoMaterial const* self, JPH_IndexedTriangleNoMaterial const* inRHS);

/// Check if two triangles are opposite (using the same vertices but in opposing order)
JPH_CAPI bool JPH_IndexedTriangleNoMaterial_IsOpposite(JPH_IndexedTriangleNoMaterial const* self, JPH_IndexedTriangleNoMaterial const* inRHS);

/// Check if triangle is degenerate
JPH_CAPI bool JPH_IndexedTriangleNoMaterial_IsDegenerate(JPH_IndexedTriangleNoMaterial const* self, JPH_Float3Array const* inVertices);

/// Rotate the vertices so that the second vertex becomes first etc. This does not change the represented triangle.
JPH_CAPI void JPH_IndexedTriangleNoMaterial_Rotate(JPH_IndexedTriangleNoMaterial* self);

/// Get center of triangle
JPH_CAPI void JPH_IndexedTriangleNoMaterial_GetCentroid(JPH_IndexedTriangleNoMaterial const* self, JPH_Float3Array const* inVertices, JPH_Vec3* outResult);

/// Get the hash value of this structure
JPH_CAPI uint64 JPH_IndexedTriangleNoMaterial_GetHash(JPH_IndexedTriangleNoMaterial const* self);

//----------------------------------------------------------------

/// Constructor, configures a collector to be called with all the results that do not hit internal edges
JPH_CAPI JPH_InternalEdgeRemovingCollector* JPH_InternalEdgeRemovingCollector_Create(JPH_CollideShapeCollector* inChainedCollector, float inVertexToleranceSq);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CollideShapeCollector* JPH_InternalEdgeRemovingCollector_AsCollideShapeCollector(JPH_InternalEdgeRemovingCollector* self);

/// After all hits have been added, call this function to process the delayed results
JPH_CAPI void JPH_InternalEdgeRemovingCollector_Flush(JPH_InternalEdgeRemovingCollector* self);

/// Version of CollisionDispatch::sCollideShapeVsShape that removes internal edges
JPH_CAPI void JPH_InternalEdgeRemovingCollector_sCollideShapeVsShape(JPH_Shape const* inShape1, JPH_Shape const* inShape2, JPH_Vec3 const* inScale1, JPH_Vec3 const* inScale2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_SubShapeIDCreator const* inSubShapeIDCreator1, JPH_SubShapeIDCreator const* inSubShapeIDCreator2, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_CollideShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_JobSystemSingleThreaded* JPH_JobSystemSingleThreaded_Create(void);

JPH_CAPI JPH_JobSystemSingleThreaded* JPH_JobSystemSingleThreaded_Create1(uint inMaxJobs);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_JobSystem* JPH_JobSystemSingleThreaded_AsJobSystem(JPH_JobSystemSingleThreaded* self);

/// Initialize the job system
/// @param inMaxJobs Max number of jobs that can be allocated at any time
JPH_CAPI void JPH_JobSystemSingleThreaded_Init(JPH_JobSystemSingleThreaded* self, uint inMaxJobs);

//----------------------------------------------------------------

/// Creates a thread pool.
/// @see JobSystemThreadPool::Init
JPH_CAPI JPH_JobSystemThreadPool* JPH_JobSystemThreadPool_Create(uint inMaxJobs, uint inMaxBarriers, int inNumThreads);

JPH_CAPI JPH_JobSystemThreadPool* JPH_JobSystemThreadPool_Create1(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_JobSystemWithBarrier* JPH_JobSystemThreadPool_AsJobSystemWithBarrier(JPH_JobSystemThreadPool* self);

JPH_CAPI void JPH_JobSystemThreadPool_SetThreadInitFunction(JPH_JobSystemThreadPool* self, JPH_InitExitFunction const* inInitFunction);

JPH_CAPI void JPH_JobSystemThreadPool_SetThreadExitFunction(JPH_JobSystemThreadPool* self, JPH_InitExitFunction const* inExitFunction);

/// Initialize the thread pool
/// @param inMaxJobs Max number of jobs that can be allocated at any time (note that the actual number of jobs that can be queued is inMaxJobs - 1 because the queue always contains a dummy node)
/// @param inMaxBarriers Max number of barriers that can be allocated at any time
/// @param inNumThreads Number of threads to start (the number of concurrent jobs is 1 more because the main thread will also run jobs while waiting for a barrier to complete). Use -1 to auto detect the amount of CPU's.
JPH_CAPI void JPH_JobSystemThreadPool_Init(JPH_JobSystemThreadPool* self, uint inMaxJobs, uint inMaxBarriers, int inNumThreads);

/// Change the max concurrency after initialization
JPH_CAPI void JPH_JobSystemThreadPool_SetNumThreads(JPH_JobSystemThreadPool* self, int inNumThreads);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_JobSystem* JPH_JobSystemWithBarrier_AsJobSystem(JPH_JobSystemWithBarrier* self);

/// Initialize the barriers
/// @param inMaxBarriers Max number of barriers that can be allocated at any time
JPH_CAPI void JPH_JobSystemWithBarrier_Init(JPH_JobSystemWithBarrier* self, uint inMaxBarriers);

//----------------------------------------------------------------

JPH_CAPI JPH_LinearCurve* JPH_LinearCurve_Create(void);

JPH_CAPI void JPH_LinearCurve_Destroy(JPH_LinearCurve* self);

JPH_CAPI void JPH_LinearCurve_GetPoints(JPH_LinearCurve const* self, JPH_LinearCurvePoints* outResult);

JPH_CAPI void JPH_LinearCurve_SetPoints(JPH_LinearCurve* self, JPH_LinearCurvePoints* mPoints);

/// Remove all points
JPH_CAPI void JPH_LinearCurve_Clear(JPH_LinearCurve* self);

/// Reserve memory for inNumPoints points
JPH_CAPI void JPH_LinearCurve_Reserve(JPH_LinearCurve* self, uint inNumPoints);

/// Add a point to the curve. Points must be inserted in ascending X or Sort() needs to be called when all points have been added.
/// @param inX X value
/// @param inY Y value
JPH_CAPI void JPH_LinearCurve_AddPoint(JPH_LinearCurve* self, float inX, float inY);

/// Sort the points on X ascending
JPH_CAPI void JPH_LinearCurve_Sort(JPH_LinearCurve* self);

/// Get the lowest X value
JPH_CAPI float JPH_LinearCurve_GetMinX(JPH_LinearCurve const* self);

/// Get the highest X value
JPH_CAPI float JPH_LinearCurve_GetMaxX(JPH_LinearCurve const* self);

/// Sample value on the curve
/// @param inX X value to sample at
/// @return Interpolated Y value
JPH_CAPI float JPH_LinearCurve_GetValue(JPH_LinearCurve const* self, float inX);

/// Saves the state of this object in binary form to inStream.
JPH_CAPI void JPH_LinearCurve_SaveBinaryState(JPH_LinearCurve const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream.
JPH_CAPI void JPH_LinearCurve_RestoreBinaryState(JPH_LinearCurve* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_LinearCurvePoint* JPH_LinearCurvePoint_Create(void);

JPH_CAPI void JPH_LinearCurvePoint_Destroy(JPH_LinearCurvePoint* self);

JPH_CAPI float JPH_LinearCurvePoint_GetX(JPH_LinearCurvePoint const* self);

JPH_CAPI void JPH_LinearCurvePoint_SetX(JPH_LinearCurvePoint* self, float mX);

JPH_CAPI float JPH_LinearCurvePoint_GetY(JPH_LinearCurvePoint const* self);

JPH_CAPI void JPH_LinearCurvePoint_SetY(JPH_LinearCurvePoint* self, float mY);

//----------------------------------------------------------------

JPH_CAPI JPH_MassProperties* JPH_MassProperties_Create(void);

JPH_CAPI void JPH_MassProperties_Destroy(JPH_MassProperties* self);

/// Mass of the shape (kg)
JPH_CAPI float JPH_MassProperties_GetMass(JPH_MassProperties const* self);

/// Mass of the shape (kg)
JPH_CAPI void JPH_MassProperties_SetMass(JPH_MassProperties* self, float mMass);

/// Inertia tensor of the shape (kg m^2)
JPH_CAPI void JPH_MassProperties_GetInertia(JPH_MassProperties const* self, JPH_Matrix44* outResult);

/// Inertia tensor of the shape (kg m^2)
JPH_CAPI void JPH_MassProperties_SetInertia(JPH_MassProperties* self, JPH_Matrix44* mInertia);

/// Using eigendecomposition, decompose the inertia tensor into a diagonal matrix D and a right-handed rotation matrix R so that the inertia tensor is \f$R \: D \: R^{-1}\f$.
/// @see https://en.wikipedia.org/wiki/Moment_of_inertia section 'Principal axes'
/// @param outRotation The rotation matrix R
/// @param outDiagonal The diagonal of the diagonal matrix D
/// @return True if successful, false if failed
JPH_CAPI bool JPH_MassProperties_DecomposePrincipalMomentsOfInertia(JPH_MassProperties const* self, JPH_Matrix44* outRotation, JPH_Vec3* outDiagonal);

/// Set the mass and inertia of a box with edge size inBoxSize and density inDensity
JPH_CAPI void JPH_MassProperties_SetMassAndInertiaOfSolidBox(JPH_MassProperties* self, JPH_Vec3 const* inBoxSize, float inDensity);

/// Set the mass and scale the inertia tensor to match the mass
JPH_CAPI void JPH_MassProperties_ScaleToMass(JPH_MassProperties* self, float inMass);

/// Calculates the size of the solid box that has an inertia tensor diagonal inInertiaDiagonal
JPH_CAPI void JPH_MassProperties_sGetEquivalentSolidBoxSize(float inMass, JPH_Vec3 const* inInertiaDiagonal, JPH_Vec3* outResult);

/// Rotate the inertia by 3x3 matrix inRotation
JPH_CAPI void JPH_MassProperties_Rotate(JPH_MassProperties* self, JPH_Matrix44 const* inRotation);

/// Translate the inertia by a vector inTranslation
JPH_CAPI void JPH_MassProperties_Translate(JPH_MassProperties* self, JPH_Vec3 const* inTranslation);

/// Scale the mass and inertia by inScale, note that elements can be < 0 to flip the shape
JPH_CAPI void JPH_MassProperties_Scale(JPH_MassProperties* self, JPH_Vec3 const* inScale);

/// Saves the state of this object in binary form to inStream.
JPH_CAPI void JPH_MassProperties_SaveBinaryState(JPH_MassProperties const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream.
JPH_CAPI void JPH_MassProperties_RestoreBinaryState(JPH_MassProperties* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Matrix44* JPH_Mat44_Create(void);

JPH_CAPI JPH_Matrix44* JPH_Mat44_Create1(JPH_Vec4 const* inC1, JPH_Vec4 const* inC2, JPH_Vec4 const* inC3, JPH_Vec4 const* inC4);

JPH_CAPI JPH_Matrix44* JPH_Mat44_Create2(JPH_Vec4 const* inC1, JPH_Vec4 const* inC2, JPH_Vec4 const* inC3, JPH_Vec3 const* inC4);

JPH_CAPI JPH_Matrix44* JPH_Mat44_Create3(JPH_Matrix44 const* inM2);

JPH_CAPI void JPH_Mat44_Destroy(JPH_Matrix44* self);

/// Zero matrix
JPH_CAPI void JPH_Mat44_sZero(JPH_Matrix44* outResult);

/// Identity matrix
JPH_CAPI void JPH_Mat44_sIdentity(JPH_Matrix44* outResult);

/// Matrix filled with NaN's
JPH_CAPI void JPH_Mat44_sNaN(JPH_Matrix44* outResult);

/// Load 16 floats from memory
JPH_CAPI void JPH_Mat44_sLoadFloat4x4(JPH_Float4 const* inV, JPH_Matrix44* outResult);

/// Load 16 floats from memory, 16 bytes aligned
JPH_CAPI void JPH_Mat44_sLoadFloat4x4Aligned(JPH_Float4 const* inV, JPH_Matrix44* outResult);

/// Rotate around X, Y or Z axis (angle in radians)
JPH_CAPI void JPH_Mat44_sRotationX(float inX, JPH_Matrix44* outResult);

JPH_CAPI void JPH_Mat44_sRotationY(float inY, JPH_Matrix44* outResult);

JPH_CAPI void JPH_Mat44_sRotationZ(float inZ, JPH_Matrix44* outResult);

/// Rotate around arbitrary axis
JPH_CAPI void JPH_Mat44_sRotation(JPH_Vec3 const* inAxis, float inAngle, JPH_Matrix44* outResult);

/// Rotate from quaternion
JPH_CAPI void JPH_Mat44_sRotation1(JPH_QuatHandle const* inQuat, JPH_Matrix44* outResult);

/// Get matrix that translates
JPH_CAPI void JPH_Mat44_sTranslation(JPH_Vec3 const* inV, JPH_Matrix44* outResult);

/// Get matrix that rotates and translates
JPH_CAPI void JPH_Mat44_sRotationTranslation(JPH_QuatHandle const* inR, JPH_Vec3 const* inT, JPH_Matrix44* outResult);

/// Get inverse matrix of sRotationTranslation
JPH_CAPI void JPH_Mat44_sInverseRotationTranslation(JPH_QuatHandle const* inR, JPH_Vec3 const* inT, JPH_Matrix44* outResult);

/// Get matrix that scales uniformly
JPH_CAPI void JPH_Mat44_sScale(float inScale, JPH_Matrix44* outResult);

/// Get matrix that scales (produces a matrix with (inV, 1) on its diagonal)
JPH_CAPI void JPH_Mat44_sScale1(JPH_Vec3 const* inV, JPH_Matrix44* outResult);

/// Get outer product of inV and inV2 (equivalent to \f$inV1 \otimes inV2\f$)
JPH_CAPI void JPH_Mat44_sOuterProduct(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Matrix44* outResult);

/// Get matrix that represents a cross product \f$A \times B = \text{sCrossProduct}(A) \: B\f$
JPH_CAPI void JPH_Mat44_sCrossProduct(JPH_Vec3 const* inV, JPH_Matrix44* outResult);

/// Returns matrix ML so that \f$ML(q) \: p = q \: p\f$ (where p and q are quaternions)
JPH_CAPI void JPH_Mat44_sQuatLeftMultiply(JPH_QuatHandle const* inQ, JPH_Matrix44* outResult);

/// Returns matrix MR so that \f$MR(q) \: p = p \: q\f$ (where p and q are quaternions)
JPH_CAPI void JPH_Mat44_sQuatRightMultiply(JPH_QuatHandle const* inQ, JPH_Matrix44* outResult);

/// Returns a look at matrix that transforms from world space to view space
/// @param inPos Position of the camera
/// @param inTarget Target of the camera
/// @param inUp Up vector
JPH_CAPI void JPH_Mat44_sLookAt(JPH_Vec3 const* inPos, JPH_Vec3 const* inTarget, JPH_Vec3 const* inUp, JPH_Matrix44* outResult);

/// Returns a right-handed perspective projection matrix
JPH_CAPI void JPH_Mat44_sPerspective(float inFovY, float inAspect, float inNear, float inFar, JPH_Matrix44* outResult);

/// Test if two matrices are close
JPH_CAPI bool JPH_Mat44_IsClose(JPH_Matrix44 const* self, JPH_Matrix44 const* inM2, float inMaxDistSq);

/// Multiply vector by only 3x3 part of the matrix
JPH_CAPI void JPH_Mat44_Multiply3x3(JPH_Matrix44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Multiply vector by only 3x3 part of the transpose of the matrix (\f$result = this^T \: inV\f$)
JPH_CAPI void JPH_Mat44_Multiply3x3Transposed(JPH_Matrix44 const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Multiply 3x3 matrix by 3x3 matrix
JPH_CAPI void JPH_Mat44_Multiply3x31(JPH_Matrix44 const* self, JPH_Matrix44 const* inM, JPH_Matrix44* outResult);

/// Multiply transpose of 3x3 matrix by 3x3 matrix (\f$result = this^T \: inM\f$)
JPH_CAPI void JPH_Mat44_Multiply3x3LeftTransposed(JPH_Matrix44 const* self, JPH_Matrix44 const* inM, JPH_Matrix44* outResult);

/// Multiply 3x3 matrix by the transpose of a 3x3 matrix (\f$result = this \: inM^T\f$)
JPH_CAPI void JPH_Mat44_Multiply3x3RightTransposed(JPH_Matrix44 const* self, JPH_Matrix44 const* inM, JPH_Matrix44* outResult);

/// Access to the columns
JPH_CAPI void JPH_Mat44_GetAxisX(JPH_Matrix44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Mat44_SetAxisX(JPH_Matrix44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_Mat44_GetAxisY(JPH_Matrix44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Mat44_SetAxisY(JPH_Matrix44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_Mat44_GetAxisZ(JPH_Matrix44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Mat44_SetAxisZ(JPH_Matrix44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_Mat44_GetTranslation(JPH_Matrix44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Mat44_SetTranslation(JPH_Matrix44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_Mat44_GetDiagonal3(JPH_Matrix44 const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Mat44_SetDiagonal3(JPH_Matrix44* self, JPH_Vec3 const* inV);

JPH_CAPI void JPH_Mat44_GetDiagonal4(JPH_Matrix44 const* self, JPH_Vec4* outResult);

JPH_CAPI void JPH_Mat44_SetDiagonal4(JPH_Matrix44* self, JPH_Vec4 const* inV);

JPH_CAPI void JPH_Mat44_GetColumn3(JPH_Matrix44 const* self, uint inCol, JPH_Vec3* outResult);

JPH_CAPI void JPH_Mat44_SetColumn3(JPH_Matrix44* self, uint inCol, JPH_Vec3 const* inV);

JPH_CAPI void JPH_Mat44_GetColumn4(JPH_Matrix44 const* self, uint inCol, JPH_Vec4* outResult);

JPH_CAPI void JPH_Mat44_SetColumn4(JPH_Matrix44* self, uint inCol, JPH_Vec4 const* inV);

/// Store matrix to memory
JPH_CAPI void JPH_Mat44_StoreFloat4x4(JPH_Matrix44 const* self, JPH_Float4* outV);

/// Transpose matrix
JPH_CAPI void JPH_Mat44_Transposed(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Transpose 3x3 subpart of matrix
JPH_CAPI void JPH_Mat44_Transposed3x3(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Inverse 4x4 matrix
JPH_CAPI void JPH_Mat44_Inversed(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Inverse 4x4 matrix when it only contains rotation and translation
JPH_CAPI void JPH_Mat44_InversedRotationTranslation(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Get the determinant of a 3x3 matrix
JPH_CAPI float JPH_Mat44_GetDeterminant3x3(JPH_Matrix44 const* self);

/// Get the adjoint of a 3x3 matrix
JPH_CAPI void JPH_Mat44_Adjointed3x3(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Inverse 3x3 matrix
JPH_CAPI void JPH_Mat44_Inversed3x3(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// *this = inM.Inversed3x3(), returns false if the matrix is singular in which case *this is unchanged
JPH_CAPI bool JPH_Mat44_SetInversed3x3(JPH_Matrix44* self, JPH_Matrix44 const* inM);

/// Get rotation part only (note: retains the first 3 values from the bottom row)
JPH_CAPI void JPH_Mat44_GetRotation(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Get rotation part only (note: also clears the bottom row)
JPH_CAPI void JPH_Mat44_GetRotationSafe(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Updates the rotation part of this matrix (the first 3 columns)
JPH_CAPI void JPH_Mat44_SetRotation(JPH_Matrix44* self, JPH_Matrix44 const* inRotation);

/// Convert to quaternion
JPH_CAPI void JPH_Mat44_GetQuaternion(JPH_Matrix44 const* self, JPH_QuatHandle* outResult);

/// Get matrix that transforms a direction with the same transform as this matrix (length is not preserved)
JPH_CAPI void JPH_Mat44_GetDirectionPreservingMatrix(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

/// Pre multiply by translation matrix: result = this * Mat44::sTranslation(inTranslation)
JPH_CAPI void JPH_Mat44_PreTranslated(JPH_Matrix44 const* self, JPH_Vec3 const* inTranslation, JPH_Matrix44* outResult);

/// Post multiply by translation matrix: result = Mat44::sTranslation(inTranslation) * this (i.e. add inTranslation to the 4-th column)
JPH_CAPI void JPH_Mat44_PostTranslated(JPH_Matrix44 const* self, JPH_Vec3 const* inTranslation, JPH_Matrix44* outResult);

/// Scale a matrix: result = this * Mat44::sScale(inScale)
JPH_CAPI void JPH_Mat44_PreScaled(JPH_Matrix44 const* self, JPH_Vec3 const* inScale, JPH_Matrix44* outResult);

/// Scale a matrix: result = Mat44::sScale(inScale) * this
JPH_CAPI void JPH_Mat44_PostScaled(JPH_Matrix44 const* self, JPH_Vec3 const* inScale, JPH_Matrix44* outResult);

/// Decompose a matrix into a rotation & translation part and into a scale part so that:
/// this = return_value * Mat44::sScale(outScale).
/// This equation only holds when the matrix is orthogonal, if it is not the returned matrix
/// will be made orthogonal using the modified Gram-Schmidt algorithm (see: https://en.wikipedia.org/wiki/Gram%E2%80%93Schmidt_process)
JPH_CAPI void JPH_Mat44_Decompose(JPH_Matrix44 const* self, JPH_Vec3* outScale, JPH_Matrix44* outResult);

/// In single precision mode just return the matrix itself
JPH_CAPI void JPH_Mat44_ToMat44(JPH_Matrix44 const* self, JPH_Matrix44* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_MeshShape* JPH_MeshShape_Create(void);

JPH_CAPI JPH_MeshShape* JPH_MeshShape_Create1(JPH_MeshShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_MeshShape_AsShape(JPH_MeshShape* self);

JPH_CAPI bool JPH_MeshShape_GetDrawTriangleGroups(void);

JPH_CAPI void JPH_MeshShape_SetDrawTriangleGroups(bool sDrawTriangleGroups);

JPH_CAPI bool JPH_MeshShape_GetDrawTriangleOutlines(void);

JPH_CAPI void JPH_MeshShape_SetDrawTriangleOutlines(bool sDrawTriangleOutlines);

/// Get the list of all materials
JPH_CAPI JPH_PhysicsMaterialList const* JPH_MeshShape_GetMaterialList(JPH_MeshShape const* self);

/// Determine which material index a particular sub shape uses (note that if there are no materials this function will return 0 so check the array size)
/// Note: This could for example be used to create a decorator shape around a mesh shape that overrides the GetMaterial call to replace a material with another material.
JPH_CAPI uint JPH_MeshShape_GetMaterialIndex(JPH_MeshShape const* self, JPH_SubShapeID const* inSubShapeID);

JPH_CAPI uint32 JPH_MeshShape_GetTriangleUserData(JPH_MeshShape const* self, JPH_SubShapeID const* inSubShapeID);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_MeshShapeSettings* JPH_MeshShapeSettings_Create(void);

/// Create a mesh shape.
JPH_CAPI JPH_MeshShapeSettings* JPH_MeshShapeSettings_Create1(JPH_TriangleArray const* inTriangles, JPH_PhysicsMaterialList* inMaterials);

JPH_CAPI JPH_MeshShapeSettings* JPH_MeshShapeSettings_Create2(JPH_Float3Array* inVertices, JPH_IndexedTriangleArray* inTriangles, JPH_PhysicsMaterialList* inMaterials);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_MeshShapeSettings_AsShapeSettings(JPH_MeshShapeSettings* self);

/// Vertices belonging to mIndexedTriangles
JPH_CAPI void JPH_MeshShapeSettings_GetTriangleVertices(JPH_MeshShapeSettings const* self, JPH_Float3Array* outResult);

/// Vertices belonging to mIndexedTriangles
JPH_CAPI void JPH_MeshShapeSettings_SetTriangleVertices(JPH_MeshShapeSettings* self, JPH_Float3Array* mTriangleVertices);

/// Original list of indexed triangles (triangles will be reordered internally in the mesh shape).
/// Triangles must be provided in counter clockwise order.
/// Degenerate triangles will automatically be removed during mesh creation but no other mesh simplifications are performed, use an external library if this is desired.
/// For simulation, the triangles are considered to be single sided.
/// For ray casts you can choose to make triangles double sided by setting RayCastSettings::mBackFaceMode to EBackFaceMode::CollideWithBackFaces.
/// For collide shape tests you can use CollideShapeSettings::mBackFaceMode and for shape casts you can use ShapeCastSettings::mBackFaceModeTriangles.
JPH_CAPI void JPH_MeshShapeSettings_GetIndexedTriangles(JPH_MeshShapeSettings const* self, JPH_IndexedTriangleArray* outResult);

/// Original list of indexed triangles (triangles will be reordered internally in the mesh shape).
/// Triangles must be provided in counter clockwise order.
/// Degenerate triangles will automatically be removed during mesh creation but no other mesh simplifications are performed, use an external library if this is desired.
/// For simulation, the triangles are considered to be single sided.
/// For ray casts you can choose to make triangles double sided by setting RayCastSettings::mBackFaceMode to EBackFaceMode::CollideWithBackFaces.
/// For collide shape tests you can use CollideShapeSettings::mBackFaceMode and for shape casts you can use ShapeCastSettings::mBackFaceModeTriangles.
JPH_CAPI void JPH_MeshShapeSettings_SetIndexedTriangles(JPH_MeshShapeSettings* self, JPH_IndexedTriangleArray* mIndexedTriangles);

/// Materials assigned to the triangles. Each triangle specifies which material it uses through its mMaterialIndex
JPH_CAPI void JPH_MeshShapeSettings_GetMaterials(JPH_MeshShapeSettings const* self, JPH_PhysicsMaterialList* outResult);

/// Materials assigned to the triangles. Each triangle specifies which material it uses through its mMaterialIndex
JPH_CAPI void JPH_MeshShapeSettings_SetMaterials(JPH_MeshShapeSettings* self, JPH_PhysicsMaterialList* mMaterials);

/// Maximum number of triangles in each leaf of the axis aligned box tree. This is a balance between memory and performance. Can be in the range [1, MeshShape::MaxTrianglesPerLeaf].
/// Sensible values are between 4 (for better performance) and 8 (for less memory usage).
JPH_CAPI uint JPH_MeshShapeSettings_GetMaxTrianglesPerLeaf(JPH_MeshShapeSettings const* self);

/// Maximum number of triangles in each leaf of the axis aligned box tree. This is a balance between memory and performance. Can be in the range [1, MeshShape::MaxTrianglesPerLeaf].
/// Sensible values are between 4 (for better performance) and 8 (for less memory usage).
JPH_CAPI void JPH_MeshShapeSettings_SetMaxTrianglesPerLeaf(JPH_MeshShapeSettings* self, uint mMaxTrianglesPerLeaf);

/// Cosine of the threshold angle (if the angle between the two triangles is bigger than this, the edge is active, note that a concave edge is always inactive).
/// Setting this value too small can cause ghost collisions with edges, setting it too big can cause depenetration artifacts (objects not depenetrating quickly).
/// Valid ranges are between cos(0 degrees) and cos(90 degrees). The default value is cos(5 degrees).
/// Negative values will make all edges active and causes EActiveEdgeMode::CollideOnlyWithActive to behave as EActiveEdgeMode::CollideWithAll.
/// This speeds up the build process but will require all bodies that can interact with the mesh to use BodyCreationSettings::mEnhancedInternalEdgeRemoval = true.
JPH_CAPI float JPH_MeshShapeSettings_GetActiveEdgeCosThresholdAngle(JPH_MeshShapeSettings const* self);

/// Cosine of the threshold angle (if the angle between the two triangles is bigger than this, the edge is active, note that a concave edge is always inactive).
/// Setting this value too small can cause ghost collisions with edges, setting it too big can cause depenetration artifacts (objects not depenetrating quickly).
/// Valid ranges are between cos(0 degrees) and cos(90 degrees). The default value is cos(5 degrees).
/// Negative values will make all edges active and causes EActiveEdgeMode::CollideOnlyWithActive to behave as EActiveEdgeMode::CollideWithAll.
/// This speeds up the build process but will require all bodies that can interact with the mesh to use BodyCreationSettings::mEnhancedInternalEdgeRemoval = true.
JPH_CAPI void JPH_MeshShapeSettings_SetActiveEdgeCosThresholdAngle(JPH_MeshShapeSettings* self, float mActiveEdgeCosThresholdAngle);

/// When true, we store the user data coming from Triangle::mUserData or IndexedTriangle::mUserData in the mesh shape.
/// This can be used to store additional data like the original index of the triangle in the mesh.
/// Can be retrieved using MeshShape::GetTriangleUserData.
/// Turning this on increases the memory used by the MeshShape by roughly 25%.
JPH_CAPI bool JPH_MeshShapeSettings_GetPerTriangleUserData(JPH_MeshShapeSettings const* self);

/// When true, we store the user data coming from Triangle::mUserData or IndexedTriangle::mUserData in the mesh shape.
/// This can be used to store additional data like the original index of the triangle in the mesh.
/// Can be retrieved using MeshShape::GetTriangleUserData.
/// Turning this on increases the memory used by the MeshShape by roughly 25%.
JPH_CAPI void JPH_MeshShapeSettings_SetPerTriangleUserData(JPH_MeshShapeSettings* self, bool mPerTriangleUserData);

/// Determines the quality of the tree building process.
JPH_CAPI JPH_EBuildQuality JPH_MeshShapeSettings_GetBuildQuality(JPH_MeshShapeSettings const* self);

/// Determines the quality of the tree building process.
JPH_CAPI void JPH_MeshShapeSettings_SetBuildQuality(JPH_MeshShapeSettings* self, JPH_EBuildQuality mBuildQuality);

/// Sanitize the mesh data. Remove duplicate and degenerate triangles. This is called automatically when constructing the MeshShapeSettings with a list of (indexed-) triangles.
JPH_CAPI void JPH_MeshShapeSettings_Sanitize(JPH_MeshShapeSettings* self);

//----------------------------------------------------------------

JPH_CAPI JPH_MortonCode* JPH_MortonCode_Create(void);

JPH_CAPI void JPH_MortonCode_Destroy(JPH_MortonCode* self);

/// First converts a floating point value in the range [0, 1] to a 10 bit fixed point integer.
/// Then expands a 10-bit integer into 30 bits by inserting 2 zeros after each bit.
JPH_CAPI uint32 JPH_MortonCode_sExpandBits(float inV);

/// Calculate the morton code for inVector, given that all vectors lie in inVectorBounds
JPH_CAPI uint32 JPH_MortonCode_sGetMortonCode(JPH_Vec3 const* inVector, JPH_AABox const* inVectorBounds);

//----------------------------------------------------------------

JPH_CAPI JPH_MotionProperties* JPH_MotionProperties_Create(void);

JPH_CAPI void JPH_MotionProperties_Destroy(JPH_MotionProperties* self);

/// Constant indicating that body is not active
JPH_CAPI uint32 JPH_MotionProperties_GetInactiveIndex(void);

/// Motion quality, or how well it detects collisions when it has a high velocity
JPH_CAPI JPH_EMotionQuality JPH_MotionProperties_GetMotionQuality(JPH_MotionProperties const* self);

/// Get the allowed degrees of freedom that this body has (this can be changed by calling SetMassProperties)
JPH_CAPI JPH_EAllowedDOFs JPH_MotionProperties_GetAllowedDOFs(JPH_MotionProperties const* self);

/// If this body can go to sleep.
JPH_CAPI bool JPH_MotionProperties_GetAllowSleeping(JPH_MotionProperties const* self);

/// Get world space linear velocity of the center of mass
JPH_CAPI void JPH_MotionProperties_GetLinearVelocity(JPH_MotionProperties const* self, JPH_Vec3* outResult);

/// Set world space linear velocity of the center of mass.
/// Note that it is illegal to set a non-zero linear velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetLinearVelocity instead.
JPH_CAPI void JPH_MotionProperties_SetLinearVelocity(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocity);

/// Set world space linear velocity of the center of mass, will make sure the value is clamped against the maximum linear velocity.
/// Note that it is illegal to set a non-zero linear velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetLinearVelocity instead.
JPH_CAPI void JPH_MotionProperties_SetLinearVelocityClamped(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocity);

/// Get world space angular velocity of the center of mass
JPH_CAPI void JPH_MotionProperties_GetAngularVelocity(JPH_MotionProperties const* self, JPH_Vec3* outResult);

/// Set world space angular velocity of the center of mass.
/// Note that it is illegal to set a non-zero angular velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetAngularVelocity instead.
JPH_CAPI void JPH_MotionProperties_SetAngularVelocity(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocity);

/// Set world space angular velocity of the center of mass, will make sure the value is clamped against the maximum angular velocity.
/// Note that it is illegal to set a non-zero angular velocity on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::SetAngularVelocity instead.
JPH_CAPI void JPH_MotionProperties_SetAngularVelocityClamped(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocity);

/// Set velocity of body such that it will be rotate/translate by inDeltaPosition/Rotation in inDeltaTime seconds.
/// Note that it is illegal to provide non-zero delta position/rotation on a sleeping body without waking it up afterwards.
/// If you want the body to wake up when it is sleeping, use BodyInterface::MoveKinematic instead.
JPH_CAPI void JPH_MotionProperties_MoveKinematic(JPH_MotionProperties* self, JPH_Vec3 const* inDeltaPosition, JPH_QuatHandle const* inDeltaRotation, float inDeltaTime);

/// Maximum linear velocity that a body can achieve. Used to prevent the system from exploding.
JPH_CAPI float JPH_MotionProperties_GetMaxLinearVelocity(JPH_MotionProperties const* self);

JPH_CAPI void JPH_MotionProperties_SetMaxLinearVelocity(JPH_MotionProperties* self, float inLinearVelocity);

/// Maximum angular velocity that a body can achieve. Used to prevent the system from exploding.
JPH_CAPI float JPH_MotionProperties_GetMaxAngularVelocity(JPH_MotionProperties const* self);

JPH_CAPI void JPH_MotionProperties_SetMaxAngularVelocity(JPH_MotionProperties* self, float inAngularVelocity);

/// Clamp velocity according to limit
JPH_CAPI void JPH_MotionProperties_ClampLinearVelocity(JPH_MotionProperties* self);

JPH_CAPI void JPH_MotionProperties_ClampAngularVelocity(JPH_MotionProperties* self);

/// Get linear damping: dv/dt = -c * v. c. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_MotionProperties_GetLinearDamping(JPH_MotionProperties const* self);

JPH_CAPI void JPH_MotionProperties_SetLinearDamping(JPH_MotionProperties* self, float inLinearDamping);

/// Get angular damping: dw/dt = -c * w. c. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_MotionProperties_GetAngularDamping(JPH_MotionProperties const* self);

JPH_CAPI void JPH_MotionProperties_SetAngularDamping(JPH_MotionProperties* self, float inAngularDamping);

/// Get gravity factor (1 = normal gravity, 0 = no gravity)
JPH_CAPI float JPH_MotionProperties_GetGravityFactor(JPH_MotionProperties const* self);

JPH_CAPI void JPH_MotionProperties_SetGravityFactor(JPH_MotionProperties* self, float inGravityFactor);

/// Set the mass and inertia tensor
JPH_CAPI void JPH_MotionProperties_SetMassProperties(JPH_MotionProperties* self, JPH_EAllowedDOFs inAllowedDOFs, JPH_MassProperties const* inMassProperties);

/// Get inverse mass (1 / mass). Should only be called on a dynamic object (static or kinematic bodies have infinite mass so should be treated as 1 / mass = 0)
JPH_CAPI float JPH_MotionProperties_GetInverseMass(JPH_MotionProperties const* self);

JPH_CAPI float JPH_MotionProperties_GetInverseMassUnchecked(JPH_MotionProperties const* self);

/// Set the inverse mass (1 / mass).
/// Note that mass and inertia are linearly related (e.g. inertia of a sphere with mass m and radius r is \f$2/5 \: m \: r^2\f$).
/// If you change mass, inertia should probably change as well. You can use ScaleToMass to update mass and inertia at the same time.
/// If all your translation degrees of freedom are restricted, make sure this is zero (see EAllowedDOFs).
JPH_CAPI void JPH_MotionProperties_SetInverseMass(JPH_MotionProperties* self, float inInverseMass);

/// Diagonal of inverse inertia matrix: D. Should only be called on a dynamic object (static or kinematic bodies have infinite mass so should be treated as D = 0)
JPH_CAPI void JPH_MotionProperties_GetInverseInertiaDiagonal(JPH_MotionProperties const* self, JPH_Vec3* outResult);

/// Rotation (R) that takes inverse inertia diagonal to local space: \f$I_{body}^{-1} = R \: D \: R^{-1}\f$
JPH_CAPI void JPH_MotionProperties_GetInertiaRotation(JPH_MotionProperties const* self, JPH_QuatHandle* outResult);

/// Set the inverse inertia tensor in local space by setting the diagonal and the rotation: \f$I_{body}^{-1} = R \: D \: R^{-1}\f$.
/// Note that mass and inertia are linearly related (e.g. inertia of a sphere with mass m and radius r is \f$2/5 \: m \: r^2\f$).
/// If you change inertia, mass should probably change as well. You can use ScaleToMass to update mass and inertia at the same time.
/// If all your rotation degrees of freedom are restricted, make sure this is zero (see EAllowedDOFs).
JPH_CAPI void JPH_MotionProperties_SetInverseInertia(JPH_MotionProperties* self, JPH_Vec3 const* inDiagonal, JPH_QuatHandle const* inRot);

/// Sets the mass to inMass and scale the inertia tensor based on the ratio between the old and new mass.
/// Note that this only works when the current mass is finite (i.e. the body is dynamic and translational degrees of freedom are not restricted).
JPH_CAPI void JPH_MotionProperties_ScaleToMass(JPH_MotionProperties* self, float inMass);

/// Get inverse inertia matrix (\f$I_{body}^{-1}\f$). Will be a matrix of zeros for a static or kinematic object.
JPH_CAPI void JPH_MotionProperties_GetLocalSpaceInverseInertia(JPH_MotionProperties const* self, JPH_Matrix44* outResult);

/// Same as GetLocalSpaceInverseInertia() but doesn't check if the body is dynamic
JPH_CAPI void JPH_MotionProperties_GetLocalSpaceInverseInertiaUnchecked(JPH_MotionProperties const* self, JPH_Matrix44* outResult);

/// Get inverse inertia matrix (\f$I^{-1}\f$) for a given object rotation (translation will be ignored). Zero if object is static or kinematic.
JPH_CAPI void JPH_MotionProperties_GetInverseInertiaForRotation(JPH_MotionProperties const* self, JPH_Matrix44 const* inRotation, JPH_Matrix44* outResult);

/// Multiply a vector with the inverse world space inertia tensor (\f$I_{world}^{-1}\f$). Zero if object is static or kinematic.
JPH_CAPI void JPH_MotionProperties_MultiplyWorldSpaceInverseInertiaByVector(JPH_MotionProperties const* self, JPH_QuatHandle const* inBodyRotation, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Velocity of point inPoint (in center of mass space, e.g. on the surface of the body) of the body (unit: m/s)
JPH_CAPI void JPH_MotionProperties_GetPointVelocityCOM(JPH_MotionProperties const* self, JPH_Vec3 const* inPointRelativeToCOM, JPH_Vec3* outResult);

JPH_CAPI void JPH_MotionProperties_GetAccumulatedForce(JPH_MotionProperties const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_MotionProperties_GetAccumulatedTorque(JPH_MotionProperties const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_MotionProperties_ResetForce(JPH_MotionProperties* self);

JPH_CAPI void JPH_MotionProperties_ResetTorque(JPH_MotionProperties* self);

JPH_CAPI void JPH_MotionProperties_ResetMotion(JPH_MotionProperties* self);

/// Returns a vector where the linear components that are not allowed by mAllowedDOFs are set to 0 and the rest to 0xffffffff
JPH_CAPI void JPH_MotionProperties_GetLinearDOFsMask(JPH_MotionProperties const* self, JPH_UVec4* outResult);

/// Takes a translation vector inV and returns a vector where the components that are not allowed by mAllowedDOFs are set to 0
JPH_CAPI void JPH_MotionProperties_LockTranslation(JPH_MotionProperties const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Returns a vector where the angular components that are not allowed by mAllowedDOFs are set to 0 and the rest to 0xffffffff
JPH_CAPI void JPH_MotionProperties_GetAngularDOFsMask(JPH_MotionProperties const* self, JPH_UVec4* outResult);

/// Takes an angular velocity / torque vector inV and returns a vector where the components that are not allowed by mAllowedDOFs are set to 0
JPH_CAPI void JPH_MotionProperties_LockAngular(JPH_MotionProperties const* self, JPH_Vec3 const* inV, JPH_Vec3* outResult);

/// Used only when this body is dynamic and colliding. Override for the number of solver velocity iterations to run, 0 means use the default in PhysicsSettings::mNumVelocitySteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_MotionProperties_SetNumVelocityStepsOverride(JPH_MotionProperties* self, uint inN);

JPH_CAPI uint JPH_MotionProperties_GetNumVelocityStepsOverride(JPH_MotionProperties const* self);

/// Used only when this body is dynamic and colliding. Override for the number of solver position iterations to run, 0 means use the default in PhysicsSettings::mNumPositionSteps. The number of iterations to use is the max of all contacts and constraints in the island.
JPH_CAPI void JPH_MotionProperties_SetNumPositionStepsOverride(JPH_MotionProperties* self, uint inN);

JPH_CAPI uint JPH_MotionProperties_GetNumPositionStepsOverride(JPH_MotionProperties const* self);

///@name Update linear and angular velocity (used during constraint solving)
///@{
JPH_CAPI void JPH_MotionProperties_ApplyLinearVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocity);

JPH_CAPI void JPH_MotionProperties_AddLinearVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocityChange);

JPH_CAPI void JPH_MotionProperties_SubLinearVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inLinearVelocityChange);

JPH_CAPI void JPH_MotionProperties_ApplyAngularVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocity);

JPH_CAPI void JPH_MotionProperties_AddAngularVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocityChange);

JPH_CAPI void JPH_MotionProperties_SubAngularVelocityStep(JPH_MotionProperties* self, JPH_Vec3 const* inAngularVelocityChange);

/// Apply the gyroscopic force (aka Dzhanibekov effect, see https://en.wikipedia.org/wiki/Tennis_racket_theorem)
JPH_CAPI void JPH_MotionProperties_ApplyGyroscopicForceInternal(JPH_MotionProperties* self, JPH_QuatHandle const* inBodyRotation, float inDeltaTime);

/// Apply all accumulated forces, torques and drag (should only be called by the PhysicsSystem)
JPH_CAPI void JPH_MotionProperties_ApplyForceTorqueAndDragInternal(JPH_MotionProperties* self, JPH_QuatHandle const* inBodyRotation, JPH_Vec3 const* inGravity, float inDeltaTime);

/// Access to the island index
JPH_CAPI uint32 JPH_MotionProperties_GetIslandIndexInternal(JPH_MotionProperties const* self);

JPH_CAPI void JPH_MotionProperties_SetIslandIndexInternal(JPH_MotionProperties* self, uint32 inIndex);

/// Access to the index in the active bodies array
JPH_CAPI uint32 JPH_MotionProperties_GetIndexInActiveBodiesInternal(JPH_MotionProperties const* self);

/// Reset spheres to center around inPoints with radius 0
JPH_CAPI void JPH_MotionProperties_ResetSleepTestSpheres(JPH_MotionProperties* self, JPH_Vec3 const* inPoints);

/// Reset the sleep test timer without resetting the sleep test spheres
JPH_CAPI void JPH_MotionProperties_ResetSleepTestTimer(JPH_MotionProperties* self);

/// Accumulate sleep time and return if a body can go to sleep
JPH_CAPI JPH_ECanSleep JPH_MotionProperties_AccumulateSleepTime(JPH_MotionProperties* self, float inDeltaTime, float inTimeBeforeSleep);

/// Saving state for replay
JPH_CAPI void JPH_MotionProperties_SaveState(JPH_MotionProperties const* self, JPH_StateRecorder* inStream);

/// Restoring state for replay
JPH_CAPI void JPH_MotionProperties_RestoreState(JPH_MotionProperties* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_MotorcycleController* JPH_MotorcycleController_Create(JPH_MotorcycleControllerSettings const* inSettings, JPH_VehicleConstraint* inConstraint);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_WheeledVehicleController* JPH_MotorcycleController_AsWheeledVehicleController(JPH_MotorcycleController* self);

/// Get the distance between the front and back wheels
JPH_CAPI float JPH_MotorcycleController_GetWheelBase(JPH_MotorcycleController const* self);

/// Enable or disable the lean spring. This allows you to temporarily disable the lean spring to allow the motorcycle to fall over.
JPH_CAPI void JPH_MotorcycleController_EnableLeanController(JPH_MotorcycleController* self, bool inEnable);

/// Check if the lean spring is enabled.
JPH_CAPI bool JPH_MotorcycleController_IsLeanControllerEnabled(JPH_MotorcycleController const* self);

/// Enable or disable the lean steering limit. When enabled (default) the steering angle is limited based on the vehicle speed to prevent steering that would cause an inertial force that causes the motorcycle to topple over.
JPH_CAPI void JPH_MotorcycleController_EnableLeanSteeringLimit(JPH_MotorcycleController* self, bool inEnable);

JPH_CAPI bool JPH_MotorcycleController_IsLeanSteeringLimitEnabled(JPH_MotorcycleController const* self);

/// Spring constant for the lean spring
JPH_CAPI void JPH_MotorcycleController_SetLeanSpringConstant(JPH_MotorcycleController* self, float inConstant);

JPH_CAPI float JPH_MotorcycleController_GetLeanSpringConstant(JPH_MotorcycleController const* self);

/// Spring damping constant for the lean spring
JPH_CAPI void JPH_MotorcycleController_SetLeanSpringDamping(JPH_MotorcycleController* self, float inDamping);

JPH_CAPI float JPH_MotorcycleController_GetLeanSpringDamping(JPH_MotorcycleController const* self);

/// The lean spring applies an additional force equal to this coefficient * Integral(delta angle, 0, t), this effectively makes the lean spring a PID controller
JPH_CAPI void JPH_MotorcycleController_SetLeanSpringIntegrationCoefficient(JPH_MotorcycleController* self, float inCoefficient);

JPH_CAPI float JPH_MotorcycleController_GetLeanSpringIntegrationCoefficient(JPH_MotorcycleController const* self);

/// How much to decay the angle integral when the wheels are not touching the floor: new_value = e^(-decay * t) * initial_value
JPH_CAPI void JPH_MotorcycleController_SetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleController* self, float inDecay);

JPH_CAPI float JPH_MotorcycleController_GetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleController const* self);

/// How much to smooth the lean angle (0 = no smoothing, 1 = lean angle never changes)
/// Note that this is frame rate dependent because the formula is: smoothing_factor * previous + (1 - smoothing_factor) * current
JPH_CAPI void JPH_MotorcycleController_SetLeanSmoothingFactor(JPH_MotorcycleController* self, float inFactor);

JPH_CAPI float JPH_MotorcycleController_GetLeanSmoothingFactor(JPH_MotorcycleController const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_MotorcycleControllerSettings* JPH_MotorcycleControllerSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_WheeledVehicleControllerSettings* JPH_MotorcycleControllerSettings_AsWheeledVehicleControllerSettings(JPH_MotorcycleControllerSettings* self);

/// How far we're willing to make the bike lean over in turns (in radians)
JPH_CAPI float JPH_MotorcycleControllerSettings_GetMaxLeanAngle(JPH_MotorcycleControllerSettings const* self);

/// How far we're willing to make the bike lean over in turns (in radians)
JPH_CAPI void JPH_MotorcycleControllerSettings_SetMaxLeanAngle(JPH_MotorcycleControllerSettings* self, float mMaxLeanAngle);

/// Spring constant for the lean spring
JPH_CAPI float JPH_MotorcycleControllerSettings_GetLeanSpringConstant(JPH_MotorcycleControllerSettings const* self);

/// Spring constant for the lean spring
JPH_CAPI void JPH_MotorcycleControllerSettings_SetLeanSpringConstant(JPH_MotorcycleControllerSettings* self, float mLeanSpringConstant);

/// Spring damping constant for the lean spring
JPH_CAPI float JPH_MotorcycleControllerSettings_GetLeanSpringDamping(JPH_MotorcycleControllerSettings const* self);

/// Spring damping constant for the lean spring
JPH_CAPI void JPH_MotorcycleControllerSettings_SetLeanSpringDamping(JPH_MotorcycleControllerSettings* self, float mLeanSpringDamping);

/// The lean spring applies an additional force equal to this coefficient * Integral(delta angle, 0, t), this effectively makes the lean spring a PID controller
JPH_CAPI float JPH_MotorcycleControllerSettings_GetLeanSpringIntegrationCoefficient(JPH_MotorcycleControllerSettings const* self);

/// The lean spring applies an additional force equal to this coefficient * Integral(delta angle, 0, t), this effectively makes the lean spring a PID controller
JPH_CAPI void JPH_MotorcycleControllerSettings_SetLeanSpringIntegrationCoefficient(JPH_MotorcycleControllerSettings* self, float mLeanSpringIntegrationCoefficient);

/// How much to decay the angle integral when the wheels are not touching the floor: new_value = e^(-decay * t) * initial_value
JPH_CAPI float JPH_MotorcycleControllerSettings_GetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleControllerSettings const* self);

/// How much to decay the angle integral when the wheels are not touching the floor: new_value = e^(-decay * t) * initial_value
JPH_CAPI void JPH_MotorcycleControllerSettings_SetLeanSpringIntegrationCoefficientDecay(JPH_MotorcycleControllerSettings* self, float mLeanSpringIntegrationCoefficientDecay);

/// How much to smooth the lean angle (0 = no smoothing, 1 = lean angle never changes)
/// Note that this is frame rate dependent because the formula is: smoothing_factor * previous + (1 - smoothing_factor) * current
JPH_CAPI float JPH_MotorcycleControllerSettings_GetLeanSmoothingFactor(JPH_MotorcycleControllerSettings const* self);

/// How much to smooth the lean angle (0 = no smoothing, 1 = lean angle never changes)
/// Note that this is frame rate dependent because the formula is: smoothing_factor * previous + (1 - smoothing_factor) * current
JPH_CAPI void JPH_MotorcycleControllerSettings_SetLeanSmoothingFactor(JPH_MotorcycleControllerSettings* self, float mLeanSmoothingFactor);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_MotorSettings* JPH_MotorSettings_Create(void);

JPH_CAPI JPH_MotorSettings* JPH_MotorSettings_Create1(JPH_MotorSettings const* param0);

JPH_CAPI JPH_MotorSettings* JPH_MotorSettings_Create2(JPH_ESpringMode inMode, float inFrequency, float inDamping);

JPH_CAPI JPH_MotorSettings* JPH_MotorSettings_Create3(float inFrequency, float inDamping);

JPH_CAPI JPH_MotorSettings* JPH_MotorSettings_Create4(JPH_ESpringMode inMode, float inFrequency, float inDamping, float inForceLimit, float inTorqueLimit);

JPH_CAPI JPH_MotorSettings* JPH_MotorSettings_Create5(float inFrequency, float inDamping, float inForceLimit, float inTorqueLimit);

JPH_CAPI void JPH_MotorSettings_Destroy(JPH_MotorSettings* self);

/// Settings for the spring that is used to drive to the position target (not used when motor is a velocity motor).
JPH_CAPI void JPH_MotorSettings_GetSpringSettings(JPH_MotorSettings const* self, JPH_SpringSettings* outResult);

/// Settings for the spring that is used to drive to the position target (not used when motor is a velocity motor).
JPH_CAPI void JPH_MotorSettings_SetSpringSettings(JPH_MotorSettings* self, JPH_SpringSettings* mSpringSettings);

/// Minimum force to apply in case of a linear constraint (N). Usually this is -mMaxForceLimit unless you want a motor that can e.g. push but not pull. Not used when motor is an angular motor.
JPH_CAPI float JPH_MotorSettings_GetMinForceLimit(JPH_MotorSettings const* self);

/// Minimum force to apply in case of a linear constraint (N). Usually this is -mMaxForceLimit unless you want a motor that can e.g. push but not pull. Not used when motor is an angular motor.
JPH_CAPI void JPH_MotorSettings_SetMinForceLimit(JPH_MotorSettings* self, float mMinForceLimit);

/// Maximum force to apply in case of a linear constraint (N). Not used when motor is an angular motor.
JPH_CAPI float JPH_MotorSettings_GetMaxForceLimit(JPH_MotorSettings const* self);

/// Maximum force to apply in case of a linear constraint (N). Not used when motor is an angular motor.
JPH_CAPI void JPH_MotorSettings_SetMaxForceLimit(JPH_MotorSettings* self, float mMaxForceLimit);

/// Minimum torque to apply in case of a angular constraint (N m). Usually this is -mMaxTorqueLimit unless you want a motor that can e.g. push but not pull. Not used when motor is a linear motor.
JPH_CAPI float JPH_MotorSettings_GetMinTorqueLimit(JPH_MotorSettings const* self);

/// Minimum torque to apply in case of a angular constraint (N m). Usually this is -mMaxTorqueLimit unless you want a motor that can e.g. push but not pull. Not used when motor is a linear motor.
JPH_CAPI void JPH_MotorSettings_SetMinTorqueLimit(JPH_MotorSettings* self, float mMinTorqueLimit);

/// Maximum torque to apply in case of a angular constraint (N m). Not used when motor is a linear motor.
JPH_CAPI float JPH_MotorSettings_GetMaxTorqueLimit(JPH_MotorSettings const* self);

/// Maximum torque to apply in case of a angular constraint (N m). Not used when motor is a linear motor.
JPH_CAPI void JPH_MotorSettings_SetMaxTorqueLimit(JPH_MotorSettings* self, float mMaxTorqueLimit);

/// Set asymmetric force limits
JPH_CAPI void JPH_MotorSettings_SetForceLimits(JPH_MotorSettings* self, float inMin, float inMax);

/// Set asymmetric torque limits
JPH_CAPI void JPH_MotorSettings_SetTorqueLimits(JPH_MotorSettings* self, float inMin, float inMax);

/// Set symmetric force limits
JPH_CAPI void JPH_MotorSettings_SetForceLimit(JPH_MotorSettings* self, float inLimit);

/// Set symmetric torque limits
JPH_CAPI void JPH_MotorSettings_SetTorqueLimit(JPH_MotorSettings* self, float inLimit);

/// Check if settings are valid
JPH_CAPI bool JPH_MotorSettings_IsValid(JPH_MotorSettings const* self);

/// Saves the contents of the motor settings in binary form to inStream.
JPH_CAPI void JPH_MotorSettings_SaveBinaryState(JPH_MotorSettings const* self, JPH_StreamOut* inStream);

/// Restores contents from the binary stream inStream.
JPH_CAPI void JPH_MotorSettings_RestoreBinaryState(JPH_MotorSettings* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_MutableCompoundShape* JPH_MutableCompoundShape_Create(void);

JPH_CAPI JPH_MutableCompoundShape* JPH_MutableCompoundShape_Create1(JPH_MutableCompoundShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CompoundShape* JPH_MutableCompoundShape_AsCompoundShape(JPH_MutableCompoundShape* self);

/// Clone this shape. Can be used to avoid race conditions. See the documentation of this class for more information.
JPH_CAPI void JPH_MutableCompoundShape_Clone(JPH_MutableCompoundShape const* self, JPH_MutableCompoundShapeRef* outResult);

/// Adding a new shape.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
/// @param inPosition The position of the new shape
/// @param inRotation The orientation of the new shape
/// @param inShape The shape to add
/// @param inUserData User data that will be stored with the shape and can be retrieved using GetCompoundUserData
/// @param inIndex Index where to insert the shape, UINT_MAX to add to the end
/// @return The index of the newly added shape
JPH_CAPI uint JPH_MutableCompoundShape_AddShape(JPH_MutableCompoundShape* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape, uint32 inUserData, uint inIndex);

/// Remove a shape by index.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
JPH_CAPI void JPH_MutableCompoundShape_RemoveShape(JPH_MutableCompoundShape* self, uint inIndex);

/// Modify the position / orientation of a shape.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
JPH_CAPI void JPH_MutableCompoundShape_ModifyShape(JPH_MutableCompoundShape* self, uint inIndex, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation);

/// Modify the position / orientation and shape at the same time.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
JPH_CAPI void JPH_MutableCompoundShape_ModifyShape1(JPH_MutableCompoundShape* self, uint inIndex, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape);

/// @brief Batch set positions / orientations, this avoids duplicate work due to bounding box calculation.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
/// @param inStartIndex Index of first shape to update
/// @param inNumber Number of shapes to update
/// @param inPositions A list of positions with arbitrary stride
/// @param inRotations A list of orientations with arbitrary stride
/// @param inPositionStride The position stride (the number of bytes between the first and second element)
/// @param inRotationStride The orientation stride (the number of bytes between the first and second element)
JPH_CAPI void JPH_MutableCompoundShape_ModifyShapes(JPH_MutableCompoundShape* self, uint inStartIndex, uint inNumber, JPH_Vec3 const* inPositions, JPH_QuatHandle const* inRotations, uint inPositionStride, uint inRotationStride);

/// @brief Batch set positions / orientations / shapes, this avoids duplicate work due to bounding box calculation.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
/// @param inStartIndex Index of first shape to update
/// @param inNumber Number of shapes to update
/// @param inPositions A list of positions with arbitrary stride
/// @param inRotations A list of orientations with arbitrary stride
/// @param inShapes A list of shapes with arbitrary stride
/// @param inPositionStride The position stride (the number of bytes between the first and second element)
/// @param inRotationStride The orientation stride (the number of bytes between the first and second element)
/// @param inShapeStride The shape stride (the number of bytes between the first and second element)
JPH_CAPI void JPH_MutableCompoundShape_ModifyShapes1(JPH_MutableCompoundShape* self, uint inStartIndex, uint inNumber, JPH_Vec3 const* inPositions, JPH_QuatHandle const* inRotations, JPH_Shape const** inShapes, uint inPositionStride, uint inRotationStride, uint inShapeStride);

/// Recalculate the center of mass and shift all objects so they're centered around it
/// (this needs to be done of dynamic bodies and if the center of mass changes significantly due to adding / removing / repositioning sub shapes or else the simulation will look unnatural)
/// Note that after adjusting the center of mass of an object you need to call BodyInterface::NotifyShapeChanged and Constraint::NotifyShapeChanged on the relevant bodies / constraints.
/// Beware this can create a race condition if you're running collision queries in parallel. See class documentation for more information.
JPH_CAPI void JPH_MutableCompoundShape_AdjustCenterOfMass(JPH_MutableCompoundShape* self);

//----------------------------------------------------------------

JPH_CAPI JPH_MutableCompoundShapeSettings* JPH_MutableCompoundShapeSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CompoundShapeSettings* JPH_MutableCompoundShapeSettings_AsCompoundShapeSettings(JPH_MutableCompoundShapeSettings* self);

//----------------------------------------------------------------

JPH_CAPI JPH_NarrowPhaseQuery* JPH_NarrowPhaseQuery_Create(void);

JPH_CAPI void JPH_NarrowPhaseQuery_Destroy(JPH_NarrowPhaseQuery* self);

/// Initialize the interface (should only be called by PhysicsSystem)
JPH_CAPI void JPH_NarrowPhaseQuery_Init(JPH_NarrowPhaseQuery* self, JPH_BodyLockInterface* inBodyLockInterface, JPH_BroadPhaseQuery* inBroadPhaseQuery);

/// Cast a ray and find the closest hit. Returns true if it finds a hit. Hits further than ioHit.mFraction will not be considered and in this case ioHit will remain unmodified (and the function will return false).
/// Convex objects will be treated as solid (meaning if the ray starts inside, you'll get a hit fraction of 0) and back face hits against triangles are returned.
/// If you want the surface normal of the hit use Body::GetWorldSpaceSurfaceNormal(ioHit.mSubShapeID2, inRay.GetPointOnRay(ioHit.mFraction)) on body with ID ioHit.mBodyID.
JPH_CAPI bool JPH_NarrowPhaseQuery_CastRay(JPH_NarrowPhaseQuery const* self, JPH_RRayCast const* inRay, JPH_RayCastResult* ioHit, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter);

/// Cast a ray, allows collecting multiple hits. Note that this version is more flexible but also slightly slower than the CastRay function that returns only a single hit.
/// If you want the surface normal of the hit use Body::GetWorldSpaceSurfaceNormal(collected sub shape ID, inRay.GetPointOnRay(collected fraction)) on body with collected body ID.
JPH_CAPI void JPH_NarrowPhaseQuery_CastRay1(JPH_NarrowPhaseQuery const* self, JPH_RRayCast const* inRay, JPH_RayCastSettings const* inRayCastSettings, JPH_CastRayCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

/// Check if inPoint is inside any shapes. For this tests all shapes are treated as if they were solid.
/// For a mesh shape, this test will only provide sensible information if the mesh is a closed manifold.
/// For each shape that collides, ioCollector will receive a hit
JPH_CAPI void JPH_NarrowPhaseQuery_CollidePoint(JPH_NarrowPhaseQuery const* self, JPH_Vec3 const* inPoint, JPH_CollidePointCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

/// Collide a shape with the system
/// @param inShape Shape to test
/// @param inShapeScale Scale in local space of shape
/// @param inCenterOfMassTransform Center of mass transform for the shape
/// @param inCollideShapeSettings Settings
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. inCenterOfMassTransform.GetTranslation() since floats are most accurate near the origin
/// @param ioCollector Collector that receives the hits
/// @param inBroadPhaseLayerFilter Filter that filters at broadphase level
/// @param inObjectLayerFilter Filter that filters at layer level
/// @param inBodyFilter Filter that filters at body level
/// @param inShapeFilter Filter that filters at shape level
JPH_CAPI void JPH_NarrowPhaseQuery_CollideShape(JPH_NarrowPhaseQuery const* self, JPH_Shape const* inShape, JPH_Vec3 const* inShapeScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

/// Same as CollideShape, but uses InternalEdgeRemovingCollector to remove internal edges from the collision results (a.k.a. ghost collisions)
JPH_CAPI void JPH_NarrowPhaseQuery_CollideShapeWithInternalEdgeRemoval(JPH_NarrowPhaseQuery const* self, JPH_Shape const* inShape, JPH_Vec3 const* inShapeScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

/// Cast a shape and report any hits to ioCollector
/// @param inShapeCast The shape cast and its position and direction
/// @param inShapeCastSettings Settings for the shape cast
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. inShapeCast.mCenterOfMassStart.GetTranslation() since floats are most accurate near the origin
/// @param ioCollector Collector that receives the hits
/// @param inBroadPhaseLayerFilter Filter that filters at broadphase level
/// @param inObjectLayerFilter Filter that filters at layer level
/// @param inBodyFilter Filter that filters at body level
/// @param inShapeFilter Filter that filters at shape level
JPH_CAPI void JPH_NarrowPhaseQuery_CastShape(JPH_NarrowPhaseQuery const* self, JPH_RShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inBaseOffset, JPH_CastShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

/// Collect all leaf transformed shapes that fall inside world space box inBox
JPH_CAPI void JPH_NarrowPhaseQuery_CollectTransformedShapes(JPH_NarrowPhaseQuery const* self, JPH_AABox const* inBox, JPH_TransformedShapeCollector* ioCollector, JPH_BroadPhaseLayerFilter const* inBroadPhaseLayerFilter, JPH_ObjectLayerFilter const* inObjectLayerFilter, JPH_BodyFilter const* inBodyFilter, JPH_ShapeFilter const* inShapeFilter);

//----------------------------------------------------------------

JPH_CAPI JPH_NodeCodecQuadTreeHalfFloat* JPH_NodeCodecQuadTreeHalfFloat_Create(void);

JPH_CAPI void JPH_NodeCodecQuadTreeHalfFloat_Destroy(JPH_NodeCodecQuadTreeHalfFloat* self);

/// Number of child nodes of this node
JPH_CAPI int JPH_NodeCodecQuadTreeHalfFloat_GetNumChildrenPerNode(void);

/// Size of the header (an empty struct is always > 0 bytes so this needs a separate variable)
JPH_CAPI int JPH_NodeCodecQuadTreeHalfFloat_GetHeaderSize(void);

/// Stack size to use during DecodingContext::sWalkTree
JPH_CAPI int JPH_NodeCodecQuadTreeHalfFloat_GetStackSize(void);

//----------------------------------------------------------------

JPH_CAPI JPH_ObjectLayerPairFilterMask* JPH_ObjectLayerPairFilterMask_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ObjectLayerPairFilter* JPH_ObjectLayerPairFilterMask_AsObjectLayerPairFilter(JPH_ObjectLayerPairFilterMask* self);

/// Number of bits for the group and mask bits
JPH_CAPI uint32 JPH_ObjectLayerPairFilterMask_GetNumBits(void);

JPH_CAPI uint32 JPH_ObjectLayerPairFilterMask_GetMask(void);

/// Construct an ObjectLayer from a group and mask bits
JPH_CAPI ObjectLayer JPH_ObjectLayerPairFilterMask_sGetObjectLayer(uint32 inGroup, uint32 inMask);

/// Get the group bits from an ObjectLayer
JPH_CAPI uint32 JPH_ObjectLayerPairFilterMask_sGetGroup(ObjectLayer inObjectLayer);

/// Get the mask bits from an ObjectLayer
JPH_CAPI uint32 JPH_ObjectLayerPairFilterMask_sGetMask(ObjectLayer inObjectLayer);

//----------------------------------------------------------------

/// Constructs the table with inNumObjectLayers Layers, initially all layer pairs are disabled
JPH_CAPI JPH_ObjectLayerPairFilterTable* JPH_ObjectLayerPairFilterTable_Create(uint inNumObjectLayers);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ObjectLayerPairFilter* JPH_ObjectLayerPairFilterTable_AsObjectLayerPairFilter(JPH_ObjectLayerPairFilterTable* self);

/// Get the number of object layers
JPH_CAPI uint JPH_ObjectLayerPairFilterTable_GetNumObjectLayers(JPH_ObjectLayerPairFilterTable const* self);

/// Disable collision between two object layers
JPH_CAPI void JPH_ObjectLayerPairFilterTable_DisableCollision(JPH_ObjectLayerPairFilterTable* self, ObjectLayer inLayer1, ObjectLayer inLayer2);

/// Enable collision between two object layers
JPH_CAPI void JPH_ObjectLayerPairFilterTable_EnableCollision(JPH_ObjectLayerPairFilterTable* self, ObjectLayer inLayer1, ObjectLayer inLayer2);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_ObjectVsBroadPhaseLayerFilterMask* JPH_ObjectVsBroadPhaseLayerFilterMask_Create(JPH_BroadPhaseLayerInterfaceMask const* inBroadPhaseLayerInterface);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ObjectVsBroadPhaseLayerFilter* JPH_ObjectVsBroadPhaseLayerFilterMask_AsObjectVsBroadPhaseLayerFilter(JPH_ObjectVsBroadPhaseLayerFilterMask* self);

//----------------------------------------------------------------

/// Construct the table
/// @param inBroadPhaseLayerInterface The broad phase layer interface that maps object layers to broad phase layers
/// @param inNumBroadPhaseLayers Number of broad phase layers
/// @param inObjectLayerPairFilter The object layer pair filter that determines which object layers can collide
/// @param inNumObjectLayers Number of object layers
JPH_CAPI JPH_ObjectVsBroadPhaseLayerFilterTable* JPH_ObjectVsBroadPhaseLayerFilterTable_Create(JPH_BroadPhaseLayerInterface const* inBroadPhaseLayerInterface, uint inNumBroadPhaseLayers, JPH_ObjectLayerPairFilter const* inObjectLayerPairFilter, uint inNumObjectLayers);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ObjectVsBroadPhaseLayerFilter* JPH_ObjectVsBroadPhaseLayerFilterTable_AsObjectVsBroadPhaseLayerFilter(JPH_ObjectVsBroadPhaseLayerFilterTable* self);

/// Get the total number of broadphase layers
JPH_CAPI uint JPH_ObjectVsBroadPhaseLayerFilterTable_GetNumBroadPhaseLayers(JPH_ObjectVsBroadPhaseLayerFilterTable const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_OffsetCenterOfMassShape* JPH_OffsetCenterOfMassShape_Create(void);

JPH_CAPI JPH_OffsetCenterOfMassShape* JPH_OffsetCenterOfMassShape_Create1(JPH_OffsetCenterOfMassShapeSettings const* inSettings, JPH_ShapeResult* outResult);

JPH_CAPI JPH_OffsetCenterOfMassShape* JPH_OffsetCenterOfMassShape_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inOffset);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DecoratedShape* JPH_OffsetCenterOfMassShape_AsDecoratedShape(JPH_OffsetCenterOfMassShape* self);

/// Access the offset that is applied to the center of mass
JPH_CAPI void JPH_OffsetCenterOfMassShape_GetOffset(JPH_OffsetCenterOfMassShape const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_OffsetCenterOfMassShapeSettings* JPH_OffsetCenterOfMassShapeSettings_Create(void);

/// Construct with shape settings, can be serialized.
JPH_CAPI JPH_OffsetCenterOfMassShapeSettings* JPH_OffsetCenterOfMassShapeSettings_Create1(JPH_Vec3 const* inOffset, JPH_ShapeSettings const* inShape);

/// Variant that uses a concrete shape, which means this object cannot be serialized.
JPH_CAPI JPH_OffsetCenterOfMassShapeSettings* JPH_OffsetCenterOfMassShapeSettings_Create2(JPH_Vec3 const* inOffset, JPH_Shape const* inShape);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DecoratedShapeSettings* JPH_OffsetCenterOfMassShapeSettings_AsDecoratedShapeSettings(JPH_OffsetCenterOfMassShapeSettings* self);

/// Offset to be applied to the center of mass of the child shape
JPH_CAPI void JPH_OffsetCenterOfMassShapeSettings_GetOffset(JPH_OffsetCenterOfMassShapeSettings const* self, JPH_Vec3* outResult);

/// Offset to be applied to the center of mass of the child shape
JPH_CAPI void JPH_OffsetCenterOfMassShapeSettings_SetOffset(JPH_OffsetCenterOfMassShapeSettings* self, JPH_Vec3* mOffset);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_OrientedBox* JPH_OrientedBox_Create(void);

JPH_CAPI JPH_OrientedBox* JPH_OrientedBox_Create1(JPH_Matrix44 const* inOrientation, JPH_Vec3 const* inHalfExtents);

/// Construct from axis aligned box and transform. Only works for rotation/translation matrix (no scaling / shearing).
JPH_CAPI JPH_OrientedBox* JPH_OrientedBox_Create2(JPH_Matrix44 const* inOrientation, JPH_AABox const* inBox);

JPH_CAPI void JPH_OrientedBox_Destroy(JPH_OrientedBox* self);

/// Transform that positions and rotates the local space axis aligned box into world space
JPH_CAPI void JPH_OrientedBox_GetOrientation(JPH_OrientedBox const* self, JPH_Matrix44* outResult);

/// Transform that positions and rotates the local space axis aligned box into world space
JPH_CAPI void JPH_OrientedBox_SetOrientation(JPH_OrientedBox* self, JPH_Matrix44* mOrientation);

/// Half extents (half the size of the edge) of the local space axis aligned box
JPH_CAPI void JPH_OrientedBox_GetHalfExtents(JPH_OrientedBox const* self, JPH_Vec3* outResult);

/// Half extents (half the size of the edge) of the local space axis aligned box
JPH_CAPI void JPH_OrientedBox_SetHalfExtents(JPH_OrientedBox* self, JPH_Vec3* mHalfExtents);

/// Test if oriented box overlaps with axis aligned box each other
JPH_CAPI bool JPH_OrientedBox_Overlaps(JPH_OrientedBox const* self, JPH_AABox const* inBox, float inEpsilon);

/// Test if two oriented boxes overlap each other
JPH_CAPI bool JPH_OrientedBox_Overlaps1(JPH_OrientedBox const* self, JPH_OrientedBox const* inBox, float inEpsilon);

//----------------------------------------------------------------

/// Construct point constraint
JPH_CAPI JPH_PathConstraint* JPH_PathConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_PathConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_PathConstraint_AsTwoBodyConstraint(JPH_PathConstraint* self);

/// Update the path for this constraint
JPH_CAPI void JPH_PathConstraint_SetPath(JPH_PathConstraint* self, JPH_PathConstraintPath const* inPath, float inPathFraction);

/// Access to the current path
JPH_CAPI JPH_PathConstraintPath const* JPH_PathConstraint_GetPath(JPH_PathConstraint const* self);

/// Access to the current fraction along the path e [0, GetPath()->GetMaxPathFraction()]
JPH_CAPI float JPH_PathConstraint_GetPathFraction(JPH_PathConstraint const* self);

/// Friction control
JPH_CAPI void JPH_PathConstraint_SetMaxFrictionForce(JPH_PathConstraint* self, float inFrictionForce);

JPH_CAPI float JPH_PathConstraint_GetMaxFrictionForce(JPH_PathConstraint const* self);

/// Position motor settings
JPH_CAPI JPH_MotorSettings* JPH_PathConstraint_GetPositionMotorSettings(JPH_PathConstraint* self);

JPH_CAPI JPH_MotorSettings const* JPH_PathConstraint_GetPositionMotorSettings1(JPH_PathConstraint const* self);

JPH_CAPI void JPH_PathConstraint_SetPositionMotorState(JPH_PathConstraint* self, JPH_EMotorState inState);

JPH_CAPI JPH_EMotorState JPH_PathConstraint_GetPositionMotorState(JPH_PathConstraint const* self);

JPH_CAPI void JPH_PathConstraint_SetTargetVelocity(JPH_PathConstraint* self, float inVelocity);

JPH_CAPI float JPH_PathConstraint_GetTargetVelocity(JPH_PathConstraint const* self);

JPH_CAPI void JPH_PathConstraint_SetTargetPathFraction(JPH_PathConstraint* self, float inFraction);

JPH_CAPI float JPH_PathConstraint_GetTargetPathFraction(JPH_PathConstraint const* self);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_PathConstraint_GetTotalLambdaPosition(JPH_PathConstraint const* self, JPH_Vector2* outResult);

JPH_CAPI float JPH_PathConstraint_GetTotalLambdaPositionLimits(JPH_PathConstraint const* self);

JPH_CAPI float JPH_PathConstraint_GetTotalLambdaMotor(JPH_PathConstraint const* self);

JPH_CAPI void JPH_PathConstraint_GetTotalLambdaRotationHinge(JPH_PathConstraint const* self, JPH_Vector2* outResult);

JPH_CAPI void JPH_PathConstraint_GetTotalLambdaRotation(JPH_PathConstraint const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_PathConstraintPathRefTarget* JPH_PathConstraintPath_AsRefTarget(JPH_PathConstraintPath* self);

/// Gets the max fraction along the path. I.e. sort of the length of the path.
JPH_CAPI float JPH_PathConstraintPath_GetPathMaxFraction(JPH_PathConstraintPath const* self);

/// Get the globally closest point on the curve (Could be slow!)
/// @param inPosition Position to find closest point for
/// @param inFractionHint Last known fraction along the path (can be used to speed up the search)
/// @return Fraction of closest point along the path
JPH_CAPI float JPH_PathConstraintPath_GetClosestPoint(JPH_PathConstraintPath const* self, JPH_Vec3 const* inPosition, float inFractionHint);

/// Given the fraction along the path, get the point, tangent and normal.
/// @param inFraction Fraction along the path [0, GetPathMaxFraction()].
/// @param outPathPosition Returns the closest position to inSearchPosition on the path.
/// @param outPathTangent Returns the tangent to the path at outPathPosition (the vector that follows the direction of the path)
/// @param outPathNormal Return the normal to the path at outPathPosition (a vector that's perpendicular to outPathTangent)
/// @param outPathBinormal Returns the binormal to the path at outPathPosition (a vector so that normal cross tangent = binormal)
JPH_CAPI void JPH_PathConstraintPath_GetPointOnPath(JPH_PathConstraintPath const* self, float inFraction, JPH_Vec3* outPathPosition, JPH_Vec3* outPathTangent, JPH_Vec3* outPathNormal, JPH_Vec3* outPathBinormal);

/// If the path is looping or not. If a path is looping, the first and last point are automatically connected to each other. They should not be the same points.
JPH_CAPI void JPH_PathConstraintPath_SetIsLooping(JPH_PathConstraintPath* self, bool inIsLooping);

JPH_CAPI bool JPH_PathConstraintPath_IsLooping(JPH_PathConstraintPath const* self);

/// Draw the path relative to inBaseTransform. Used for debug purposes.
JPH_CAPI void JPH_PathConstraintPath_DrawPath(JPH_PathConstraintPath const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inBaseTransform);

/// Saves the contents of the path in binary form to inStream.
JPH_CAPI void JPH_PathConstraintPath_SaveBinaryState(JPH_PathConstraintPath const* self, JPH_StreamOut* inStream);

/// Creates a Shape of the correct type and restores its contents from the binary stream inStream.
JPH_CAPI void JPH_PathConstraintPath_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_PathConstraintPathResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_PathConstraintPathHermite* JPH_PathConstraintPathHermite_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_PathConstraintPath* JPH_PathConstraintPathHermite_AsPathConstraintPath(JPH_PathConstraintPathHermite* self);

/// Adds a point to the path
JPH_CAPI void JPH_PathConstraintPathHermite_AddPoint(JPH_PathConstraintPathHermite* self, JPH_Vec3 const* inPosition, JPH_Vec3 const* inTangent, JPH_Vec3 const* inNormal);

//----------------------------------------------------------------

JPH_CAPI JPH_PathConstraintSettings* JPH_PathConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_PathConstraintSettings_AsTwoBodyConstraintSettings(JPH_PathConstraintSettings* self);

/// The path that constrains the two bodies
JPH_CAPI void JPH_PathConstraintSettings_GetPath(JPH_PathConstraintSettings const* self, JPH_PathConstraintPathRefConst* outResult);

/// The path that constrains the two bodies
JPH_CAPI void JPH_PathConstraintSettings_SetPath(JPH_PathConstraintSettings* self, JPH_PathConstraintPathRefConst* mPath);

/// The position of the path start relative to world transform of body 1
JPH_CAPI void JPH_PathConstraintSettings_GetPathPosition(JPH_PathConstraintSettings const* self, JPH_Vec3* outResult);

/// The position of the path start relative to world transform of body 1
JPH_CAPI void JPH_PathConstraintSettings_SetPathPosition(JPH_PathConstraintSettings* self, JPH_Vec3* mPathPosition);

/// The rotation of the path start relative to world transform of body 1
JPH_CAPI void JPH_PathConstraintSettings_GetPathRotation(JPH_PathConstraintSettings const* self, JPH_QuatHandle* outResult);

/// The rotation of the path start relative to world transform of body 1
JPH_CAPI void JPH_PathConstraintSettings_SetPathRotation(JPH_PathConstraintSettings* self, JPH_QuatHandle* mPathRotation);

/// The fraction along the path that corresponds to the initial position of body 2. Usually this is 0, the beginning of the path. But if you want to start an object halfway the path you can calculate this with mPath->GetClosestPoint(point on path to attach body to).
JPH_CAPI float JPH_PathConstraintSettings_GetPathFraction(JPH_PathConstraintSettings const* self);

/// The fraction along the path that corresponds to the initial position of body 2. Usually this is 0, the beginning of the path. But if you want to start an object halfway the path you can calculate this with mPath->GetClosestPoint(point on path to attach body to).
JPH_CAPI void JPH_PathConstraintSettings_SetPathFraction(JPH_PathConstraintSettings* self, float mPathFraction);

/// Maximum amount of friction force to apply (N) when not driven by a motor.
JPH_CAPI float JPH_PathConstraintSettings_GetMaxFrictionForce(JPH_PathConstraintSettings const* self);

/// Maximum amount of friction force to apply (N) when not driven by a motor.
JPH_CAPI void JPH_PathConstraintSettings_SetMaxFrictionForce(JPH_PathConstraintSettings* self, float mMaxFrictionForce);

/// In case the constraint is powered, this determines the motor settings along the path
JPH_CAPI void JPH_PathConstraintSettings_GetPositionMotorSettings(JPH_PathConstraintSettings const* self, JPH_MotorSettings* outResult);

/// In case the constraint is powered, this determines the motor settings along the path
JPH_CAPI void JPH_PathConstraintSettings_SetPositionMotorSettings(JPH_PathConstraintSettings* self, JPH_MotorSettings* mPositionMotorSettings);

/// How to constrain the rotation of the body to the path
JPH_CAPI JPH_EPathRotationConstraintType JPH_PathConstraintSettings_GetRotationConstraintType(JPH_PathConstraintSettings const* self);

/// How to constrain the rotation of the body to the path
JPH_CAPI void JPH_PathConstraintSettings_SetRotationConstraintType(JPH_PathConstraintSettings* self, JPH_EPathRotationConstraintType mRotationConstraintType);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_PhysicsMaterial* JPH_PhysicsMaterial_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_PhysicsMaterialRefTarget* JPH_PhysicsMaterial_AsRefTarget(JPH_PhysicsMaterial* self);

/// Default material that is used when a shape has no materials defined
JPH_CAPI void JPH_PhysicsMaterial_GetDefault(JPH_PhysicsMaterialRefConst* outResult);

/// Default material that is used when a shape has no materials defined
JPH_CAPI void JPH_PhysicsMaterial_SetDefault(JPH_PhysicsMaterialRefConst* sDefault);

JPH_CAPI char const* JPH_PhysicsMaterial_GetDebugName(JPH_PhysicsMaterial const* self);

JPH_CAPI void JPH_PhysicsMaterial_GetDebugColor(JPH_PhysicsMaterial const* self, JPH_Color* outResult);

/// Saves the contents of the material in binary form to inStream.
JPH_CAPI void JPH_PhysicsMaterial_SaveBinaryState(JPH_PhysicsMaterial const* self, JPH_StreamOut* inStream);

/// Creates a PhysicsMaterial of the correct type and restores its contents from the binary stream inStream.
JPH_CAPI void JPH_PhysicsMaterial_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_PhysicsMaterialResult* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_PhysicsMaterialSimple* JPH_PhysicsMaterialSimple_Create(void);

JPH_CAPI JPH_PhysicsMaterialSimple* JPH_PhysicsMaterialSimple_Create1(JPH_StringView const* inName, JPH_Color* inColor);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_PhysicsMaterial* JPH_PhysicsMaterialSimple_AsPhysicsMaterial(JPH_PhysicsMaterialSimple* self);

//----------------------------------------------------------------

JPH_CAPI JPH_PhysicsScene* JPH_PhysicsScene_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_PhysicsSceneRefTarget* JPH_PhysicsScene_AsRefTarget(JPH_PhysicsScene* self);

/// Body constant to use to indicate that the constraint is attached to the fixed world
JPH_CAPI uint32 JPH_PhysicsScene_GetFixedToWorld(void);

/// Add a body to the scene
JPH_CAPI void JPH_PhysicsScene_AddBody(JPH_PhysicsScene* self, JPH_BodyCreationSettings const* inBody);

/// Add a constraint to the scene
/// @param inConstraint Constraint settings
/// @param inBody1 Index in the bodies list of first body to attach constraint to
/// @param inBody2 Index in the bodies list of the second body to attach constraint to
JPH_CAPI void JPH_PhysicsScene_AddConstraint(JPH_PhysicsScene* self, JPH_TwoBodyConstraintSettings const* inConstraint, uint32 inBody1, uint32 inBody2);

/// Add a soft body to the scene
JPH_CAPI void JPH_PhysicsScene_AddSoftBody(JPH_PhysicsScene* self, JPH_SoftBodyCreationSettings const* inSoftBody);

/// Get number of bodies in this scene
JPH_CAPI size_t JPH_PhysicsScene_GetNumBodies(JPH_PhysicsScene const* self);

/// Access to the body settings for this scene
JPH_CAPI JPH_BodyCreationSettingsArray const* JPH_PhysicsScene_GetBodies(JPH_PhysicsScene const* self);

JPH_CAPI JPH_BodyCreationSettingsArray* JPH_PhysicsScene_GetBodies1(JPH_PhysicsScene* self);

/// Get number of constraints in this scene
JPH_CAPI size_t JPH_PhysicsScene_GetNumConstraints(JPH_PhysicsScene const* self);

/// Access to the constraints for this scene
JPH_CAPI JPH_ConnectedConstraintArray const* JPH_PhysicsScene_GetConstraints(JPH_PhysicsScene const* self);

JPH_CAPI JPH_ConnectedConstraintArray* JPH_PhysicsScene_GetConstraints1(JPH_PhysicsScene* self);

/// Get number of bodies in this scene
JPH_CAPI size_t JPH_PhysicsScene_GetNumSoftBodies(JPH_PhysicsScene const* self);

/// Access to the soft body settings for this scene
JPH_CAPI JPH_SoftBodyCreationSettingsArray const* JPH_PhysicsScene_GetSoftBodies(JPH_PhysicsScene const* self);

JPH_CAPI JPH_SoftBodyCreationSettingsArray* JPH_PhysicsScene_GetSoftBodies1(JPH_PhysicsScene* self);

/// Instantiate all bodies, returns false if not all bodies could be created
JPH_CAPI bool JPH_PhysicsScene_CreateBodies(JPH_PhysicsScene const* self, JPH_PhysicsSystem* inSystem);

/// Go through all body creation settings and fix shapes that are scaled incorrectly (note this will change the scene a bit).
/// @return False when not all scales could be fixed.
JPH_CAPI bool JPH_PhysicsScene_FixInvalidScales(JPH_PhysicsScene* self);

/// Saves the state of this object in binary form to inStream.
/// @param inStream The stream to save the state to
/// @param inSaveShapes If the shapes should be saved as well (these could be shared between physics scenes, in which case the calling application may want to write custom code to restore them)
/// @param inSaveGroupFilter If the group filter should be saved as well (these could be shared)
JPH_CAPI void JPH_PhysicsScene_SaveBinaryState(JPH_PhysicsScene const* self, JPH_StreamOut* inStream, bool inSaveShapes, bool inSaveGroupFilter);

/// Restore a saved scene from inStream
JPH_CAPI void JPH_PhysicsScene_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_PhysicsSceneResult* outResult);

/// For debugging purposes: Construct a scene from the current state of the physics system
JPH_CAPI void JPH_PhysicsScene_FromPhysicsSystem(JPH_PhysicsScene* self, JPH_PhysicsSystem const* inSystem);

//----------------------------------------------------------------

JPH_CAPI JPH_PhysicsSettings* JPH_PhysicsSettings_Create(void);

JPH_CAPI void JPH_PhysicsSettings_Destroy(JPH_PhysicsSettings* self);

/// Size of body pairs array, corresponds to the maximum amount of potential body pairs that can be in flight at any time.
/// Setting this to a low value will use less memory but slow down simulation as threads may run out of narrow phase work.
JPH_CAPI int JPH_PhysicsSettings_GetMaxInFlightBodyPairs(JPH_PhysicsSettings const* self);

/// Size of body pairs array, corresponds to the maximum amount of potential body pairs that can be in flight at any time.
/// Setting this to a low value will use less memory but slow down simulation as threads may run out of narrow phase work.
JPH_CAPI void JPH_PhysicsSettings_SetMaxInFlightBodyPairs(JPH_PhysicsSettings* self, int mMaxInFlightBodyPairs);

/// How many PhysicsStepListeners to notify in 1 batch
JPH_CAPI int JPH_PhysicsSettings_GetStepListenersBatchSize(JPH_PhysicsSettings const* self);

/// How many PhysicsStepListeners to notify in 1 batch
JPH_CAPI void JPH_PhysicsSettings_SetStepListenersBatchSize(JPH_PhysicsSettings* self, int mStepListenersBatchSize);

/// How many step listener batches are needed before spawning another job (set to INT_MAX if no parallelism is desired)
JPH_CAPI int JPH_PhysicsSettings_GetStepListenerBatchesPerJob(JPH_PhysicsSettings const* self);

/// How many step listener batches are needed before spawning another job (set to INT_MAX if no parallelism is desired)
JPH_CAPI void JPH_PhysicsSettings_SetStepListenerBatchesPerJob(JPH_PhysicsSettings* self, int mStepListenerBatchesPerJob);

/// Baumgarte stabilization factor (how much of the position error to 'fix' in 1 update) (unit: dimensionless, 0 = nothing, 1 = 100%)
JPH_CAPI float JPH_PhysicsSettings_GetBaumgarte(JPH_PhysicsSettings const* self);

/// Baumgarte stabilization factor (how much of the position error to 'fix' in 1 update) (unit: dimensionless, 0 = nothing, 1 = 100%)
JPH_CAPI void JPH_PhysicsSettings_SetBaumgarte(JPH_PhysicsSettings* self, float mBaumgarte);

/// Radius around objects inside which speculative contact points will be detected. Note that if this is too big
/// you will get ghost collisions as speculative contacts are based on the closest points during the collision detection
/// step which may not be the actual closest points by the time the two objects hit (unit: meters)
JPH_CAPI float JPH_PhysicsSettings_GetSpeculativeContactDistance(JPH_PhysicsSettings const* self);

/// Radius around objects inside which speculative contact points will be detected. Note that if this is too big
/// you will get ghost collisions as speculative contacts are based on the closest points during the collision detection
/// step which may not be the actual closest points by the time the two objects hit (unit: meters)
JPH_CAPI void JPH_PhysicsSettings_SetSpeculativeContactDistance(JPH_PhysicsSettings* self, float mSpeculativeContactDistance);

/// How much bodies are allowed to sink into each other (unit: meters)
JPH_CAPI float JPH_PhysicsSettings_GetPenetrationSlop(JPH_PhysicsSettings const* self);

/// How much bodies are allowed to sink into each other (unit: meters)
JPH_CAPI void JPH_PhysicsSettings_SetPenetrationSlop(JPH_PhysicsSettings* self, float mPenetrationSlop);

/// Fraction of its inner radius a body must move per step to enable casting for the LinearCast motion quality
JPH_CAPI float JPH_PhysicsSettings_GetLinearCastThreshold(JPH_PhysicsSettings const* self);

/// Fraction of its inner radius a body must move per step to enable casting for the LinearCast motion quality
JPH_CAPI void JPH_PhysicsSettings_SetLinearCastThreshold(JPH_PhysicsSettings* self, float mLinearCastThreshold);

/// Fraction of its inner radius a body may penetrate another body for the LinearCast motion quality
JPH_CAPI float JPH_PhysicsSettings_GetLinearCastMaxPenetration(JPH_PhysicsSettings const* self);

/// Fraction of its inner radius a body may penetrate another body for the LinearCast motion quality
JPH_CAPI void JPH_PhysicsSettings_SetLinearCastMaxPenetration(JPH_PhysicsSettings* self, float mLinearCastMaxPenetration);

/// Max distance to use to determine if two points are on the same plane for determining the contact manifold between two shape faces (unit: meter)
JPH_CAPI float JPH_PhysicsSettings_GetManifoldTolerance(JPH_PhysicsSettings const* self);

/// Max distance to use to determine if two points are on the same plane for determining the contact manifold between two shape faces (unit: meter)
JPH_CAPI void JPH_PhysicsSettings_SetManifoldTolerance(JPH_PhysicsSettings* self, float mManifoldTolerance);

/// Maximum distance to correct in a single iteration when solving position constraints (unit: meters)
JPH_CAPI float JPH_PhysicsSettings_GetMaxPenetrationDistance(JPH_PhysicsSettings const* self);

/// Maximum distance to correct in a single iteration when solving position constraints (unit: meters)
JPH_CAPI void JPH_PhysicsSettings_SetMaxPenetrationDistance(JPH_PhysicsSettings* self, float mMaxPenetrationDistance);

/// 1 mm
JPH_CAPI float JPH_PhysicsSettings_GetBodyPairCacheMaxDeltaPositionSq(JPH_PhysicsSettings const* self);

/// 1 mm
JPH_CAPI void JPH_PhysicsSettings_SetBodyPairCacheMaxDeltaPositionSq(JPH_PhysicsSettings* self, float mBodyPairCacheMaxDeltaPositionSq);

/// cos(2 degrees / 2)
JPH_CAPI float JPH_PhysicsSettings_GetBodyPairCacheCosMaxDeltaRotationDiv2(JPH_PhysicsSettings const* self);

/// cos(2 degrees / 2)
JPH_CAPI void JPH_PhysicsSettings_SetBodyPairCacheCosMaxDeltaRotationDiv2(JPH_PhysicsSettings* self, float mBodyPairCacheCosMaxDeltaRotationDiv2);

/// cos(5 degree)
JPH_CAPI float JPH_PhysicsSettings_GetContactNormalCosMaxDeltaRotation(JPH_PhysicsSettings const* self);

/// cos(5 degree)
JPH_CAPI void JPH_PhysicsSettings_SetContactNormalCosMaxDeltaRotation(JPH_PhysicsSettings* self, float mContactNormalCosMaxDeltaRotation);

/// 1 cm
JPH_CAPI float JPH_PhysicsSettings_GetContactPointPreserveLambdaMaxDistSq(JPH_PhysicsSettings const* self);

/// 1 cm
JPH_CAPI void JPH_PhysicsSettings_SetContactPointPreserveLambdaMaxDistSq(JPH_PhysicsSettings* self, float mContactPointPreserveLambdaMaxDistSq);

/// Max squared distance to consider a vertex to be the same as another vertex, used by the internal edge removal algorithm to determine if two edges are shared. (unit: meter^2)
JPH_CAPI float JPH_PhysicsSettings_GetInternalEdgeRemovalVertexToleranceSq(JPH_PhysicsSettings const* self);

/// Max squared distance to consider a vertex to be the same as another vertex, used by the internal edge removal algorithm to determine if two edges are shared. (unit: meter^2)
JPH_CAPI void JPH_PhysicsSettings_SetInternalEdgeRemovalVertexToleranceSq(JPH_PhysicsSettings* self, float mInternalEdgeRemovalVertexToleranceSq);

/// Number of solver velocity iterations to run
/// Note that this needs to be >= 2 in order for friction to work (friction is applied using the non-penetration impulse from the previous iteration)
JPH_CAPI uint JPH_PhysicsSettings_GetNumVelocitySteps(JPH_PhysicsSettings const* self);

/// Number of solver velocity iterations to run
/// Note that this needs to be >= 2 in order for friction to work (friction is applied using the non-penetration impulse from the previous iteration)
JPH_CAPI void JPH_PhysicsSettings_SetNumVelocitySteps(JPH_PhysicsSettings* self, uint mNumVelocitySteps);

/// Number of solver position iterations to run
JPH_CAPI uint JPH_PhysicsSettings_GetNumPositionSteps(JPH_PhysicsSettings const* self);

/// Number of solver position iterations to run
JPH_CAPI void JPH_PhysicsSettings_SetNumPositionSteps(JPH_PhysicsSettings* self, uint mNumPositionSteps);

/// Minimal velocity needed before a collision can be elastic. If the relative velocity between colliding objects
/// in the direction of the contact normal is lower than this, the restitution will be zero regardless of the configured
/// value. This lets an object settle sooner. Must be a positive number. (unit: m)
JPH_CAPI float JPH_PhysicsSettings_GetMinVelocityForRestitution(JPH_PhysicsSettings const* self);

/// Minimal velocity needed before a collision can be elastic. If the relative velocity between colliding objects
/// in the direction of the contact normal is lower than this, the restitution will be zero regardless of the configured
/// value. This lets an object settle sooner. Must be a positive number. (unit: m)
JPH_CAPI void JPH_PhysicsSettings_SetMinVelocityForRestitution(JPH_PhysicsSettings* self, float mMinVelocityForRestitution);

/// Time before object is allowed to go to sleep (unit: seconds)
JPH_CAPI float JPH_PhysicsSettings_GetTimeBeforeSleep(JPH_PhysicsSettings const* self);

/// Time before object is allowed to go to sleep (unit: seconds)
JPH_CAPI void JPH_PhysicsSettings_SetTimeBeforeSleep(JPH_PhysicsSettings* self, float mTimeBeforeSleep);

/// To detect if an object is sleeping, we use 3 points:
/// - The center of mass.
/// - The centers of the faces of the bounding box that are furthest away from the center.
/// The movement of these points is tracked and if the velocity of all 3 points is lower than this value,
/// the object is allowed to go to sleep. Must be a positive number. (unit: m/s)
JPH_CAPI float JPH_PhysicsSettings_GetPointVelocitySleepThreshold(JPH_PhysicsSettings const* self);

/// To detect if an object is sleeping, we use 3 points:
/// - The center of mass.
/// - The centers of the faces of the bounding box that are furthest away from the center.
/// The movement of these points is tracked and if the velocity of all 3 points is lower than this value,
/// the object is allowed to go to sleep. Must be a positive number. (unit: m/s)
JPH_CAPI void JPH_PhysicsSettings_SetPointVelocitySleepThreshold(JPH_PhysicsSettings* self, float mPointVelocitySleepThreshold);

/// Whether or not to use warm starting for constraints (initially applying previous frames impulses)
JPH_CAPI bool JPH_PhysicsSettings_GetConstraintWarmStart(JPH_PhysicsSettings const* self);

/// Whether or not to use warm starting for constraints (initially applying previous frames impulses)
JPH_CAPI void JPH_PhysicsSettings_SetConstraintWarmStart(JPH_PhysicsSettings* self, bool mConstraintWarmStart);

/// Whether or not to use the body pair cache, which removes the need for narrow phase collision detection when orientation between two bodies didn't change
JPH_CAPI bool JPH_PhysicsSettings_GetUseBodyPairContactCache(JPH_PhysicsSettings const* self);

/// Whether or not to use the body pair cache, which removes the need for narrow phase collision detection when orientation between two bodies didn't change
JPH_CAPI void JPH_PhysicsSettings_SetUseBodyPairContactCache(JPH_PhysicsSettings* self, bool mUseBodyPairContactCache);

/// Whether or not to reduce manifolds with similar contact normals into one contact manifold (see description at Body::SetUseManifoldReduction)
JPH_CAPI bool JPH_PhysicsSettings_GetUseManifoldReduction(JPH_PhysicsSettings const* self);

/// Whether or not to reduce manifolds with similar contact normals into one contact manifold (see description at Body::SetUseManifoldReduction)
JPH_CAPI void JPH_PhysicsSettings_SetUseManifoldReduction(JPH_PhysicsSettings* self, bool mUseManifoldReduction);

/// If we split up large islands into smaller parallel batches of work (to improve performance)
JPH_CAPI bool JPH_PhysicsSettings_GetUseLargeIslandSplitter(JPH_PhysicsSettings const* self);

/// If we split up large islands into smaller parallel batches of work (to improve performance)
JPH_CAPI void JPH_PhysicsSettings_SetUseLargeIslandSplitter(JPH_PhysicsSettings* self, bool mUseLargeIslandSplitter);

/// If objects can go to sleep or not
JPH_CAPI bool JPH_PhysicsSettings_GetAllowSleeping(JPH_PhysicsSettings const* self);

/// If objects can go to sleep or not
JPH_CAPI void JPH_PhysicsSettings_SetAllowSleeping(JPH_PhysicsSettings* self, bool mAllowSleeping);

/// When false, we prevent collision against non-active (shared) edges. Mainly for debugging the algorithm.
JPH_CAPI bool JPH_PhysicsSettings_GetCheckActiveEdges(JPH_PhysicsSettings const* self);

/// When false, we prevent collision against non-active (shared) edges. Mainly for debugging the algorithm.
JPH_CAPI void JPH_PhysicsSettings_SetCheckActiveEdges(JPH_PhysicsSettings* self, bool mCheckActiveEdges);

//----------------------------------------------------------------

JPH_CAPI JPH_PhysicsStepListenerContext* JPH_PhysicsStepListenerContext_Create(void);

JPH_CAPI void JPH_PhysicsStepListenerContext_Destroy(JPH_PhysicsStepListenerContext* self);

/// Delta time of the current step
JPH_CAPI float JPH_PhysicsStepListenerContext_GetDeltaTime(JPH_PhysicsStepListenerContext const* self);

/// Delta time of the current step
JPH_CAPI void JPH_PhysicsStepListenerContext_SetDeltaTime(JPH_PhysicsStepListenerContext* self, float mDeltaTime);

/// True if this is the first step
JPH_CAPI bool JPH_PhysicsStepListenerContext_GetIsFirstStep(JPH_PhysicsStepListenerContext const* self);

/// True if this is the first step
JPH_CAPI void JPH_PhysicsStepListenerContext_SetIsFirstStep(JPH_PhysicsStepListenerContext* self, bool mIsFirstStep);

/// True if this is the last step
JPH_CAPI bool JPH_PhysicsStepListenerContext_GetIsLastStep(JPH_PhysicsStepListenerContext const* self);

/// True if this is the last step
JPH_CAPI void JPH_PhysicsStepListenerContext_SetIsLastStep(JPH_PhysicsStepListenerContext* self, bool mIsLastStep);

/// The physics system that is being stepped
JPH_CAPI JPH_PhysicsSystem* JPH_PhysicsStepListenerContext_GetPhysicsSystem(JPH_PhysicsStepListenerContext const* self);

/// The physics system that is being stepped
JPH_CAPI void JPH_PhysicsStepListenerContext_SetPhysicsSystem(JPH_PhysicsStepListenerContext* self, JPH_PhysicsSystem* mPhysicsSystem);

//----------------------------------------------------------------

/// Constructor / Destructor
JPH_CAPI JPH_PhysicsSystem* JPH_PhysicsSystem_Create(void);

JPH_CAPI void JPH_PhysicsSystem_Destroy(JPH_PhysicsSystem* self);

/// The maximum value that can be passed to Init for inMaxBodies.
JPH_CAPI uint JPH_PhysicsSystem_GetMaxBodiesLimit(void);

/// The maximum value that can be passed to Init for inMaxBodyPairs.
/// Note you should really use a lower value, using this value will cost a lot of memory!
/// On a 32 bit platform, you'll run out of memory way before you reach this limit.
JPH_CAPI uint JPH_PhysicsSystem_GetMaxBodyPairsLimit(void);

/// The maximum value that can be passed to Init for inMaxContactConstraints.
/// Note you should really use a lower value, using this value will cost a lot of memory!
/// On a 32 bit platform, you'll run out of memory way before you reach this limit.
JPH_CAPI uint JPH_PhysicsSystem_GetMaxContactConstraintsLimit(void);

/// Draw debug info for objects that perform continuous collision detection through the linear cast motion quality
JPH_CAPI bool JPH_PhysicsSystem_GetDrawMotionQualityLinearCast(void);

/// Draw debug info for objects that perform continuous collision detection through the linear cast motion quality
JPH_CAPI void JPH_PhysicsSystem_SetDrawMotionQualityLinearCast(bool sDrawMotionQualityLinearCast);

/// Initialize the system.
/// @param inMaxBodies Maximum number of bodies to support.
/// @param inNumBodyMutexes Number of body mutexes to use. Should be a power of 2 in the range [1, 64], use 0 to auto detect.
/// @param inMaxBodyPairs Maximum amount of body pairs to process (anything else will fall through the world), this number should generally be much higher than the max amount of contact points as there will be lots of bodies close that are not actually touching.
/// @param inMaxContactConstraints Maximum amount of contact constraints to process (anything else will fall through the world).
/// @param inBroadPhaseLayerInterface Information on the mapping of object layers to broad phase layers. Since this is a virtual interface, the instance needs to stay alive during the lifetime of the PhysicsSystem.
/// @param inObjectVsBroadPhaseLayerFilter Filter callback function that is used to determine if an object layer collides with a broad phase layer. Since this is a virtual interface, the instance needs to stay alive during the lifetime of the PhysicsSystem.
/// @param inObjectLayerPairFilter Filter callback function that is used to determine if two object layers collide. Since this is a virtual interface, the instance needs to stay alive during the lifetime of the PhysicsSystem.
JPH_CAPI void JPH_PhysicsSystem_Init(JPH_PhysicsSystem* self, uint inMaxBodies, uint inNumBodyMutexes, uint inMaxBodyPairs, uint inMaxContactConstraints, JPH_BroadPhaseLayerInterface const* inBroadPhaseLayerInterface, JPH_ObjectVsBroadPhaseLayerFilter const* inObjectVsBroadPhaseLayerFilter, JPH_ObjectLayerPairFilter const* inObjectLayerPairFilter);

/// Listener that is notified whenever a body is activated/deactivated
JPH_CAPI void JPH_PhysicsSystem_SetBodyActivationListener(JPH_PhysicsSystem* self, JPH_BodyActivationListener* inListener);

JPH_CAPI JPH_BodyActivationListener* JPH_PhysicsSystem_GetBodyActivationListener(JPH_PhysicsSystem const* self);

/// Listener that is notified whenever a contact point between two bodies is added/updated/removed.
/// You can't change contact listener during PhysicsSystem::Update but it can be changed at any other time.
JPH_CAPI void JPH_PhysicsSystem_SetContactListener(JPH_PhysicsSystem* self, JPH_ContactListener* inListener);

JPH_CAPI JPH_ContactListener* JPH_PhysicsSystem_GetContactListener(JPH_PhysicsSystem const* self);

/// Listener that is notified whenever a contact point between a soft body and another body
JPH_CAPI void JPH_PhysicsSystem_SetSoftBodyContactListener(JPH_PhysicsSystem* self, JPH_SoftBodyContactListener* inListener);

JPH_CAPI JPH_SoftBodyContactListener* JPH_PhysicsSystem_GetSoftBodyContactListener(JPH_PhysicsSystem const* self);

/// Set/get the shape filter that will be used during simulation. This can be used to exclude shapes within a body from colliding with each other.
/// E.g. if you have a high detail and a low detail collision model, you can attach them to the same body in a StaticCompoundShape and use the ShapeFilter
/// to exclude the high detail collision model when simulating and exclude the low detail collision model when casting rays. Note that in this case
/// you would need to pass the inverse of inShapeFilter to the CastRay function. Pass a nullptr to disable the shape filter.
/// The PhysicsSystem does not own the ShapeFilter, make sure it stays alive during the lifetime of the PhysicsSystem.
JPH_CAPI void JPH_PhysicsSystem_SetSimShapeFilter(JPH_PhysicsSystem* self, JPH_SimShapeFilter const* inShapeFilter);

JPH_CAPI JPH_SimShapeFilter const* JPH_PhysicsSystem_GetSimShapeFilter(JPH_PhysicsSystem const* self);

/// Advanced use only: Set the function that will be used to collide two bodies during simulation.
/// This function is expected to eventually call CollideShapeCollector::AddHit all contact points between the shapes of body 1 and 2 in their given transforms.
JPH_CAPI void JPH_PhysicsSystem_SetSimCollideBodyVsBody(JPH_PhysicsSystem* self, JPH_SimCollideBodyVsBody const* inBodyVsBody);

JPH_CAPI JPH_SimCollideBodyVsBody const* JPH_PhysicsSystem_GetSimCollideBodyVsBody(JPH_PhysicsSystem const* self);

/// Advanced use only: Default function that is used to collide two bodies during simulation.
JPH_CAPI void JPH_PhysicsSystem_sDefaultSimCollideBodyVsBody(JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_Matrix44 const* inCenterOfMassTransform1, JPH_Matrix44 const* inCenterOfMassTransform2, JPH_CollideShapeSettings* ioCollideShapeSettings, JPH_CollideShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Control the main constants of the physics simulation
JPH_CAPI void JPH_PhysicsSystem_SetPhysicsSettings(JPH_PhysicsSystem* self, JPH_PhysicsSettings const* inSettings);

JPH_CAPI JPH_PhysicsSettings const* JPH_PhysicsSystem_GetPhysicsSettings(JPH_PhysicsSystem const* self);

/// Access to the body interface. This interface allows to to create / remove bodies and to change their properties.
JPH_CAPI JPH_BodyInterface const* JPH_PhysicsSystem_GetBodyInterface(JPH_PhysicsSystem const* self);

JPH_CAPI JPH_BodyInterface* JPH_PhysicsSystem_GetBodyInterface1(JPH_PhysicsSystem* self);

JPH_CAPI JPH_BodyInterface const* JPH_PhysicsSystem_GetBodyInterfaceNoLock(JPH_PhysicsSystem const* self);

JPH_CAPI JPH_BodyInterface* JPH_PhysicsSystem_GetBodyInterfaceNoLock1(JPH_PhysicsSystem* self);

/// Access to the broadphase interface that allows coarse collision queries
JPH_CAPI JPH_BroadPhaseQuery const* JPH_PhysicsSystem_GetBroadPhaseQuery(JPH_PhysicsSystem const* self);

/// Interface that allows fine collision queries against first the broad phase and then the narrow phase.
JPH_CAPI JPH_NarrowPhaseQuery const* JPH_PhysicsSystem_GetNarrowPhaseQuery(JPH_PhysicsSystem const* self);

JPH_CAPI JPH_NarrowPhaseQuery const* JPH_PhysicsSystem_GetNarrowPhaseQueryNoLock(JPH_PhysicsSystem const* self);

/// Add constraint to the world
JPH_CAPI void JPH_PhysicsSystem_AddConstraint(JPH_PhysicsSystem* self, JPH_Constraint* inConstraint);

/// Remove constraint from the world
JPH_CAPI void JPH_PhysicsSystem_RemoveConstraint(JPH_PhysicsSystem* self, JPH_Constraint* inConstraint);

/// Batch add constraints.
JPH_CAPI void JPH_PhysicsSystem_AddConstraints(JPH_PhysicsSystem* self, JPH_Constraint** inConstraints, int inNumber);

/// Batch remove constraints.
JPH_CAPI void JPH_PhysicsSystem_RemoveConstraints(JPH_PhysicsSystem* self, JPH_Constraint** inConstraints, int inNumber);

/// Get a list of all constraints
JPH_CAPI void JPH_PhysicsSystem_GetConstraints(JPH_PhysicsSystem const* self, JPH_ConstraintArray* outResult);

/// Optimize the broadphase, needed only if you've added many bodies prior to calling Update() for the first time.
/// Don't call this every frame as PhysicsSystem::Update spreads out the same work over multiple frames.
/// If you add many bodies through BodyInterface::AddBodiesPrepare/AddBodiesFinalize and if the bodies in a batch are
/// in a roughly unoccupied space (e.g. a new level section) then a call to OptimizeBroadPhase is also not needed
/// as batch adding creates an efficient bounding volume hierarchy.
/// Don't call this function while bodies are being modified from another thread or use the locking BodyInterface to modify bodies.
JPH_CAPI void JPH_PhysicsSystem_OptimizeBroadPhase(JPH_PhysicsSystem* self);

/// Adds a new step listener
JPH_CAPI void JPH_PhysicsSystem_AddStepListener(JPH_PhysicsSystem* self, JPH_PhysicsStepListener* inListener);

/// Removes a step listener
JPH_CAPI void JPH_PhysicsSystem_RemoveStepListener(JPH_PhysicsSystem* self, JPH_PhysicsStepListener* inListener);

/// Simulate the system.
/// The world steps for a total of inDeltaTime seconds. This is divided in inCollisionSteps iterations.
/// Each iteration consists of collision detection followed by an integration step.
/// This function internally spawns jobs using inJobSystem and waits for them to complete, so no jobs will be running when this function returns.
/// The temp allocator is used, for example, to store the list of bodies that are in contact, how they form islands together
/// and data to solve the contacts between bodies. At the end of the Update call, all allocated memory will have been freed.
JPH_CAPI JPH_EPhysicsUpdateError JPH_PhysicsSystem_Update(JPH_PhysicsSystem* self, float inDeltaTime, int inCollisionSteps, JPH_TempAllocator* inTempAllocator, JPH_JobSystem* inJobSystem);

/// Saving state for replay
JPH_CAPI void JPH_PhysicsSystem_SaveState(JPH_PhysicsSystem const* self, JPH_StateRecorder* inStream, JPH_EStateRecorderState inState, JPH_StateRecorderFilter const* inFilter);

/// Restoring state for replay. Returns false if failed.
JPH_CAPI bool JPH_PhysicsSystem_RestoreState(JPH_PhysicsSystem* self, JPH_StateRecorder* inStream, JPH_StateRecorderFilter const* inFilter);

/// Saving state of a single body.
JPH_CAPI void JPH_PhysicsSystem_SaveBodyState(JPH_PhysicsSystem const* self, JPH_Body const* inBody, JPH_StateRecorder* inStream);

/// Restoring state of a single body.
JPH_CAPI void JPH_PhysicsSystem_RestoreBodyState(JPH_PhysicsSystem* self, JPH_Body* ioBody, JPH_StateRecorder* inStream);

/// Draw the state of the bodies (debugging purposes)
JPH_CAPI void JPH_PhysicsSystem_DrawBodies(JPH_PhysicsSystem* self, JPH_DrawSettings const* inSettings, JPH_DebugRenderer* inRenderer, JPH_BodyDrawFilter const* inBodyFilter);

/// Draw the constraints only (debugging purposes)
JPH_CAPI void JPH_PhysicsSystem_DrawConstraints(JPH_PhysicsSystem* self, JPH_DebugRenderer* inRenderer);

/// Draw the constraint limits only (debugging purposes)
JPH_CAPI void JPH_PhysicsSystem_DrawConstraintLimits(JPH_PhysicsSystem* self, JPH_DebugRenderer* inRenderer);

/// Draw the constraint reference frames only (debugging purposes)
JPH_CAPI void JPH_PhysicsSystem_DrawConstraintReferenceFrame(JPH_PhysicsSystem* self, JPH_DebugRenderer* inRenderer);

/// Set gravity value
JPH_CAPI void JPH_PhysicsSystem_SetGravity(JPH_PhysicsSystem* self, JPH_Vec3 const* inGravity);

JPH_CAPI void JPH_PhysicsSystem_GetGravity(JPH_PhysicsSystem const* self, JPH_Vec3* outResult);

/// Returns a locking interface that won't actually lock the body. Use with great care!
JPH_CAPI JPH_BodyLockInterfaceNoLock const* JPH_PhysicsSystem_GetBodyLockInterfaceNoLock(JPH_PhysicsSystem const* self);

/// Returns a locking interface that locks the body so other threads cannot modify it.
JPH_CAPI JPH_BodyLockInterfaceLocking const* JPH_PhysicsSystem_GetBodyLockInterface(JPH_PhysicsSystem const* self);

/// Return the BroadPhaseLayerInterface that this class has been initialized with
JPH_CAPI JPH_BroadPhaseLayerInterface const* JPH_PhysicsSystem_GetBroadPhaseLayerInterface(JPH_PhysicsSystem const* self);

/// Broadphase layer filter that decides if two objects can collide, this was passed to the Init function.
JPH_CAPI JPH_ObjectVsBroadPhaseLayerFilter const* JPH_PhysicsSystem_GetObjectVsBroadPhaseLayerFilter(JPH_PhysicsSystem const* self);

/// Object layer filter that decides if two objects can collide, this was passed to the Init function.
JPH_CAPI JPH_ObjectLayerPairFilter const* JPH_PhysicsSystem_GetObjectLayerPairFilter(JPH_PhysicsSystem const* self);

/// Gets the current amount of bodies that are in the body manager
JPH_CAPI uint JPH_PhysicsSystem_GetNumBodies(JPH_PhysicsSystem const* self);

/// Gets the current amount of active bodies that are in the body manager
JPH_CAPI uint32 JPH_PhysicsSystem_GetNumActiveBodies(JPH_PhysicsSystem const* self, JPH_EBodyType inType);

/// Get the maximum amount of bodies that this physics system supports
JPH_CAPI uint JPH_PhysicsSystem_GetMaxBodies(JPH_PhysicsSystem const* self);

/// Get stats about the bodies in the body manager (slow, iterates through all bodies)
JPH_CAPI void JPH_PhysicsSystem_GetBodyStats(JPH_PhysicsSystem const* self, JPH_BodyStats* outResult);

/// Get copy of the list of all bodies under protection of a lock.
/// @param outBodyIDs On return, this will contain the list of BodyIDs
JPH_CAPI void JPH_PhysicsSystem_GetBodies(JPH_PhysicsSystem const* self, JPH_BodyIDArray* outBodyIDs);

/// Get copy of the list of active bodies under protection of a lock.
/// @param inType The type of bodies to get
/// @param outBodyIDs On return, this will contain the list of BodyIDs
JPH_CAPI void JPH_PhysicsSystem_GetActiveBodies(JPH_PhysicsSystem const* self, JPH_EBodyType inType, JPH_BodyIDArray* outBodyIDs);

/// Get the list of active bodies, use GetNumActiveBodies() to find out how long the list is.
/// Note: Not thread safe. The active bodies list can change at any moment when other threads are doing work. Use GetActiveBodies() if you need a thread safe version.
JPH_CAPI JPH_BodyID const* JPH_PhysicsSystem_GetActiveBodiesUnsafe(JPH_PhysicsSystem const* self, JPH_EBodyType inType);

/// Check if 2 bodies were in contact during the last simulation step. Since contacts are only detected between active bodies, so at least one of the bodies must be active in order for this function to work.
/// It queries the state at the time of the last PhysicsSystem::Update and will return true if the bodies were in contact, even if one of the bodies was moved / removed afterwards.
/// This function can be called from any thread when the PhysicsSystem::Update is not running. During PhysicsSystem::Update this function is only valid during contact callbacks:
/// - During the ContactListener::OnContactAdded callback this function can be used to determine if a different contact pair between the bodies was active in the previous simulation step (function returns true) or if this is the first step that the bodies are touching (function returns false).
/// - During the ContactListener::OnContactRemoved callback this function can be used to determine if this is the last contact pair between the bodies (function returns false) or if there are other contacts still present (function returns true).
JPH_CAPI bool JPH_PhysicsSystem_WereBodiesInContact(JPH_PhysicsSystem const* self, JPH_BodyID const* inBody1ID, JPH_BodyID const* inBody2ID);

/// Get the bounding box of all bodies in the physics system.
/// Deprecated: Use GetBroadPhaseQuery().GetBounds() instead.
JPH_CAPI void JPH_PhysicsSystem_GetBounds(JPH_PhysicsSystem const* self, JPH_AABox* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_ConnectedConstraint* JPH_PhysicsSceneConnectedConstraint_Create(void);

JPH_CAPI JPH_ConnectedConstraint* JPH_PhysicsSceneConnectedConstraint_Create1(JPH_TwoBodyConstraintSettings const* inSettings, uint inBody1, uint inBody2);

JPH_CAPI void JPH_PhysicsSceneConnectedConstraint_Destroy(JPH_ConnectedConstraint* self);

/// Constraint settings
JPH_CAPI void JPH_PhysicsSceneConnectedConstraint_GetSettings(JPH_ConnectedConstraint const* self, JPH_TwoBodyConstraintSettingsRefConst* outResult);

/// Constraint settings
JPH_CAPI void JPH_PhysicsSceneConnectedConstraint_SetSettings(JPH_ConnectedConstraint* self, JPH_TwoBodyConstraintSettingsRefConst* mSettings);

/// Index of first body (in mBodies)
JPH_CAPI uint32 JPH_PhysicsSceneConnectedConstraint_GetBody1(JPH_ConnectedConstraint const* self);

/// Index of first body (in mBodies)
JPH_CAPI void JPH_PhysicsSceneConnectedConstraint_SetBody1(JPH_ConnectedConstraint* self, uint32 mBody1);

/// Index of second body (in mBodies)
JPH_CAPI uint32 JPH_PhysicsSceneConnectedConstraint_GetBody2(JPH_ConnectedConstraint const* self);

/// Index of second body (in mBodies)
JPH_CAPI void JPH_PhysicsSceneConnectedConstraint_SetBody2(JPH_ConnectedConstraint* self, uint32 mBody2);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_PlaneHandle* JPH_Plane_Create(void);

JPH_CAPI JPH_PlaneHandle* JPH_Plane_Create1(JPH_Vec4 const* inNormalAndConstant);

JPH_CAPI JPH_PlaneHandle* JPH_Plane_Create2(JPH_Vec3 const* inNormal, float inConstant);

JPH_CAPI void JPH_Plane_Destroy(JPH_PlaneHandle* self);

/// Create from point and normal
JPH_CAPI void JPH_Plane_sFromPointAndNormal(JPH_Vec3 const* inPoint, JPH_Vec3 const* inNormal, JPH_PlaneHandle* outResult);

/// Create from point and normal, double precision version that more accurately calculates the plane constant
JPH_CAPI void JPH_Plane_sFromPointAndNormal1(JPH_DVec3 const* inPoint, JPH_Vec3 const* inNormal, JPH_PlaneHandle* outResult);

/// Create from 3 counter clockwise points
JPH_CAPI void JPH_Plane_sFromPointsCCW(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_PlaneHandle* outResult);

JPH_CAPI void JPH_Plane_GetNormal(JPH_PlaneHandle const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_Plane_SetNormal(JPH_PlaneHandle* self, JPH_Vec3 const* inNormal);

JPH_CAPI float JPH_Plane_GetConstant(JPH_PlaneHandle const* self);

JPH_CAPI void JPH_Plane_SetConstant(JPH_PlaneHandle* self, float inConstant);

/// Store as 4 floats
JPH_CAPI void JPH_Plane_StoreFloat4(JPH_PlaneHandle const* self, JPH_Float4* outV);

/// Offset the plane (positive value means move it in the direction of the plane normal)
JPH_CAPI void JPH_Plane_Offset(JPH_PlaneHandle const* self, float inDistance, JPH_PlaneHandle* outResult);

/// Transform the plane by a matrix
JPH_CAPI void JPH_Plane_GetTransformed(JPH_PlaneHandle const* self, JPH_Matrix44 const* inTransform, JPH_PlaneHandle* outResult);

/// Scale the plane, can handle non-uniform and negative scaling
JPH_CAPI void JPH_Plane_Scaled(JPH_PlaneHandle const* self, JPH_Vec3 const* inScale, JPH_PlaneHandle* outResult);

/// Distance point to plane
JPH_CAPI float JPH_Plane_SignedDistance(JPH_PlaneHandle const* self, JPH_Vec3 const* inPoint);

/// Project inPoint onto the plane
JPH_CAPI void JPH_Plane_ProjectPointOnPlane(JPH_PlaneHandle const* self, JPH_Vec3 const* inPoint, JPH_Vec3* outResult);

/// Returns intersection point between 3 planes
JPH_CAPI bool JPH_Plane_sIntersectPlanes(JPH_PlaneHandle const* inP1, JPH_PlaneHandle const* inP2, JPH_PlaneHandle const* inP3, JPH_Vec3* outPoint);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_PlaneShape* JPH_PlaneShape_Create(void);

JPH_CAPI JPH_PlaneShape* JPH_PlaneShape_Create1(JPH_PlaneHandle const* inPlane, JPH_PhysicsMaterial const* inMaterial, float inHalfExtent);

JPH_CAPI JPH_PlaneShape* JPH_PlaneShape_Create2(JPH_PlaneShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_PlaneShape_AsShape(JPH_PlaneShape* self);

/// Get the plane
JPH_CAPI JPH_PlaneHandle const* JPH_PlaneShape_GetPlane(JPH_PlaneShape const* self);

/// Get the half-extent of the bounding box of the plane
JPH_CAPI float JPH_PlaneShape_GetHalfExtent(JPH_PlaneShape const* self);

/// Material of the shape
JPH_CAPI void JPH_PlaneShape_SetMaterial(JPH_PlaneShape* self, JPH_PhysicsMaterial const* inMaterial);

JPH_CAPI JPH_PhysicsMaterial const* JPH_PlaneShape_GetMaterial1(JPH_PlaneShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_PlaneShapeSettings* JPH_PlaneShapeSettings_Create(void);

/// Create a plane shape.
JPH_CAPI JPH_PlaneShapeSettings* JPH_PlaneShapeSettings_Create1(JPH_PlaneHandle const* inPlane, JPH_PhysicsMaterial const* inMaterial, float inHalfExtent);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettings* JPH_PlaneShapeSettings_AsShapeSettings(JPH_PlaneShapeSettings* self);

/// Plane that describes the shape. The negative half space is considered solid.
JPH_CAPI void JPH_PlaneShapeSettings_GetPlane(JPH_PlaneShapeSettings const* self, JPH_PlaneHandle* outResult);

/// Plane that describes the shape. The negative half space is considered solid.
JPH_CAPI void JPH_PlaneShapeSettings_SetPlane(JPH_PlaneShapeSettings* self, JPH_PlaneHandle* mPlane);

/// Surface material of the plane
JPH_CAPI void JPH_PlaneShapeSettings_GetMaterial(JPH_PlaneShapeSettings const* self, JPH_PhysicsMaterialRefConst* outResult);

/// Surface material of the plane
JPH_CAPI void JPH_PlaneShapeSettings_SetMaterial(JPH_PlaneShapeSettings* self, JPH_PhysicsMaterialRefConst* mMaterial);

/// The bounding box of this plane will run from [-half_extent, half_extent]. Keep this as low as possible for better broad phase performance.
JPH_CAPI float JPH_PlaneShapeSettings_GetHalfExtent(JPH_PlaneShapeSettings const* self);

/// The bounding box of this plane will run from [-half_extent, half_extent]. Keep this as low as possible for better broad phase performance.
JPH_CAPI void JPH_PlaneShapeSettings_SetHalfExtent(JPH_PlaneShapeSettings* self, float mHalfExtent);

/// Default half-extent of the plane (total size along 1 axis will be 2 * half-extent)
JPH_CAPI float JPH_PlaneShapeSettings_GetDefaultHalfExtent(void);

//----------------------------------------------------------------

/// Construct point constraint
JPH_CAPI JPH_PointConstraint* JPH_PointConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_PointConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_PointConstraint_AsTwoBodyConstraint(JPH_PointConstraint* self);

/// Update the attachment point for body 1
JPH_CAPI void JPH_PointConstraint_SetPoint1(JPH_PointConstraint* self, JPH_EConstraintSpace inSpace, JPH_Vec3 const* inPoint1);

/// Update the attachment point for body 2
JPH_CAPI void JPH_PointConstraint_SetPoint2(JPH_PointConstraint* self, JPH_EConstraintSpace inSpace, JPH_Vec3 const* inPoint2);

/// Get the attachment point for body 1 relative to body 1 COM (transform by Body::GetCenterOfMassTransform to take to world space)
JPH_CAPI void JPH_PointConstraint_GetLocalSpacePoint1(JPH_PointConstraint const* self, JPH_Vec3* outResult);

/// Get the attachment point for body 2 relative to body 2 COM (transform by Body::GetCenterOfMassTransform to take to world space)
JPH_CAPI void JPH_PointConstraint_GetLocalSpacePoint2(JPH_PointConstraint const* self, JPH_Vec3* outResult);

///@name Get Lagrange multiplier from last physics update (the linear impulse applied to satisfy the constraint)
JPH_CAPI void JPH_PointConstraint_GetTotalLambdaPosition(JPH_PointConstraint const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_PointConstraintPart* JPH_PointConstraintPart_Create(void);

JPH_CAPI void JPH_PointConstraintPart_Destroy(JPH_PointConstraintPart* self);

/// Calculate properties used during the functions below
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inRotation1 The 3x3 rotation matrix for body 1 (translation part is ignored)
/// @param inRotation2 The 3x3 rotation matrix for body 2 (translation part is ignored)
/// @param inR1 Local space vector from center of mass to constraint point for body 1
/// @param inR2 Local space vector from center of mass to constraint point for body 2
JPH_CAPI void JPH_PointConstraintPart_CalculateConstraintProperties(JPH_PointConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Vec3 const* inR1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_Vec3 const* inR2);

/// Deactivate this constraint
JPH_CAPI void JPH_PointConstraintPart_Deactivate(JPH_PointConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_PointConstraintPart_IsActive(JPH_PointConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWarmStartImpulseRatio Ratio of new step to old time step (dt_new / dt_old) for scaling the lagrange multiplier of the previous frame
JPH_CAPI void JPH_PointConstraintPart_WarmStart(JPH_PointConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
JPH_CAPI bool JPH_PointConstraintPart_SolveVelocityConstraint(JPH_PointConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_PointConstraintPart_SolvePositionConstraint(JPH_PointConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inBaumgarte);

/// Return lagrange multiplier
JPH_CAPI void JPH_PointConstraintPart_GetTotalLambda(JPH_PointConstraintPart const* self, JPH_Vec3* outResult);

/// Save state of this constraint part
JPH_CAPI void JPH_PointConstraintPart_SaveState(JPH_PointConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_PointConstraintPart_RestoreState(JPH_PointConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_PointConstraintSettings* JPH_PointConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_PointConstraintSettings_AsTwoBodyConstraintSettings(JPH_PointConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_PointConstraintSettings_GetSpace(JPH_PointConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_PointConstraintSettings_SetSpace(JPH_PointConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint position (space determined by mSpace).
JPH_CAPI void JPH_PointConstraintSettings_GetPoint1(JPH_PointConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint position (space determined by mSpace).
JPH_CAPI void JPH_PointConstraintSettings_SetPoint1(JPH_PointConstraintSettings* self, JPH_Vec3* mPoint1);

/// Body 2 constraint position (space determined by mSpace).
/// Note: Normally you would set mPoint1 = mPoint2 if the bodies are already placed how you want to constrain them (if mSpace = world space).
JPH_CAPI void JPH_PointConstraintSettings_GetPoint2(JPH_PointConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint position (space determined by mSpace).
/// Note: Normally you would set mPoint1 = mPoint2 if the bodies are already placed how you want to constrain them (if mSpace = world space).
JPH_CAPI void JPH_PointConstraintSettings_SetPoint2(JPH_PointConstraintSettings* self, JPH_Vec3* mPoint2);

//----------------------------------------------------------------

JPH_CAPI JPH_PointConvexSupport* JPH_PointConvexSupport_Create(void);

JPH_CAPI void JPH_PointConvexSupport_Destroy(JPH_PointConvexSupport* self);

JPH_CAPI void JPH_PointConvexSupport_GetPoint(JPH_PointConvexSupport const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_PointConvexSupport_SetPoint(JPH_PointConvexSupport* self, JPH_Vec3* mPoint);

/// Calculate the support vector for this convex shape.
JPH_CAPI void JPH_PointConvexSupport_GetSupport(JPH_PointConvexSupport const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// Construct pulley constraint
JPH_CAPI JPH_PulleyConstraint* JPH_PulleyConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_PulleyConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_PulleyConstraint_AsTwoBodyConstraint(JPH_PulleyConstraint* self);

/// Update the minimum and maximum length for the constraint
JPH_CAPI void JPH_PulleyConstraint_SetLength(JPH_PulleyConstraint* self, float inMinLength, float inMaxLength);

JPH_CAPI float JPH_PulleyConstraint_GetMinLength(JPH_PulleyConstraint const* self);

JPH_CAPI float JPH_PulleyConstraint_GetMaxLength(JPH_PulleyConstraint const* self);

/// Get the current length of both segments (multiplied by the ratio for segment 2)
JPH_CAPI float JPH_PulleyConstraint_GetCurrentLength(JPH_PulleyConstraint const* self);

///@name Get Lagrange multiplier from last physics update (the linear impulse applied to satisfy the constraint)
JPH_CAPI float JPH_PulleyConstraint_GetTotalLambdaPosition(JPH_PulleyConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_PulleyConstraintSettings* JPH_PulleyConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_PulleyConstraintSettings_AsTwoBodyConstraintSettings(JPH_PulleyConstraintSettings* self);

/// This determines in which space the constraint is setup, specified properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_PulleyConstraintSettings_GetSpace(JPH_PulleyConstraintSettings const* self);

/// This determines in which space the constraint is setup, specified properties below should be in the specified space
JPH_CAPI void JPH_PulleyConstraintSettings_SetSpace(JPH_PulleyConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint attachment point (space determined by mSpace).
JPH_CAPI void JPH_PulleyConstraintSettings_GetBodyPoint1(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint attachment point (space determined by mSpace).
JPH_CAPI void JPH_PulleyConstraintSettings_SetBodyPoint1(JPH_PulleyConstraintSettings* self, JPH_Vec3* mBodyPoint1);

/// Fixed world point to which body 1 is connected (always world space)
JPH_CAPI void JPH_PulleyConstraintSettings_GetFixedPoint1(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult);

/// Fixed world point to which body 1 is connected (always world space)
JPH_CAPI void JPH_PulleyConstraintSettings_SetFixedPoint1(JPH_PulleyConstraintSettings* self, JPH_Vec3* mFixedPoint1);

/// Body 2 constraint attachment point (space determined by mSpace)
JPH_CAPI void JPH_PulleyConstraintSettings_GetBodyPoint2(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint attachment point (space determined by mSpace)
JPH_CAPI void JPH_PulleyConstraintSettings_SetBodyPoint2(JPH_PulleyConstraintSettings* self, JPH_Vec3* mBodyPoint2);

/// Fixed world point to which body 2 is connected (always world space)
JPH_CAPI void JPH_PulleyConstraintSettings_GetFixedPoint2(JPH_PulleyConstraintSettings const* self, JPH_Vec3* outResult);

/// Fixed world point to which body 2 is connected (always world space)
JPH_CAPI void JPH_PulleyConstraintSettings_SetFixedPoint2(JPH_PulleyConstraintSettings* self, JPH_Vec3* mFixedPoint2);

/// Ratio between the two line segments (see formula above), can be used to create a block and tackle
JPH_CAPI float JPH_PulleyConstraintSettings_GetRatio(JPH_PulleyConstraintSettings const* self);

/// Ratio between the two line segments (see formula above), can be used to create a block and tackle
JPH_CAPI void JPH_PulleyConstraintSettings_SetRatio(JPH_PulleyConstraintSettings* self, float mRatio);

/// The minimum length of the line segments (see formula above), use -1 to calculate the length based on the positions of the objects when the constraint is created.
JPH_CAPI float JPH_PulleyConstraintSettings_GetMinLength(JPH_PulleyConstraintSettings const* self);

/// The minimum length of the line segments (see formula above), use -1 to calculate the length based on the positions of the objects when the constraint is created.
JPH_CAPI void JPH_PulleyConstraintSettings_SetMinLength(JPH_PulleyConstraintSettings* self, float mMinLength);

/// The maximum length of the line segments (see formula above), use -1 to calculate the length based on the positions of the objects when the constraint is created.
JPH_CAPI float JPH_PulleyConstraintSettings_GetMaxLength(JPH_PulleyConstraintSettings const* self);

/// The maximum length of the line segments (see formula above), use -1 to calculate the length based on the positions of the objects when the constraint is created.
JPH_CAPI void JPH_PulleyConstraintSettings_SetMaxLength(JPH_PulleyConstraintSettings* self, float mMaxLength);

//----------------------------------------------------------------

///@name Constructors
///@{
JPH_CAPI JPH_QuatHandle* JPH_Quat_Create(void);

JPH_CAPI JPH_QuatHandle* JPH_Quat_Create1(JPH_QuatHandle const* inRHS);

JPH_CAPI JPH_QuatHandle* JPH_Quat_Create2(float inX, float inY, float inZ, float inW);

JPH_CAPI JPH_QuatHandle* JPH_Quat_Create3(JPH_Float4 const* inV);

JPH_CAPI JPH_QuatHandle* JPH_Quat_Create4(JPH_Vec4 const* inV);

JPH_CAPI void JPH_Quat_Destroy(JPH_QuatHandle* self);

/// 4 vector that stores [x, y, z, w] parts of the quaternion
JPH_CAPI void JPH_Quat_GetValue(JPH_QuatHandle const* self, JPH_Vec4* outResult);

/// 4 vector that stores [x, y, z, w] parts of the quaternion
JPH_CAPI void JPH_Quat_SetValue(JPH_QuatHandle* self, JPH_Vec4* mValue);

/// If this quaternion is close to inRHS. Note that q and -q represent the same rotation, this is not checked here.
JPH_CAPI bool JPH_Quat_IsClose(JPH_QuatHandle const* self, JPH_QuatHandle const* inRHS, float inMaxDistSq);

/// If the length^2 of this quaternion is within the range [1 - inTolerance, 1 + inTolerance]
JPH_CAPI bool JPH_Quat_IsNormalized(JPH_QuatHandle const* self, float inTolerance);

/// If any component of this quaternion is a NaN (not a number)
JPH_CAPI bool JPH_Quat_IsNaN(JPH_QuatHandle const* self);

/// Get X component (imaginary part i)
JPH_CAPI float JPH_Quat_GetX(JPH_QuatHandle const* self);

/// Get Y component (imaginary part j)
JPH_CAPI float JPH_Quat_GetY(JPH_QuatHandle const* self);

/// Get Z component (imaginary part k)
JPH_CAPI float JPH_Quat_GetZ(JPH_QuatHandle const* self);

/// Get W component (real part)
JPH_CAPI float JPH_Quat_GetW(JPH_QuatHandle const* self);

/// Get the imaginary part of the quaternion
JPH_CAPI void JPH_Quat_GetXYZ(JPH_QuatHandle const* self, JPH_Vec3* outResult);

/// Get the quaternion as a Vec4
JPH_CAPI void JPH_Quat_GetXYZW(JPH_QuatHandle const* self, JPH_Vec4* outResult);

/// Set individual components
JPH_CAPI void JPH_Quat_SetX(JPH_QuatHandle* self, float inX);

JPH_CAPI void JPH_Quat_SetY(JPH_QuatHandle* self, float inY);

JPH_CAPI void JPH_Quat_SetZ(JPH_QuatHandle* self, float inZ);

JPH_CAPI void JPH_Quat_SetW(JPH_QuatHandle* self, float inW);

/// Set all components
JPH_CAPI void JPH_Quat_Set(JPH_QuatHandle* self, float inX, float inY, float inZ, float inW);

/// @return [0, 0, 0, 0]
JPH_CAPI void JPH_Quat_sZero(JPH_QuatHandle* outResult);

/// @return [1, 0, 0, 0] (or in storage format Quat(0, 0, 0, 1))
JPH_CAPI void JPH_Quat_sIdentity(JPH_QuatHandle* outResult);

/// Rotation from axis and angle
JPH_CAPI void JPH_Quat_sRotation(JPH_Vec3 const* inAxis, float inAngle, JPH_QuatHandle* outResult);

/// Get axis and angle that represents this quaternion, outAngle will always be in the range \f$[0, \pi]\f$
JPH_CAPI void JPH_Quat_GetAxisAngle(JPH_QuatHandle const* self, JPH_Vec3* outAxis, float* outAngle);

/// Calculate angular velocity given that this quaternion represents the rotation that is reached after inDeltaTime when starting from identity rotation
JPH_CAPI void JPH_Quat_GetAngularVelocity(JPH_QuatHandle const* self, float inDeltaTime, JPH_Vec3* outResult);

/// Create quaternion that rotates a vector from the direction of inFrom to the direction of inTo along the shortest path
/// @see https://www.euclideanspace.com/maths/algebra/vectors/angleBetween/index.htm
JPH_CAPI void JPH_Quat_sFromTo(JPH_Vec3 const* inFrom, JPH_Vec3 const* inTo, JPH_QuatHandle* outResult);

/// Conversion from Euler angles. Rotation order is X then Y then Z (RotZ * RotY * RotX). Angles in radians.
JPH_CAPI void JPH_Quat_sEulerAngles(JPH_Vec3 const* inAngles, JPH_QuatHandle* outResult);

/// Conversion to Euler angles. Rotation order is X then Y then Z (RotZ * RotY * RotX). Angles in radians.
JPH_CAPI void JPH_Quat_GetEulerAngles(JPH_QuatHandle const* self, JPH_Vec3* outResult);

/// Squared length of quaternion.
/// @return Squared length of quaternion (\f$|v|^2\f$)
JPH_CAPI float JPH_Quat_LengthSq(JPH_QuatHandle const* self);

/// Length of quaternion.
/// @return Length of quaternion (\f$|v|\f$)
JPH_CAPI float JPH_Quat_Length(JPH_QuatHandle const* self);

/// Normalize the quaternion (make it length 1)
JPH_CAPI void JPH_Quat_Normalized(JPH_QuatHandle const* self, JPH_QuatHandle* outResult);

/// Multiply a quaternion with imaginary components and no real component (x, y, z, 0) with a quaternion
JPH_CAPI void JPH_Quat_sMultiplyImaginary(JPH_Vec3 const* inLHS, JPH_QuatHandle const* inRHS, JPH_QuatHandle* outResult);

/// Rotate a vector by the inverse of this quaternion
JPH_CAPI void JPH_Quat_InverseRotate(JPH_QuatHandle const* self, JPH_Vec3 const* inValue, JPH_Vec3* outResult);

/// Rotate a the vector (1, 0, 0) with this quaternion
JPH_CAPI void JPH_Quat_RotateAxisX(JPH_QuatHandle const* self, JPH_Vec3* outResult);

/// Rotate a the vector (0, 1, 0) with this quaternion
JPH_CAPI void JPH_Quat_RotateAxisY(JPH_QuatHandle const* self, JPH_Vec3* outResult);

/// Rotate a the vector (0, 0, 1) with this quaternion
JPH_CAPI void JPH_Quat_RotateAxisZ(JPH_QuatHandle const* self, JPH_Vec3* outResult);

/// Dot product
JPH_CAPI float JPH_Quat_Dot(JPH_QuatHandle const* self, JPH_QuatHandle const* inRHS);

/// The conjugate [w, -x, -y, -z] is the same as the inverse for unit quaternions
JPH_CAPI void JPH_Quat_Conjugated(JPH_QuatHandle const* self, JPH_QuatHandle* outResult);

/// Get inverse quaternion
JPH_CAPI void JPH_Quat_Inversed(JPH_QuatHandle const* self, JPH_QuatHandle* outResult);

/// Ensures that the W component is positive by negating the entire quaternion if it is not. This is useful when you want to store a quaternion as a 3 vector by discarding W and reconstructing it as sqrt(1 - x^2 - y^2 - z^2).
JPH_CAPI void JPH_Quat_EnsureWPositive(JPH_QuatHandle const* self, JPH_QuatHandle* outResult);

/// Get a quaternion that is perpendicular to this quaternion
JPH_CAPI void JPH_Quat_GetPerpendicular(JPH_QuatHandle const* self, JPH_QuatHandle* outResult);

/// Get rotation angle around inAxis (uses Swing Twist Decomposition to get the twist quaternion and uses q(axis, angle) = [cos(angle / 2), axis * sin(angle / 2)])
JPH_CAPI float JPH_Quat_GetRotationAngle(JPH_QuatHandle const* self, JPH_Vec3 const* inAxis);

/// Swing Twist Decomposition: any quaternion can be split up as:
///
/// \f[q = q_{swing} \: q_{twist}\f]
///
/// where \f$q_{twist}\f$ rotates only around axis v.
///
/// \f$q_{twist}\f$ is:
///
/// \f[q_{twist} = \frac{[q_w, q_{ijk} \cdot v \: v]}{\left|[q_w, q_{ijk} \cdot v \: v]\right|}\f]
///
/// where q_w is the real part of the quaternion and q_i the imaginary part (a 3 vector).
///
/// The swing can then be calculated as:
///
/// \f[q_{swing} = q \: q_{twist}^* \f]
///
/// Where \f$q_{twist}^*\f$ = complex conjugate of \f$q_{twist}\f$
JPH_CAPI void JPH_Quat_GetTwist(JPH_QuatHandle const* self, JPH_Vec3 const* inAxis, JPH_QuatHandle* outResult);

/// Decomposes quaternion into swing and twist component:
///
/// \f$q = q_{swing} \: q_{twist}\f$
///
/// where \f$q_{swing} \: \hat{x} = q_{twist} \: \hat{y} = q_{twist} \: \hat{z} = 0\f$
///
/// In other words:
///
/// - \f$q_{twist}\f$ only rotates around the X-axis.
/// - \f$q_{swing}\f$ only rotates around the Y and Z-axis.
///
/// @see Gino van den Bergen - Rotational Joint Limits in Quaternion Space - GDC 2016
JPH_CAPI void JPH_Quat_GetSwingTwist(JPH_QuatHandle const* self, JPH_QuatHandle* outSwing, JPH_QuatHandle* outTwist);

/// Linear interpolation between two quaternions (for small steps).
/// @param inFraction is in the range [0, 1]
/// @param inDestination The destination quaternion
/// @return (1 - inFraction) * this + fraction * inDestination
JPH_CAPI void JPH_Quat_LERP(JPH_QuatHandle const* self, JPH_QuatHandle const* inDestination, float inFraction, JPH_QuatHandle* outResult);

/// Spherical linear interpolation between two quaternions.
/// @param inFraction is in the range [0, 1]
/// @param inDestination The destination quaternion
/// @return When fraction is zero this quaternion is returned, when fraction is 1 inDestination is returned.
/// When fraction is between 0 and 1 an interpolation along the shortest path is returned.
JPH_CAPI void JPH_Quat_SLERP(JPH_QuatHandle const* self, JPH_QuatHandle const* inDestination, float inFraction, JPH_QuatHandle* outResult);

/// Load 3 floats from memory (X, Y and Z component and then calculates W) reads 32 bits extra which it doesn't use
JPH_CAPI void JPH_Quat_sLoadFloat3Unsafe(JPH_Float3 const* inV, JPH_QuatHandle* outResult);

/// Store as 3 floats to memory (X, Y and Z component). Ensures that W is positive before storing.
JPH_CAPI void JPH_Quat_StoreFloat3(JPH_QuatHandle const* self, JPH_Float3* outV);

/// Store as 4 floats
JPH_CAPI void JPH_Quat_StoreFloat4(JPH_QuatHandle const* self, JPH_Float4* outV);

/// Compress a unit quaternion to a 32 bit value, precision is around 0.5 degree
JPH_CAPI uint32 JPH_Quat_CompressUnitQuat(JPH_QuatHandle const* self);

/// Decompress a unit quaternion from a 32 bit value
JPH_CAPI void JPH_Quat_sDecompressUnitQuat(uint32 inValue, JPH_QuatHandle* outResult);

//----------------------------------------------------------------

/// Construct gear constraint
JPH_CAPI JPH_RackAndPinionConstraint* JPH_RackAndPinionConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_RackAndPinionConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_RackAndPinionConstraint_AsTwoBodyConstraint(JPH_RackAndPinionConstraint* self);

/// The constraints that constrain the rack and pinion (a slider and a hinge), optional and used to calculate the position error and fix numerical drift.
JPH_CAPI void JPH_RackAndPinionConstraint_SetConstraints(JPH_RackAndPinionConstraint* self, JPH_Constraint const* inPinion, JPH_Constraint const* inRack);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI float JPH_RackAndPinionConstraint_GetTotalLambda(JPH_RackAndPinionConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_RackAndPinionConstraintPart* JPH_RackAndPinionConstraintPart_Create(void);

JPH_CAPI void JPH_RackAndPinionConstraintPart_Destroy(JPH_RackAndPinionConstraintPart* self);

/// Calculate properties used during the functions below
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inWorldSpaceHingeAxis The axis around which body 1 rotates
/// @param inWorldSpaceSliderAxis The axis along which body 2 slides
/// @param inRatio The ratio between rotation and translation
JPH_CAPI void JPH_RackAndPinionConstraintPart_CalculateConstraintProperties(JPH_RackAndPinionConstraintPart* self, JPH_Body const* inBody1, JPH_Vec3 const* inWorldSpaceHingeAxis, JPH_Body const* inBody2, JPH_Vec3 const* inWorldSpaceSliderAxis, float inRatio);

/// Deactivate this constraint
JPH_CAPI void JPH_RackAndPinionConstraintPart_Deactivate(JPH_RackAndPinionConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_RackAndPinionConstraintPart_IsActive(JPH_RackAndPinionConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWarmStartImpulseRatio Ratio of new step to old time step (dt_new / dt_old) for scaling the lagrange multiplier of the previous frame
JPH_CAPI void JPH_RackAndPinionConstraintPart_WarmStart(JPH_RackAndPinionConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inWorldSpaceHingeAxis The axis around which body 1 rotates
/// @param inWorldSpaceSliderAxis The axis along which body 2 slides
/// @param inRatio The ratio between rotation and translation
JPH_CAPI bool JPH_RackAndPinionConstraintPart_SolveVelocityConstraint(JPH_RackAndPinionConstraintPart* self, JPH_Body* ioBody1, JPH_Vec3 const* inWorldSpaceHingeAxis, JPH_Body* ioBody2, JPH_Vec3 const* inWorldSpaceSliderAxis, float inRatio);

/// Return lagrange multiplier
JPH_CAPI float JPH_RackAndPinionConstraintPart_GetTotalLambda(JPH_RackAndPinionConstraintPart const* self);

/// Iteratively update the position constraint. Makes sure C(...) == 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inC Value of the constraint equation (C)
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_RackAndPinionConstraintPart_SolvePositionConstraint(JPH_RackAndPinionConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inC, float inBaumgarte);

/// Save state of this constraint part
JPH_CAPI void JPH_RackAndPinionConstraintPart_SaveState(JPH_RackAndPinionConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_RackAndPinionConstraintPart_RestoreState(JPH_RackAndPinionConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_RackAndPinionConstraintSettings* JPH_RackAndPinionConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_RackAndPinionConstraintSettings_AsTwoBodyConstraintSettings(JPH_RackAndPinionConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_RackAndPinionConstraintSettings_GetSpace(JPH_RackAndPinionConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_RackAndPinionConstraintSettings_SetSpace(JPH_RackAndPinionConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 (pinion) constraint reference frame (space determined by mSpace).
JPH_CAPI void JPH_RackAndPinionConstraintSettings_GetHingeAxis(JPH_RackAndPinionConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 (pinion) constraint reference frame (space determined by mSpace).
JPH_CAPI void JPH_RackAndPinionConstraintSettings_SetHingeAxis(JPH_RackAndPinionConstraintSettings* self, JPH_Vec3* mHingeAxis);

/// Body 2 (rack) constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_RackAndPinionConstraintSettings_GetSliderAxis(JPH_RackAndPinionConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 (rack) constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_RackAndPinionConstraintSettings_SetSliderAxis(JPH_RackAndPinionConstraintSettings* self, JPH_Vec3* mSliderAxis);

/// Ratio between the rack and pinion, see SetRatio.
JPH_CAPI float JPH_RackAndPinionConstraintSettings_GetRatio(JPH_RackAndPinionConstraintSettings const* self);

/// Defines the ratio between the rotation of the pinion and the translation of the rack.
/// The ratio is defined as: PinionRotation(t) = ratio * RackTranslation(t)
/// @param inNumTeethRack Number of teeth that the rack has
/// @param inRackLength Length of the rack
/// @param inNumTeethPinion Number of teeth the pinion has
JPH_CAPI void JPH_RackAndPinionConstraintSettings_SetRatio(JPH_RackAndPinionConstraintSettings* self, int inNumTeethRack, float inRackLength, int inNumTeethPinion);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Ragdoll* JPH_Ragdoll_Create(JPH_PhysicsSystem* inSystem);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_RagdollRefTarget* JPH_Ragdoll_AsRefTarget(JPH_Ragdoll* self);

/// Add bodies and constraints to the system and optionally activate the bodies
JPH_CAPI void JPH_Ragdoll_AddToPhysicsSystem(JPH_Ragdoll* self, JPH_EActivation inActivationMode, bool inLockBodies);

/// Remove bodies and constraints from the system
JPH_CAPI void JPH_Ragdoll_RemoveFromPhysicsSystem(JPH_Ragdoll* self, bool inLockBodies);

/// Wake up all bodies in the ragdoll
JPH_CAPI void JPH_Ragdoll_Activate(JPH_Ragdoll* self, bool inLockBodies);

/// Check if one or more of the bodies in the ragdoll are active.
/// Note that this involves locking the bodies (if inLockBodies is true) and looping over them. An alternative and possibly faster
/// way could be to install a BodyActivationListener and count the number of active bodies of a ragdoll as they're activated / deactivated
/// (basically check if the body that activates / deactivates is in GetBodyIDs() and increment / decrement a counter).
JPH_CAPI bool JPH_Ragdoll_IsActive(JPH_Ragdoll const* self, bool inLockBodies);

/// Set the group ID on all bodies in the ragdoll
JPH_CAPI void JPH_Ragdoll_SetGroupID(JPH_Ragdoll* self, GroupID inGroupID, bool inLockBodies);

/// Set the ragdoll to a pose (calls BodyInterface::SetPositionAndRotation to instantly move the ragdoll)
JPH_CAPI void JPH_Ragdoll_SetPose(JPH_Ragdoll* self, JPH_SkeletonPose const* inPose, bool inLockBodies);

/// Lower level version of SetPose that directly takes the world space joint matrices
JPH_CAPI void JPH_Ragdoll_SetPose1(JPH_Ragdoll* self, JPH_Vec3 const* inRootOffset, JPH_Matrix44 const* inJointMatrices, bool inLockBodies);

/// Get the ragdoll pose (uses the world transform of the bodies to calculate the pose)
JPH_CAPI void JPH_Ragdoll_GetPose(JPH_Ragdoll* self, JPH_SkeletonPose* outPose, bool inLockBodies);

/// Lower level version of GetPose that directly returns the world space joint matrices
JPH_CAPI void JPH_Ragdoll_GetPose1(JPH_Ragdoll* self, JPH_Vec3* outRootOffset, JPH_Matrix44* outJointMatrices, bool inLockBodies);

/// This function calls ResetWarmStart on all constraints. It can be used after calling SetPose to reset previous frames impulses. See: Constraint::ResetWarmStart.
JPH_CAPI void JPH_Ragdoll_ResetWarmStart(JPH_Ragdoll* self);

/// Drive the ragdoll to a specific pose by setting velocities on each of the bodies so that it will reach inPose in inDeltaTime
JPH_CAPI void JPH_Ragdoll_DriveToPoseUsingKinematics(JPH_Ragdoll* self, JPH_SkeletonPose const* inPose, float inDeltaTime, bool inLockBodies);

/// Lower level version of DriveToPoseUsingKinematics that directly takes the world space joint matrices
JPH_CAPI void JPH_Ragdoll_DriveToPoseUsingKinematics1(JPH_Ragdoll* self, JPH_Vec3 const* inRootOffset, JPH_Matrix44 const* inJointMatrices, float inDeltaTime, bool inLockBodies);

/// Drive the ragdoll to a specific pose by activating the motors on each constraint.
JPH_CAPI void JPH_Ragdoll_DriveToPoseUsingMotors(JPH_Ragdoll* self, JPH_SkeletonPose const* inPose);

/// Drive the ragdoll to a specific pose by activating the motors on each constraint. Drives both to target position and velocity.
/// @param inPrevPose The previous pose of the ragdoll, used to calculate the target velocity for each motor
/// @param inPose The target pose of the ragdoll, used to calculate the target position for each motor
/// @param inDeltaTime The time between inPrevPose and inPose, used to calculate the target velocity for each motor
JPH_CAPI void JPH_Ragdoll_DriveToPoseUsingMotors1(JPH_Ragdoll* self, JPH_SkeletonPose const* inPrevPose, JPH_SkeletonPose const* inPose, float inDeltaTime);

/// Control the linear and velocity of all bodies in the ragdoll
JPH_CAPI void JPH_Ragdoll_SetLinearAndAngularVelocity(JPH_Ragdoll* self, JPH_Vec3 const* inLinearVelocity, JPH_Vec3 const* inAngularVelocity, bool inLockBodies);

/// Set the world space linear velocity of all bodies in the ragdoll.
JPH_CAPI void JPH_Ragdoll_SetLinearVelocity(JPH_Ragdoll* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies);

/// Add a world space velocity (in m/s) to all bodies in the ragdoll.
JPH_CAPI void JPH_Ragdoll_AddLinearVelocity(JPH_Ragdoll* self, JPH_Vec3 const* inLinearVelocity, bool inLockBodies);

/// Add impulse to all bodies of the ragdoll (center of mass of each of them)
JPH_CAPI void JPH_Ragdoll_AddImpulse(JPH_Ragdoll* self, JPH_Vec3 const* inImpulse, bool inLockBodies);

/// Get the position and orientation of the root of the ragdoll
JPH_CAPI void JPH_Ragdoll_GetRootTransform(JPH_Ragdoll const* self, JPH_Vec3* outPosition, JPH_QuatHandle* outRotation, bool inLockBodies);

/// Get number of bodies in the ragdoll
JPH_CAPI size_t JPH_Ragdoll_GetBodyCount(JPH_Ragdoll const* self);

/// Access a body ID
JPH_CAPI void JPH_Ragdoll_GetBodyID(JPH_Ragdoll const* self, int inBodyIndex, JPH_BodyID* outResult);

/// Access to the array of body IDs
JPH_CAPI JPH_BodyIDArray const* JPH_Ragdoll_GetBodyIDs(JPH_Ragdoll const* self);

/// Get number of constraints in the ragdoll
JPH_CAPI size_t JPH_Ragdoll_GetConstraintCount(JPH_Ragdoll const* self);

/// Access a constraint by index
JPH_CAPI JPH_TwoBodyConstraint* JPH_Ragdoll_GetConstraint(JPH_Ragdoll* self, int inConstraintIndex);

/// Access a constraint by index
JPH_CAPI JPH_TwoBodyConstraint const* JPH_Ragdoll_GetConstraint1(JPH_Ragdoll const* self, int inConstraintIndex);

/// Get world space bounding box for all bodies of the ragdoll
JPH_CAPI void JPH_Ragdoll_GetWorldSpaceBounds(JPH_Ragdoll const* self, bool inLockBodies, JPH_AABox* outResult);

/// Get the settings object that created this ragdoll
JPH_CAPI JPH_RagdollSettings const* JPH_Ragdoll_GetRagdollSettings(JPH_Ragdoll const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_RagdollSettings* JPH_RagdollSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_RagdollSettingsRefTarget* JPH_RagdollSettings_AsRefTarget(JPH_RagdollSettings* self);

/// The skeleton for this ragdoll
JPH_CAPI void JPH_RagdollSettings_SetSkeleton(JPH_RagdollSettings* self, JPH_SkeletonRef* mSkeleton);

/// For each of the joints, the body and constraint attaching it to its parent body (1-on-1 with mSkeleton.GetJoints())
JPH_CAPI void JPH_RagdollSettings_GetParts(JPH_RagdollSettings const* self, JPH_PartArray* outResult);

/// For each of the joints, the body and constraint attaching it to its parent body (1-on-1 with mSkeleton.GetJoints())
JPH_CAPI void JPH_RagdollSettings_SetParts(JPH_RagdollSettings* self, JPH_PartArray* mParts);

/// A list of constraints that connects two bodies in a ragdoll (for non parent child related constraints)
JPH_CAPI void JPH_RagdollSettings_GetAdditionalConstraints(JPH_RagdollSettings const* self, JPH_AdditionalConstraintArray* outResult);

/// A list of constraints that connects two bodies in a ragdoll (for non parent child related constraints)
JPH_CAPI void JPH_RagdollSettings_SetAdditionalConstraints(JPH_RagdollSettings* self, JPH_AdditionalConstraintArray* mAdditionalConstraints);

/// Stabilize the constraints of the ragdoll
/// @return True on success, false on failure.
JPH_CAPI bool JPH_RagdollSettings_Stabilize(JPH_RagdollSettings* self);

/// Initializes the constraint priorities so that constraints near the leaves of the ragdoll have a lower priority
/// than constraints near the root of the ragdoll.
/// @param inBasePriority The lowest priority that will be used in the ragdoll.
JPH_CAPI void JPH_RagdollSettings_CalculateConstraintPriorities(JPH_RagdollSettings* self, uint32 inBasePriority);

/// After the ragdoll has been fully configured, call this function to automatically create and add a GroupFilterTable collision filter to all bodies
/// and configure them so that parent and children don't collide.
///
/// This will:
/// - Create a GroupFilterTable and assign it to all of the bodies in a ragdoll.
/// - Each body in your ragdoll will get a SubGroupID that is equal to the joint index in the Skeleton that it is attached to.
/// - Loop over all joints in the Skeleton and call GroupFilterTable::DisableCollision(joint index, parent joint index).
/// - When a pose is provided through inJointMatrices the function will detect collisions between joints
/// (they must be separated by more than inMinSeparationDistance to be treated as not colliding) and automatically disable collisions.
///
/// When you create an instance using Ragdoll::CreateRagdoll pass in a unique GroupID for each ragdoll (e.g. a simple counter), note that this number
/// should be unique throughout the PhysicsSystem, so if you have different types of ragdolls they should not share the same GroupID.
JPH_CAPI void JPH_RagdollSettings_DisableParentChildCollisions(JPH_RagdollSettings* self, JPH_Matrix44 const* inJointMatrices, float inMinSeparationDistance);

/// Saves the state of this object in binary form to inStream.
/// @param inStream The stream to save the state to
/// @param inSaveShapes If the shapes should be saved as well (these could be shared between ragdolls, in which case the calling application may want to write custom code to restore them)
/// @param inSaveGroupFilter If the group filter should be saved as well (these could be shared)
JPH_CAPI void JPH_RagdollSettings_SaveBinaryState(JPH_RagdollSettings const* self, JPH_StreamOut* inStream, bool inSaveShapes, bool inSaveGroupFilter);

/// Restore a saved ragdoll from inStream
JPH_CAPI void JPH_RagdollSettings_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_RagdollSettingsResult* outResult);

/// Create ragdoll instance from these settings
/// @return Newly created ragdoll or null when out of bodies
JPH_CAPI JPH_Ragdoll* JPH_RagdollSettings_CreateRagdoll(JPH_RagdollSettings const* self, GroupID inCollisionGroup, uint64 inUserData, JPH_PhysicsSystem* inSystem);

/// Access to the skeleton of this ragdoll
JPH_CAPI JPH_Skeleton const* JPH_RagdollSettings_GetSkeleton(JPH_RagdollSettings const* self);

JPH_CAPI JPH_Skeleton* JPH_RagdollSettings_GetSkeleton1(JPH_RagdollSettings* self);

/// Calculate the map needed for GetBodyIndexToConstraintIndex()
JPH_CAPI void JPH_RagdollSettings_CalculateBodyIndexToConstraintIndex(JPH_RagdollSettings* self);

/// Get table that maps a body index to the constraint index with which it is connected to its parent. -1 if there is no constraint associated with the body.
/// Note that this will only tell you which constraint connects the body to its parent, it will not look in the additional constraint list.
JPH_CAPI JPH_IntArray const* JPH_RagdollSettings_GetBodyIndexToConstraintIndex(JPH_RagdollSettings const* self);

/// Map a single body index to a constraint index
JPH_CAPI int JPH_RagdollSettings_GetConstraintIndexForBodyIndex(JPH_RagdollSettings const* self, int inBodyIndex);

/// Calculate the map needed for GetConstraintIndexToBodyIdxPair()
JPH_CAPI void JPH_RagdollSettings_CalculateConstraintIndexToBodyIdxPair(JPH_RagdollSettings* self);

/// Table that maps a constraint index (index in mConstraints) to the indices of the bodies that the constraint is connected to (index in mBodyIDs)
JPH_CAPI JPH_IntIntPairArray const* JPH_RagdollSettings_GetConstraintIndexToBodyIdxPair(JPH_RagdollSettings const* self);

/// Map a single constraint index (index in mConstraints) to the indices of the bodies that the constraint is connected to (index in mBodyIDs)
JPH_CAPI void JPH_RagdollSettings_GetBodyIndicesForConstraintIndex(JPH_RagdollSettings const* self, int inConstraintIndex, JPH_IntIntPair* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_RagdollSettingsPart* JPH_RagdollSettingsPart_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BodyCreationSettings* JPH_RagdollSettingsPart_AsBodyCreationSettings(JPH_RagdollSettingsPart* self);

JPH_CAPI void JPH_RagdollSettingsPart_GetToParent(JPH_RagdollSettingsPart const* self, JPH_TwoBodyConstraintSettingsRef* outResult);

JPH_CAPI void JPH_RagdollSettingsPart_SetToParent(JPH_RagdollSettingsPart* self, JPH_TwoBodyConstraintSettingsRef* mToParent);

//----------------------------------------------------------------

/// Constructors
JPH_CAPI JPH_AdditionalConstraint* JPH_RagdollSettingsAdditionalConstraint_Create(void);

JPH_CAPI JPH_AdditionalConstraint* JPH_RagdollSettingsAdditionalConstraint_Create1(int inBodyIdx1, int inBodyIdx2, JPH_TwoBodyConstraintSettings* inConstraint);

JPH_CAPI void JPH_RagdollSettingsAdditionalConstraint_Destroy(JPH_AdditionalConstraint* self);

/// The constraint that connects these bodies
JPH_CAPI void JPH_RagdollSettingsAdditionalConstraint_GetConstraint(JPH_AdditionalConstraint const* self, JPH_TwoBodyConstraintSettingsRef* outResult);

/// The constraint that connects these bodies
JPH_CAPI void JPH_RagdollSettingsAdditionalConstraint_SetConstraint(JPH_AdditionalConstraint* self, JPH_TwoBodyConstraintSettingsRef* mConstraint);

//----------------------------------------------------------------

JPH_CAPI JPH_RayCastResult* JPH_RayCastResult_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BroadPhaseCastResult* JPH_RayCastResult_AsBroadPhaseCastResult(JPH_RayCastResult* self);

/// Sub shape ID of shape that we collided against
JPH_CAPI void JPH_RayCastResult_GetSubShapeID2(JPH_RayCastResult const* self, JPH_SubShapeID* outResult);

/// Sub shape ID of shape that we collided against
JPH_CAPI void JPH_RayCastResult_SetSubShapeID2(JPH_RayCastResult* self, JPH_SubShapeID* mSubShapeID2);

//----------------------------------------------------------------

JPH_CAPI JPH_RayCastSettings* JPH_RayCastSettings_Create(void);

JPH_CAPI void JPH_RayCastSettings_Destroy(JPH_RayCastSettings* self);

/// How backfacing triangles should be treated (should we report back facing hits for triangle based shapes, e.g. MeshShape/HeightFieldShape?)
JPH_CAPI JPH_EBackFaceMode JPH_RayCastSettings_GetBackFaceModeTriangles(JPH_RayCastSettings const* self);

/// How backfacing triangles should be treated (should we report back facing hits for triangle based shapes, e.g. MeshShape/HeightFieldShape?)
JPH_CAPI void JPH_RayCastSettings_SetBackFaceModeTriangles(JPH_RayCastSettings* self, JPH_EBackFaceMode mBackFaceModeTriangles);

/// How backfacing convex objects should be treated (should we report back facing hits for convex shapes?)
JPH_CAPI JPH_EBackFaceMode JPH_RayCastSettings_GetBackFaceModeConvex(JPH_RayCastSettings const* self);

/// How backfacing convex objects should be treated (should we report back facing hits for convex shapes?)
JPH_CAPI void JPH_RayCastSettings_SetBackFaceModeConvex(JPH_RayCastSettings* self, JPH_EBackFaceMode mBackFaceModeConvex);

/// If convex shapes should be treated as solid. When true, a ray starting inside a convex shape will generate a hit at fraction 0.
JPH_CAPI bool JPH_RayCastSettings_GetTreatConvexAsSolid(JPH_RayCastSettings const* self);

/// If convex shapes should be treated as solid. When true, a ray starting inside a convex shape will generate a hit at fraction 0.
JPH_CAPI void JPH_RayCastSettings_SetTreatConvexAsSolid(JPH_RayCastSettings* self, bool mTreatConvexAsSolid);

/// Set the backfacing mode for all shapes
JPH_CAPI void JPH_RayCastSettings_SetBackFaceMode(JPH_RayCastSettings* self, JPH_EBackFaceMode inMode);

//----------------------------------------------------------------

/// Constructors
JPH_CAPI JPH_RayInvDirection* JPH_RayInvDirection_Create(void);

JPH_CAPI JPH_RayInvDirection* JPH_RayInvDirection_Create1(JPH_Vec3 const* inDirection);

JPH_CAPI void JPH_RayInvDirection_Destroy(JPH_RayInvDirection* self);

/// 1 / ray direction
JPH_CAPI void JPH_RayInvDirection_GetInvDirection(JPH_RayInvDirection const* self, JPH_Vec3* outResult);

/// 1 / ray direction
JPH_CAPI void JPH_RayInvDirection_SetInvDirection(JPH_RayInvDirection* self, JPH_Vec3* mInvDirection);

/// for each component if it is parallel to the coordinate axis
JPH_CAPI void JPH_RayInvDirection_GetIsParallel(JPH_RayInvDirection const* self, JPH_UVec4* outResult);

/// for each component if it is parallel to the coordinate axis
JPH_CAPI void JPH_RayInvDirection_SetIsParallel(JPH_RayInvDirection* self, JPH_UVec4* mIsParallel);

/// Set reciprocal from ray direction
JPH_CAPI void JPH_RayInvDirection_Set(JPH_RayInvDirection* self, JPH_Vec3 const* inDirection);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_ReversedShapeFilter* JPH_ReversedShapeFilter_Create(JPH_ShapeFilter const* inFilter);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeFilter* JPH_ReversedShapeFilter_AsShapeFilter(JPH_ReversedShapeFilter* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_RotatedTranslatedShape* JPH_RotatedTranslatedShape_Create(void);

JPH_CAPI JPH_RotatedTranslatedShape* JPH_RotatedTranslatedShape_Create1(JPH_RotatedTranslatedShapeSettings const* inSettings, JPH_ShapeResult* outResult);

JPH_CAPI JPH_RotatedTranslatedShape* JPH_RotatedTranslatedShape_Create2(JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DecoratedShape* JPH_RotatedTranslatedShape_AsDecoratedShape(JPH_RotatedTranslatedShape* self);

/// Access the rotation that is applied to the inner shape
JPH_CAPI void JPH_RotatedTranslatedShape_GetRotation(JPH_RotatedTranslatedShape const* self, JPH_QuatHandle* outResult);

/// Access the translation that has been applied to the inner shape
JPH_CAPI void JPH_RotatedTranslatedShape_GetPosition(JPH_RotatedTranslatedShape const* self, JPH_Vec3* outResult);

/// Transform the scale to the local space of the child shape
JPH_CAPI void JPH_RotatedTranslatedShape_TransformScale(JPH_RotatedTranslatedShape const* self, JPH_Vec3 const* inScale, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_RotatedTranslatedShapeSettings* JPH_RotatedTranslatedShapeSettings_Create(void);

/// Construct with shape settings, can be serialized.
JPH_CAPI JPH_RotatedTranslatedShapeSettings* JPH_RotatedTranslatedShapeSettings_Create1(JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_ShapeSettings const* inShape);

/// Variant that uses a concrete shape, which means this object cannot be serialized.
JPH_CAPI JPH_RotatedTranslatedShapeSettings* JPH_RotatedTranslatedShapeSettings_Create2(JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DecoratedShapeSettings* JPH_RotatedTranslatedShapeSettings_AsDecoratedShapeSettings(JPH_RotatedTranslatedShapeSettings* self);

/// Position of the sub shape
JPH_CAPI void JPH_RotatedTranslatedShapeSettings_GetPosition(JPH_RotatedTranslatedShapeSettings const* self, JPH_Vec3* outResult);

/// Position of the sub shape
JPH_CAPI void JPH_RotatedTranslatedShapeSettings_SetPosition(JPH_RotatedTranslatedShapeSettings* self, JPH_Vec3* mPosition);

/// Rotation of the sub shape
JPH_CAPI void JPH_RotatedTranslatedShapeSettings_GetRotation(JPH_RotatedTranslatedShapeSettings const* self, JPH_QuatHandle* outResult);

/// Rotation of the sub shape
JPH_CAPI void JPH_RotatedTranslatedShapeSettings_SetRotation(JPH_RotatedTranslatedShapeSettings* self, JPH_QuatHandle* mRotation);

//----------------------------------------------------------------

JPH_CAPI JPH_RotationEulerConstraintPart* JPH_RotationEulerConstraintPart_Create(void);

JPH_CAPI void JPH_RotationEulerConstraintPart_Destroy(JPH_RotationEulerConstraintPart* self);

/// Return inverse of initial rotation from body 1 to body 2 in body 1 space
JPH_CAPI void JPH_RotationEulerConstraintPart_sGetInvInitialOrientation(JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_QuatHandle* outResult);

/// @brief Return inverse of initial rotation from body 1 to body 2 in body 1 space
/// @param inAxisX1 Reference axis X for body 1
/// @param inAxisY1 Reference axis Y for body 1
/// @param inAxisX2 Reference axis X for body 2
/// @param inAxisY2 Reference axis Y for body 2
JPH_CAPI void JPH_RotationEulerConstraintPart_sGetInvInitialOrientationXY(JPH_Vec3 const* inAxisX1, JPH_Vec3 const* inAxisY1, JPH_Vec3 const* inAxisX2, JPH_Vec3 const* inAxisY2, JPH_QuatHandle* outResult);

/// @brief Return inverse of initial rotation from body 1 to body 2 in body 1 space
/// @param inAxisX1 Reference axis X for body 1
/// @param inAxisZ1 Reference axis Z for body 1
/// @param inAxisX2 Reference axis X for body 2
/// @param inAxisZ2 Reference axis Z for body 2
JPH_CAPI void JPH_RotationEulerConstraintPart_sGetInvInitialOrientationXZ(JPH_Vec3 const* inAxisX1, JPH_Vec3 const* inAxisZ1, JPH_Vec3 const* inAxisX2, JPH_Vec3 const* inAxisZ2, JPH_QuatHandle* outResult);

/// Calculate properties used during the functions below
JPH_CAPI void JPH_RotationEulerConstraintPart_CalculateConstraintProperties(JPH_RotationEulerConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2);

/// Deactivate this constraint
JPH_CAPI void JPH_RotationEulerConstraintPart_Deactivate(JPH_RotationEulerConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_RotationEulerConstraintPart_IsActive(JPH_RotationEulerConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
JPH_CAPI void JPH_RotationEulerConstraintPart_WarmStart(JPH_RotationEulerConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
JPH_CAPI bool JPH_RotationEulerConstraintPart_SolveVelocityConstraint(JPH_RotationEulerConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
JPH_CAPI bool JPH_RotationEulerConstraintPart_SolvePositionConstraint(JPH_RotationEulerConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_QuatHandle const* inInvInitialOrientation, float inBaumgarte);

/// Return lagrange multiplier
JPH_CAPI void JPH_RotationEulerConstraintPart_GetTotalLambda(JPH_RotationEulerConstraintPart const* self, JPH_Vec3* outResult);

/// Save state of this constraint part
JPH_CAPI void JPH_RotationEulerConstraintPart_SaveState(JPH_RotationEulerConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_RotationEulerConstraintPart_RestoreState(JPH_RotationEulerConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_RotationQuatConstraintPart* JPH_RotationQuatConstraintPart_Create(void);

JPH_CAPI void JPH_RotationQuatConstraintPart_Destroy(JPH_RotationQuatConstraintPart* self);

/// Return inverse of initial rotation from body 1 to body 2 in body 1 space
JPH_CAPI void JPH_RotationQuatConstraintPart_sGetInvInitialOrientation(JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_QuatHandle* outResult);

/// Calculate properties used during the functions below
JPH_CAPI void JPH_RotationQuatConstraintPart_CalculateConstraintProperties(JPH_RotationQuatConstraintPart* self, JPH_Body const* inBody1, JPH_Matrix44 const* inRotation1, JPH_Body const* inBody2, JPH_Matrix44 const* inRotation2, JPH_QuatHandle const* inInvInitialOrientation);

/// Deactivate this constraint
JPH_CAPI void JPH_RotationQuatConstraintPart_Deactivate(JPH_RotationQuatConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_RotationQuatConstraintPart_IsActive(JPH_RotationQuatConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
JPH_CAPI void JPH_RotationQuatConstraintPart_WarmStart(JPH_RotationQuatConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
JPH_CAPI bool JPH_RotationQuatConstraintPart_SolveVelocityConstraint(JPH_RotationQuatConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
JPH_CAPI bool JPH_RotationQuatConstraintPart_SolvePositionConstraint(JPH_RotationQuatConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_QuatHandle const* inInvInitialOrientation, float inBaumgarte);

/// Return lagrange multiplier
JPH_CAPI void JPH_RotationQuatConstraintPart_GetTotalLambda(JPH_RotationQuatConstraintPart const* self, JPH_Vec3* outResult);

/// Save state of this constraint part
JPH_CAPI void JPH_RotationQuatConstraintPart_SaveState(JPH_RotationQuatConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_RotationQuatConstraintPart_RestoreState(JPH_RotationQuatConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_ScaledShape* JPH_ScaledShape_Create(void);

JPH_CAPI JPH_ScaledShape* JPH_ScaledShape_Create1(JPH_ScaledShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Constructor that decorates another shape with a scale
JPH_CAPI JPH_ScaledShape* JPH_ScaledShape_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inScale);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DecoratedShape* JPH_ScaledShape_AsDecoratedShape(JPH_ScaledShape* self);

/// Get the scale
JPH_CAPI void JPH_ScaledShape_GetScale(JPH_ScaledShape const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_ScaledShapeSettings* JPH_ScaledShapeSettings_Create(void);

/// Constructor that decorates another shape with a scale
JPH_CAPI JPH_ScaledShapeSettings* JPH_ScaledShapeSettings_Create1(JPH_ShapeSettings const* inShape, JPH_Vec3 const* inScale);

/// Variant that uses a concrete shape, which means this object cannot be serialized.
JPH_CAPI JPH_ScaledShapeSettings* JPH_ScaledShapeSettings_Create2(JPH_Shape const* inShape, JPH_Vec3 const* inScale);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_DecoratedShapeSettings* JPH_ScaledShapeSettings_AsDecoratedShapeSettings(JPH_ScaledShapeSettings* self);

JPH_CAPI void JPH_ScaledShapeSettings_GetScale(JPH_ScaledShapeSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_ScaledShapeSettings_SetScale(JPH_ScaledShapeSettings* self, JPH_Vec3* mScale);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Semaphore* JPH_Semaphore_Create(void);

JPH_CAPI void JPH_Semaphore_Destroy(JPH_Semaphore* self);

/// Release the semaphore, signaling the thread waiting on the barrier that there may be work
JPH_CAPI void JPH_Semaphore_Release(JPH_Semaphore* self, uint inNumber);

/// Acquire the semaphore inNumber times
JPH_CAPI void JPH_Semaphore_Acquire(JPH_Semaphore* self, uint inNumber);

/// Get the current value of the semaphore
JPH_CAPI int JPH_Semaphore_GetValue(JPH_Semaphore const* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeRefTarget* JPH_Shape_AsRefTarget(JPH_Shape* self);

/// This is the minimum amount of triangles that should be requested through GetTrianglesNext.
JPH_CAPI int JPH_Shape_GetGetTrianglesMinTrianglesRequested(void);

/// Debug helper which draws the intersection between water and the shapes, the center of buoyancy and the submerged volume
JPH_CAPI bool JPH_Shape_GetDrawSubmergedVolumes(void);

/// Debug helper which draws the intersection between water and the shapes, the center of buoyancy and the submerged volume
JPH_CAPI void JPH_Shape_SetDrawSubmergedVolumes(bool sDrawSubmergedVolumes);

/// Get type
JPH_CAPI JPH_EShapeType JPH_Shape_GetType(JPH_Shape const* self);

JPH_CAPI JPH_EShapeSubType JPH_Shape_GetSubType(JPH_Shape const* self);

/// User data (to be used freely by the application)
JPH_CAPI uint64 JPH_Shape_GetUserData(JPH_Shape const* self);

JPH_CAPI void JPH_Shape_SetUserData(JPH_Shape* self, uint64 inUserData);

/// Check if this shape can only be used to create a static body or if it can also be dynamic/kinematic
JPH_CAPI bool JPH_Shape_MustBeStatic(JPH_Shape const* self);

/// All shapes are centered around their center of mass. This function returns the center of mass position that needs to be applied to transform the shape to where it was created.
JPH_CAPI void JPH_Shape_GetCenterOfMass(JPH_Shape const* self, JPH_Vec3* outResult);

/// Get local bounding box including convex radius, this box is centered around the center of mass rather than the world transform
JPH_CAPI void JPH_Shape_GetLocalBounds(JPH_Shape const* self, JPH_AABox* outResult);

/// Get the max number of sub shape ID bits that are needed to be able to address any leaf shape in this shape. Used mainly for checking that it is smaller or equal than SubShapeID::MaxBits.
JPH_CAPI uint JPH_Shape_GetSubShapeIDBitsRecursive(JPH_Shape const* self);

/// Get world space bounds including convex radius.
/// This shape is scaled by inScale in local space first.
/// This function can be overridden to return a closer fitting world space bounding box, by default it will just transform what GetLocalBounds() returns.
JPH_CAPI void JPH_Shape_GetWorldSpaceBounds(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_AABox* outResult);

/// Get world space bounds including convex radius.
JPH_CAPI void JPH_Shape_GetWorldSpaceBounds1(JPH_Shape const* self, JPH_DMat44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_AABox* outResult);

/// Returns the radius of the biggest sphere that fits entirely in the shape. In case this shape consists of multiple sub shapes, it returns the smallest sphere of the parts.
/// This can be used as a measure of how far the shape can be moved without risking going through geometry.
JPH_CAPI float JPH_Shape_GetInnerRadius(JPH_Shape const* self);

/// Calculate the mass and inertia of this shape
JPH_CAPI void JPH_Shape_GetMassProperties(JPH_Shape const* self, JPH_MassProperties* outResult);

/// Get the leaf shape for a particular sub shape ID.
/// @param inSubShapeID The full sub shape ID that indicates the path to the leaf shape
/// @param outRemainder What remains of the sub shape ID after removing the path to the leaf shape (could e.g. refer to a triangle within a MeshShape)
/// @return The shape or null if the sub shape ID is invalid
JPH_CAPI JPH_Shape const* JPH_Shape_GetLeafShape(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_SubShapeID* outRemainder);

/// Get the material assigned to a particular sub shape ID
JPH_CAPI JPH_PhysicsMaterial const* JPH_Shape_GetMaterial(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID);

/// Get the surface normal of a particular sub shape ID and point on surface (all vectors are relative to center of mass for this shape).
/// Note: When you have a CollideShapeResult or ShapeCastResult you should use -mPenetrationAxis.Normalized() as contact normal as GetSurfaceNormal will only return face normals (and not vertex or edge normals).
JPH_CAPI void JPH_Shape_GetSurfaceNormal(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inLocalSurfacePosition, JPH_Vec3* outResult);

/// Get the vertices of the face that faces inDirection the most (includes any convex radius). Note that this function can only return faces of
/// convex shapes or triangles, which is why a sub shape ID to get to that leaf must be provided.
/// @param inSubShapeID Sub shape ID of target shape
/// @param inDirection Direction that the face should be facing (in local space to this shape)
/// @param inCenterOfMassTransform Transform to transform outVertices with
/// @param inScale Scale in local space of the shape (scales relative to its center of mass)
/// @param outVertices Resulting face. The returned face can be empty if the shape doesn't have polygons to return (e.g. because it's a sphere). The face will be returned in world space.
JPH_CAPI void JPH_Shape_GetSupportingFace(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inDirection, JPH_Vec3 const* inScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_SupportingFace* outVertices);

/// Get the user data of a particular sub shape ID. Corresponds with the value stored in Shape::GetUserData of the leaf shape pointed to by inSubShapeID.
JPH_CAPI uint64 JPH_Shape_GetSubShapeUserData(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID);

/// Get the direct child sub shape and its transform for a sub shape ID.
/// @param inSubShapeID Sub shape ID that indicates the path to the leaf shape
/// @param inPositionCOM The position of the center of mass of this shape
/// @param inRotation The orientation of this shape
/// @param inScale Scale in local space of the shape (scales relative to its center of mass)
/// @param outRemainder The remainder of the sub shape ID after removing the sub shape
/// @return Direct child sub shape and its transform, note that the body ID and sub shape ID will be invalid
JPH_CAPI void JPH_Shape_GetSubShapeTransformedShape(JPH_Shape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale, JPH_SubShapeID* outRemainder, JPH_TransformedShape* outResult);

JPH_CAPI void JPH_Shape_GetSubmergedVolume(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_PlaneHandle const* inSurface, float* outTotalVolume, float* outSubmergedVolume, JPH_Vec3* outCenterOfBuoyancy, JPH_Vec3 const* inBaseOffset);

/// Draw the shape at a particular location with a particular color (debugging purposes)
JPH_CAPI void JPH_Shape_Draw(JPH_Shape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_Color* inColor, bool inUseMaterialColors, bool inDrawWireframe);

/// Draw the results of the GetSupportFunction with the convex radius added back on to show any errors introduced by this process (only relevant for convex shapes)
JPH_CAPI void JPH_Shape_DrawGetSupportFunction(JPH_Shape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_Color* inColor, bool inDrawSupportDirection);

/// Draw the results of the GetSupportingFace function to show any errors introduced by this process (only relevant for convex shapes)
JPH_CAPI void JPH_Shape_DrawGetSupportingFace(JPH_Shape const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale);

/// Cast a ray against this shape, returns true if it finds a hit closer than ioHit.mFraction and updates that fraction. Otherwise ioHit is left untouched and the function returns false.
/// Note that the ray should be relative to the center of mass of this shape (i.e. subtract Shape::GetCenterOfMass() from RayCast::mOrigin if you want to cast against the shape in the space it was created).
/// Convex objects will be treated as solid (meaning if the ray starts inside, you'll get a hit fraction of 0) and back face hits against triangles are returned.
/// If you want the surface normal of the hit use GetSurfaceNormal(ioHit.mSubShapeID2, inRay.GetPointOnRay(ioHit.mFraction)).
JPH_CAPI bool JPH_Shape_CastRay(JPH_Shape const* self, JPH_RayCast const* inRay, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_RayCastResult* ioHit);

/// Cast a ray against this shape. Allows returning multiple hits through ioCollector. Note that this version is more flexible but also slightly slower than the CastRay function that returns only a single hit.
/// If you want the surface normal of the hit use GetSurfaceNormal(collected sub shape ID, inRay.GetPointOnRay(collected faction)).
JPH_CAPI void JPH_Shape_CastRay1(JPH_Shape const* self, JPH_RayCast const* inRay, JPH_RayCastSettings const* inRayCastSettings, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_CastRayCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Check if inPoint is inside this shape. For this tests all shapes are treated as if they were solid.
/// Note that inPoint should be relative to the center of mass of this shape (i.e. subtract Shape::GetCenterOfMass() from inPoint if you want to test against the shape in the space it was created).
/// For a mesh shape, this test will only provide sensible information if the mesh is a closed manifold.
/// For each shape that collides, ioCollector will receive a hit.
JPH_CAPI void JPH_Shape_CollidePoint(JPH_Shape const* self, JPH_Vec3 const* inPoint, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_CollidePointCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Collides all vertices of a soft body with this shape and updates SoftBodyVertex::mCollisionPlane, SoftBodyVertex::mCollidingShapeIndex and SoftBodyVertex::mLargestPenetration if a collision with more penetration was found.
/// @param inCenterOfMassTransform Center of mass transform for this shape relative to the vertices.
/// @param inScale Scale in local space of the shape (scales relative to its center of mass)
/// @param inVertices The vertices of the soft body
/// @param inNumVertices The number of vertices in inVertices
/// @param inCollidingShapeIndex Value to store in CollideSoftBodyVertexIterator::mCollidingShapeIndex when a collision was found
JPH_CAPI void JPH_Shape_CollideSoftBodyVertices(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Vec3 const* inScale, JPH_CollideSoftBodyVertexIterator const* inVertices, uint inNumVertices, int inCollidingShapeIndex);

/// Collect the leaf transformed shapes of all leaf shapes of this shape.
/// inBox is the world space axis aligned box which leaf shapes should collide with.
/// inPositionCOM/inRotation/inScale describes the transform of this shape.
/// inSubShapeIDCreator represents the current sub shape ID of this shape.
JPH_CAPI void JPH_Shape_CollectTransformedShapes(JPH_Shape const* self, JPH_AABox const* inBox, JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale, JPH_SubShapeIDCreator const* inSubShapeIDCreator, JPH_TransformedShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Transforms this shape and all of its children with inTransform, resulting shape(s) are passed to ioCollector.
/// Note that not all shapes support all transforms (especially true for scaling), the resulting shape will try to match the transform as accurately as possible.
/// @param inCenterOfMassTransform The transform (rotation, translation, scale) that the center of mass of the shape should get
/// @param ioCollector The transformed shapes will be passed to this collector
JPH_CAPI void JPH_Shape_TransformShape(JPH_Shape const* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_TransformedShapeCollector* ioCollector);

/// Scale this shape. Note that not all shapes support all scales, this will return a shape that matches the scale as accurately as possible. See Shape::IsValidScale for more information.
/// @param inScale The scale to use for this shape (note: this scale is applied to the entire shape in the space it was created, most other functions apply the scale in the space of the leaf shapes and from the center of mass!)
JPH_CAPI void JPH_Shape_ScaleShape(JPH_Shape const* self, JPH_Vec3 const* inScale, JPH_ShapeResult* outResult);

/// To start iterating over triangles, call this function first.
/// ioContext is a temporary buffer and should remain untouched until the last call to GetTrianglesNext.
/// inBox is the world space bounding in which you want to get the triangles.
/// inPositionCOM/inRotation/inScale describes the transform of this shape.
/// To get the actual triangles call GetTrianglesNext.
JPH_CAPI void JPH_Shape_GetTrianglesStart(JPH_Shape const* self, JPH_GetTrianglesContext* ioContext, JPH_AABox const* inBox, JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale);

/// Call this repeatedly to get all triangles in the box.
/// outTriangleVertices should be large enough to hold 3 * inMaxTriangleRequested entries.
/// outMaterials (if it is not null) should contain inMaxTrianglesRequested entries.
/// The function returns the amount of triangles that it found (which will be <= inMaxTrianglesRequested), or 0 if there are no more triangles.
/// Note that the function can return a value < inMaxTrianglesRequested and still have more triangles to process (triangles can be returned in blocks).
/// Note that the function may return triangles outside of the requested box, only coarse culling is performed on the returned triangles.
JPH_CAPI int JPH_Shape_GetTrianglesNext(JPH_Shape const* self, JPH_GetTrianglesContext* ioContext, int inMaxTrianglesRequested, JPH_Float3* outTriangleVertices, JPH_PhysicsMaterial const** outMaterials);

/// Saves the contents of the shape in binary form to inStream.
JPH_CAPI void JPH_Shape_SaveBinaryState(JPH_Shape const* self, JPH_StreamOut* inStream);

/// Creates a Shape of the correct type and restores its contents from the binary stream inStream.
JPH_CAPI void JPH_Shape_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_ShapeResult* outResult);

/// Outputs the material references that this shape has to outMaterials.
JPH_CAPI void JPH_Shape_SaveMaterialState(JPH_Shape const* self, JPH_PhysicsMaterialList* outMaterials);

/// Restore the material references after calling sRestoreFromBinaryState. Note that the exact same materials need to be provided in the same order as returned by SaveMaterialState.
JPH_CAPI void JPH_Shape_RestoreMaterialState(JPH_Shape* self, JPH_PhysicsMaterialRefConst const* inMaterials, uint inNumMaterials);

/// Outputs the shape references that this shape has to outSubShapes.
JPH_CAPI void JPH_Shape_SaveSubShapeState(JPH_Shape const* self, JPH_ShapeList* outSubShapes);

/// Restore the shape references after calling sRestoreFromBinaryState. Note that the exact same shapes need to be provided in the same order as returned by SaveSubShapeState.
JPH_CAPI void JPH_Shape_RestoreSubShapeState(JPH_Shape* self, JPH_ShapeRefConst const* inSubShapes, uint inNumShapes);

/// Save this shape, all its children and its materials. Pass in an empty map in ioShapeMap / ioMaterialMap or reuse the same map while saving multiple shapes to the same stream in order to avoid writing duplicates.
JPH_CAPI void JPH_Shape_SaveWithChildren(JPH_Shape const* self, JPH_StreamOut* inStream, JPH_ShapeToIDMap* ioShapeMap, JPH_MaterialToIDMap* ioMaterialMap);

/// Restore a shape, all its children and materials. Pass in an empty map in ioShapeMap / ioMaterialMap or reuse the same map while reading multiple shapes from the same stream in order to restore duplicates.
JPH_CAPI void JPH_Shape_sRestoreWithChildren(JPH_StreamIn* inStream, JPH_IDToShapeMap* ioShapeMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_ShapeResult* outResult);

/// Get stats of this shape. Use for logging / data collection purposes only. Does not add values from child shapes, use GetStatsRecursive for this.
JPH_CAPI void JPH_Shape_GetStats(JPH_Shape const* self, JPH_Stats* outResult);

/// Get the combined stats of this shape and its children.
/// @param ioVisitedShapes is used to track which shapes have already been visited, to avoid calculating the wrong memory size.
JPH_CAPI void JPH_Shape_GetStatsRecursive(JPH_Shape const* self, JPH_VisitedShapes* ioVisitedShapes, JPH_Stats* outResult);

JPH_CAPI float JPH_Shape_GetVolume(JPH_Shape const* self);

/// Test if inScale is a valid scale for this shape. Some shapes can only be scaled uniformly, compound shapes cannot handle shapes
/// being rotated and scaled (this would cause shearing), scale can never be zero. When the scale is invalid, the function will return false.
///
/// Here's a list of supported scales:
/// * SphereShape: Scale must be uniform (signs of scale are ignored).
/// * BoxShape: Any scale supported (signs of scale are ignored).
/// * TriangleShape: Any scale supported when convex radius is zero, otherwise only uniform scale supported.
/// * CapsuleShape: Scale must be uniform (signs of scale are ignored).
/// * TaperedCapsuleShape: Scale must be uniform (sign of Y scale can be used to flip the capsule).
/// * CylinderShape: Scale must be uniform in XZ plane, Y can scale independently (signs of scale are ignored).
/// * RotatedTranslatedShape: Scale must not cause shear in the child shape.
/// * CompoundShape: Scale must not cause shear in any of the child shapes.
JPH_CAPI bool JPH_Shape_IsValidScale(JPH_Shape const* self, JPH_Vec3 const* inScale);

/// This function will make sure that if you wrap this shape in a ScaledShape that the scale is valid.
/// Note that this involves discarding components of the scale that are invalid, so the resulting scaled shape may be different than the requested scale.
/// Compare the return value of this function with the scale you passed in to detect major inconsistencies and possibly warn the user.
/// @param inScale Local space scale for this shape.
/// @return Scale that can be used to wrap this shape in a ScaledShape. IsValidScale will return true for this scale.
JPH_CAPI void JPH_Shape_MakeScaleValid(JPH_Shape const* self, JPH_Vec3 const* inScale, JPH_Vec3* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_GetTrianglesContext* JPH_ShapeGetTrianglesContext_Create(void);

JPH_CAPI void JPH_ShapeGetTrianglesContext_Destroy(JPH_GetTrianglesContext* self);

//----------------------------------------------------------------

JPH_CAPI JPH_Stats* JPH_ShapeStats_Create(size_t inSizeBytes, uint inNumTriangles);

JPH_CAPI void JPH_ShapeStats_Destroy(JPH_Stats* self);

/// Amount of memory used by this shape (size in bytes)
JPH_CAPI size_t JPH_ShapeStats_GetSizeBytes(JPH_Stats const* self);

/// Amount of memory used by this shape (size in bytes)
JPH_CAPI void JPH_ShapeStats_SetSizeBytes(JPH_Stats* self, size_t mSizeBytes);

/// Number of triangles in this shape (when applicable)
JPH_CAPI uint JPH_ShapeStats_GetNumTriangles(JPH_Stats const* self);

/// Number of triangles in this shape (when applicable)
JPH_CAPI void JPH_ShapeStats_SetNumTriangles(JPH_Stats* self, uint mNumTriangles);

//----------------------------------------------------------------

/// Default constructor
JPH_CAPI JPH_ShapeCastResult* JPH_ShapeCastResult_Create(void);

/// Constructor
/// @param inFraction Fraction at which the cast hit
/// @param inContactPoint1 Contact point on shape 1
/// @param inContactPoint2 Contact point on shape 2
/// @param inContactNormalOrPenetrationDepth Contact normal pointing from shape 1 to 2 or penetration depth vector when the objects are penetrating (also from 1 to 2)
/// @param inBackFaceHit If this hit was a back face hit
/// @param inSubShapeID1 Sub shape id for shape 1
/// @param inSubShapeID2 Sub shape id for shape 2
/// @param inBodyID2 BodyID that was hit
JPH_CAPI JPH_ShapeCastResult* JPH_ShapeCastResult_Create1(float inFraction, JPH_Vec3 const* inContactPoint1, JPH_Vec3 const* inContactPoint2, JPH_Vec3 const* inContactNormalOrPenetrationDepth, bool inBackFaceHit, JPH_SubShapeID const* inSubShapeID1, JPH_SubShapeID const* inSubShapeID2, JPH_BodyID const* inBodyID2);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CollideShapeResult* JPH_ShapeCastResult_AsCollideShapeResult(JPH_ShapeCastResult* self);

/// This is the fraction where the shape hit the other shape: CenterOfMassOnHit = Start + value * (End - Start)
JPH_CAPI float JPH_ShapeCastResult_GetFraction(JPH_ShapeCastResult const* self);

/// This is the fraction where the shape hit the other shape: CenterOfMassOnHit = Start + value * (End - Start)
JPH_CAPI void JPH_ShapeCastResult_SetFraction(JPH_ShapeCastResult* self, float mFraction);

/// True if the shape was hit from the back side
JPH_CAPI bool JPH_ShapeCastResult_GetIsBackFaceHit(JPH_ShapeCastResult const* self);

/// True if the shape was hit from the back side
JPH_CAPI void JPH_ShapeCastResult_SetIsBackFaceHit(JPH_ShapeCastResult* self, bool mIsBackFaceHit);

/// Function required by the CollisionCollector. A smaller fraction is considered to be a 'better hit'. For rays/cast shapes we can just use the collision fraction. The fraction and penetration depth are combined in such a way that deeper hits at fraction 0 go first.
JPH_CAPI float JPH_ShapeCastResult_GetEarlyOutFraction(JPH_ShapeCastResult const* self);

/// Reverses the hit result, swapping contact point 1 with contact point 2 etc.
/// @param inWorldSpaceCastDirection Direction of the shape cast in world space
JPH_CAPI void JPH_ShapeCastResult_Reversed(JPH_ShapeCastResult const* self, JPH_Vec3 const* inWorldSpaceCastDirection, JPH_ShapeCastResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_ShapeCastSettings* JPH_ShapeCastSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CollideSettingsBase* JPH_ShapeCastSettings_AsCollideSettingsBase(JPH_ShapeCastSettings* self);

/// When > 0 the query shape is inflated by an extra convex radius, this makes it bigger in every direction by this margin. (unit: meter)
JPH_CAPI float JPH_ShapeCastSettings_GetExtraConvexRadius(JPH_ShapeCastSettings const* self);

/// When > 0 the query shape is inflated by an extra convex radius, this makes it bigger in every direction by this margin. (unit: meter)
JPH_CAPI void JPH_ShapeCastSettings_SetExtraConvexRadius(JPH_ShapeCastSettings* self, float mExtraConvexRadius);

/// How backfacing triangles should be treated (should we report moving from back to front for triangle based shapes, e.g. for MeshShape/HeightFieldShape?)
JPH_CAPI JPH_EBackFaceMode JPH_ShapeCastSettings_GetBackFaceModeTriangles(JPH_ShapeCastSettings const* self);

/// How backfacing triangles should be treated (should we report moving from back to front for triangle based shapes, e.g. for MeshShape/HeightFieldShape?)
JPH_CAPI void JPH_ShapeCastSettings_SetBackFaceModeTriangles(JPH_ShapeCastSettings* self, JPH_EBackFaceMode mBackFaceModeTriangles);

/// How backfacing convex objects should be treated (should we report starting inside an object and moving out?)
JPH_CAPI JPH_EBackFaceMode JPH_ShapeCastSettings_GetBackFaceModeConvex(JPH_ShapeCastSettings const* self);

/// How backfacing convex objects should be treated (should we report starting inside an object and moving out?)
JPH_CAPI void JPH_ShapeCastSettings_SetBackFaceModeConvex(JPH_ShapeCastSettings* self, JPH_EBackFaceMode mBackFaceModeConvex);

/// Indicates if we want to shrink the shape by the convex radius and then expand it again. This speeds up collision detection and gives a more accurate normal at the cost of a more 'rounded' shape.
JPH_CAPI bool JPH_ShapeCastSettings_GetUseShrunkenShapeAndConvexRadius(JPH_ShapeCastSettings const* self);

/// Indicates if we want to shrink the shape by the convex radius and then expand it again. This speeds up collision detection and gives a more accurate normal at the cost of a more 'rounded' shape.
JPH_CAPI void JPH_ShapeCastSettings_SetUseShrunkenShapeAndConvexRadius(JPH_ShapeCastSettings* self, bool mUseShrunkenShapeAndConvexRadius);

/// When true, and the shape is intersecting at the beginning of the cast (fraction = 0) then this will calculate the deepest penetration point (costing additional CPU time)
JPH_CAPI bool JPH_ShapeCastSettings_GetReturnDeepestPoint(JPH_ShapeCastSettings const* self);

/// When true, and the shape is intersecting at the beginning of the cast (fraction = 0) then this will calculate the deepest penetration point (costing additional CPU time)
JPH_CAPI void JPH_ShapeCastSettings_SetReturnDeepestPoint(JPH_ShapeCastSettings* self, bool mReturnDeepestPoint);

/// Set the backfacing mode for all shapes
JPH_CAPI void JPH_ShapeCastSettings_SetBackFaceMode(JPH_ShapeCastSettings* self, JPH_EBackFaceMode inMode);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ShapeSettingsRefTarget* JPH_ShapeSettings_AsRefTarget(JPH_ShapeSettings* self);

/// User data (to be used freely by the application)
JPH_CAPI uint64 JPH_ShapeSettings_GetUserData(JPH_ShapeSettings const* self);

/// User data (to be used freely by the application)
JPH_CAPI void JPH_ShapeSettings_SetUserData(JPH_ShapeSettings* self, uint64 mUserData);

/// Create a shape according to the settings specified by this object.
JPH_CAPI void JPH_ShapeSettings_Create(JPH_ShapeSettings const* self, JPH_ShapeResult* outResult);

/// When creating a shape, the result is cached so that calling Create() again will return the same shape.
/// If you make changes to the ShapeSettings you need to call this function to clear the cached result to allow Create() to build a new shape.
JPH_CAPI void JPH_ShapeSettings_ClearCachedResult(JPH_ShapeSettings* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SimShapeFilterWrapper* JPH_SimShapeFilterWrapper_Create(JPH_SimShapeFilter const* inFilter, JPH_Body const* inBody1);

JPH_CAPI void JPH_SimShapeFilterWrapper_Destroy(JPH_SimShapeFilterWrapper* self);

/// Set the body we're colliding against
JPH_CAPI void JPH_SimShapeFilterWrapper_SetBody2(JPH_SimShapeFilterWrapper* self, JPH_Body const* inBody2);

/// Returns the actual filter to use for collision detection
JPH_CAPI JPH_ShapeFilter const* JPH_SimShapeFilterWrapper_GetFilter(JPH_SimShapeFilterWrapper const* self);

/// Forward to the simulation shape filter
JPH_CAPI bool JPH_SimShapeFilterWrapper_ShouldCollide(JPH_SimShapeFilterWrapper const* self, JPH_Shape const* inShape1, JPH_SubShapeID const* inSubShapeIDOfShape1, JPH_Shape const* inShape2, JPH_SubShapeID const* inSubShapeIDOfShape2);

/// Forward to the simulation shape filter
JPH_CAPI bool JPH_SimShapeFilterWrapper_ShouldCollide1(JPH_SimShapeFilterWrapper const* self, JPH_Shape const* inShape2, JPH_SubShapeID const* inSubShapeIDOfShape2);

//----------------------------------------------------------------

/// Construct six DOF constraint
JPH_CAPI JPH_SixDOFConstraint* JPH_SixDOFConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_SixDOFConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_SixDOFConstraint_AsTwoBodyConstraint(JPH_SixDOFConstraint* self);

/// Update the translation limits for this constraint
JPH_CAPI void JPH_SixDOFConstraint_SetTranslationLimits(JPH_SixDOFConstraint* self, JPH_Vec3 const* inLimitMin, JPH_Vec3 const* inLimitMax);

/// Update the rotational limits for this constraint
JPH_CAPI void JPH_SixDOFConstraint_SetRotationLimits(JPH_SixDOFConstraint* self, JPH_Vec3 const* inLimitMin, JPH_Vec3 const* inLimitMax);

/// Get constraint Limits
JPH_CAPI float JPH_SixDOFConstraint_GetLimitsMin(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

JPH_CAPI float JPH_SixDOFConstraint_GetLimitsMax(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

JPH_CAPI void JPH_SixDOFConstraint_GetTranslationLimitsMin(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_GetTranslationLimitsMax(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_GetRotationLimitsMin(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_GetRotationLimitsMax(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

/// Check which axis are fixed/free
JPH_CAPI bool JPH_SixDOFConstraint_IsFixedAxis(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

JPH_CAPI bool JPH_SixDOFConstraint_IsFreeAxis(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

/// Update the limits spring settings
JPH_CAPI JPH_SpringSettings const* JPH_SixDOFConstraint_GetLimitsSpringSettings(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

JPH_CAPI void JPH_SixDOFConstraint_SetLimitsSpringSettings(JPH_SixDOFConstraint* self, JPH_EAxis inAxis, JPH_SpringSettings const* inLimitsSpringSettings);

/// Set the max friction for each axis
JPH_CAPI void JPH_SixDOFConstraint_SetMaxFriction(JPH_SixDOFConstraint* self, JPH_EAxis inAxis, float inFriction);

JPH_CAPI float JPH_SixDOFConstraint_GetMaxFriction(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

/// Get rotation of constraint in constraint space
JPH_CAPI void JPH_SixDOFConstraint_GetRotationInConstraintSpace(JPH_SixDOFConstraint const* self, JPH_QuatHandle* outResult);

/// Motor settings
JPH_CAPI JPH_MotorSettings* JPH_SixDOFConstraint_GetMotorSettings(JPH_SixDOFConstraint* self, JPH_EAxis inAxis);

JPH_CAPI JPH_MotorSettings const* JPH_SixDOFConstraint_GetMotorSettings1(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

/// Motor controls.
/// Translation motors work in constraint space of body 1.
/// Rotation motors work in constraint space of body 2 (!).
JPH_CAPI void JPH_SixDOFConstraint_SetMotorState(JPH_SixDOFConstraint* self, JPH_EAxis inAxis, JPH_EMotorState inState);

JPH_CAPI JPH_EMotorState JPH_SixDOFConstraint_GetMotorState(JPH_SixDOFConstraint const* self, JPH_EAxis inAxis);

/// Set the target velocity in body 1 constraint space
JPH_CAPI void JPH_SixDOFConstraint_GetTargetVelocityCS(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_SetTargetVelocityCS(JPH_SixDOFConstraint* self, JPH_Vec3 const* inVelocity);

/// Set the target angular velocity in body 2 constraint space (!)
JPH_CAPI void JPH_SixDOFConstraint_SetTargetAngularVelocityCS(JPH_SixDOFConstraint* self, JPH_Vec3 const* inAngularVelocity);

JPH_CAPI void JPH_SixDOFConstraint_GetTargetAngularVelocityCS(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

/// Set the target position in body 1 constraint space
JPH_CAPI void JPH_SixDOFConstraint_GetTargetPositionCS(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_SetTargetPositionCS(JPH_SixDOFConstraint* self, JPH_Vec3 const* inPosition);

/// Set the target orientation in body 1 constraint space
JPH_CAPI void JPH_SixDOFConstraint_SetTargetOrientationCS(JPH_SixDOFConstraint* self, JPH_QuatHandle const* inOrientation);

JPH_CAPI void JPH_SixDOFConstraint_GetTargetOrientationCS(JPH_SixDOFConstraint const* self, JPH_QuatHandle* outResult);

/// Set the target orientation in body space (R2 = R1 * inOrientation, where R1 and R2 are the world space rotations for body 1 and 2).
/// Solve: R2 * ConstraintToBody2 = R1 * ConstraintToBody1 * q (see SwingTwistConstraint::GetSwingTwist) and R2 = R1 * inOrientation for q.
JPH_CAPI void JPH_SixDOFConstraint_SetTargetOrientationBS(JPH_SixDOFConstraint* self, JPH_QuatHandle const* inOrientation);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_SixDOFConstraint_GetTotalLambdaPosition(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_GetTotalLambdaRotation(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_GetTotalLambdaMotorTranslation(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraint_GetTotalLambdaMotorRotation(JPH_SixDOFConstraint const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SixDOFConstraintSettings* JPH_SixDOFConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_SixDOFConstraintSettings_AsTwoBodyConstraintSettings(JPH_SixDOFConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_SixDOFConstraintSettings_GetSpace(JPH_SixDOFConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_SixDOFConstraintSettings_SetSpace(JPH_SixDOFConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SixDOFConstraintSettings_GetPosition1(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SixDOFConstraintSettings_SetPosition1(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mPosition1);

JPH_CAPI void JPH_SixDOFConstraintSettings_GetAxisX1(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraintSettings_SetAxisX1(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisX1);

JPH_CAPI void JPH_SixDOFConstraintSettings_GetAxisY1(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraintSettings_SetAxisY1(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisY1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SixDOFConstraintSettings_GetPosition2(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SixDOFConstraintSettings_SetPosition2(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mPosition2);

JPH_CAPI void JPH_SixDOFConstraintSettings_GetAxisX2(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraintSettings_SetAxisX2(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisX2);

JPH_CAPI void JPH_SixDOFConstraintSettings_GetAxisY2(JPH_SixDOFConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SixDOFConstraintSettings_SetAxisY2(JPH_SixDOFConstraintSettings* self, JPH_Vec3* mAxisY2);

/// The type of swing constraint that we want to use.
JPH_CAPI JPH_ESwingType JPH_SixDOFConstraintSettings_GetSwingType(JPH_SixDOFConstraintSettings const* self);

/// The type of swing constraint that we want to use.
JPH_CAPI void JPH_SixDOFConstraintSettings_SetSwingType(JPH_SixDOFConstraintSettings* self, JPH_ESwingType mSwingType);

/// Make axis free (unconstrained)
JPH_CAPI void JPH_SixDOFConstraintSettings_MakeFreeAxis(JPH_SixDOFConstraintSettings* self, JPH_EAxis inAxis);

JPH_CAPI bool JPH_SixDOFConstraintSettings_IsFreeAxis(JPH_SixDOFConstraintSettings const* self, JPH_EAxis inAxis);

/// Make axis fixed (fixed at value 0)
JPH_CAPI void JPH_SixDOFConstraintSettings_MakeFixedAxis(JPH_SixDOFConstraintSettings* self, JPH_EAxis inAxis);

JPH_CAPI bool JPH_SixDOFConstraintSettings_IsFixedAxis(JPH_SixDOFConstraintSettings const* self, JPH_EAxis inAxis);

/// Set a valid range for the constraint (if inMax < inMin, the axis will become fixed)
JPH_CAPI void JPH_SixDOFConstraintSettings_SetLimitedAxis(JPH_SixDOFConstraintSettings* self, JPH_EAxis inAxis, float inMin, float inMax);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletalAnimation* JPH_SkeletalAnimation_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_SkeletalAnimationRefTarget* JPH_SkeletalAnimation_AsRefTarget(JPH_SkeletalAnimation* self);

/// Get the length (in seconds) of this animation
JPH_CAPI float JPH_SkeletalAnimation_GetDuration(JPH_SkeletalAnimation const* self);

/// Scale the size of all joints by inScale
JPH_CAPI void JPH_SkeletalAnimation_ScaleJoints(JPH_SkeletalAnimation* self, float inScale);

/// If the animation is looping or not. If an animation is looping, the animation will continue playing after completion
JPH_CAPI void JPH_SkeletalAnimation_SetIsLooping(JPH_SkeletalAnimation* self, bool inIsLooping);

JPH_CAPI bool JPH_SkeletalAnimation_IsLooping(JPH_SkeletalAnimation const* self);

/// Get the (interpolated) joint transforms at time inTime
JPH_CAPI void JPH_SkeletalAnimation_Sample(JPH_SkeletalAnimation const* self, float inTime, JPH_SkeletonPose* ioPose);

/// Get joint samples
JPH_CAPI JPH_AnimatedJointArray const* JPH_SkeletalAnimation_GetAnimatedJoints(JPH_SkeletalAnimation const* self);

JPH_CAPI JPH_AnimatedJointArray* JPH_SkeletalAnimation_GetAnimatedJoints1(JPH_SkeletalAnimation* self);

/// Saves the state of this animation in binary form to inStream.
JPH_CAPI void JPH_SkeletalAnimation_SaveBinaryState(JPH_SkeletalAnimation const* self, JPH_StreamOut* inStream);

/// Restore a saved ragdoll from inStream
JPH_CAPI void JPH_SkeletalAnimation_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_AnimationResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_AnimatedJoint* JPH_SkeletalAnimationAnimatedJoint_Create(void);

JPH_CAPI void JPH_SkeletalAnimationAnimatedJoint_Destroy(JPH_AnimatedJoint* self);

/// Name of the joint
JPH_CAPI void JPH_SkeletalAnimationAnimatedJoint_GetJointName(JPH_AnimatedJoint const* self, JPH_BasicString2* outResult);

/// Name of the joint
JPH_CAPI void JPH_SkeletalAnimationAnimatedJoint_SetJointName(JPH_AnimatedJoint* self, JPH_BasicString2* mJointName);

/// List of keyframes over time
JPH_CAPI void JPH_SkeletalAnimationAnimatedJoint_GetKeyframes(JPH_AnimatedJoint const* self, JPH_Keyframes* outResult);

/// List of keyframes over time
JPH_CAPI void JPH_SkeletalAnimationAnimatedJoint_SetKeyframes(JPH_AnimatedJoint* self, JPH_Keyframes* mKeyframes);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletalAnimationJointState* JPH_SkeletalAnimationJointState_Create(void);

JPH_CAPI void JPH_SkeletalAnimationJointState_Destroy(JPH_SkeletalAnimationJointState* self);

/// Local space rotation of the joint
JPH_CAPI void JPH_SkeletalAnimationJointState_GetRotation(JPH_SkeletalAnimationJointState const* self, JPH_QuatHandle* outResult);

/// Local space rotation of the joint
JPH_CAPI void JPH_SkeletalAnimationJointState_SetRotation(JPH_SkeletalAnimationJointState* self, JPH_QuatHandle* mRotation);

/// Local space translation of the joint
JPH_CAPI void JPH_SkeletalAnimationJointState_GetTranslation(JPH_SkeletalAnimationJointState const* self, JPH_Vec3* outResult);

/// Local space translation of the joint
JPH_CAPI void JPH_SkeletalAnimationJointState_SetTranslation(JPH_SkeletalAnimationJointState* self, JPH_Vec3* mTranslation);

/// Convert from a local space matrix
JPH_CAPI void JPH_SkeletalAnimationJointState_FromMatrix(JPH_SkeletalAnimationJointState* self, JPH_Matrix44 const* inMatrix);

/// Convert to matrix representation
JPH_CAPI void JPH_SkeletalAnimationJointState_ToMatrix(JPH_SkeletalAnimationJointState const* self, JPH_Matrix44* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletalAnimationKeyframe* JPH_SkeletalAnimationKeyframe_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_SkeletalAnimationJointState* JPH_SkeletalAnimationKeyframe_AsJointState(JPH_SkeletalAnimationKeyframe* self);

/// Time of keyframe in seconds
JPH_CAPI float JPH_SkeletalAnimationKeyframe_GetTime(JPH_SkeletalAnimationKeyframe const* self);

/// Time of keyframe in seconds
JPH_CAPI void JPH_SkeletalAnimationKeyframe_SetTime(JPH_SkeletalAnimationKeyframe* self, float mTime);

//----------------------------------------------------------------

JPH_CAPI JPH_Skeleton* JPH_Skeleton_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_SkeletonRefTarget* JPH_Skeleton_AsRefTarget(JPH_Skeleton* self);

///@name Access to the joints
///@{
JPH_CAPI JPH_SkeletonJointArray const* JPH_Skeleton_GetJoints(JPH_Skeleton const* self);

JPH_CAPI JPH_SkeletonJointArray* JPH_Skeleton_GetJoints1(JPH_Skeleton* self);

JPH_CAPI int JPH_Skeleton_GetJointCount(JPH_Skeleton const* self);

JPH_CAPI JPH_SkeletonJoint const* JPH_Skeleton_GetJoint(JPH_Skeleton const* self, int inJoint);

JPH_CAPI JPH_SkeletonJoint* JPH_Skeleton_GetJoint1(JPH_Skeleton* self, int inJoint);

JPH_CAPI uint JPH_Skeleton_AddJoint(JPH_Skeleton* self, JPH_StringView const* inName, JPH_StringView const* inParentName);

JPH_CAPI uint JPH_Skeleton_AddJoint1(JPH_Skeleton* self, JPH_StringView const* inName, int inParentIndex);

/// Find joint by name
JPH_CAPI int JPH_Skeleton_GetJointIndex(JPH_Skeleton const* self, JPH_StringView const* inName);

/// Fill in parent joint indices based on name
JPH_CAPI void JPH_Skeleton_CalculateParentJointIndices(JPH_Skeleton* self);

/// Many of the algorithms that use the Skeleton class require that parent joints are in the mJoints array before their children.
/// This function returns true if this is the case, false if not.
JPH_CAPI bool JPH_Skeleton_AreJointsCorrectlyOrdered(JPH_Skeleton const* self);

/// Saves the state of this object in binary form to inStream.
JPH_CAPI void JPH_Skeleton_SaveBinaryState(JPH_Skeleton const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream.
JPH_CAPI void JPH_Skeleton_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_SkeletonResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonJoint* JPH_SkeletonJoint_Create(void);

JPH_CAPI JPH_SkeletonJoint* JPH_SkeletonJoint_Create1(JPH_StringView const* inName, JPH_StringView const* inParentName, int inParentJointIndex);

JPH_CAPI void JPH_SkeletonJoint_Destroy(JPH_SkeletonJoint* self);

/// Name of the joint
JPH_CAPI void JPH_SkeletonJoint_GetName(JPH_SkeletonJoint const* self, JPH_BasicString2* outResult);

/// Name of the joint
JPH_CAPI void JPH_SkeletonJoint_SetName(JPH_SkeletonJoint* self, JPH_BasicString2* mName);

/// Name of parent joint
JPH_CAPI void JPH_SkeletonJoint_GetParentName(JPH_SkeletonJoint const* self, JPH_BasicString2* outResult);

/// Name of parent joint
JPH_CAPI void JPH_SkeletonJoint_SetParentName(JPH_SkeletonJoint* self, JPH_BasicString2* mParentName);

/// Index of parent joint (in mJoints) or -1 if it has no parent
JPH_CAPI int JPH_SkeletonJoint_GetParentJointIndex(JPH_SkeletonJoint const* self);

/// Index of parent joint (in mJoints) or -1 if it has no parent
JPH_CAPI void JPH_SkeletonJoint_SetParentJointIndex(JPH_SkeletonJoint* self, int mParentJointIndex);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonMapper* JPH_SkeletonMapper_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_SkeletonMapperRefTarget* JPH_SkeletonMapper_AsRefTarget(JPH_SkeletonMapper* self);

/// Default function that checks if the names of the joints are equal
JPH_CAPI bool JPH_SkeletonMapper_sDefaultCanMapJoint(JPH_Skeleton const* inSkeleton1, int inIndex1, JPH_Skeleton const* inSkeleton2, int inIndex2);

/// Initialize the skeleton mapper. Skeleton 1 should be the (low detail) ragdoll skeleton and skeleton 2 the (high detail) animation skeleton.
/// We assume that each joint in skeleton 1 can be mapped to a joint in skeleton 2 (if not mapping from animation skeleton to ragdoll skeleton will be undefined).
/// Skeleton 2 should have the same hierarchy as skeleton 1 but can contain extra joints between those in skeleton 1 and it can have extra joints at the root and leaves of the skeleton.
/// @param inSkeleton1 Source skeleton to map from.
/// @param inNeutralPose1 Neutral pose of the source skeleton (model space)
/// @param inSkeleton2 Target skeleton to map to.
/// @param inNeutralPose2 Neutral pose of the target skeleton (model space), inNeutralPose1 and inNeutralPose2 must match as closely as possible, preferably the position of the mappable joints should be identical.
/// @param inCanMapJoint Function that checks if joints in skeleton 1 and skeleton 2 are equal.
JPH_CAPI void JPH_SkeletonMapper_Initialize(JPH_SkeletonMapper* self, JPH_Skeleton const* inSkeleton1, JPH_Matrix44 const* inNeutralPose1, JPH_Skeleton const* inSkeleton2, JPH_Matrix44 const* inNeutralPose2, JPH_CanMapJoint const* inCanMapJoint);

/// This can be called so lock the translation of a specified set of joints in skeleton 2.
/// Because constraints are never 100% rigid, there's always a little bit of stretch in the ragdoll when the ragdoll is under stress.
/// Locking the translations of the pose will remove the visual stretch from the ragdoll but will introduce a difference between the
/// physical simulation and the visual representation.
/// @param inSkeleton2 Target skeleton to map to.
/// @param inLockedTranslations An array of bools the size of inSkeleton2->GetJointCount(), for each joint indicating if the joint is locked.
/// @param inNeutralPose2 Neutral pose to take reference translations from
JPH_CAPI void JPH_SkeletonMapper_LockTranslations(JPH_SkeletonMapper* self, JPH_Skeleton const* inSkeleton2, bool const* inLockedTranslations, JPH_Matrix44 const* inNeutralPose2);

/// After Initialize(), this can be called to lock the translation of all joints in skeleton 2 below the first mapped joint to those of the neutral pose.
/// Because constraints are never 100% rigid, there's always a little bit of stretch in the ragdoll when the ragdoll is under stress.
/// Locking the translations of the pose will remove the visual stretch from the ragdoll but will introduce a difference between the
/// physical simulation and the visual representation.
/// @param inSkeleton2 Target skeleton to map to.
/// @param inNeutralPose2 Neutral pose to take reference translations from
JPH_CAPI void JPH_SkeletonMapper_LockAllTranslations(JPH_SkeletonMapper* self, JPH_Skeleton const* inSkeleton2, JPH_Matrix44 const* inNeutralPose2);

/// Map a pose. Joints that were directly mappable will be copied in model space from pose 1 to pose 2. Any joints that are only present in skeleton 2
/// will get their model space transform calculated through the local space transforms of pose 2. Joints that are part of a joint chain between two
/// mapped joints will be reoriented towards the next joint in skeleton 1. This means that it is possible for unmapped joints to have some animation,
/// but very extreme animation poses will show artifacts.
/// @param inPose1ModelSpace Pose on skeleton 1 in model space
/// @param inPose2LocalSpace Pose on skeleton 2 in local space (used for the joints that cannot be mapped)
/// @param outPose2ModelSpace Model space pose on skeleton 2 (the output of the mapping)
JPH_CAPI void JPH_SkeletonMapper_Map(JPH_SkeletonMapper const* self, JPH_Matrix44 const* inPose1ModelSpace, JPH_Matrix44 const* inPose2LocalSpace, JPH_Matrix44* outPose2ModelSpace);

/// Reverse map a pose, this will only use the mappings and not the chains (it assumes that all joints in skeleton 1 are mapped)
/// @param inPose2ModelSpace Model space pose on skeleton 2
/// @param outPose1ModelSpace When the function returns this will contain the model space pose for skeleton 1
JPH_CAPI void JPH_SkeletonMapper_MapReverse(JPH_SkeletonMapper const* self, JPH_Matrix44 const* inPose2ModelSpace, JPH_Matrix44* outPose1ModelSpace);

/// Search through the directly mapped joints (mMappings) and find inJoint1Idx, returns the corresponding Joint2Idx or -1 if not found.
JPH_CAPI int JPH_SkeletonMapper_GetMappedJointIdx(JPH_SkeletonMapper const* self, int inJoint1Idx);

/// Search through the locked translations (mLockedTranslations) and find if joint inJoint2Idx is locked.
JPH_CAPI bool JPH_SkeletonMapper_IsJointTranslationLocked(JPH_SkeletonMapper const* self, int inJoint2Idx);

///@name Access to the mapped joints
///@{
JPH_CAPI JPH_SkeletonMapperMappingArray const* JPH_SkeletonMapper_GetMappings(JPH_SkeletonMapper const* self);

JPH_CAPI JPH_SkeletonMapperMappingArray* JPH_SkeletonMapper_GetMappings1(JPH_SkeletonMapper* self);

JPH_CAPI JPH_SkeletonMapperChainArray const* JPH_SkeletonMapper_GetChains(JPH_SkeletonMapper const* self);

JPH_CAPI JPH_SkeletonMapperChainArray* JPH_SkeletonMapper_GetChains1(JPH_SkeletonMapper* self);

JPH_CAPI JPH_SkeletonMapperUnmappedArray const* JPH_SkeletonMapper_GetUnmapped(JPH_SkeletonMapper const* self);

JPH_CAPI JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapper_GetUnmapped1(JPH_SkeletonMapper* self);

JPH_CAPI JPH_SkeletonMapperLockedArray const* JPH_SkeletonMapper_GetLockedTranslations(JPH_SkeletonMapper const* self);

JPH_CAPI JPH_SkeletonMapperLockedArray* JPH_SkeletonMapper_GetLockedTranslations1(JPH_SkeletonMapper* self);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonMapperChain* JPH_SkeletonMapperChain_Create(void);

JPH_CAPI void JPH_SkeletonMapperChain_Destroy(JPH_SkeletonMapperChain* self);

/// Joint chain from skeleton 1
JPH_CAPI void JPH_SkeletonMapperChain_GetJointIndices1(JPH_SkeletonMapperChain const* self, JPH_IntArray* outResult);

/// Joint chain from skeleton 1
JPH_CAPI void JPH_SkeletonMapperChain_SetJointIndices1(JPH_SkeletonMapperChain* self, JPH_IntArray* mJointIndices1);

/// Corresponding joint chain from skeleton 2
JPH_CAPI void JPH_SkeletonMapperChain_GetJointIndices2(JPH_SkeletonMapperChain const* self, JPH_IntArray* outResult);

/// Corresponding joint chain from skeleton 2
JPH_CAPI void JPH_SkeletonMapperChain_SetJointIndices2(JPH_SkeletonMapperChain* self, JPH_IntArray* mJointIndices2);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonMapperLocked* JPH_SkeletonMapperLocked_Create(void);

JPH_CAPI void JPH_SkeletonMapperLocked_Destroy(JPH_SkeletonMapperLocked* self);

/// Joint index of joint with locked translation (in skeleton 2)
JPH_CAPI int JPH_SkeletonMapperLocked_GetJointIdx(JPH_SkeletonMapperLocked const* self);

/// Joint index of joint with locked translation (in skeleton 2)
JPH_CAPI void JPH_SkeletonMapperLocked_SetJointIdx(JPH_SkeletonMapperLocked* self, int mJointIdx);

/// Parent joint index of joint with locked translation (in skeleton 2)
JPH_CAPI int JPH_SkeletonMapperLocked_GetParentJointIdx(JPH_SkeletonMapperLocked const* self);

/// Parent joint index of joint with locked translation (in skeleton 2)
JPH_CAPI void JPH_SkeletonMapperLocked_SetParentJointIdx(JPH_SkeletonMapperLocked* self, int mParentJointIdx);

/// Translation of neutral pose
JPH_CAPI void JPH_SkeletonMapperLocked_GetTranslation(JPH_SkeletonMapperLocked const* self, JPH_Vec3* outResult);

/// Translation of neutral pose
JPH_CAPI void JPH_SkeletonMapperLocked_SetTranslation(JPH_SkeletonMapperLocked* self, JPH_Vec3* mTranslation);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonMapperMapping* JPH_SkeletonMapperMapping_Create(void);

JPH_CAPI JPH_SkeletonMapperMapping* JPH_SkeletonMapperMapping_Create1(int inJointIdx1, int inJointIdx2, JPH_Matrix44 const* inJoint1To2);

JPH_CAPI void JPH_SkeletonMapperMapping_Destroy(JPH_SkeletonMapperMapping* self);

/// Index of joint from skeleton 1
JPH_CAPI int JPH_SkeletonMapperMapping_GetJointIdx1(JPH_SkeletonMapperMapping const* self);

/// Index of joint from skeleton 1
JPH_CAPI void JPH_SkeletonMapperMapping_SetJointIdx1(JPH_SkeletonMapperMapping* self, int mJointIdx1);

/// Corresponding index of joint from skeleton 2
JPH_CAPI int JPH_SkeletonMapperMapping_GetJointIdx2(JPH_SkeletonMapperMapping const* self);

/// Corresponding index of joint from skeleton 2
JPH_CAPI void JPH_SkeletonMapperMapping_SetJointIdx2(JPH_SkeletonMapperMapping* self, int mJointIdx2);

/// Transforms this joint from skeleton 1 to 2
JPH_CAPI void JPH_SkeletonMapperMapping_GetJoint1To2(JPH_SkeletonMapperMapping const* self, JPH_Matrix44* outResult);

/// Transforms this joint from skeleton 1 to 2
JPH_CAPI void JPH_SkeletonMapperMapping_SetJoint1To2(JPH_SkeletonMapperMapping* self, JPH_Matrix44* mJoint1To2);

/// Inverse of the transform above
JPH_CAPI void JPH_SkeletonMapperMapping_GetJoint2To1(JPH_SkeletonMapperMapping const* self, JPH_Matrix44* outResult);

/// Inverse of the transform above
JPH_CAPI void JPH_SkeletonMapperMapping_SetJoint2To1(JPH_SkeletonMapperMapping* self, JPH_Matrix44* mJoint2To1);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmapped_Create(void);

JPH_CAPI JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmapped_Create1(int inJointIdx, int inParentJointIdx);

JPH_CAPI void JPH_SkeletonMapperUnmapped_Destroy(JPH_SkeletonMapperUnmapped* self);

/// Joint index of unmappable joint
JPH_CAPI int JPH_SkeletonMapperUnmapped_GetJointIdx(JPH_SkeletonMapperUnmapped const* self);

/// Joint index of unmappable joint
JPH_CAPI void JPH_SkeletonMapperUnmapped_SetJointIdx(JPH_SkeletonMapperUnmapped* self, int mJointIdx);

/// Parent joint index of unmappable joint
JPH_CAPI int JPH_SkeletonMapperUnmapped_GetParentJointIdx(JPH_SkeletonMapperUnmapped const* self);

/// Parent joint index of unmappable joint
JPH_CAPI void JPH_SkeletonMapperUnmapped_SetParentJointIdx(JPH_SkeletonMapperUnmapped* self, int mParentJointIdx);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonPose* JPH_SkeletonPose_Create(void);

JPH_CAPI void JPH_SkeletonPose_Destroy(JPH_SkeletonPose* self);

///@name Skeleton
///@{
JPH_CAPI void JPH_SkeletonPose_SetSkeleton(JPH_SkeletonPose* self, JPH_Skeleton const* inSkeleton);

JPH_CAPI JPH_Skeleton const* JPH_SkeletonPose_GetSkeleton(JPH_SkeletonPose const* self);

/// Extra offset applied to the root (and therefore also to all of its children)
JPH_CAPI void JPH_SkeletonPose_SetRootOffset(JPH_SkeletonPose* self, JPH_Vec3 const* inOffset);

JPH_CAPI void JPH_SkeletonPose_GetRootOffset(JPH_SkeletonPose const* self, JPH_Vec3* outResult);

///@name Properties of the joints
///@{
JPH_CAPI uint JPH_SkeletonPose_GetJointCount(JPH_SkeletonPose const* self);

JPH_CAPI JPH_JointStateArray const* JPH_SkeletonPose_GetJoints(JPH_SkeletonPose const* self);

JPH_CAPI JPH_JointStateArray* JPH_SkeletonPose_GetJoints1(JPH_SkeletonPose* self);

JPH_CAPI JPH_SkeletalAnimationJointState const* JPH_SkeletonPose_GetJoint(JPH_SkeletonPose const* self, int inJoint);

JPH_CAPI JPH_SkeletalAnimationJointState* JPH_SkeletonPose_GetJoint1(JPH_SkeletonPose* self, int inJoint);

///@name Joint matrices
///@{
JPH_CAPI JPH_Mat44Array const* JPH_SkeletonPose_GetJointMatrices(JPH_SkeletonPose const* self);

JPH_CAPI JPH_Mat44Array* JPH_SkeletonPose_GetJointMatrices1(JPH_SkeletonPose* self);

JPH_CAPI JPH_Matrix44 const* JPH_SkeletonPose_GetJointMatrix(JPH_SkeletonPose const* self, int inJoint);

JPH_CAPI JPH_Matrix44* JPH_SkeletonPose_GetJointMatrix1(JPH_SkeletonPose* self, int inJoint);

/// Convert the joint states to joint matrices
JPH_CAPI void JPH_SkeletonPose_CalculateJointMatrices(JPH_SkeletonPose* self);

/// Convert joint matrices to joint states
JPH_CAPI void JPH_SkeletonPose_CalculateJointStates(JPH_SkeletonPose* self);

/// Outputs the joint matrices in local space (ensure that outMatrices has GetJointCount() elements, assumes that values in GetJoints() is up to date)
JPH_CAPI void JPH_SkeletonPose_CalculateLocalSpaceJointMatrices(JPH_SkeletonPose const* self, JPH_Matrix44* outMatrices);

/// Draw current pose
JPH_CAPI void JPH_SkeletonPose_Draw(JPH_SkeletonPose const* self, JPH_SkeletonPoseDrawSettings const* inDrawSettings, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inOffset);

//----------------------------------------------------------------

JPH_CAPI JPH_SkeletonPoseDrawSettings* JPH_SkeletonPoseDrawSettings_Create(void);

JPH_CAPI void JPH_SkeletonPoseDrawSettings_Destroy(JPH_SkeletonPoseDrawSettings* self);

JPH_CAPI bool JPH_SkeletonPoseDrawSettings_GetDrawJoints(JPH_SkeletonPoseDrawSettings const* self);

JPH_CAPI void JPH_SkeletonPoseDrawSettings_SetDrawJoints(JPH_SkeletonPoseDrawSettings* self, bool mDrawJoints);

JPH_CAPI bool JPH_SkeletonPoseDrawSettings_GetDrawJointOrientations(JPH_SkeletonPoseDrawSettings const* self);

JPH_CAPI void JPH_SkeletonPoseDrawSettings_SetDrawJointOrientations(JPH_SkeletonPoseDrawSettings* self, bool mDrawJointOrientations);

JPH_CAPI bool JPH_SkeletonPoseDrawSettings_GetDrawJointNames(JPH_SkeletonPoseDrawSettings const* self);

JPH_CAPI void JPH_SkeletonPoseDrawSettings_SetDrawJointNames(JPH_SkeletonPoseDrawSettings* self, bool mDrawJointNames);

//----------------------------------------------------------------

/// Construct slider constraint
JPH_CAPI JPH_SliderConstraint* JPH_SliderConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_SliderConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_SliderConstraint_AsTwoBodyConstraint(JPH_SliderConstraint* self);

/// Get the current distance from the rest position
JPH_CAPI float JPH_SliderConstraint_GetCurrentPosition(JPH_SliderConstraint const* self);

/// Friction control
JPH_CAPI void JPH_SliderConstraint_SetMaxFrictionForce(JPH_SliderConstraint* self, float inFrictionForce);

JPH_CAPI float JPH_SliderConstraint_GetMaxFrictionForce(JPH_SliderConstraint const* self);

/// Motor settings
JPH_CAPI JPH_MotorSettings* JPH_SliderConstraint_GetMotorSettings(JPH_SliderConstraint* self);

JPH_CAPI JPH_MotorSettings const* JPH_SliderConstraint_GetMotorSettings1(JPH_SliderConstraint const* self);

JPH_CAPI void JPH_SliderConstraint_SetMotorState(JPH_SliderConstraint* self, JPH_EMotorState inState);

JPH_CAPI JPH_EMotorState JPH_SliderConstraint_GetMotorState(JPH_SliderConstraint const* self);

JPH_CAPI void JPH_SliderConstraint_SetTargetVelocity(JPH_SliderConstraint* self, float inVelocity);

JPH_CAPI float JPH_SliderConstraint_GetTargetVelocity(JPH_SliderConstraint const* self);

JPH_CAPI void JPH_SliderConstraint_SetTargetPosition(JPH_SliderConstraint* self, float inPosition);

JPH_CAPI float JPH_SliderConstraint_GetTargetPosition(JPH_SliderConstraint const* self);

/// Update the limits of the slider constraint (see SliderConstraintSettings)
JPH_CAPI void JPH_SliderConstraint_SetLimits(JPH_SliderConstraint* self, float inLimitsMin, float inLimitsMax);

JPH_CAPI float JPH_SliderConstraint_GetLimitsMin(JPH_SliderConstraint const* self);

JPH_CAPI float JPH_SliderConstraint_GetLimitsMax(JPH_SliderConstraint const* self);

JPH_CAPI bool JPH_SliderConstraint_HasLimits(JPH_SliderConstraint const* self);

/// Update the limits spring settings
JPH_CAPI JPH_SpringSettings const* JPH_SliderConstraint_GetLimitsSpringSettings(JPH_SliderConstraint const* self);

JPH_CAPI JPH_SpringSettings* JPH_SliderConstraint_GetLimitsSpringSettings1(JPH_SliderConstraint* self);

JPH_CAPI void JPH_SliderConstraint_SetLimitsSpringSettings(JPH_SliderConstraint* self, JPH_SpringSettings const* inLimitsSpringSettings);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_SliderConstraint_GetTotalLambdaPosition(JPH_SliderConstraint const* self, JPH_Vector2* outResult);

JPH_CAPI float JPH_SliderConstraint_GetTotalLambdaPositionLimits(JPH_SliderConstraint const* self);

JPH_CAPI void JPH_SliderConstraint_GetTotalLambdaRotation(JPH_SliderConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI float JPH_SliderConstraint_GetTotalLambdaMotor(JPH_SliderConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_SliderConstraintSettings* JPH_SliderConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_SliderConstraintSettings_AsTwoBodyConstraintSettings(JPH_SliderConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_SliderConstraintSettings_GetSpace(JPH_SliderConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_SliderConstraintSettings_SetSpace(JPH_SliderConstraintSettings* self, JPH_EConstraintSpace mSpace);

/// When mSpace is WorldSpace mPoint1 and mPoint2 can be automatically calculated based on the positions of the bodies when the constraint is created (the current relative position/orientation is chosen as the '0' position). Set this to false if you want to supply the attachment points yourself.
JPH_CAPI bool JPH_SliderConstraintSettings_GetAutoDetectPoint(JPH_SliderConstraintSettings const* self);

/// When mSpace is WorldSpace mPoint1 and mPoint2 can be automatically calculated based on the positions of the bodies when the constraint is created (the current relative position/orientation is chosen as the '0' position). Set this to false if you want to supply the attachment points yourself.
JPH_CAPI void JPH_SliderConstraintSettings_SetAutoDetectPoint(JPH_SliderConstraintSettings* self, bool mAutoDetectPoint);

/// Body 1 constraint reference frame (space determined by mSpace).
/// Slider axis is the axis along which movement is possible (direction), normal axis is a perpendicular vector to define the frame.
JPH_CAPI void JPH_SliderConstraintSettings_GetPoint1(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 1 constraint reference frame (space determined by mSpace).
/// Slider axis is the axis along which movement is possible (direction), normal axis is a perpendicular vector to define the frame.
JPH_CAPI void JPH_SliderConstraintSettings_SetPoint1(JPH_SliderConstraintSettings* self, JPH_Vec3* mPoint1);

JPH_CAPI void JPH_SliderConstraintSettings_GetSliderAxis1(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SliderConstraintSettings_SetSliderAxis1(JPH_SliderConstraintSettings* self, JPH_Vec3* mSliderAxis1);

JPH_CAPI void JPH_SliderConstraintSettings_GetNormalAxis1(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SliderConstraintSettings_SetNormalAxis1(JPH_SliderConstraintSettings* self, JPH_Vec3* mNormalAxis1);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SliderConstraintSettings_GetPoint2(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult);

/// Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SliderConstraintSettings_SetPoint2(JPH_SliderConstraintSettings* self, JPH_Vec3* mPoint2);

JPH_CAPI void JPH_SliderConstraintSettings_GetSliderAxis2(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SliderConstraintSettings_SetSliderAxis2(JPH_SliderConstraintSettings* self, JPH_Vec3* mSliderAxis2);

JPH_CAPI void JPH_SliderConstraintSettings_GetNormalAxis2(JPH_SliderConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SliderConstraintSettings_SetNormalAxis2(JPH_SliderConstraintSettings* self, JPH_Vec3* mNormalAxis2);

/// When the bodies move so that mPoint1 coincides with mPoint2 the slider position is defined to be 0, movement will be limited between [mLimitsMin, mLimitsMax] where mLimitsMin e [-inf, 0] and mLimitsMax e [0, inf]
JPH_CAPI float JPH_SliderConstraintSettings_GetLimitsMin(JPH_SliderConstraintSettings const* self);

/// When the bodies move so that mPoint1 coincides with mPoint2 the slider position is defined to be 0, movement will be limited between [mLimitsMin, mLimitsMax] where mLimitsMin e [-inf, 0] and mLimitsMax e [0, inf]
JPH_CAPI void JPH_SliderConstraintSettings_SetLimitsMin(JPH_SliderConstraintSettings* self, float mLimitsMin);

JPH_CAPI float JPH_SliderConstraintSettings_GetLimitsMax(JPH_SliderConstraintSettings const* self);

JPH_CAPI void JPH_SliderConstraintSettings_SetLimitsMax(JPH_SliderConstraintSettings* self, float mLimitsMax);

/// When enabled, this makes the limits soft. When the constraint exceeds the limits, a spring force will pull it back.
JPH_CAPI void JPH_SliderConstraintSettings_GetLimitsSpringSettings(JPH_SliderConstraintSettings const* self, JPH_SpringSettings* outResult);

/// When enabled, this makes the limits soft. When the constraint exceeds the limits, a spring force will pull it back.
JPH_CAPI void JPH_SliderConstraintSettings_SetLimitsSpringSettings(JPH_SliderConstraintSettings* self, JPH_SpringSettings* mLimitsSpringSettings);

/// Maximum amount of friction force to apply (N) when not driven by a motor.
JPH_CAPI float JPH_SliderConstraintSettings_GetMaxFrictionForce(JPH_SliderConstraintSettings const* self);

/// Maximum amount of friction force to apply (N) when not driven by a motor.
JPH_CAPI void JPH_SliderConstraintSettings_SetMaxFrictionForce(JPH_SliderConstraintSettings* self, float mMaxFrictionForce);

/// In case the constraint is powered, this determines the motor settings around the sliding axis
JPH_CAPI void JPH_SliderConstraintSettings_GetMotorSettings(JPH_SliderConstraintSettings const* self, JPH_MotorSettings* outResult);

/// In case the constraint is powered, this determines the motor settings around the sliding axis
JPH_CAPI void JPH_SliderConstraintSettings_SetMotorSettings(JPH_SliderConstraintSettings* self, JPH_MotorSettings* mMotorSettings);

/// Simple way of setting the slider and normal axis in world space (assumes the bodies are already oriented correctly when the constraint is created)
JPH_CAPI void JPH_SliderConstraintSettings_SetSliderAxis(JPH_SliderConstraintSettings* self, JPH_Vec3 const* inSliderAxis);

//----------------------------------------------------------------

JPH_CAPI JPH_SoftBodyContactSettings* JPH_SoftBodyContactSettings_Create(void);

JPH_CAPI void JPH_SoftBodyContactSettings_Destroy(JPH_SoftBodyContactSettings* self);

/// Scale factor for the inverse mass of the soft body (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI float JPH_SoftBodyContactSettings_GetInvMassScale1(JPH_SoftBodyContactSettings const* self);

/// Scale factor for the inverse mass of the soft body (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI void JPH_SoftBodyContactSettings_SetInvMassScale1(JPH_SoftBodyContactSettings* self, float mInvMassScale1);

/// Scale factor for the inverse mass of the other body (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI float JPH_SoftBodyContactSettings_GetInvMassScale2(JPH_SoftBodyContactSettings const* self);

/// Scale factor for the inverse mass of the other body (0 = infinite mass, 1 = use original mass, 2 = body has half the mass). For the same contact pair, you should strive to keep the value the same over time.
JPH_CAPI void JPH_SoftBodyContactSettings_SetInvMassScale2(JPH_SoftBodyContactSettings* self, float mInvMassScale2);

/// Scale factor for the inverse inertia of the other body (usually same as mInvMassScale2)
JPH_CAPI float JPH_SoftBodyContactSettings_GetInvInertiaScale2(JPH_SoftBodyContactSettings const* self);

/// Scale factor for the inverse inertia of the other body (usually same as mInvMassScale2)
JPH_CAPI void JPH_SoftBodyContactSettings_SetInvInertiaScale2(JPH_SoftBodyContactSettings* self, float mInvInertiaScale2);

/// If the contact should be treated as a sensor vs body contact (no collision response)
JPH_CAPI bool JPH_SoftBodyContactSettings_GetIsSensor(JPH_SoftBodyContactSettings const* self);

/// If the contact should be treated as a sensor vs body contact (no collision response)
JPH_CAPI void JPH_SoftBodyContactSettings_SetIsSensor(JPH_SoftBodyContactSettings* self, bool mIsSensor);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettings_Create(void);

JPH_CAPI JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettings_Create1(JPH_SoftBodySharedSettings const* inSettings, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, ObjectLayer inObjectLayer);

JPH_CAPI void JPH_SoftBodyCreationSettings_Destroy(JPH_SoftBodyCreationSettings* self);

/// Defines the configuration of this soft body
JPH_CAPI void JPH_SoftBodyCreationSettings_GetSettings(JPH_SoftBodyCreationSettings const* self, JPH_SoftBodySharedSettingsRefConst* outResult);

/// Defines the configuration of this soft body
JPH_CAPI void JPH_SoftBodyCreationSettings_SetSettings(JPH_SoftBodyCreationSettings* self, JPH_SoftBodySharedSettingsRefConst* mSettings);

/// Initial position of the soft body
JPH_CAPI void JPH_SoftBodyCreationSettings_GetPosition(JPH_SoftBodyCreationSettings const* self, JPH_Vec3* outResult);

/// Initial position of the soft body
JPH_CAPI void JPH_SoftBodyCreationSettings_SetPosition(JPH_SoftBodyCreationSettings* self, JPH_Vec3* mPosition);

/// Initial rotation of the soft body
JPH_CAPI void JPH_SoftBodyCreationSettings_GetRotation(JPH_SoftBodyCreationSettings const* self, JPH_QuatHandle* outResult);

/// Initial rotation of the soft body
JPH_CAPI void JPH_SoftBodyCreationSettings_SetRotation(JPH_SoftBodyCreationSettings* self, JPH_QuatHandle* mRotation);

/// User data value (can be used by application)
JPH_CAPI uint64 JPH_SoftBodyCreationSettings_GetUserData(JPH_SoftBodyCreationSettings const* self);

/// User data value (can be used by application)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetUserData(JPH_SoftBodyCreationSettings* self, uint64 mUserData);

/// The collision layer this body belongs to (determines if two objects can collide)
JPH_CAPI ObjectLayer JPH_SoftBodyCreationSettings_GetObjectLayer(JPH_SoftBodyCreationSettings const* self);

/// The collision layer this body belongs to (determines if two objects can collide)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetObjectLayer(JPH_SoftBodyCreationSettings* self, ObjectLayer mObjectLayer);

/// The collision group this body belongs to (determines if two objects can collide)
JPH_CAPI void JPH_SoftBodyCreationSettings_GetCollisionGroup(JPH_SoftBodyCreationSettings const* self, JPH_CollisionGroup* outResult);

/// The collision group this body belongs to (determines if two objects can collide)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetCollisionGroup(JPH_SoftBodyCreationSettings* self, JPH_CollisionGroup* mCollisionGroup);

/// Number of solver iterations
JPH_CAPI uint32 JPH_SoftBodyCreationSettings_GetNumIterations(JPH_SoftBodyCreationSettings const* self);

/// Number of solver iterations
JPH_CAPI void JPH_SoftBodyCreationSettings_SetNumIterations(JPH_SoftBodyCreationSettings* self, uint32 mNumIterations);

/// Linear damping: dv/dt = -mLinearDamping * v. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_SoftBodyCreationSettings_GetLinearDamping(JPH_SoftBodyCreationSettings const* self);

/// Linear damping: dv/dt = -mLinearDamping * v. Value should be zero or positive and is usually close to 0.
JPH_CAPI void JPH_SoftBodyCreationSettings_SetLinearDamping(JPH_SoftBodyCreationSettings* self, float mLinearDamping);

/// Maximum linear velocity that a vertex can reach (m/s)
JPH_CAPI float JPH_SoftBodyCreationSettings_GetMaxLinearVelocity(JPH_SoftBodyCreationSettings const* self);

/// Maximum linear velocity that a vertex can reach (m/s)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetMaxLinearVelocity(JPH_SoftBodyCreationSettings* self, float mMaxLinearVelocity);

/// Restitution when colliding
JPH_CAPI float JPH_SoftBodyCreationSettings_GetRestitution(JPH_SoftBodyCreationSettings const* self);

/// Restitution when colliding
JPH_CAPI void JPH_SoftBodyCreationSettings_SetRestitution(JPH_SoftBodyCreationSettings* self, float mRestitution);

/// Friction coefficient when colliding
JPH_CAPI float JPH_SoftBodyCreationSettings_GetFriction(JPH_SoftBodyCreationSettings const* self);

/// Friction coefficient when colliding
JPH_CAPI void JPH_SoftBodyCreationSettings_SetFriction(JPH_SoftBodyCreationSettings* self, float mFriction);

/// n * R * T, amount of substance * ideal gas constant * absolute temperature, see https://en.wikipedia.org/wiki/Pressure
JPH_CAPI float JPH_SoftBodyCreationSettings_GetPressure(JPH_SoftBodyCreationSettings const* self);

/// n * R * T, amount of substance * ideal gas constant * absolute temperature, see https://en.wikipedia.org/wiki/Pressure
JPH_CAPI void JPH_SoftBodyCreationSettings_SetPressure(JPH_SoftBodyCreationSettings* self, float mPressure);

/// Value to multiply gravity with for this body
JPH_CAPI float JPH_SoftBodyCreationSettings_GetGravityFactor(JPH_SoftBodyCreationSettings const* self);

/// Value to multiply gravity with for this body
JPH_CAPI void JPH_SoftBodyCreationSettings_SetGravityFactor(JPH_SoftBodyCreationSettings* self, float mGravityFactor);

/// How big the particles are, can be used to push the vertices a little bit away from the surface of other bodies to prevent z-fighting
JPH_CAPI float JPH_SoftBodyCreationSettings_GetVertexRadius(JPH_SoftBodyCreationSettings const* self);

/// How big the particles are, can be used to push the vertices a little bit away from the surface of other bodies to prevent z-fighting
JPH_CAPI void JPH_SoftBodyCreationSettings_SetVertexRadius(JPH_SoftBodyCreationSettings* self, float mVertexRadius);

/// Update the position of the body while simulating (set to false for something that is attached to the static world)
JPH_CAPI bool JPH_SoftBodyCreationSettings_GetUpdatePosition(JPH_SoftBodyCreationSettings const* self);

/// Update the position of the body while simulating (set to false for something that is attached to the static world)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetUpdatePosition(JPH_SoftBodyCreationSettings* self, bool mUpdatePosition);

/// Bake specified mRotation in the vertices and set the body rotation to identity (simulation is slightly more accurate if the rotation of a soft body is kept to identity)
JPH_CAPI bool JPH_SoftBodyCreationSettings_GetMakeRotationIdentity(JPH_SoftBodyCreationSettings const* self);

/// Bake specified mRotation in the vertices and set the body rotation to identity (simulation is slightly more accurate if the rotation of a soft body is kept to identity)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetMakeRotationIdentity(JPH_SoftBodyCreationSettings* self, bool mMakeRotationIdentity);

/// If this body can go to sleep or not
JPH_CAPI bool JPH_SoftBodyCreationSettings_GetAllowSleeping(JPH_SoftBodyCreationSettings const* self);

/// If this body can go to sleep or not
JPH_CAPI void JPH_SoftBodyCreationSettings_SetAllowSleeping(JPH_SoftBodyCreationSettings* self, bool mAllowSleeping);

/// If the faces in this soft body should be treated as double sided for the purpose of collision detection (ray cast / collide shape / cast shape)
JPH_CAPI bool JPH_SoftBodyCreationSettings_GetFacesDoubleSided(JPH_SoftBodyCreationSettings const* self);

/// If the faces in this soft body should be treated as double sided for the purpose of collision detection (ray cast / collide shape / cast shape)
JPH_CAPI void JPH_SoftBodyCreationSettings_SetFacesDoubleSided(JPH_SoftBodyCreationSettings* self, bool mFacesDoubleSided);

/// Saves the state of this object in binary form to inStream. Doesn't store the shared settings nor the group filter.
JPH_CAPI void JPH_SoftBodyCreationSettings_SaveBinaryState(JPH_SoftBodyCreationSettings const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream. Doesn't restore the shared settings nor the group filter.
JPH_CAPI void JPH_SoftBodyCreationSettings_RestoreBinaryState(JPH_SoftBodyCreationSettings* self, JPH_StreamIn* inStream);

/// Save this body creation settings, its shared settings and group filter. Pass in an empty map in ioSharedSettingsMap / ioMaterialMap / ioGroupFilterMap or reuse the same map while saving multiple shapes to the same stream in order to avoid writing duplicates.
/// Pass nullptr to ioSharedSettingsMap and ioMaterial map to skip saving shared settings and materials
/// Pass nullptr to ioGroupFilterMap to skip saving group filters
JPH_CAPI void JPH_SoftBodyCreationSettings_SaveWithChildren(JPH_SoftBodyCreationSettings const* self, JPH_StreamOut* inStream, JPH_SharedSettingsToIDMap* ioSharedSettingsMap, JPH_MaterialToIDMap* ioMaterialMap, JPH_GroupFilterToIDMap* ioGroupFilterMap);

/// Restore a shape, all its children and materials. Pass in an empty map in ioSharedSettingsMap / ioMaterialMap / ioGroupFilterMap or reuse the same map while reading multiple shapes from the same stream in order to restore duplicates.
JPH_CAPI void JPH_SoftBodyCreationSettings_sRestoreWithChildren(JPH_StreamIn* inStream, JPH_IDToSharedSettingsMap* ioSharedSettingsMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_IDToGroupFilterMap* ioGroupFilterMap, JPH_SBCSResult* outResult);

//----------------------------------------------------------------

JPH_CAPI void JPH_SoftBodyManifold_Destroy(JPH_SoftBodyManifold* self);

/// Get the vertices of the soft body for iterating
JPH_CAPI JPH_SoftBodyVertexArray const* JPH_SoftBodyManifold_GetVertices(JPH_SoftBodyManifold const* self);

/// Check if a vertex has collided with something in this update
JPH_CAPI bool JPH_SoftBodyManifold_HasContact(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex);

/// Get the local space contact point (multiply by GetCenterOfMassTransform() of the soft body to get world space)
JPH_CAPI void JPH_SoftBodyManifold_GetLocalContactPoint(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex, JPH_Vec3* outResult);

/// Get the contact normal for the vertex (assumes there is a contact).
JPH_CAPI void JPH_SoftBodyManifold_GetContactNormal(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex, JPH_Vec3* outResult);

/// Get the body with which the vertex has collided in this update
JPH_CAPI void JPH_SoftBodyManifold_GetContactBodyID(JPH_SoftBodyManifold const* self, JPH_SoftBodyVertex const* inVertex, JPH_BodyID* outResult);

/// Get the number of sensors that are in contact with the soft body
JPH_CAPI uint JPH_SoftBodyManifold_GetNumSensorContacts(JPH_SoftBodyManifold const* self);

/// Get the i-th sensor that is in contact with the soft body
JPH_CAPI void JPH_SoftBodyManifold_GetSensorContactBodyID(JPH_SoftBodyManifold const* self, uint inIndex, JPH_BodyID* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SoftBodyMotionProperties* JPH_SoftBodyMotionProperties_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_MotionProperties* JPH_SoftBodyMotionProperties_AsMotionProperties(JPH_SoftBodyMotionProperties* self);

/// Initialize the soft body motion properties
JPH_CAPI void JPH_SoftBodyMotionProperties_Initialize(JPH_SoftBodyMotionProperties* self, JPH_SoftBodyCreationSettings const* inSettings);

/// Get the shared settings of the soft body
JPH_CAPI JPH_SoftBodySharedSettings const* JPH_SoftBodyMotionProperties_GetSettings(JPH_SoftBodyMotionProperties const* self);

/// Get the vertices of the soft body
JPH_CAPI JPH_SoftBodyVertexArray const* JPH_SoftBodyMotionProperties_GetVertices(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI JPH_SoftBodyVertexArray* JPH_SoftBodyMotionProperties_GetVertices1(JPH_SoftBodyMotionProperties* self);

/// Access an individual vertex
JPH_CAPI JPH_SoftBodyVertex const* JPH_SoftBodyMotionProperties_GetVertex(JPH_SoftBodyMotionProperties const* self, uint inIndex);

JPH_CAPI JPH_SoftBodyVertex* JPH_SoftBodyMotionProperties_GetVertex1(JPH_SoftBodyMotionProperties* self, uint inIndex);

/// Access to the state of rods
JPH_CAPI void JPH_SoftBodyMotionProperties_GetRodRotation(JPH_SoftBodyMotionProperties const* self, uint inIndex, JPH_QuatHandle* outResult);

JPH_CAPI void JPH_SoftBodyMotionProperties_GetRodAngularVelocity(JPH_SoftBodyMotionProperties const* self, uint inIndex, JPH_Vec3* outResult);

/// Get the materials of the soft body
JPH_CAPI JPH_PhysicsMaterialList const* JPH_SoftBodyMotionProperties_GetMaterials(JPH_SoftBodyMotionProperties const* self);

/// Get the faces of the soft body
JPH_CAPI JPH_SoftBodySharedSettingsFaceArray const* JPH_SoftBodyMotionProperties_GetFaces(JPH_SoftBodyMotionProperties const* self);

/// Access to an individual face
JPH_CAPI JPH_SoftBodySharedSettingsFace const* JPH_SoftBodyMotionProperties_GetFace(JPH_SoftBodyMotionProperties const* self, uint inIndex);

/// Get the number of solver iterations
JPH_CAPI uint32 JPH_SoftBodyMotionProperties_GetNumIterations(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetNumIterations(JPH_SoftBodyMotionProperties* self, uint32 inNumIterations);

/// Get the pressure of the soft body
JPH_CAPI float JPH_SoftBodyMotionProperties_GetPressure(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetPressure(JPH_SoftBodyMotionProperties* self, float inPressure);

/// Update the position of the body while simulating (set to false for something that is attached to the static world)
JPH_CAPI bool JPH_SoftBodyMotionProperties_GetUpdatePosition(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetUpdatePosition(JPH_SoftBodyMotionProperties* self, bool inUpdatePosition);

/// If the faces in this soft body should be treated as double sided for the purpose of collision detection (ray cast / collide shape / cast shape)
JPH_CAPI bool JPH_SoftBodyMotionProperties_GetFacesDoubleSided(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetFacesDoubleSided(JPH_SoftBodyMotionProperties* self, bool inDoubleSided);

/// Global setting to turn on/off skin constraints
JPH_CAPI bool JPH_SoftBodyMotionProperties_GetEnableSkinConstraints(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetEnableSkinConstraints(JPH_SoftBodyMotionProperties* self, bool inEnableSkinConstraints);

/// Multiplier applied to Skinned::mMaxDistance to allow tightening or loosening of the skin constraints. 0 to hard skin all vertices.
JPH_CAPI float JPH_SoftBodyMotionProperties_GetSkinnedMaxDistanceMultiplier(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetSkinnedMaxDistanceMultiplier(JPH_SoftBodyMotionProperties* self, float inSkinnedMaxDistanceMultiplier);

/// How big the particles are, can be used to push the vertices a little bit away from the surface of other bodies to prevent z-fighting
JPH_CAPI float JPH_SoftBodyMotionProperties_GetVertexRadius(JPH_SoftBodyMotionProperties const* self);

JPH_CAPI void JPH_SoftBodyMotionProperties_SetVertexRadius(JPH_SoftBodyMotionProperties* self, float inVertexRadius);

/// Get local bounding box
JPH_CAPI JPH_AABox const* JPH_SoftBodyMotionProperties_GetLocalBounds(JPH_SoftBodyMotionProperties const* self);

/// Get the volume of the soft body. Note can become negative if the shape is inside out!
JPH_CAPI float JPH_SoftBodyMotionProperties_GetVolume(JPH_SoftBodyMotionProperties const* self);

/// Calculate the total mass and inertia of this body based on the current state of the vertices
JPH_CAPI void JPH_SoftBodyMotionProperties_CalculateMassAndInertia(JPH_SoftBodyMotionProperties* self);

/// Draw the state of a soft body
JPH_CAPI void JPH_SoftBodyMotionProperties_DrawVertices(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawVertexVelocities(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawEdgeConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawRods(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawRodStates(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawRodBendTwistConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawBendConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawVolumeConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawSkinConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawLRAConstraints(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform, JPH_ESoftBodyConstraintColor inConstraintColor);

JPH_CAPI void JPH_SoftBodyMotionProperties_DrawPredictedBounds(JPH_SoftBodyMotionProperties const* self, JPH_DebugRenderer* inRenderer, JPH_Matrix44 const* inCenterOfMassTransform);

/// Saving state for replay
JPH_CAPI void JPH_SoftBodyMotionProperties_SaveState(JPH_SoftBodyMotionProperties const* self, JPH_StateRecorder* inStream);

/// Restoring state for replay
JPH_CAPI void JPH_SoftBodyMotionProperties_RestoreState(JPH_SoftBodyMotionProperties* self, JPH_StateRecorder* inStream);

/// Skin vertices to supplied joints, information is used by the skinned constraints.
/// @param inCenterOfMassTransform Value of Body::GetCenterOfMassTransform().
/// @param inJointMatrices The joint matrices must be expressed relative to inCenterOfMassTransform.
/// @param inNumJoints Indicates how large the inJointMatrices array is (used only for validating out of bounds).
/// @param inHardSkinAll Can be used to position all vertices on the skinned vertices and can be used to hard reset the soft body.
/// @param ioTempAllocator Allocator.
JPH_CAPI void JPH_SoftBodyMotionProperties_SkinVertices(JPH_SoftBodyMotionProperties* self, JPH_Matrix44 const* inCenterOfMassTransform, JPH_Matrix44 const* inJointMatrices, uint inNumJoints, bool inHardSkinAll, JPH_TempAllocator* ioTempAllocator);

/// After calling SkinVertices, this gives access to the vertex positions and normals. This matrix takes the local space vertices to world space.
JPH_CAPI void JPH_SoftBodyMotionProperties_GetSkinnedVertexTransform(JPH_SoftBodyMotionProperties const* self, JPH_Matrix44* outResult);

/// Access to the previous skinned position. During the simulation the skin constraints move from this position to the 'current position'. One entry per simulated vertex.
JPH_CAPI void JPH_SoftBodyMotionProperties_GetSkinnedVertexPreviousPositions(JPH_SoftBodyMotionProperties const* self, JPH_Vec3StridedPtr* outResult);

/// Access to the current skinned position. One entry per simulated vertex.
JPH_CAPI void JPH_SoftBodyMotionProperties_GetSkinnedVertexPositions(JPH_SoftBodyMotionProperties const* self, JPH_Vec3StridedPtr* outResult);

/// Access to the current skinned normal. One entry per simulated vertex.
JPH_CAPI void JPH_SoftBodyMotionProperties_GetSkinnedVertexNormals(JPH_SoftBodyMotionProperties const* self, JPH_Vec3StridedPtr* outResult);

/// This function allows you to update the soft body immediately without going through the PhysicsSystem.
/// This is useful if the soft body is teleported and needs to 'settle' or it can be used if a the soft body
/// is not added to the PhysicsSystem and needs to be updated manually. One reason for not adding it to the
/// PhysicsSystem is that you might want to update a soft body immediately after updating an animated object
/// that has the soft body attached to it. If the soft body is added to the PhysicsSystem it will be updated
/// by it, so calling this function will effectively update it twice. Note that when you use this function,
/// only the current thread will be used, whereas if you update through the PhysicsSystem, multiple threads may
/// be used.
/// Note that this will bypass any sleep checks. Since the dynamic objects that the soft body touches
/// will not move during this call, there can be simulation artifacts if you call this function multiple times
/// without running the physics simulation step.
JPH_CAPI void JPH_SoftBodyMotionProperties_CustomUpdate(JPH_SoftBodyMotionProperties* self, float inDeltaTime, JPH_Body* ioSoftBody, JPH_PhysicsSystem* inSystem);

/// Set a flag to indicate that the ContactListener::OnSoftBodyContactAdded should be called
JPH_CAPI void JPH_SoftBodyMotionProperties_RequestContactCallback(JPH_SoftBodyMotionProperties* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodyShape* JPH_SoftBodyShape_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Shape* JPH_SoftBodyShape_AsShape(JPH_SoftBodyShape* self);

/// Determine amount of bits needed to encode sub shape id
JPH_CAPI uint JPH_SoftBodyShape_GetSubShapeIDBits(JPH_SoftBodyShape const* self);

/// Convert a sub shape ID back to a face index
JPH_CAPI uint32 JPH_SoftBodyShape_GetFaceIndex(JPH_SoftBodyShape const* self, JPH_SubShapeID const* inSubShapeID);

//----------------------------------------------------------------

JPH_CAPI JPH_SoftBodySharedSettings* JPH_SoftBodySharedSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_SoftBodySharedSettingsRefTarget* JPH_SoftBodySharedSettings_AsRefTarget(JPH_SoftBodySharedSettings* self);

/// The list of vertices or particles of the body
JPH_CAPI void JPH_SoftBodySharedSettings_GetVertices(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsVertexArray* outResult);

/// The list of vertices or particles of the body
JPH_CAPI void JPH_SoftBodySharedSettings_SetVertices(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsVertexArray* mVertices);

/// The list of faces of the body
JPH_CAPI void JPH_SoftBodySharedSettings_GetFaces(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsFaceArray* outResult);

/// The list of faces of the body
JPH_CAPI void JPH_SoftBodySharedSettings_SetFaces(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsFaceArray* mFaces);

/// The list of edges or springs of the body
JPH_CAPI void JPH_SoftBodySharedSettings_GetEdgeConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsEdgeArray* outResult);

/// The list of edges or springs of the body
JPH_CAPI void JPH_SoftBodySharedSettings_SetEdgeConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsEdgeArray* mEdgeConstraints);

/// The list of dihedral bend constraints of the body
JPH_CAPI void JPH_SoftBodySharedSettings_GetDihedralBendConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsDihedralBendArray* outResult);

/// The list of dihedral bend constraints of the body
JPH_CAPI void JPH_SoftBodySharedSettings_SetDihedralBendConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsDihedralBendArray* mDihedralBendConstraints);

/// The list of volume constraints of the body that keep the volume of tetrahedra in the soft body constant
JPH_CAPI void JPH_SoftBodySharedSettings_GetVolumeConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsVolumeArray* outResult);

/// The list of volume constraints of the body that keep the volume of tetrahedra in the soft body constant
JPH_CAPI void JPH_SoftBodySharedSettings_SetVolumeConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsVolumeArray* mVolumeConstraints);

/// The list of vertices that are constrained to a skinned vertex
JPH_CAPI void JPH_SoftBodySharedSettings_GetSkinnedConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsSkinnedArray* outResult);

/// The list of vertices that are constrained to a skinned vertex
JPH_CAPI void JPH_SoftBodySharedSettings_SetSkinnedConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsSkinnedArray* mSkinnedConstraints);

/// The list of inverse bind matrices for skinning vertices
JPH_CAPI void JPH_SoftBodySharedSettings_GetInvBindMatrices(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsInvBindArray* outResult);

/// The list of inverse bind matrices for skinning vertices
JPH_CAPI void JPH_SoftBodySharedSettings_SetInvBindMatrices(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsInvBindArray* mInvBindMatrices);

/// The list of long range attachment constraints
JPH_CAPI void JPH_SoftBodySharedSettings_GetLRAConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsLRAArray* outResult);

/// The list of long range attachment constraints
JPH_CAPI void JPH_SoftBodySharedSettings_SetLRAConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsLRAArray* mLRAConstraints);

/// The list of Cosserat rod constraints that connect two vertices and that limit stretch and shear
JPH_CAPI void JPH_SoftBodySharedSettings_GetRodStretchShearConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsRodStretchShearArray* outResult);

/// The list of Cosserat rod constraints that connect two vertices and that limit stretch and shear
JPH_CAPI void JPH_SoftBodySharedSettings_SetRodStretchShearConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsRodStretchShearArray* mRodStretchShearConstraints);

/// The list of Cosserat rod constraints that connect two rods and limit the bend and twist
JPH_CAPI void JPH_SoftBodySharedSettings_GetRodBendTwistConstraints(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsRodBendTwistArray* outResult);

/// The list of Cosserat rod constraints that connect two rods and limit the bend and twist
JPH_CAPI void JPH_SoftBodySharedSettings_SetRodBendTwistConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsRodBendTwistArray* mRodBendTwistConstraints);

/// The materials of the faces of the body, referenced by Face::mMaterialIndex
JPH_CAPI void JPH_SoftBodySharedSettings_GetMaterials(JPH_SoftBodySharedSettings const* self, JPH_PhysicsMaterialList* outResult);

/// The materials of the faces of the body, referenced by Face::mMaterialIndex
JPH_CAPI void JPH_SoftBodySharedSettings_SetMaterials(JPH_SoftBodySharedSettings* self, JPH_PhysicsMaterialList* mMaterials);

/// Automatically create constraints based on the faces of the soft body
/// @param inVertexAttributes A list of attributes for each vertex (1-on-1 with mVertices, note that if the list is smaller than mVertices the last element will be repeated). This defines the properties of the constraints that are created.
/// @param inVertexAttributesLength The length of inVertexAttributes
/// @param inBendType The type of bend constraint to create
/// @param inAngleTolerance Shear edges are created when two connected triangles form a quad (are roughly in the same plane and form a square with roughly 90 degree angles). This defines the tolerance (in radians).
JPH_CAPI void JPH_SoftBodySharedSettings_CreateConstraints(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsVertexAttributes const* inVertexAttributes, uint inVertexAttributesLength, JPH_EBendType inBendType, float inAngleTolerance);

/// Calculate the initial lengths of all springs of the edges of this soft body (if you use CreateConstraint, this is already done)
JPH_CAPI void JPH_SoftBodySharedSettings_CalculateEdgeLengths(JPH_SoftBodySharedSettings* self);

/// Calculate the properties of the rods
/// Note that this can swap mVertex of the RodStretchShear constraints if two rods are connected through a RodBendTwist constraint but point in opposite directions.
JPH_CAPI void JPH_SoftBodySharedSettings_CalculateRodProperties(JPH_SoftBodySharedSettings* self);

/// Calculate the max lengths for the long range attachment constraints based on Euclidean distance (if you use CreateConstraints, this is already done)
/// @param inMaxDistanceMultiplier Multiplier for the max distance of the LRA constraint, e.g. 1.01 means the max distance is 1% longer than the calculated distance in the rest pose.
JPH_CAPI void JPH_SoftBodySharedSettings_CalculateLRALengths(JPH_SoftBodySharedSettings* self, float inMaxDistanceMultiplier);

/// Calculate the constants for the bend constraints (if you use CreateConstraints, this is already done)
JPH_CAPI void JPH_SoftBodySharedSettings_CalculateBendConstraintConstants(JPH_SoftBodySharedSettings* self);

/// Calculates the initial volume of all tetrahedra of this soft body
JPH_CAPI void JPH_SoftBodySharedSettings_CalculateVolumeConstraintVolumes(JPH_SoftBodySharedSettings* self);

/// Calculate information needed to be able to calculate the skinned constraint normals at run-time
JPH_CAPI void JPH_SoftBodySharedSettings_CalculateSkinnedConstraintNormals(JPH_SoftBodySharedSettings* self);

/// Optimize the soft body settings for simulation. This will reorder constraints so they can be executed in parallel.
JPH_CAPI void JPH_SoftBodySharedSettings_Optimize(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsOptimizationResults* outResults);

/// Optimize the soft body settings without results
JPH_CAPI void JPH_SoftBodySharedSettings_Optimize1(JPH_SoftBodySharedSettings* self);

/// Clone this object
JPH_CAPI void JPH_SoftBodySharedSettings_Clone(JPH_SoftBodySharedSettings const* self, JPH_SoftBodySharedSettingsRef* outResult);

/// Saves the state of this object in binary form to inStream. Doesn't store the material list.
JPH_CAPI void JPH_SoftBodySharedSettings_SaveBinaryState(JPH_SoftBodySharedSettings const* self, JPH_StreamOut* inStream);

/// Restore the state of this object from inStream. Doesn't restore the material list.
JPH_CAPI void JPH_SoftBodySharedSettings_RestoreBinaryState(JPH_SoftBodySharedSettings* self, JPH_StreamIn* inStream);

/// Save this shared settings and its materials. Pass in an empty map ioSettingsMap / ioMaterialMap or reuse the same map while saving multiple settings objects to the same stream in order to avoid writing duplicates.
JPH_CAPI void JPH_SoftBodySharedSettings_SaveWithMaterials(JPH_SoftBodySharedSettings const* self, JPH_StreamOut* inStream, JPH_SharedSettingsToIDMap* ioSettingsMap, JPH_MaterialToIDMap* ioMaterialMap);

/// Restore a shape and materials. Pass in an empty map in ioSettingsMap / ioMaterialMap or reuse the same map while reading multiple settings objects from the same stream in order to restore duplicates.
JPH_CAPI void JPH_SoftBodySharedSettings_sRestoreWithMaterials(JPH_StreamIn* inStream, JPH_IDToSharedSettingsMap* ioSettingsMap, JPH_IDToMaterialMap* ioMaterialMap, JPH_SoftBodySharedSettingsResult* outResult);

/// Create a cube. This can be used to create a simple soft body for testing purposes.
/// It will contain edge constraints, volume constraints and faces.
/// @param inGridSize Number of points along each axis
/// @param inGridSpacing Distance between points
JPH_CAPI void JPH_SoftBodySharedSettings_sCreateCube(uint inGridSize, float inGridSpacing, JPH_SoftBodySharedSettingsRef* outResult);

/// Add a face to this soft body
JPH_CAPI void JPH_SoftBodySharedSettings_AddFace(JPH_SoftBodySharedSettings* self, JPH_SoftBodySharedSettingsFace const* inFace);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFace_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFace_Create1(uint32 inVertex1, uint32 inVertex2, uint32 inVertex3, uint32 inMaterialIndex);

JPH_CAPI void JPH_SoftBodySharedSettingsFace_Destroy(JPH_SoftBodySharedSettingsFace* self);

/// Index of the material of the face in SoftBodySharedSettings::mMaterials
JPH_CAPI uint32 JPH_SoftBodySharedSettingsFace_GetMaterialIndex(JPH_SoftBodySharedSettingsFace const* self);

/// Index of the material of the face in SoftBodySharedSettings::mMaterials
JPH_CAPI void JPH_SoftBodySharedSettingsFace_SetMaterialIndex(JPH_SoftBodySharedSettingsFace* self, uint32 mMaterialIndex);

/// Check if this is a degenerate face (a face which points to the same vertex twice)
JPH_CAPI bool JPH_SoftBodySharedSettingsFace_IsDegenerate(JPH_SoftBodySharedSettingsFace const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdge_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdge_Create1(uint32 inVertex1, uint32 inVertex2, float inCompliance);

JPH_CAPI void JPH_SoftBodySharedSettingsEdge_Destroy(JPH_SoftBodySharedSettingsEdge* self);

/// Rest length of the spring, calculated by CalculateEdgeLengths
JPH_CAPI float JPH_SoftBodySharedSettingsEdge_GetRestLength(JPH_SoftBodySharedSettingsEdge const* self);

/// Rest length of the spring, calculated by CalculateEdgeLengths
JPH_CAPI void JPH_SoftBodySharedSettingsEdge_SetRestLength(JPH_SoftBodySharedSettingsEdge* self, float mRestLength);

/// Inverse of the stiffness of the spring
JPH_CAPI float JPH_SoftBodySharedSettingsEdge_GetCompliance(JPH_SoftBodySharedSettingsEdge const* self);

/// Inverse of the stiffness of the spring
JPH_CAPI void JPH_SoftBodySharedSettingsEdge_SetCompliance(JPH_SoftBodySharedSettingsEdge* self, float mCompliance);

/// Return the lowest vertex index of this constraint
JPH_CAPI uint32 JPH_SoftBodySharedSettingsEdge_GetMinVertexIndex(JPH_SoftBodySharedSettingsEdge const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBend_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBend_Create1(uint32 inVertex1, uint32 inVertex2, uint32 inVertex3, uint32 inVertex4, float inCompliance);

JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBend_Destroy(JPH_SoftBodySharedSettingsDihedralBend* self);

/// Inverse of the stiffness of the constraint
JPH_CAPI float JPH_SoftBodySharedSettingsDihedralBend_GetCompliance(JPH_SoftBodySharedSettingsDihedralBend const* self);

/// Inverse of the stiffness of the constraint
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBend_SetCompliance(JPH_SoftBodySharedSettingsDihedralBend* self, float mCompliance);

/// Initial angle between the normals of the triangles (pi - dihedral angle), calculated by CalculateBendConstraintConstants
JPH_CAPI float JPH_SoftBodySharedSettingsDihedralBend_GetInitialAngle(JPH_SoftBodySharedSettingsDihedralBend const* self);

/// Initial angle between the normals of the triangles (pi - dihedral angle), calculated by CalculateBendConstraintConstants
JPH_CAPI void JPH_SoftBodySharedSettingsDihedralBend_SetInitialAngle(JPH_SoftBodySharedSettingsDihedralBend* self, float mInitialAngle);

/// Return the lowest vertex index of this constraint
JPH_CAPI uint32 JPH_SoftBodySharedSettingsDihedralBend_GetMinVertexIndex(JPH_SoftBodySharedSettingsDihedralBend const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBind_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBind_Create1(uint32 inJointIndex, JPH_Matrix44 const* inInvBind);

JPH_CAPI void JPH_SoftBodySharedSettingsInvBind_Destroy(JPH_SoftBodySharedSettingsInvBind* self);

/// Joint index to which this is attached
JPH_CAPI uint32 JPH_SoftBodySharedSettingsInvBind_GetJointIndex(JPH_SoftBodySharedSettingsInvBind const* self);

/// Joint index to which this is attached
JPH_CAPI void JPH_SoftBodySharedSettingsInvBind_SetJointIndex(JPH_SoftBodySharedSettingsInvBind* self, uint32 mJointIndex);

/// The inverse bind matrix, this takes a vertex in its bind pose (Vertex::mPosition) to joint local space
JPH_CAPI void JPH_SoftBodySharedSettingsInvBind_GetInvBind(JPH_SoftBodySharedSettingsInvBind const* self, JPH_Matrix44* outResult);

/// The inverse bind matrix, this takes a vertex in its bind pose (Vertex::mPosition) to joint local space
JPH_CAPI void JPH_SoftBodySharedSettingsInvBind_SetInvBind(JPH_SoftBodySharedSettingsInvBind* self, JPH_Matrix44* mInvBind);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRA_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRA_Create1(uint32 inVertex1, uint32 inVertex2, float inMaxDistance);

JPH_CAPI void JPH_SoftBodySharedSettingsLRA_Destroy(JPH_SoftBodySharedSettingsLRA* self);

/// The maximum distance between the vertices, calculated by CalculateLRALengths
JPH_CAPI float JPH_SoftBodySharedSettingsLRA_GetMaxDistance(JPH_SoftBodySharedSettingsLRA const* self);

/// The maximum distance between the vertices, calculated by CalculateLRALengths
JPH_CAPI void JPH_SoftBodySharedSettingsLRA_SetMaxDistance(JPH_SoftBodySharedSettingsLRA* self, float mMaxDistance);

/// Return the lowest vertex index of this constraint
JPH_CAPI uint32 JPH_SoftBodySharedSettingsLRA_GetMinVertexIndex(JPH_SoftBodySharedSettingsLRA const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwist_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwist_Create1(uint32 inRod1, uint32 inRod2, float inCompliance);

JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwist_Destroy(JPH_SoftBodySharedSettingsRodBendTwist* self);

/// Inverse of the stiffness of the rod
JPH_CAPI float JPH_SoftBodySharedSettingsRodBendTwist_GetCompliance(JPH_SoftBodySharedSettingsRodBendTwist const* self);

/// Inverse of the stiffness of the rod
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwist_SetCompliance(JPH_SoftBodySharedSettingsRodBendTwist* self, float mCompliance);

/// The initial rotation between the rods: rod1.mBishop.Conjugated() * rod2.mBishop, calculated by CalculateRodProperties
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwist_GetOmega0(JPH_SoftBodySharedSettingsRodBendTwist const* self, JPH_QuatHandle* outResult);

/// The initial rotation between the rods: rod1.mBishop.Conjugated() * rod2.mBishop, calculated by CalculateRodProperties
JPH_CAPI void JPH_SoftBodySharedSettingsRodBendTwist_SetOmega0(JPH_SoftBodySharedSettingsRodBendTwist* self, JPH_QuatHandle* mOmega0);

//----------------------------------------------------------------

JPH_CAPI JPH_SoftBodySharedSettingsOptimizationResults* JPH_SoftBodySharedSettingsOptimizationResults_Create(void);

JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_Destroy(JPH_SoftBodySharedSettingsOptimizationResults* self);

/// Maps old edge index to new edge index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetEdgeRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old edge index to new edge index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetEdgeRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mEdgeRemap);

/// Maps old LRA index to new LRA index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetLRARemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old LRA index to new LRA index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetLRARemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mLRARemap);

/// Maps old rod stretch shear constraint index to new stretch shear rod constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetRodStretchShearConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old rod stretch shear constraint index to new stretch shear rod constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetRodStretchShearConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mRodStretchShearConstraintRemap);

/// Maps old rod bend twist constraint index to new bend twist rod constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetRodBendTwistConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old rod bend twist constraint index to new bend twist rod constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetRodBendTwistConstraintRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mRodBendTwistConstraintRemap);

/// Maps old dihedral bend index to new dihedral bend index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetDihedralBendRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old dihedral bend index to new dihedral bend index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetDihedralBendRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mDihedralBendRemap);

/// Maps old volume constraint index to new volume constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetVolumeRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old volume constraint index to new volume constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetVolumeRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mVolumeRemap);

/// Maps old skinned constraint index to new skinned constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_GetSkinnedRemap(JPH_SoftBodySharedSettingsOptimizationResults const* self, JPH_UnsignedIntArray* outResult);

/// Maps old skinned constraint index to new skinned constraint index
JPH_CAPI void JPH_SoftBodySharedSettingsOptimizationResults_SetSkinnedRemap(JPH_SoftBodySharedSettingsOptimizationResults* self, JPH_UnsignedIntArray* mSkinnedRemap);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShear_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShear_Create1(uint32 inVertex1, uint32 inVertex2, float inCompliance);

JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShear_Destroy(JPH_SoftBodySharedSettingsRodStretchShear* self);

/// Fixed length of the rod, calculated by CalculateRodProperties
JPH_CAPI float JPH_SoftBodySharedSettingsRodStretchShear_GetLength(JPH_SoftBodySharedSettingsRodStretchShear const* self);

/// Fixed length of the rod, calculated by CalculateRodProperties
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShear_SetLength(JPH_SoftBodySharedSettingsRodStretchShear* self, float mLength);

/// Inverse of the mass of the rod (0 for static rods), calculated by CalculateRodProperties but can be overridden afterwards
JPH_CAPI float JPH_SoftBodySharedSettingsRodStretchShear_GetInvMass(JPH_SoftBodySharedSettingsRodStretchShear const* self);

/// Inverse of the mass of the rod (0 for static rods), calculated by CalculateRodProperties but can be overridden afterwards
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShear_SetInvMass(JPH_SoftBodySharedSettingsRodStretchShear* self, float mInvMass);

/// Inverse of the stiffness of the rod
JPH_CAPI float JPH_SoftBodySharedSettingsRodStretchShear_GetCompliance(JPH_SoftBodySharedSettingsRodStretchShear const* self);

/// Inverse of the stiffness of the rod
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShear_SetCompliance(JPH_SoftBodySharedSettingsRodStretchShear* self, float mCompliance);

/// The Bishop frame of the rod (the rotation of the rod in its rest pose so that it has zero twist towards adjacent rods), calculated by CalculateRodProperties
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShear_GetBishop(JPH_SoftBodySharedSettingsRodStretchShear const* self, JPH_QuatHandle* outResult);

/// The Bishop frame of the rod (the rotation of the rod in its rest pose so that it has zero twist towards adjacent rods), calculated by CalculateRodProperties
JPH_CAPI void JPH_SoftBodySharedSettingsRodStretchShear_SetBishop(JPH_SoftBodySharedSettingsRodStretchShear* self, JPH_QuatHandle* mBishop);

/// Return the lowest vertex index of this constraint
JPH_CAPI uint32 JPH_SoftBodySharedSettingsRodStretchShear_GetMinVertexIndex(JPH_SoftBodySharedSettingsRodStretchShear const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinned_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinned_Create1(uint32 inVertex, float inMaxDistance, float inBackStopDistance, float inBackStopRadius);

JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_Destroy(JPH_SoftBodySharedSettingsSkinned* self);

/// Index in mVertices which indicates which vertex is being skinned
JPH_CAPI uint32 JPH_SoftBodySharedSettingsSkinned_GetVertex(JPH_SoftBodySharedSettingsSkinned const* self);

/// Index in mVertices which indicates which vertex is being skinned
JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_SetVertex(JPH_SoftBodySharedSettingsSkinned* self, uint32 mVertex);

/// Maximum distance that this vertex can reach from the skinned vertex, disabled when FLT_MAX. 0 when you want to hard skin the vertex to the skinned vertex.
JPH_CAPI float JPH_SoftBodySharedSettingsSkinned_GetMaxDistance(JPH_SoftBodySharedSettingsSkinned const* self);

/// Maximum distance that this vertex can reach from the skinned vertex, disabled when FLT_MAX. 0 when you want to hard skin the vertex to the skinned vertex.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_SetMaxDistance(JPH_SoftBodySharedSettingsSkinned* self, float mMaxDistance);

/// Disabled if mBackStopDistance >= mMaxDistance. The faces surrounding mVertex determine an average normal. mBackStopDistance behind the vertex in the opposite direction of this normal, the back stop sphere starts. The simulated vertex will be pushed out of this sphere and it can be used to approximate the volume of the skinned mesh behind the skinned vertex.
JPH_CAPI float JPH_SoftBodySharedSettingsSkinned_GetBackStopDistance(JPH_SoftBodySharedSettingsSkinned const* self);

/// Disabled if mBackStopDistance >= mMaxDistance. The faces surrounding mVertex determine an average normal. mBackStopDistance behind the vertex in the opposite direction of this normal, the back stop sphere starts. The simulated vertex will be pushed out of this sphere and it can be used to approximate the volume of the skinned mesh behind the skinned vertex.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_SetBackStopDistance(JPH_SoftBodySharedSettingsSkinned* self, float mBackStopDistance);

/// Radius of the backstop sphere. By default this is a fairly large radius so the sphere approximates a plane.
JPH_CAPI float JPH_SoftBodySharedSettingsSkinned_GetBackStopRadius(JPH_SoftBodySharedSettingsSkinned const* self);

/// Radius of the backstop sphere. By default this is a fairly large radius so the sphere approximates a plane.
JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_SetBackStopRadius(JPH_SoftBodySharedSettingsSkinned* self, float mBackStopRadius);

/// Information needed to calculate the normal of this vertex, lowest 24 bit is start index in mSkinnedConstraintNormals, highest 8 bit is number of faces (generated by CalculateSkinnedConstraintNormals)
JPH_CAPI uint32 JPH_SoftBodySharedSettingsSkinned_GetNormalInfo(JPH_SoftBodySharedSettingsSkinned const* self);

/// Information needed to calculate the normal of this vertex, lowest 24 bit is start index in mSkinnedConstraintNormals, highest 8 bit is number of faces (generated by CalculateSkinnedConstraintNormals)
JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_SetNormalInfo(JPH_SoftBodySharedSettingsSkinned* self, uint32 mNormalInfo);

/// Maximum number of skin weights
JPH_CAPI uint JPH_SoftBodySharedSettingsSkinned_GetMaxSkinWeights(void);

/// Normalize the weights so that they add up to 1
JPH_CAPI void JPH_SoftBodySharedSettingsSkinned_NormalizeWeights(JPH_SoftBodySharedSettingsSkinned* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsVertexAttributes* JPH_SoftBodySharedSettingsVertexAttributes_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsVertexAttributes* JPH_SoftBodySharedSettingsVertexAttributes_Create1(float inCompliance, float inShearCompliance, float inBendCompliance, JPH_ELRAType inLRAType, float inLRAMaxDistanceMultiplier);

JPH_CAPI void JPH_SoftBodySharedSettingsVertexAttributes_Destroy(JPH_SoftBodySharedSettingsVertexAttributes* self);

/// The compliance of the normal edges. Set to FLT_MAX to disable regular edges for any edge involving this vertex.
JPH_CAPI float JPH_SoftBodySharedSettingsVertexAttributes_GetCompliance(JPH_SoftBodySharedSettingsVertexAttributes const* self);

/// The compliance of the normal edges. Set to FLT_MAX to disable regular edges for any edge involving this vertex.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexAttributes_SetCompliance(JPH_SoftBodySharedSettingsVertexAttributes* self, float mCompliance);

/// The compliance of the shear edges. Set to FLT_MAX to disable shear edges for any edge involving this vertex.
JPH_CAPI float JPH_SoftBodySharedSettingsVertexAttributes_GetShearCompliance(JPH_SoftBodySharedSettingsVertexAttributes const* self);

/// The compliance of the shear edges. Set to FLT_MAX to disable shear edges for any edge involving this vertex.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexAttributes_SetShearCompliance(JPH_SoftBodySharedSettingsVertexAttributes* self, float mShearCompliance);

/// The compliance of the bend edges. Set to FLT_MAX to disable bend edges for any bend constraint involving this vertex.
JPH_CAPI float JPH_SoftBodySharedSettingsVertexAttributes_GetBendCompliance(JPH_SoftBodySharedSettingsVertexAttributes const* self);

/// The compliance of the bend edges. Set to FLT_MAX to disable bend edges for any bend constraint involving this vertex.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexAttributes_SetBendCompliance(JPH_SoftBodySharedSettingsVertexAttributes* self, float mBendCompliance);

/// The type of long range attachment constraint to create.
JPH_CAPI JPH_ELRAType JPH_SoftBodySharedSettingsVertexAttributes_GetLRAType(JPH_SoftBodySharedSettingsVertexAttributes const* self);

/// The type of long range attachment constraint to create.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexAttributes_SetLRAType(JPH_SoftBodySharedSettingsVertexAttributes* self, JPH_ELRAType mLRAType);

/// Multiplier for the max distance of the LRA constraint, e.g. 1.01 means the max distance is 1% longer than the calculated distance in the rest pose.
JPH_CAPI float JPH_SoftBodySharedSettingsVertexAttributes_GetLRAMaxDistanceMultiplier(JPH_SoftBodySharedSettingsVertexAttributes const* self);

/// Multiplier for the max distance of the LRA constraint, e.g. 1.01 means the max distance is 1% longer than the calculated distance in the rest pose.
JPH_CAPI void JPH_SoftBodySharedSettingsVertexAttributes_SetLRAMaxDistanceMultiplier(JPH_SoftBodySharedSettingsVertexAttributes* self, float mLRAMaxDistanceMultiplier);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolume_Create(void);

JPH_CAPI JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolume_Create1(uint32 inVertex1, uint32 inVertex2, uint32 inVertex3, uint32 inVertex4, float inCompliance);

JPH_CAPI void JPH_SoftBodySharedSettingsVolume_Destroy(JPH_SoftBodySharedSettingsVolume* self);

/// 6 times the rest volume of the tetrahedron, calculated by CalculateVolumeConstraintVolumes
JPH_CAPI float JPH_SoftBodySharedSettingsVolume_GetSixRestVolume(JPH_SoftBodySharedSettingsVolume const* self);

/// 6 times the rest volume of the tetrahedron, calculated by CalculateVolumeConstraintVolumes
JPH_CAPI void JPH_SoftBodySharedSettingsVolume_SetSixRestVolume(JPH_SoftBodySharedSettingsVolume* self, float mSixRestVolume);

/// Inverse of the stiffness of the constraint
JPH_CAPI float JPH_SoftBodySharedSettingsVolume_GetCompliance(JPH_SoftBodySharedSettingsVolume const* self);

/// Inverse of the stiffness of the constraint
JPH_CAPI void JPH_SoftBodySharedSettingsVolume_SetCompliance(JPH_SoftBodySharedSettingsVolume* self, float mCompliance);

/// Return the lowest vertex index of this constraint
JPH_CAPI uint32 JPH_SoftBodySharedSettingsVolume_GetMinVertexIndex(JPH_SoftBodySharedSettingsVolume const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_SoftBodyVertex* JPH_SoftBodyVertex_Create(void);

JPH_CAPI void JPH_SoftBodyVertex_Destroy(JPH_SoftBodyVertex* self);

/// Internal use only. Position at the previous time step
JPH_CAPI void JPH_SoftBodyVertex_GetPreviousPosition(JPH_SoftBodyVertex const* self, JPH_Vec3* outResult);

/// Internal use only. Position at the previous time step
JPH_CAPI void JPH_SoftBodyVertex_SetPreviousPosition(JPH_SoftBodyVertex* self, JPH_Vec3* mPreviousPosition);

/// Position, relative to the center of mass of the soft body
JPH_CAPI void JPH_SoftBodyVertex_GetPosition(JPH_SoftBodyVertex const* self, JPH_Vec3* outResult);

/// Position, relative to the center of mass of the soft body
JPH_CAPI void JPH_SoftBodyVertex_SetPosition(JPH_SoftBodyVertex* self, JPH_Vec3* mPosition);

/// Velocity, relative to the center of mass of the soft body
JPH_CAPI void JPH_SoftBodyVertex_GetVelocity(JPH_SoftBodyVertex const* self, JPH_Vec3* outResult);

/// Velocity, relative to the center of mass of the soft body
JPH_CAPI void JPH_SoftBodyVertex_SetVelocity(JPH_SoftBodyVertex* self, JPH_Vec3* mVelocity);

/// Internal use only. Nearest collision plane, relative to the center of mass of the soft body
JPH_CAPI void JPH_SoftBodyVertex_GetCollisionPlane(JPH_SoftBodyVertex const* self, JPH_PlaneHandle* outResult);

/// Internal use only. Nearest collision plane, relative to the center of mass of the soft body
JPH_CAPI void JPH_SoftBodyVertex_SetCollisionPlane(JPH_SoftBodyVertex* self, JPH_PlaneHandle* mCollisionPlane);

/// Internal use only. Index in the colliding shapes list of the body we may collide with
JPH_CAPI int JPH_SoftBodyVertex_GetCollidingShapeIndex(JPH_SoftBodyVertex const* self);

/// Internal use only. Index in the colliding shapes list of the body we may collide with
JPH_CAPI void JPH_SoftBodyVertex_SetCollidingShapeIndex(JPH_SoftBodyVertex* self, int mCollidingShapeIndex);

/// True if the vertex has collided with anything in the last update
JPH_CAPI bool JPH_SoftBodyVertex_GetHasContact(JPH_SoftBodyVertex const* self);

/// True if the vertex has collided with anything in the last update
JPH_CAPI void JPH_SoftBodyVertex_SetHasContact(JPH_SoftBodyVertex* self, bool mHasContact);

/// Internal use only. Used while finding the collision plane, stores the largest penetration found so far
JPH_CAPI float JPH_SoftBodyVertex_GetLargestPenetration(JPH_SoftBodyVertex const* self);

/// Internal use only. Used while finding the collision plane, stores the largest penetration found so far
JPH_CAPI void JPH_SoftBodyVertex_SetLargestPenetration(JPH_SoftBodyVertex* self, float mLargestPenetration);

/// Inverse mass (1 / mass)
JPH_CAPI float JPH_SoftBodyVertex_GetInvMass(JPH_SoftBodyVertex const* self);

/// Inverse mass (1 / mass)
JPH_CAPI void JPH_SoftBodyVertex_SetInvMass(JPH_SoftBodyVertex* self, float mInvMass);

/// Reset collision information to prepare for a new collision check
JPH_CAPI void JPH_SoftBodyVertex_ResetCollision(JPH_SoftBodyVertex* self);

/// Mark this vertex as being in contact with inBodyID
JPH_CAPI void JPH_SoftBodyVertex_MarkCCDContact(JPH_SoftBodyVertex* self, JPH_BodyID const* inBodyID, JPH_PlaneHandle const* inContactPlane);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SpecifiedBroadPhaseLayerFilter* JPH_SpecifiedBroadPhaseLayerFilter_Create(JPH_BroadPhaseLayer* inLayer);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_BroadPhaseLayerFilter* JPH_SpecifiedBroadPhaseLayerFilter_AsBroadPhaseLayerFilter(JPH_SpecifiedBroadPhaseLayerFilter* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SpecifiedObjectLayerFilter* JPH_SpecifiedObjectLayerFilter_Create(ObjectLayer inLayer);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ObjectLayerFilter* JPH_SpecifiedObjectLayerFilter_AsObjectLayerFilter(JPH_SpecifiedObjectLayerFilter* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Sphere* JPH_Sphere_Create(void);

JPH_CAPI JPH_Sphere* JPH_Sphere_Create1(JPH_Float3 const* inCenter, float inRadius);

JPH_CAPI JPH_Sphere* JPH_Sphere_Create2(JPH_Vec3 const* inCenter, float inRadius);

JPH_CAPI void JPH_Sphere_Destroy(JPH_Sphere* self);

/// Calculate the support vector for this convex shape.
JPH_CAPI void JPH_Sphere_GetSupport(JPH_Sphere const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult);

JPH_CAPI void JPH_Sphere_GetCenter(JPH_Sphere const* self, JPH_Vec3* outResult);

JPH_CAPI float JPH_Sphere_GetRadius(JPH_Sphere const* self);

/// Test if two spheres overlap
JPH_CAPI bool JPH_Sphere_Overlaps(JPH_Sphere const* self, JPH_Sphere const* inB);

/// Check if this sphere overlaps with a box
JPH_CAPI bool JPH_Sphere_Overlaps1(JPH_Sphere const* self, JPH_AABox const* inOther);

/// Create the minimal sphere that encapsulates this sphere and inPoint
JPH_CAPI void JPH_Sphere_EncapsulatePoint(JPH_Sphere* self, JPH_Vec3 const* inPoint);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SphereShape* JPH_SphereShape_Create(void);

JPH_CAPI JPH_SphereShape* JPH_SphereShape_Create1(JPH_SphereShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Create a sphere with radius inRadius
JPH_CAPI JPH_SphereShape* JPH_SphereShape_Create2(float inRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_SphereShape_AsConvexShape(JPH_SphereShape* self);

/// Radius of the sphere
JPH_CAPI float JPH_SphereShape_GetRadius(JPH_SphereShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_SphereShapeSettings* JPH_SphereShapeSettings_Create(void);

/// Create a sphere with radius inRadius
JPH_CAPI JPH_SphereShapeSettings* JPH_SphereShapeSettings_Create1(float inRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_SphereShapeSettings_AsConvexShapeSettings(JPH_SphereShapeSettings* self);

JPH_CAPI float JPH_SphereShapeSettings_GetRadius(JPH_SphereShapeSettings const* self);

JPH_CAPI void JPH_SphereShapeSettings_SetRadius(JPH_SphereShapeSettings* self, float mRadius);

//----------------------------------------------------------------

JPH_CAPI JPH_SpringPart* JPH_SpringPart_Create(void);

JPH_CAPI void JPH_SpringPart_Destroy(JPH_SpringPart* self);

/// Turn off the spring and set a bias only
///
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
JPH_CAPI void JPH_SpringPart_CalculateSpringPropertiesWithBias(JPH_SpringPart* self, float inBias);

/// Calculate spring properties with spring Stiffness (k) and damping (c), this is based on the spring equation: F = -k * x - c * v
///
/// @param inDeltaTime Time step
/// @param inInvEffectiveMass Inverse effective mass K
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C).
///	@param inStiffness Spring stiffness k.
///	@param inDamping Spring damping coefficient c.
/// @param outEffectiveMass On return, this contains the new effective mass K^-1
JPH_CAPI void JPH_SpringPart_CalculateSpringPropertiesWithStiffnessAndDamping(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, float inStiffness, float inDamping, float* outEffectiveMass);

/// Calculate spring properties based on frequency and damping ratio
///
/// @param inDeltaTime Time step
/// @param inInvEffectiveMass Inverse effective mass K
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C).
///	@param inFrequency Oscillation frequency (Hz).
///	@param inDamping Damping factor (0 = no damping, 1 = critical damping).
/// @param outEffectiveMass On return, this contains the new effective mass K^-1
JPH_CAPI void JPH_SpringPart_CalculateSpringPropertiesWithFrequencyAndDamping(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, float inFrequency, float inDamping, float* outEffectiveMass);

/// Calculate spring properties with spring stiffness (k) and damping (c) in acceleration mode, this is based on the spring equation: F = m_eff * (-k * x - c * v) where m_eff is the effective mass of the constraint
///
/// @param inDeltaTime Time step
/// @param inInvEffectiveMass Inverse effective mass K
/// @param inBias Bias term (b) for the constraint impulse: lambda = J v + b
///	@param inC Value of the constraint equation (C).
///	@param inStiffness Spring stiffness k.
///	@param inDamping Spring damping coefficient c.
/// @param outEffectiveMass On return, this contains the new effective mass K^-1
JPH_CAPI void JPH_SpringPart_CalculateSpringPropertiesWithMassNormalizedStiffnessAndDamping(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, float inStiffness, float inDamping, float* outEffectiveMass);

/// Calculate spring properties based on SpringSettings object.
/// Assumes the spring has either stiffness or damping.
JPH_CAPI void JPH_SpringPart_CalculateSpringPropertiesWithSettings(JPH_SpringPart* self, float inDeltaTime, float inInvEffectiveMass, float inBias, float inC, JPH_SpringSettings const* inSpringSettings, float* outEffectiveMass);

/// Returns if this spring is active
JPH_CAPI bool JPH_SpringPart_IsActive(JPH_SpringPart const* self);

/// Get total bias b, including supplied bias and bias for spring: lambda = J v + b
JPH_CAPI float JPH_SpringPart_GetBias(JPH_SpringPart const* self, float inTotalLambda);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SpringSettings* JPH_SpringSettings_Create(void);

JPH_CAPI JPH_SpringSettings* JPH_SpringSettings_Create1(JPH_SpringSettings const* param0);

JPH_CAPI JPH_SpringSettings* JPH_SpringSettings_Create2(JPH_ESpringMode inMode, float inFrequencyOrStiffness, float inDamping);

JPH_CAPI void JPH_SpringSettings_Destroy(JPH_SpringSettings* self);

/// Selects the way in which the spring is defined. See the descriptions of the mFrequency, mStiffness and mDamping properties.
JPH_CAPI JPH_ESpringMode JPH_SpringSettings_GetMode(JPH_SpringSettings const* self);

/// Selects the way in which the spring is defined. See the descriptions of the mFrequency, mStiffness and mDamping properties.
JPH_CAPI void JPH_SpringSettings_SetMode(JPH_SpringSettings* self, JPH_ESpringMode mMode);

/// When mMode = ESpringMode::FrequencyAndDamping this is the damping ratio (0 = no damping, 1 = critical damping).
///
/// When mMode = ESpringMode::StiffnessAndDamping this is the damping (c) in the spring equation F = -k * x - c * v for a linear or T = -k * theta - c * w for an angular spring.
/// Units are N s / m for a linear spring and N s m / rad for an angular spring.
///
/// When mMode = ESpringMode::MassNormalizedStiffnessAndDamping this is the damping (c) in the spring equation F = m_eff * (-k * x - c * v) for a linear or T = i_eff * (-k * theta - c * w) for an angular spring.
/// m_eff / i_eff is the effective mass / inertia of the constraint.
/// Units are 1 / s for a linear spring and 1 / rad s for an angular spring.
///
/// Note that if you set this to 0, you will not get an infinite oscillation. Because we integrate physics using an explicit Euler scheme, there is always energy loss.
/// This is done to keep the simulation from exploding, because with a damping of 0 and even the slightest rounding error, the oscillation could become bigger and bigger until the simulation explodes.
JPH_CAPI float JPH_SpringSettings_GetDamping(JPH_SpringSettings const* self);

/// When mMode = ESpringMode::FrequencyAndDamping this is the damping ratio (0 = no damping, 1 = critical damping).
///
/// When mMode = ESpringMode::StiffnessAndDamping this is the damping (c) in the spring equation F = -k * x - c * v for a linear or T = -k * theta - c * w for an angular spring.
/// Units are N s / m for a linear spring and N s m / rad for an angular spring.
///
/// When mMode = ESpringMode::MassNormalizedStiffnessAndDamping this is the damping (c) in the spring equation F = m_eff * (-k * x - c * v) for a linear or T = i_eff * (-k * theta - c * w) for an angular spring.
/// m_eff / i_eff is the effective mass / inertia of the constraint.
/// Units are 1 / s for a linear spring and 1 / rad s for an angular spring.
///
/// Note that if you set this to 0, you will not get an infinite oscillation. Because we integrate physics using an explicit Euler scheme, there is always energy loss.
/// This is done to keep the simulation from exploding, because with a damping of 0 and even the slightest rounding error, the oscillation could become bigger and bigger until the simulation explodes.
JPH_CAPI void JPH_SpringSettings_SetDamping(JPH_SpringSettings* self, float mDamping);

/// Saves the contents of the spring settings in binary form to inStream.
JPH_CAPI void JPH_SpringSettings_SaveBinaryState(JPH_SpringSettings const* self, JPH_StreamOut* inStream);

/// Restores contents from the binary stream inStream.
JPH_CAPI void JPH_SpringSettings_RestoreBinaryState(JPH_SpringSettings* self, JPH_StreamIn* inStream);

/// Check if the spring has a valid frequency / stiffness, if not the spring will be hard
JPH_CAPI bool JPH_SpringSettings_HasStiffness(JPH_SpringSettings const* self);

/// Check if this spring has stiffness or damping (making it active), if not the constraint will be hard
JPH_CAPI bool JPH_SpringSettings_HasStiffnessOrDamping(JPH_SpringSettings const* self);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_StreamIn* JPH_StateRecorder_AsStreamIn(JPH_StateRecorder* self);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_StreamOut* JPH_StateRecorder_AsStreamOut(JPH_StateRecorder* self);

/// Sets the stream in validation mode. In this case the physics system ensures that before it calls ReadBytes that it will
/// ensure that those bytes contain the current state. This makes it possible to step and save the state, restore to the previous
/// step and step again and when the recorded state is not the same it can restore the expected state and any byte that changes
/// due to a ReadBytes function can be caught to find out which part of the simulation is not deterministic.
/// Note that validation only works when saving the full state of the simulation (EStateRecorderState::All, StateRecorderFilter == nullptr).
JPH_CAPI void JPH_StateRecorder_SetValidating(JPH_StateRecorder* self, bool inValidating);

JPH_CAPI bool JPH_StateRecorder_IsValidating(JPH_StateRecorder const* self);

/// This allows splitting the state in multiple parts. While restoring, only the last part should have this flag set to true.
/// Note that you should ensure that the different parts contain information for disjoint sets of bodies, constraints and contacts.
/// E.g. if you restore the same contact twice, you get undefined behavior. In order to create disjoint sets you can use the StateRecorderFilter.
/// Note that validation is not compatible with restoring a simulation state in multiple parts.
JPH_CAPI void JPH_StateRecorder_SetIsLastPart(JPH_StateRecorder* self, bool inIsLastPart);

JPH_CAPI bool JPH_StateRecorder_IsLastPart(JPH_StateRecorder const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_StateRecorderImpl* JPH_StateRecorderImpl_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_StateRecorder* JPH_StateRecorderImpl_AsStateRecorder(JPH_StateRecorderImpl* self);

/// Rewind the stream for reading
JPH_CAPI void JPH_StateRecorderImpl_Rewind(JPH_StateRecorderImpl* self);

/// Clear the stream for reuse
JPH_CAPI void JPH_StateRecorderImpl_Clear(JPH_StateRecorderImpl* self);

/// Compare this state with a reference state and ensure they are the same
JPH_CAPI bool JPH_StateRecorderImpl_IsEqual(JPH_StateRecorderImpl* self, JPH_StateRecorderImpl* inReference);

/// Convert the binary data to a string
JPH_CAPI void JPH_StateRecorderImpl_GetData(JPH_StateRecorderImpl const* self, JPH_BasicString* outResult);

/// Get size of the binary data in bytes
JPH_CAPI size_t JPH_StateRecorderImpl_GetDataSize(JPH_StateRecorderImpl* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_StaticCompoundShape* JPH_StaticCompoundShape_Create(void);

JPH_CAPI JPH_StaticCompoundShape* JPH_StaticCompoundShape_Create1(JPH_StaticCompoundShapeSettings const* inSettings, JPH_TempAllocator* inTempAllocator, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CompoundShape* JPH_StaticCompoundShape_AsCompoundShape(JPH_StaticCompoundShape* self);

//----------------------------------------------------------------

JPH_CAPI JPH_StaticCompoundShapeSettings* JPH_StaticCompoundShapeSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_CompoundShapeSettings* JPH_StaticCompoundShapeSettings_AsCompoundShapeSettings(JPH_StaticCompoundShapeSettings* self);

/// Specialization of Create() function that allows specifying a temp allocator to avoid temporary memory allocations on the heap
JPH_CAPI void JPH_StaticCompoundShapeSettings_Create1(JPH_StaticCompoundShapeSettings const* self, JPH_TempAllocator* inTempAllocator, JPH_ShapeResult* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SubShape* JPH_CompoundShapeSubShape_Create(void);

JPH_CAPI void JPH_CompoundShapeSubShape_Destroy(JPH_SubShape* self);

JPH_CAPI void JPH_CompoundShapeSubShape_GetShape(JPH_SubShape const* self, JPH_ShapeRefConst* outResult);

JPH_CAPI void JPH_CompoundShapeSubShape_SetShape(JPH_SubShape* self, JPH_ShapeRefConst* mShape);

/// User data value (put here because it falls in padding bytes)
JPH_CAPI uint32 JPH_CompoundShapeSubShape_GetUserData(JPH_SubShape const* self);

/// User data value (put here because it falls in padding bytes)
JPH_CAPI void JPH_CompoundShapeSubShape_SetUserData(JPH_SubShape* self, uint32 mUserData);

/// If mRotation is close to identity (put here because it falls in padding bytes)
JPH_CAPI bool JPH_CompoundShapeSubShape_GetIsRotationIdentity(JPH_SubShape const* self);

/// If mRotation is close to identity (put here because it falls in padding bytes)
JPH_CAPI void JPH_CompoundShapeSubShape_SetIsRotationIdentity(JPH_SubShape* self, bool mIsRotationIdentity);

/// Initialize sub shape from sub shape settings
/// @param inSettings Settings object
/// @param outResult Result object, only used in case of error
/// @return True on success, false on failure
JPH_CAPI bool JPH_CompoundShapeSubShape_FromSettings(JPH_SubShape* self, JPH_SubShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Update the transform of this sub shape
/// @param inPosition New position
/// @param inRotation New orientation
/// @param inCenterOfMass The center of mass of the compound shape
JPH_CAPI void JPH_CompoundShapeSubShape_SetTransform(JPH_SubShape* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inCenterOfMass);

/// Get the local transform for this shape given the scale of the child shape
/// The total transform of the child shape will be GetLocalTransformNoScale(inScale) * Mat44::sScaling(TransformScale(inScale))
/// @param inScale The scale of the child shape (in local space of this shape)
JPH_CAPI void JPH_CompoundShapeSubShape_GetLocalTransformNoScale(JPH_SubShape const* self, JPH_Vec3 const* inScale, JPH_Matrix44* outResult);

/// Test if inScale is valid for this sub shape
JPH_CAPI bool JPH_CompoundShapeSubShape_IsValidScale(JPH_SubShape const* self, JPH_Vec3 const* inScale);

/// Transform the scale to the local space of the child shape
JPH_CAPI void JPH_CompoundShapeSubShape_TransformScale(JPH_SubShape const* self, JPH_Vec3 const* inScale, JPH_Vec3* outResult);

/// Compress the center of mass position
JPH_CAPI void JPH_CompoundShapeSubShape_SetPositionCOM(JPH_SubShape* self, JPH_Vec3 const* inPositionCOM);

/// Uncompress the center of mass position
JPH_CAPI void JPH_CompoundShapeSubShape_GetPositionCOM(JPH_SubShape const* self, JPH_Vec3* outResult);

/// Compress the rotation
JPH_CAPI void JPH_CompoundShapeSubShape_SetRotation(JPH_SubShape* self, JPH_QuatHandle const* inRotation);

/// Uncompress the rotation
JPH_CAPI void JPH_CompoundShapeSubShape_GetRotation(JPH_SubShape const* self, JPH_QuatHandle* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SubShapeSettings* JPH_CompoundShapeSettingsSubShapeSettings_Create(void);

JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_Destroy(JPH_SubShapeSettings* self);

/// Sub shape (either this or mShapePtr needs to be filled up)
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_GetShape(JPH_SubShapeSettings const* self, JPH_ShapeSettingsRefConst* outResult);

/// Sub shape (either this or mShapePtr needs to be filled up)
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_SetShape(JPH_SubShapeSettings* self, JPH_ShapeSettingsRefConst* mShape);

/// Sub shape (either this or mShape needs to be filled up)
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_GetShapePtr(JPH_SubShapeSettings const* self, JPH_ShapeRefConst* outResult);

/// Sub shape (either this or mShape needs to be filled up)
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_SetShapePtr(JPH_SubShapeSettings* self, JPH_ShapeRefConst* mShapePtr);

/// Position of the sub shape
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_GetPosition(JPH_SubShapeSettings const* self, JPH_Vec3* outResult);

/// Position of the sub shape
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_SetPosition(JPH_SubShapeSettings* self, JPH_Vec3* mPosition);

/// Rotation of the sub shape
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_GetRotation(JPH_SubShapeSettings const* self, JPH_QuatHandle* outResult);

/// Rotation of the sub shape
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_SetRotation(JPH_SubShapeSettings* self, JPH_QuatHandle* mRotation);

/// User data value (can be used by the application for any purpose).
/// Note this value can be retrieved through GetSubShape(...).mUserData, not through GetSubShapeUserData(...) as that returns Shape::GetUserData() of the leaf shape.
/// Use GetSubShapeIndexFromID get a shape index from a SubShapeID to pass to GetSubShape.
JPH_CAPI uint32 JPH_CompoundShapeSettingsSubShapeSettings_GetUserData(JPH_SubShapeSettings const* self);

/// User data value (can be used by the application for any purpose).
/// Note this value can be retrieved through GetSubShape(...).mUserData, not through GetSubShapeUserData(...) as that returns Shape::GetUserData() of the leaf shape.
/// Use GetSubShapeIndexFromID get a shape index from a SubShapeID to pass to GetSubShape.
JPH_CAPI void JPH_CompoundShapeSettingsSubShapeSettings_SetUserData(JPH_SubShapeSettings* self, uint32 mUserData);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SubShapeID* JPH_SubShapeID_Create(void);

JPH_CAPI void JPH_SubShapeID_Destroy(JPH_SubShapeID* self);

/// How many bits we can store in this ID
JPH_CAPI uint JPH_SubShapeID_GetMaxBits(void);

/// Get the next id in the chain of ids (pops parents before children)
JPH_CAPI Type JPH_SubShapeID_PopID(JPH_SubShapeID const* self, uint inBits, JPH_SubShapeID* outRemainder);

/// Get the value of the path to the sub shape ID
JPH_CAPI Type JPH_SubShapeID_GetValue(JPH_SubShapeID const* self);

/// Set the value of the sub shape ID (use with care!)
JPH_CAPI void JPH_SubShapeID_SetValue(JPH_SubShapeID* self, Type inValue);

/// Check if there is any bits of subshape ID left.
/// Note that this is not a 100% guarantee as the subshape ID could consist of all 1 bits. Use for asserts only.
JPH_CAPI bool JPH_SubShapeID_IsEmpty(JPH_SubShapeID const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_SubShapeIDCreator* JPH_SubShapeIDCreator_Create(void);

JPH_CAPI void JPH_SubShapeIDCreator_Destroy(JPH_SubShapeIDCreator* self);

/// Add a new id to the chain of id's and return it
JPH_CAPI void JPH_SubShapeIDCreator_PushID(JPH_SubShapeIDCreator const* self, uint inValue, uint inBits, JPH_SubShapeIDCreator* outResult);

JPH_CAPI JPH_SubShapeID const* JPH_SubShapeIDCreator_GetID(JPH_SubShapeIDCreator const* self);

/// Get the number of bits that have been written to the sub shape ID so far
JPH_CAPI uint JPH_SubShapeIDCreator_GetNumBitsWritten(JPH_SubShapeIDCreator const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_SubShapeIDPair* JPH_SubShapeIDPair_Create(void);

JPH_CAPI JPH_SubShapeIDPair* JPH_SubShapeIDPair_Create1(JPH_BodyID const* inBody1ID, JPH_SubShapeID const* inSubShapeID1, JPH_BodyID const* inBody2ID, JPH_SubShapeID const* inSubShapeID2);

JPH_CAPI JPH_SubShapeIDPair* JPH_SubShapeIDPair_Create2(JPH_SubShapeIDPair const* param0);

JPH_CAPI void JPH_SubShapeIDPair_Destroy(JPH_SubShapeIDPair* self);

JPH_CAPI JPH_BodyID const* JPH_SubShapeIDPair_GetBody1ID(JPH_SubShapeIDPair const* self);

JPH_CAPI JPH_SubShapeID const* JPH_SubShapeIDPair_GetSubShapeID1(JPH_SubShapeIDPair const* self);

JPH_CAPI JPH_BodyID const* JPH_SubShapeIDPair_GetBody2ID(JPH_SubShapeIDPair const* self);

JPH_CAPI JPH_SubShapeID const* JPH_SubShapeIDPair_GetSubShapeID2(JPH_SubShapeIDPair const* self);

JPH_CAPI uint64 JPH_SubShapeIDPair_GetHash(JPH_SubShapeIDPair const* self);

//----------------------------------------------------------------

/// Construct swing twist constraint
JPH_CAPI JPH_SwingTwistConstraint* JPH_SwingTwistConstraint_Create(JPH_Body* inBody1, JPH_Body* inBody2, JPH_SwingTwistConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraint* JPH_SwingTwistConstraint_AsTwoBodyConstraint(JPH_SwingTwistConstraint* self);

///@name Constraint reference frame
JPH_CAPI void JPH_SwingTwistConstraint_GetLocalSpacePosition1(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SwingTwistConstraint_GetLocalSpacePosition2(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SwingTwistConstraint_GetConstraintToBody1(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult);

JPH_CAPI void JPH_SwingTwistConstraint_GetConstraintToBody2(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult);

///@name Constraint limits
JPH_CAPI float JPH_SwingTwistConstraint_GetNormalHalfConeAngle(JPH_SwingTwistConstraint const* self);

JPH_CAPI void JPH_SwingTwistConstraint_SetNormalHalfConeAngle(JPH_SwingTwistConstraint* self, float inAngle);

JPH_CAPI float JPH_SwingTwistConstraint_GetPlaneHalfConeAngle(JPH_SwingTwistConstraint const* self);

JPH_CAPI void JPH_SwingTwistConstraint_SetPlaneHalfConeAngle(JPH_SwingTwistConstraint* self, float inAngle);

JPH_CAPI float JPH_SwingTwistConstraint_GetTwistMinAngle(JPH_SwingTwistConstraint const* self);

JPH_CAPI void JPH_SwingTwistConstraint_SetTwistMinAngle(JPH_SwingTwistConstraint* self, float inAngle);

JPH_CAPI float JPH_SwingTwistConstraint_GetTwistMaxAngle(JPH_SwingTwistConstraint const* self);

JPH_CAPI void JPH_SwingTwistConstraint_SetTwistMaxAngle(JPH_SwingTwistConstraint* self, float inAngle);

///@name Motor settings
JPH_CAPI JPH_MotorSettings const* JPH_SwingTwistConstraint_GetSwingMotorSettings(JPH_SwingTwistConstraint const* self);

JPH_CAPI JPH_MotorSettings* JPH_SwingTwistConstraint_GetSwingMotorSettings1(JPH_SwingTwistConstraint* self);

JPH_CAPI JPH_MotorSettings const* JPH_SwingTwistConstraint_GetTwistMotorSettings(JPH_SwingTwistConstraint const* self);

JPH_CAPI JPH_MotorSettings* JPH_SwingTwistConstraint_GetTwistMotorSettings1(JPH_SwingTwistConstraint* self);

///@name Friction control
JPH_CAPI void JPH_SwingTwistConstraint_SetMaxFrictionTorque(JPH_SwingTwistConstraint* self, float inFrictionTorque);

JPH_CAPI float JPH_SwingTwistConstraint_GetMaxFrictionTorque(JPH_SwingTwistConstraint const* self);

/// Controls if the motors are on or off
JPH_CAPI void JPH_SwingTwistConstraint_SetSwingMotorState(JPH_SwingTwistConstraint* self, JPH_EMotorState inState);

JPH_CAPI JPH_EMotorState JPH_SwingTwistConstraint_GetSwingMotorState(JPH_SwingTwistConstraint const* self);

JPH_CAPI void JPH_SwingTwistConstraint_SetTwistMotorState(JPH_SwingTwistConstraint* self, JPH_EMotorState inState);

JPH_CAPI JPH_EMotorState JPH_SwingTwistConstraint_GetTwistMotorState(JPH_SwingTwistConstraint const* self);

/// Set the target angular velocity of body 2 in constraint space of body 2
JPH_CAPI void JPH_SwingTwistConstraint_SetTargetAngularVelocityCS(JPH_SwingTwistConstraint* self, JPH_Vec3 const* inAngularVelocity);

JPH_CAPI void JPH_SwingTwistConstraint_GetTargetAngularVelocityCS(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult);

/// Set the target angular velocity of body 2 in body 2 space
JPH_CAPI void JPH_SwingTwistConstraint_SetTargetAngularVelocityBS(JPH_SwingTwistConstraint* self, JPH_Vec3 const* inAngularVelocity);

/// Set the target orientation in constraint space (drives constraint to: GetRotationInConstraintSpace() == inOrientation)
JPH_CAPI void JPH_SwingTwistConstraint_SetTargetOrientationCS(JPH_SwingTwistConstraint* self, JPH_QuatHandle const* inOrientation);

JPH_CAPI void JPH_SwingTwistConstraint_GetTargetOrientationCS(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult);

/// Set the target orientation in body space (R2 = R1 * inOrientation, where R1 and R2 are the world space rotations for body 1 and 2).
/// Solve: R2 * ConstraintToBody2 = R1 * ConstraintToBody1 * q (see SwingTwistConstraint::GetSwingTwist) and R2 = R1 * inOrientation for q.
JPH_CAPI void JPH_SwingTwistConstraint_SetTargetOrientationBS(JPH_SwingTwistConstraint* self, JPH_QuatHandle const* inOrientation);

/// Get current rotation of constraint in constraint space.
/// Solve: R2 * ConstraintToBody2 = R1 * ConstraintToBody1 * q for q.
JPH_CAPI void JPH_SwingTwistConstraint_GetRotationInConstraintSpace(JPH_SwingTwistConstraint const* self, JPH_QuatHandle* outResult);

///@name Get Lagrange multiplier from last physics update (the linear/angular impulse applied to satisfy the constraint)
JPH_CAPI void JPH_SwingTwistConstraint_GetTotalLambdaPosition(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI float JPH_SwingTwistConstraint_GetTotalLambdaTwist(JPH_SwingTwistConstraint const* self);

JPH_CAPI float JPH_SwingTwistConstraint_GetTotalLambdaSwingY(JPH_SwingTwistConstraint const* self);

JPH_CAPI float JPH_SwingTwistConstraint_GetTotalLambdaSwingZ(JPH_SwingTwistConstraint const* self);

JPH_CAPI void JPH_SwingTwistConstraint_GetTotalLambdaMotor(JPH_SwingTwistConstraint const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_SwingTwistConstraintPart* JPH_SwingTwistConstraintPart_Create(void);

JPH_CAPI void JPH_SwingTwistConstraintPart_Destroy(JPH_SwingTwistConstraintPart* self);

/// Flags to indicate which axis got clamped by ClampSwingTwist
JPH_CAPI uint JPH_SwingTwistConstraintPart_GetClampedTwistMin(void);

JPH_CAPI uint JPH_SwingTwistConstraintPart_GetClampedTwistMax(void);

JPH_CAPI uint JPH_SwingTwistConstraintPart_GetClampedSwingYMin(void);

JPH_CAPI uint JPH_SwingTwistConstraintPart_GetClampedSwingYMax(void);

JPH_CAPI uint JPH_SwingTwistConstraintPart_GetClampedSwingZMin(void);

JPH_CAPI uint JPH_SwingTwistConstraintPart_GetClampedSwingZMax(void);

/// Override the swing type
JPH_CAPI void JPH_SwingTwistConstraintPart_SetSwingType(JPH_SwingTwistConstraintPart* self, JPH_ESwingType inSwingType);

/// Get the swing type for this part
JPH_CAPI JPH_ESwingType JPH_SwingTwistConstraintPart_GetSwingType(JPH_SwingTwistConstraintPart const* self);

/// Set limits for this constraint (see description above for parameters)
JPH_CAPI void JPH_SwingTwistConstraintPart_SetLimits(JPH_SwingTwistConstraintPart* self, float inTwistMinAngle, float inTwistMaxAngle, float inSwingYMinAngle, float inSwingYMaxAngle, float inSwingZMinAngle, float inSwingZMaxAngle);

/// Helper function to determine if we're clamped against the min or max limit
JPH_CAPI bool JPH_SwingTwistConstraintPart_sDistanceToMinShorter(float inDeltaMin, float inDeltaMax);

/// Clamp twist and swing against the constraint limits, returns which parts were clamped (everything assumed in constraint space)
JPH_CAPI void JPH_SwingTwistConstraintPart_ClampSwingTwist(JPH_SwingTwistConstraintPart const* self, JPH_QuatHandle* ioSwing, JPH_QuatHandle* ioTwist, uint* outClampedAxis);

/// Calculate properties used during the functions below
/// @param inBody1 The first body that this constraint is attached to
/// @param inBody2 The second body that this constraint is attached to
/// @param inConstraintRotation The current rotation of the constraint in constraint space
/// @param inConstraintToWorld Rotates from constraint space into world space
JPH_CAPI void JPH_SwingTwistConstraintPart_CalculateConstraintProperties(JPH_SwingTwistConstraintPart* self, JPH_Body const* inBody1, JPH_Body const* inBody2, JPH_QuatHandle const* inConstraintRotation, JPH_QuatHandle const* inConstraintToWorld);

/// Deactivate this constraint
JPH_CAPI void JPH_SwingTwistConstraintPart_Deactivate(JPH_SwingTwistConstraintPart* self);

/// Check if constraint is active
JPH_CAPI bool JPH_SwingTwistConstraintPart_IsActive(JPH_SwingTwistConstraintPart const* self);

/// Must be called from the WarmStartVelocityConstraint call to apply the previous frame's impulses
JPH_CAPI void JPH_SwingTwistConstraintPart_WarmStart(JPH_SwingTwistConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2, float inWarmStartImpulseRatio);

/// Iteratively update the velocity constraint. Makes sure d/dt C(...) = 0, where C is the constraint equation.
JPH_CAPI bool JPH_SwingTwistConstraintPart_SolveVelocityConstraint(JPH_SwingTwistConstraintPart* self, JPH_Body* ioBody1, JPH_Body* ioBody2);

/// Iteratively update the position constraint. Makes sure C(...) = 0.
/// @param ioBody1 The first body that this constraint is attached to
/// @param ioBody2 The second body that this constraint is attached to
/// @param inConstraintRotation The current rotation of the constraint in constraint space
/// @param inConstraintToBody1 , inConstraintToBody2 Rotates from constraint space to body 1/2 space
/// @param inBaumgarte Baumgarte constant (fraction of the error to correct)
JPH_CAPI bool JPH_SwingTwistConstraintPart_SolvePositionConstraint(JPH_SwingTwistConstraintPart const* self, JPH_Body* ioBody1, JPH_Body* ioBody2, JPH_QuatHandle const* inConstraintRotation, JPH_QuatHandle const* inConstraintToBody1, JPH_QuatHandle const* inConstraintToBody2, float inBaumgarte);

/// Return lagrange multiplier for swing
JPH_CAPI float JPH_SwingTwistConstraintPart_GetTotalSwingYLambda(JPH_SwingTwistConstraintPart const* self);

JPH_CAPI float JPH_SwingTwistConstraintPart_GetTotalSwingZLambda(JPH_SwingTwistConstraintPart const* self);

/// Return lagrange multiplier for twist
JPH_CAPI float JPH_SwingTwistConstraintPart_GetTotalTwistLambda(JPH_SwingTwistConstraintPart const* self);

/// Save state of this constraint part
JPH_CAPI void JPH_SwingTwistConstraintPart_SaveState(JPH_SwingTwistConstraintPart const* self, JPH_StateRecorder* inStream);

/// Restore state of this constraint part
JPH_CAPI void JPH_SwingTwistConstraintPart_RestoreState(JPH_SwingTwistConstraintPart* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_SwingTwistConstraintSettings* JPH_SwingTwistConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TwoBodyConstraintSettings* JPH_SwingTwistConstraintSettings_AsTwoBodyConstraintSettings(JPH_SwingTwistConstraintSettings* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI JPH_EConstraintSpace JPH_SwingTwistConstraintSettings_GetSpace(JPH_SwingTwistConstraintSettings const* self);

/// This determines in which space the constraint is setup, all properties below should be in the specified space
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetSpace(JPH_SwingTwistConstraintSettings* self, JPH_EConstraintSpace mSpace);

///@name Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SwingTwistConstraintSettings_GetPosition1(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult);

///@name Body 1 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetPosition1(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPosition1);

JPH_CAPI void JPH_SwingTwistConstraintSettings_GetTwistAxis1(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SwingTwistConstraintSettings_SetTwistAxis1(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mTwistAxis1);

JPH_CAPI void JPH_SwingTwistConstraintSettings_GetPlaneAxis1(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SwingTwistConstraintSettings_SetPlaneAxis1(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPlaneAxis1);

///@name Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SwingTwistConstraintSettings_GetPosition2(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult);

///@name Body 2 constraint reference frame (space determined by mSpace)
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetPosition2(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPosition2);

JPH_CAPI void JPH_SwingTwistConstraintSettings_GetTwistAxis2(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SwingTwistConstraintSettings_SetTwistAxis2(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mTwistAxis2);

JPH_CAPI void JPH_SwingTwistConstraintSettings_GetPlaneAxis2(JPH_SwingTwistConstraintSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_SwingTwistConstraintSettings_SetPlaneAxis2(JPH_SwingTwistConstraintSettings* self, JPH_Vec3* mPlaneAxis2);

/// The type of swing constraint that we want to use.
JPH_CAPI JPH_ESwingType JPH_SwingTwistConstraintSettings_GetSwingType(JPH_SwingTwistConstraintSettings const* self);

/// The type of swing constraint that we want to use.
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetSwingType(JPH_SwingTwistConstraintSettings* self, JPH_ESwingType mSwingType);

/// See image at Detailed Description. Angle in radians.
JPH_CAPI float JPH_SwingTwistConstraintSettings_GetNormalHalfConeAngle(JPH_SwingTwistConstraintSettings const* self);

/// See image at Detailed Description. Angle in radians.
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetNormalHalfConeAngle(JPH_SwingTwistConstraintSettings* self, float mNormalHalfConeAngle);

/// See image at Detailed Description. Angle in radians.
JPH_CAPI float JPH_SwingTwistConstraintSettings_GetPlaneHalfConeAngle(JPH_SwingTwistConstraintSettings const* self);

/// See image at Detailed Description. Angle in radians.
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetPlaneHalfConeAngle(JPH_SwingTwistConstraintSettings* self, float mPlaneHalfConeAngle);

/// See image at Detailed Description. Angle in radians. Should be \f$\in [-\pi, \pi]\f$.
JPH_CAPI float JPH_SwingTwistConstraintSettings_GetTwistMinAngle(JPH_SwingTwistConstraintSettings const* self);

/// See image at Detailed Description. Angle in radians. Should be \f$\in [-\pi, \pi]\f$.
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetTwistMinAngle(JPH_SwingTwistConstraintSettings* self, float mTwistMinAngle);

/// See image at Detailed Description. Angle in radians. Should be \f$\in [-\pi, \pi]\f$.
JPH_CAPI float JPH_SwingTwistConstraintSettings_GetTwistMaxAngle(JPH_SwingTwistConstraintSettings const* self);

/// See image at Detailed Description. Angle in radians. Should be \f$\in [-\pi, \pi]\f$.
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetTwistMaxAngle(JPH_SwingTwistConstraintSettings* self, float mTwistMaxAngle);

/// Maximum amount of torque (N m) to apply as friction when the constraint is not powered by a motor
JPH_CAPI float JPH_SwingTwistConstraintSettings_GetMaxFrictionTorque(JPH_SwingTwistConstraintSettings const* self);

/// Maximum amount of torque (N m) to apply as friction when the constraint is not powered by a motor
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetMaxFrictionTorque(JPH_SwingTwistConstraintSettings* self, float mMaxFrictionTorque);

///@name In case the constraint is powered, this determines the motor settings around the swing and twist axis
JPH_CAPI void JPH_SwingTwistConstraintSettings_GetSwingMotorSettings(JPH_SwingTwistConstraintSettings const* self, JPH_MotorSettings* outResult);

///@name In case the constraint is powered, this determines the motor settings around the swing and twist axis
JPH_CAPI void JPH_SwingTwistConstraintSettings_SetSwingMotorSettings(JPH_SwingTwistConstraintSettings* self, JPH_MotorSettings* mSwingMotorSettings);

JPH_CAPI void JPH_SwingTwistConstraintSettings_GetTwistMotorSettings(JPH_SwingTwistConstraintSettings const* self, JPH_MotorSettings* outResult);

JPH_CAPI void JPH_SwingTwistConstraintSettings_SetTwistMotorSettings(JPH_SwingTwistConstraintSettings* self, JPH_MotorSettings* mTwistMotorSettings);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_TaperedCapsuleShape* JPH_TaperedCapsuleShape_Create(void);

JPH_CAPI JPH_TaperedCapsuleShape* JPH_TaperedCapsuleShape_Create1(JPH_TaperedCapsuleShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_TaperedCapsuleShape_AsConvexShape(JPH_TaperedCapsuleShape* self);

/// Get top radius of the tapered capsule
JPH_CAPI float JPH_TaperedCapsuleShape_GetTopRadius(JPH_TaperedCapsuleShape const* self);

/// Get bottom radius of the tapered capsule
JPH_CAPI float JPH_TaperedCapsuleShape_GetBottomRadius(JPH_TaperedCapsuleShape const* self);

/// Get half height between the top and bottom sphere center
JPH_CAPI float JPH_TaperedCapsuleShape_GetHalfHeight(JPH_TaperedCapsuleShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_TaperedCapsuleShapeSettings* JPH_TaperedCapsuleShapeSettings_Create(void);

/// Create a tapered capsule centered around the origin with one sphere cap at (0, -inHalfHeightOfTaperedCylinder, 0) with radius inBottomRadius and the other at (0, inHalfHeightOfTaperedCylinder, 0) with radius inTopRadius
JPH_CAPI JPH_TaperedCapsuleShapeSettings* JPH_TaperedCapsuleShapeSettings_Create1(float inHalfHeightOfTaperedCylinder, float inTopRadius, float inBottomRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_TaperedCapsuleShapeSettings_AsConvexShapeSettings(JPH_TaperedCapsuleShapeSettings* self);

JPH_CAPI float JPH_TaperedCapsuleShapeSettings_GetHalfHeightOfTaperedCylinder(JPH_TaperedCapsuleShapeSettings const* self);

JPH_CAPI void JPH_TaperedCapsuleShapeSettings_SetHalfHeightOfTaperedCylinder(JPH_TaperedCapsuleShapeSettings* self, float mHalfHeightOfTaperedCylinder);

JPH_CAPI float JPH_TaperedCapsuleShapeSettings_GetTopRadius(JPH_TaperedCapsuleShapeSettings const* self);

JPH_CAPI void JPH_TaperedCapsuleShapeSettings_SetTopRadius(JPH_TaperedCapsuleShapeSettings* self, float mTopRadius);

JPH_CAPI float JPH_TaperedCapsuleShapeSettings_GetBottomRadius(JPH_TaperedCapsuleShapeSettings const* self);

JPH_CAPI void JPH_TaperedCapsuleShapeSettings_SetBottomRadius(JPH_TaperedCapsuleShapeSettings* self, float mBottomRadius);

/// Check if the settings are valid
JPH_CAPI bool JPH_TaperedCapsuleShapeSettings_IsValid(JPH_TaperedCapsuleShapeSettings const* self);

/// Checks if the settings of this tapered capsule make this shape a sphere
JPH_CAPI bool JPH_TaperedCapsuleShapeSettings_IsSphere(JPH_TaperedCapsuleShapeSettings const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_TaperedCylinderShape* JPH_TaperedCylinderShape_Create(void);

JPH_CAPI JPH_TaperedCylinderShape* JPH_TaperedCylinderShape_Create1(JPH_TaperedCylinderShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_TaperedCylinderShape_AsConvexShape(JPH_TaperedCylinderShape* self);

/// Get top radius of the tapered cylinder
JPH_CAPI float JPH_TaperedCylinderShape_GetTopRadius(JPH_TaperedCylinderShape const* self);

/// Get bottom radius of the tapered cylinder
JPH_CAPI float JPH_TaperedCylinderShape_GetBottomRadius(JPH_TaperedCylinderShape const* self);

/// Get convex radius of the tapered cylinder
JPH_CAPI float JPH_TaperedCylinderShape_GetConvexRadius(JPH_TaperedCylinderShape const* self);

/// Get half height of the tapered cylinder
JPH_CAPI float JPH_TaperedCylinderShape_GetHalfHeight(JPH_TaperedCylinderShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_TaperedCylinderShapeSettings* JPH_TaperedCylinderShapeSettings_Create(void);

/// Create a tapered cylinder centered around the origin with bottom at (0, -inHalfHeightOfTaperedCylinder, 0) with radius inBottomRadius and top at (0, inHalfHeightOfTaperedCylinder, 0) with radius inTopRadius
JPH_CAPI JPH_TaperedCylinderShapeSettings* JPH_TaperedCylinderShapeSettings_Create1(float inHalfHeightOfTaperedCylinder, float inTopRadius, float inBottomRadius, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_TaperedCylinderShapeSettings_AsConvexShapeSettings(JPH_TaperedCylinderShapeSettings* self);

JPH_CAPI float JPH_TaperedCylinderShapeSettings_GetHalfHeight(JPH_TaperedCylinderShapeSettings const* self);

JPH_CAPI void JPH_TaperedCylinderShapeSettings_SetHalfHeight(JPH_TaperedCylinderShapeSettings* self, float mHalfHeight);

JPH_CAPI float JPH_TaperedCylinderShapeSettings_GetTopRadius(JPH_TaperedCylinderShapeSettings const* self);

JPH_CAPI void JPH_TaperedCylinderShapeSettings_SetTopRadius(JPH_TaperedCylinderShapeSettings* self, float mTopRadius);

JPH_CAPI float JPH_TaperedCylinderShapeSettings_GetBottomRadius(JPH_TaperedCylinderShapeSettings const* self);

JPH_CAPI void JPH_TaperedCylinderShapeSettings_SetBottomRadius(JPH_TaperedCylinderShapeSettings* self, float mBottomRadius);

JPH_CAPI float JPH_TaperedCylinderShapeSettings_GetConvexRadius(JPH_TaperedCylinderShapeSettings const* self);

JPH_CAPI void JPH_TaperedCylinderShapeSettings_SetConvexRadius(JPH_TaperedCylinderShapeSettings* self, float mConvexRadius);

//----------------------------------------------------------------

/// Constructs the allocator with a maximum allocatable size of inSize
JPH_CAPI JPH_TempAllocatorImpl* JPH_TempAllocatorImpl_Create(size_t inSize);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TempAllocator* JPH_TempAllocatorImpl_AsTempAllocator(JPH_TempAllocatorImpl* self);

/// Check if no allocations have been made
JPH_CAPI bool JPH_TempAllocatorImpl_IsEmpty(JPH_TempAllocatorImpl const* self);

/// Get the total size of the fixed buffer
JPH_CAPI size_t JPH_TempAllocatorImpl_GetSize(JPH_TempAllocatorImpl const* self);

/// Get current usage in bytes of the buffer
JPH_CAPI size_t JPH_TempAllocatorImpl_GetUsage(JPH_TempAllocatorImpl const* self);

/// Check if an allocation of inSize can be made in this fixed buffer allocator
JPH_CAPI bool JPH_TempAllocatorImpl_CanAllocate(JPH_TempAllocatorImpl const* self, uint inSize);

/// Check if memory block at inAddress is owned by this allocator
JPH_CAPI bool JPH_TempAllocatorImpl_OwnsMemory(JPH_TempAllocatorImpl const* self, void* inAddress);

//----------------------------------------------------------------

/// Constructs the allocator with an initial fixed block if inSize
JPH_CAPI JPH_TempAllocatorImplWithMallocFallback* JPH_TempAllocatorImplWithMallocFallback_Create(uint inSize);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TempAllocator* JPH_TempAllocatorImplWithMallocFallback_AsTempAllocator(JPH_TempAllocatorImplWithMallocFallback* self);

//----------------------------------------------------------------

JPH_CAPI JPH_TempAllocatorMalloc* JPH_TempAllocatorMalloc_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_TempAllocator* JPH_TempAllocatorMalloc_AsTempAllocator(JPH_TempAllocatorMalloc* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_TrackedVehicleController* JPH_TrackedVehicleController_Create(JPH_TrackedVehicleControllerSettings const* inSettings, JPH_VehicleConstraint* inConstraint);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleController* JPH_TrackedVehicleController_AsVehicleController(JPH_TrackedVehicleController* self);

/// Set input from driver
/// @param inForward Value between -1 and 1 for auto transmission and value between 0 and 1 indicating desired driving direction and amount the gas pedal is pressed
/// @param inLeftRatio Value between -1 and 1 indicating an extra multiplier to the rotation rate of the left track (used for steering)
/// @param inRightRatio Value between -1 and 1 indicating an extra multiplier to the rotation rate of the right track (used for steering)
/// @param inBrake Value between 0 and 1 indicating how strong the brake pedal is pressed
JPH_CAPI void JPH_TrackedVehicleController_SetDriverInput(JPH_TrackedVehicleController* self, float inForward, float inLeftRatio, float inRightRatio, float inBrake);

/// Value between -1 and 1 for auto transmission and value between 0 and 1 indicating desired driving direction and amount the gas pedal is pressed
JPH_CAPI void JPH_TrackedVehicleController_SetForwardInput(JPH_TrackedVehicleController* self, float inForward);

JPH_CAPI float JPH_TrackedVehicleController_GetForwardInput(JPH_TrackedVehicleController const* self);

/// Value between -1 and 1 indicating an extra multiplier to the rotation rate of the left track (used for steering)
JPH_CAPI void JPH_TrackedVehicleController_SetLeftRatio(JPH_TrackedVehicleController* self, float inLeftRatio);

JPH_CAPI float JPH_TrackedVehicleController_GetLeftRatio(JPH_TrackedVehicleController const* self);

/// Value between -1 and 1 indicating an extra multiplier to the rotation rate of the right track (used for steering)
JPH_CAPI void JPH_TrackedVehicleController_SetRightRatio(JPH_TrackedVehicleController* self, float inRightRatio);

JPH_CAPI float JPH_TrackedVehicleController_GetRightRatio(JPH_TrackedVehicleController const* self);

/// Value between 0 and 1 indicating how strong the brake pedal is pressed
JPH_CAPI void JPH_TrackedVehicleController_SetBrakeInput(JPH_TrackedVehicleController* self, float inBrake);

JPH_CAPI float JPH_TrackedVehicleController_GetBrakeInput(JPH_TrackedVehicleController const* self);

/// Get current engine state
JPH_CAPI JPH_VehicleEngine const* JPH_TrackedVehicleController_GetEngine(JPH_TrackedVehicleController const* self);

/// Get current engine state (writable interface, allows you to make changes to the configuration which will take effect the next time step)
JPH_CAPI JPH_VehicleEngine* JPH_TrackedVehicleController_GetEngine1(JPH_TrackedVehicleController* self);

/// Get current transmission state
JPH_CAPI JPH_VehicleTransmission const* JPH_TrackedVehicleController_GetTransmission(JPH_TrackedVehicleController const* self);

/// Get current transmission state (writable interface, allows you to make changes to the configuration which will take effect the next time step)
JPH_CAPI JPH_VehicleTransmission* JPH_TrackedVehicleController_GetTransmission1(JPH_TrackedVehicleController* self);

/// Debug drawing of RPM meter
JPH_CAPI void JPH_TrackedVehicleController_SetRPMMeter(JPH_TrackedVehicleController* self, JPH_Vec3 const* inPosition, float inSize);

//----------------------------------------------------------------

JPH_CAPI JPH_TrackedVehicleControllerSettings* JPH_TrackedVehicleControllerSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleControllerSettings* JPH_TrackedVehicleControllerSettings_AsVehicleControllerSettings(JPH_TrackedVehicleControllerSettings* self);

/// The properties of the engine
JPH_CAPI void JPH_TrackedVehicleControllerSettings_GetEngine(JPH_TrackedVehicleControllerSettings const* self, JPH_VehicleEngineSettings* outResult);

/// The properties of the engine
JPH_CAPI void JPH_TrackedVehicleControllerSettings_SetEngine(JPH_TrackedVehicleControllerSettings* self, JPH_VehicleEngineSettings* mEngine);

/// The properties of the transmission (aka gear box)
JPH_CAPI void JPH_TrackedVehicleControllerSettings_GetTransmission(JPH_TrackedVehicleControllerSettings const* self, JPH_VehicleTransmissionSettings* outResult);

/// The properties of the transmission (aka gear box)
JPH_CAPI void JPH_TrackedVehicleControllerSettings_SetTransmission(JPH_TrackedVehicleControllerSettings* self, JPH_VehicleTransmissionSettings* mTransmission);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_TransformedShape* JPH_TransformedShape_Create(void);

JPH_CAPI JPH_TransformedShape* JPH_TransformedShape_Create1(JPH_Vec3 const* inPositionCOM, JPH_QuatHandle const* inRotation, JPH_Shape const* inShape, JPH_BodyID const* inBodyID, JPH_SubShapeIDCreator const* inSubShapeIDCreator);

JPH_CAPI void JPH_TransformedShape_Destroy(JPH_TransformedShape* self);

/// Center of mass world position of the shape
JPH_CAPI void JPH_TransformedShape_GetShapePositionCOM(JPH_TransformedShape const* self, JPH_Vec3* outResult);

/// Center of mass world position of the shape
JPH_CAPI void JPH_TransformedShape_SetShapePositionCOM(JPH_TransformedShape* self, JPH_Vec3* mShapePositionCOM);

/// Rotation of the shape
JPH_CAPI void JPH_TransformedShape_GetShapeRotation(JPH_TransformedShape const* self, JPH_QuatHandle* outResult);

/// Rotation of the shape
JPH_CAPI void JPH_TransformedShape_SetShapeRotation(JPH_TransformedShape* self, JPH_QuatHandle* mShapeRotation);

/// The shape itself
JPH_CAPI void JPH_TransformedShape_GetShape(JPH_TransformedShape const* self, JPH_ShapeRefConst* outResult);

/// The shape itself
JPH_CAPI void JPH_TransformedShape_SetShape(JPH_TransformedShape* self, JPH_ShapeRefConst* mShape);

/// Optional body ID from which this shape comes
JPH_CAPI void JPH_TransformedShape_GetBodyID(JPH_TransformedShape const* self, JPH_BodyID* outResult);

/// Optional body ID from which this shape comes
JPH_CAPI void JPH_TransformedShape_SetBodyID(JPH_TransformedShape* self, JPH_BodyID* mBodyID);

/// Optional sub shape ID creator for the shape (can be used when expanding compound shapes into multiple transformed shapes)
JPH_CAPI void JPH_TransformedShape_GetSubShapeIDCreator(JPH_TransformedShape const* self, JPH_SubShapeIDCreator* outResult);

/// Optional sub shape ID creator for the shape (can be used when expanding compound shapes into multiple transformed shapes)
JPH_CAPI void JPH_TransformedShape_SetSubShapeIDCreator(JPH_TransformedShape* self, JPH_SubShapeIDCreator* mSubShapeIDCreator);

/// Cast a ray and find the closest hit. Returns true if it finds a hit. Hits further than ioHit.mFraction will not be considered and in this case ioHit will remain unmodified (and the function will return false).
/// Convex objects will be treated as solid (meaning if the ray starts inside, you'll get a hit fraction of 0) and back face hits are returned.
/// If you want the surface normal of the hit use GetWorldSpaceSurfaceNormal(ioHit.mSubShapeID2, inRay.GetPointOnRay(ioHit.mFraction)) on this object.
JPH_CAPI bool JPH_TransformedShape_CastRay(JPH_TransformedShape const* self, JPH_RRayCast const* inRay, JPH_RayCastResult* ioHit);

/// Cast a ray, allows collecting multiple hits. Note that this version is more flexible but also slightly slower than the CastRay function that returns only a single hit.
/// If you want the surface normal of the hit use GetWorldSpaceSurfaceNormal(collected sub shape ID, inRay.GetPointOnRay(collected fraction)) on this object.
JPH_CAPI void JPH_TransformedShape_CastRay1(JPH_TransformedShape const* self, JPH_RRayCast const* inRay, JPH_RayCastSettings const* inRayCastSettings, JPH_CastRayCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Check if inPoint is inside any shapes. For this tests all shapes are treated as if they were solid.
/// For a mesh shape, this test will only provide sensible information if the mesh is a closed manifold.
/// For each shape that collides, ioCollector will receive a hit
JPH_CAPI void JPH_TransformedShape_CollidePoint(JPH_TransformedShape const* self, JPH_Vec3 const* inPoint, JPH_CollidePointCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Collide a shape and report any hits to ioCollector
/// @param inShape Shape to test
/// @param inShapeScale Scale in local space of shape
/// @param inCenterOfMassTransform Center of mass transform for the shape
/// @param inCollideShapeSettings Settings
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. mShapePositionCOM since floats are most accurate near the origin
/// @param ioCollector Collector that receives the hits
/// @param inShapeFilter Filter that allows you to reject collisions
JPH_CAPI void JPH_TransformedShape_CollideShape(JPH_TransformedShape const* self, JPH_Shape const* inShape, JPH_Vec3 const* inShapeScale, JPH_Matrix44 const* inCenterOfMassTransform, JPH_CollideShapeSettings const* inCollideShapeSettings, JPH_Vec3 const* inBaseOffset, JPH_CollideShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Cast a shape and report any hits to ioCollector
/// @param inShapeCast The shape cast and its position and direction
/// @param inShapeCastSettings Settings for the shape cast
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. mShapePositionCOM or inShapeCast.mCenterOfMassStart.GetTranslation() since floats are most accurate near the origin
/// @param ioCollector Collector that receives the hits
/// @param inShapeFilter Filter that allows you to reject collisions
JPH_CAPI void JPH_TransformedShape_CastShape(JPH_TransformedShape const* self, JPH_RShapeCast const* inShapeCast, JPH_ShapeCastSettings const* inShapeCastSettings, JPH_Vec3 const* inBaseOffset, JPH_CastShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// Collect the leaf transformed shapes of all leaf shapes of this shape
/// inBox is the world space axis aligned box which leaf shapes should collide with
JPH_CAPI void JPH_TransformedShape_CollectTransformedShapes(JPH_TransformedShape const* self, JPH_AABox const* inBox, JPH_TransformedShapeCollector* ioCollector, JPH_ShapeFilter const* inShapeFilter);

/// To start iterating over triangles, call this function first.
/// To get the actual triangles call GetTrianglesNext.
/// @param ioContext A temporary buffer and should remain untouched until the last call to GetTrianglesNext.
/// @param inBox The world space bounding in which you want to get the triangles.
/// @param inBaseOffset All hit results will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. inBox.GetCenter() since floats are most accurate near the origin
JPH_CAPI void JPH_TransformedShape_GetTrianglesStart(JPH_TransformedShape const* self, JPH_GetTrianglesContext* ioContext, JPH_AABox const* inBox, JPH_Vec3 const* inBaseOffset);

/// Call this repeatedly to get all triangles in the box.
/// outTriangleVertices should be large enough to hold 3 * inMaxTriangleRequested entries
/// outMaterials (if it is not null) should contain inMaxTrianglesRequested entries
/// The function returns the amount of triangles that it found (which will be <= inMaxTrianglesRequested), or 0 if there are no more triangles.
/// Note that the function can return a value < inMaxTrianglesRequested and still have more triangles to process (triangles can be returned in blocks)
/// Note that the function may return triangles outside of the requested box, only coarse culling is performed on the returned triangles
JPH_CAPI int JPH_TransformedShape_GetTrianglesNext(JPH_TransformedShape const* self, JPH_GetTrianglesContext* ioContext, int inMaxTrianglesRequested, JPH_Float3* outTriangleVertices, JPH_PhysicsMaterial const** outMaterials);

/// Get/set the scale of the shape as a Vec3
JPH_CAPI void JPH_TransformedShape_GetShapeScale(JPH_TransformedShape const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TransformedShape_SetShapeScale(JPH_TransformedShape* self, JPH_Vec3 const* inScale);

/// Calculates the transform for this shape's center of mass (excluding scale)
JPH_CAPI void JPH_TransformedShape_GetCenterOfMassTransform(JPH_TransformedShape const* self, JPH_Matrix44* outResult);

/// Calculates the inverse of the transform for this shape's center of mass (excluding scale)
JPH_CAPI void JPH_TransformedShape_GetInverseCenterOfMassTransform(JPH_TransformedShape const* self, JPH_Matrix44* outResult);

/// Sets the world transform (including scale) of this transformed shape (not from the center of mass but in the space the shape was created)
JPH_CAPI void JPH_TransformedShape_SetWorldTransform(JPH_TransformedShape* self, JPH_Vec3 const* inPosition, JPH_QuatHandle const* inRotation, JPH_Vec3 const* inScale);

/// Sets the world transform (including scale) of this transformed shape (not from the center of mass but in the space the shape was created)
JPH_CAPI void JPH_TransformedShape_SetWorldTransform1(JPH_TransformedShape* self, JPH_Matrix44 const* inTransform);

/// Calculates the world transform including scale of this shape (not from the center of mass but in the space the shape was created)
JPH_CAPI void JPH_TransformedShape_GetWorldTransform(JPH_TransformedShape const* self, JPH_Matrix44* outResult);

/// Get the world space bounding box for this transformed shape
JPH_CAPI void JPH_TransformedShape_GetWorldSpaceBounds(JPH_TransformedShape const* self, JPH_AABox* outResult);

/// Make inSubShapeID relative to mShape. When mSubShapeIDCreator is not empty, this is needed in order to get the correct path to the sub shape.
JPH_CAPI void JPH_TransformedShape_MakeSubShapeIDRelativeToShape(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_SubShapeID* outResult);

/// Get surface normal of a particular sub shape and its world space surface position on this body.
/// Note: When you have a CollideShapeResult or ShapeCastResult you should use -mPenetrationAxis.Normalized() as contact normal as GetWorldSpaceSurfaceNormal will only return face normals (and not vertex or edge normals).
JPH_CAPI void JPH_TransformedShape_GetWorldSpaceSurfaceNormal(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inPosition, JPH_Vec3* outResult);

/// Get the vertices of the face that faces inDirection the most (includes any convex radius). Note that this function can only return faces of
/// convex shapes or triangles, which is why a sub shape ID to get to that leaf must be provided.
/// @param inSubShapeID Sub shape ID of target shape
/// @param inDirection Direction that the face should be facing (in world space)
/// @param inBaseOffset The vertices will be returned relative to this offset, can be zero to get results in world position, but when you're testing far from the origin you get better precision by picking a position that's closer e.g. mShapePositionCOM since floats are most accurate near the origin
/// @param outVertices Resulting face. Note the returned face can have a single point if the shape doesn't have polygons to return (e.g. because it's a sphere). The face will be returned in world space.
JPH_CAPI void JPH_TransformedShape_GetSupportingFace(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_Vec3 const* inDirection, JPH_Vec3 const* inBaseOffset, JPH_SupportingFace* outVertices);

/// Get material of a particular sub shape
JPH_CAPI JPH_PhysicsMaterial const* JPH_TransformedShape_GetMaterial(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID);

/// Get the user data of a particular sub shape
JPH_CAPI uint64 JPH_TransformedShape_GetSubShapeUserData(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID);

/// Get the direct child sub shape and its transform for a sub shape ID.
/// @param inSubShapeID Sub shape ID that indicates the path to the leaf shape
/// @param outRemainder The remainder of the sub shape ID after removing the sub shape
/// @return Direct child sub shape and its transform, note that the body ID and sub shape ID will be invalid
JPH_CAPI void JPH_TransformedShape_GetSubShapeTransformedShape(JPH_TransformedShape const* self, JPH_SubShapeID const* inSubShapeID, JPH_SubShapeID* outRemainder, JPH_TransformedShape* outResult);

/// Helper function to return the body id from a transformed shape. If the transformed shape is null an invalid body ID will be returned.
JPH_CAPI void JPH_TransformedShape_sGetBodyID(JPH_TransformedShape const* inTS, JPH_BodyID* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Triangle* JPH_Triangle_Create(void);

JPH_CAPI JPH_Triangle* JPH_Triangle_Create1(JPH_Float3 const* inV1, JPH_Float3 const* inV2, JPH_Float3 const* inV3, uint32 inMaterialIndex, uint32 inUserData);

JPH_CAPI JPH_Triangle* JPH_Triangle_Create2(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, uint32 inMaterialIndex, uint32 inUserData);

JPH_CAPI void JPH_Triangle_Destroy(JPH_Triangle* self);

/// Follows mV[3] so that we can read mV as 4 vectors
JPH_CAPI uint32 JPH_Triangle_GetMaterialIndex(JPH_Triangle const* self);

/// Follows mV[3] so that we can read mV as 4 vectors
JPH_CAPI void JPH_Triangle_SetMaterialIndex(JPH_Triangle* self, uint32 mMaterialIndex);

/// User data that can be used for anything by the application, e.g. for tracking the original index of the triangle
JPH_CAPI uint32 JPH_Triangle_GetUserData(JPH_Triangle const* self);

/// User data that can be used for anything by the application, e.g. for tracking the original index of the triangle
JPH_CAPI void JPH_Triangle_SetUserData(JPH_Triangle* self, uint32 mUserData);

/// Get center of triangle
JPH_CAPI void JPH_Triangle_GetCentroid(JPH_Triangle const* self, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_TriangleConvexSupport* JPH_TriangleConvexSupport_Create(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3);

JPH_CAPI void JPH_TriangleConvexSupport_Destroy(JPH_TriangleConvexSupport* self);

/// The three vertices of the triangle
JPH_CAPI void JPH_TriangleConvexSupport_GetV1(JPH_TriangleConvexSupport const* self, JPH_Vec3* outResult);

/// The three vertices of the triangle
JPH_CAPI void JPH_TriangleConvexSupport_SetV1(JPH_TriangleConvexSupport* self, JPH_Vec3* mV1);

JPH_CAPI void JPH_TriangleConvexSupport_GetV2(JPH_TriangleConvexSupport const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleConvexSupport_SetV2(JPH_TriangleConvexSupport* self, JPH_Vec3* mV2);

JPH_CAPI void JPH_TriangleConvexSupport_GetV3(JPH_TriangleConvexSupport const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleConvexSupport_SetV3(JPH_TriangleConvexSupport* self, JPH_Vec3* mV3);

/// Calculate the support vector for this convex shape.
JPH_CAPI void JPH_TriangleConvexSupport_GetSupport(JPH_TriangleConvexSupport const* self, JPH_Vec3 const* inDirection, JPH_Vec3* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_TriangleShape* JPH_TriangleShape_Create(void);

JPH_CAPI JPH_TriangleShape* JPH_TriangleShape_Create1(JPH_TriangleShapeSettings const* inSettings, JPH_ShapeResult* outResult);

/// Create a triangle with points (inV1, inV2, inV3) (counter clockwise) and convex radius inConvexRadius.
/// Note that the convex radius is currently only used for shape vs shape collision, for all other purposes the triangle is infinitely thin.
JPH_CAPI JPH_TriangleShape* JPH_TriangleShape_Create2(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShape* JPH_TriangleShape_AsConvexShape(JPH_TriangleShape* self);

/// Get the vertices of the triangle
JPH_CAPI void JPH_TriangleShape_GetVertex1(JPH_TriangleShape const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleShape_GetVertex2(JPH_TriangleShape const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleShape_GetVertex3(JPH_TriangleShape const* self, JPH_Vec3* outResult);

/// Convex radius
JPH_CAPI float JPH_TriangleShape_GetConvexRadius(JPH_TriangleShape const* self);

//----------------------------------------------------------------

/// Default constructor for deserialization
JPH_CAPI JPH_TriangleShapeSettings* JPH_TriangleShapeSettings_Create(void);

/// Create a triangle with points (inV1, inV2, inV3) (counter clockwise) and convex radius inConvexRadius.
/// Note that the convex radius is currently only used for shape vs shape collision, for all other purposes the triangle is infinitely thin.
JPH_CAPI JPH_TriangleShapeSettings* JPH_TriangleShapeSettings_Create1(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, float inConvexRadius, JPH_PhysicsMaterial const* inMaterial);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConvexShapeSettings* JPH_TriangleShapeSettings_AsConvexShapeSettings(JPH_TriangleShapeSettings* self);

JPH_CAPI void JPH_TriangleShapeSettings_GetV1(JPH_TriangleShapeSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleShapeSettings_SetV1(JPH_TriangleShapeSettings* self, JPH_Vec3* mV1);

JPH_CAPI void JPH_TriangleShapeSettings_GetV2(JPH_TriangleShapeSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleShapeSettings_SetV2(JPH_TriangleShapeSettings* self, JPH_Vec3* mV2);

JPH_CAPI void JPH_TriangleShapeSettings_GetV3(JPH_TriangleShapeSettings const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_TriangleShapeSettings_SetV3(JPH_TriangleShapeSettings* self, JPH_Vec3* mV3);

JPH_CAPI float JPH_TriangleShapeSettings_GetConvexRadius(JPH_TriangleShapeSettings const* self);

JPH_CAPI void JPH_TriangleShapeSettings_SetConvexRadius(JPH_TriangleShapeSettings* self, float mConvexRadius);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Constraint* JPH_TwoBodyConstraint_AsConstraint(JPH_TwoBodyConstraint* self);

/// Access to the connected bodies
JPH_CAPI JPH_Body* JPH_TwoBodyConstraint_GetBody1(JPH_TwoBodyConstraint const* self);

JPH_CAPI JPH_Body* JPH_TwoBodyConstraint_GetBody2(JPH_TwoBodyConstraint const* self);

/// Calculates the transform that transforms from constraint space to body 1 space. The first column of the matrix is the primary constraint axis (e.g. the hinge axis / slider direction), second column the secondary etc.
JPH_CAPI void JPH_TwoBodyConstraint_GetConstraintToBody1Matrix(JPH_TwoBodyConstraint const* self, JPH_Matrix44* outResult);

/// Calculates the transform that transforms from constraint space to body 2 space. The first column of the matrix is the primary constraint axis (e.g. the hinge axis / slider direction), second column the secondary etc.
JPH_CAPI void JPH_TwoBodyConstraint_GetConstraintToBody2Matrix(JPH_TwoBodyConstraint const* self, JPH_Matrix44* outResult);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConstraintSettings* JPH_TwoBodyConstraintSettings_AsConstraintSettings(JPH_TwoBodyConstraintSettings* self);

/// Create an instance of this constraint
/// You can use Body::sFixedToWorld for inBody1 if you want to attach inBody2 to the world
JPH_CAPI JPH_TwoBodyConstraint* JPH_TwoBodyConstraintSettings_Create(JPH_TwoBodyConstraintSettings const* self, JPH_Body* inBody1, JPH_Body* inBody2);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_UVec4* JPH_UVec4_Create(void);

JPH_CAPI JPH_UVec4* JPH_UVec4_Create1(JPH_UVec4 const* inRHS);

/// Create a vector from 4 integer components
JPH_CAPI JPH_UVec4* JPH_UVec4_Create3(uint32 inX, uint32 inY, uint32 inZ, uint32 inW);

JPH_CAPI void JPH_UVec4_Destroy(JPH_UVec4* self);

/// Vector with all zeros
JPH_CAPI void JPH_UVec4_sZero(JPH_UVec4* outResult);

/// Replicate int inV across all components
JPH_CAPI void JPH_UVec4_sReplicate(uint32 inV, JPH_UVec4* outResult);

/// Load 1 int from memory and place it in the X component, zeros Y, Z and W
JPH_CAPI void JPH_UVec4_sLoadInt(uint32 const* inV, JPH_UVec4* outResult);

/// Load 4 ints from memory
JPH_CAPI void JPH_UVec4_sLoadInt4(uint32 const* inV, JPH_UVec4* outResult);

/// Load 4 ints from memory, aligned to 16 bytes
JPH_CAPI void JPH_UVec4_sLoadInt4Aligned(uint32 const* inV, JPH_UVec4* outResult);

/// Return the minimum value of each of the components
JPH_CAPI void JPH_UVec4_sMin(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Return the maximum of each of the components
JPH_CAPI void JPH_UVec4_sMax(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Equals (component wise)
JPH_CAPI void JPH_UVec4_sEquals(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Component wise select, returns inNotSet when highest bit of inControl = 0 and inSet when highest bit of inControl = 1
JPH_CAPI void JPH_UVec4_sSelect(JPH_UVec4 const* inNotSet, JPH_UVec4 const* inSet, JPH_UVec4 const* inControl, JPH_UVec4* outResult);

/// Logical or (component wise)
JPH_CAPI void JPH_UVec4_sOr(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Logical xor (component wise)
JPH_CAPI void JPH_UVec4_sXor(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Logical and (component wise)
JPH_CAPI void JPH_UVec4_sAnd(JPH_UVec4 const* inV1, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Logical not (component wise)
JPH_CAPI void JPH_UVec4_sNot(JPH_UVec4 const* inV1, JPH_UVec4* outResult);

/// Sorts the elements in inIndex so that the values that correspond to trues in inValue are the first elements.
/// The remaining elements will be set to inValue.w.
/// I.e. if inValue = (true, false, true, false) and inIndex = (1, 2, 3, 4) the function returns (1, 3, 4, 4).
JPH_CAPI void JPH_UVec4_sSort4True(JPH_UVec4 const* inValue, JPH_UVec4 const* inIndex, JPH_UVec4* outResult);

JPH_CAPI uint32 JPH_UVec4_GetX(JPH_UVec4 const* self);

JPH_CAPI uint32 JPH_UVec4_GetY(JPH_UVec4 const* self);

JPH_CAPI uint32 JPH_UVec4_GetZ(JPH_UVec4 const* self);

JPH_CAPI uint32 JPH_UVec4_GetW(JPH_UVec4 const* self);

/// Set individual components
JPH_CAPI void JPH_UVec4_SetX(JPH_UVec4* self, uint32 inX);

JPH_CAPI void JPH_UVec4_SetY(JPH_UVec4* self, uint32 inY);

JPH_CAPI void JPH_UVec4_SetZ(JPH_UVec4* self, uint32 inZ);

JPH_CAPI void JPH_UVec4_SetW(JPH_UVec4* self, uint32 inW);

/// Replicate the X component to all components
JPH_CAPI void JPH_UVec4_SplatX(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Replicate the Y component to all components
JPH_CAPI void JPH_UVec4_SplatY(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Replicate the Z component to all components
JPH_CAPI void JPH_UVec4_SplatZ(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Replicate the W component to all components
JPH_CAPI void JPH_UVec4_SplatW(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Convert each component from an int to a float
JPH_CAPI void JPH_UVec4_ToFloat(JPH_UVec4 const* self, JPH_Vec4* outResult);

/// Reinterpret UVec4 as a Vec4 (doesn't change the bits)
JPH_CAPI void JPH_UVec4_ReinterpretAsFloat(JPH_UVec4 const* self, JPH_Vec4* outResult);

/// Dot product, returns the dot product in X, Y, Z and W components
JPH_CAPI void JPH_UVec4_DotV(JPH_UVec4 const* self, JPH_UVec4 const* inV2, JPH_UVec4* outResult);

/// Dot product
JPH_CAPI uint32 JPH_UVec4_Dot(JPH_UVec4 const* self, JPH_UVec4 const* inV2);

/// Store 4 ints to memory
JPH_CAPI void JPH_UVec4_StoreInt4(JPH_UVec4 const* self, uint32* outV);

/// Store 4 ints to memory, aligned to 16 bytes
JPH_CAPI void JPH_UVec4_StoreInt4Aligned(JPH_UVec4 const* self, uint32* outV);

/// Test if any of the components are true (true is when highest bit of component is set)
JPH_CAPI bool JPH_UVec4_TestAnyTrue(JPH_UVec4 const* self);

/// Test if any of X, Y or Z components are true (true is when highest bit of component is set)
JPH_CAPI bool JPH_UVec4_TestAnyXYZTrue(JPH_UVec4 const* self);

/// Test if all components are true (true is when highest bit of component is set)
JPH_CAPI bool JPH_UVec4_TestAllTrue(JPH_UVec4 const* self);

/// Test if X, Y and Z components are true (true is when highest bit of component is set)
JPH_CAPI bool JPH_UVec4_TestAllXYZTrue(JPH_UVec4 const* self);

/// Count the number of components that are true (true is when highest bit of component is set)
JPH_CAPI int JPH_UVec4_CountTrues(JPH_UVec4 const* self);

/// Store if X is true in bit 0, Y in bit 1, Z in bit 2 and W in bit 3 (true is when highest bit of component is set)
JPH_CAPI int JPH_UVec4_GetTrues(JPH_UVec4 const* self);

/// Takes the lower 4 16 bits and expands them to X, Y, Z and W
JPH_CAPI void JPH_UVec4_Expand4Uint16Lo(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Takes the upper 4 16 bits and expands them to X, Y, Z and W
JPH_CAPI void JPH_UVec4_Expand4Uint16Hi(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Takes byte 0 .. 3 and expands them to X, Y, Z and W
JPH_CAPI void JPH_UVec4_Expand4Byte0(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Takes byte 4 .. 7 and expands them to X, Y, Z and W
JPH_CAPI void JPH_UVec4_Expand4Byte4(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Takes byte 8 .. 11 and expands them to X, Y, Z and W
JPH_CAPI void JPH_UVec4_Expand4Byte8(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Takes byte 12 .. 15 and expands them to X, Y, Z and W
JPH_CAPI void JPH_UVec4_Expand4Byte12(JPH_UVec4 const* self, JPH_UVec4* outResult);

/// Shift vector components by 4 - Count floats to the left, so if Count = 1 the resulting vector is (W, 0, 0, 0), when Count = 3 the resulting vector is (Y, Z, W, 0)
JPH_CAPI void JPH_UVec4_ShiftComponents4Minus(JPH_UVec4 const* self, int inCount, JPH_UVec4* outResult);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Vec3* JPH_Vec3_Create(void);

JPH_CAPI JPH_Vec3* JPH_Vec3_Create1(JPH_Vec3 const* inRHS);

JPH_CAPI JPH_Vec3* JPH_Vec3_Create2(JPH_Vec4 const* inRHS);

/// Load 3 floats from memory
JPH_CAPI JPH_Vec3* JPH_Vec3_Create4(JPH_Float3 const* inV);

/// Create a vector from 3 components
JPH_CAPI JPH_Vec3* JPH_Vec3_Create5(float inX, float inY, float inZ);

JPH_CAPI void JPH_Vec3_Destroy(JPH_Vec3* self);

/// A set of vectors uniformly spanning the surface of a unit sphere, usable for debug purposes
JPH_CAPI void JPH_Vec3_GetUnitSphere(JPH_UnitSphereVectors* outResult);

/// Vector with all zeros
JPH_CAPI void JPH_Vec3_sZero(JPH_Vec3* outResult);

/// Vector with all ones
JPH_CAPI void JPH_Vec3_sOne(JPH_Vec3* outResult);

/// Vector with all NaN's
JPH_CAPI void JPH_Vec3_sNaN(JPH_Vec3* outResult);

/// Vectors with the principal axis
JPH_CAPI void JPH_Vec3_sAxisX(JPH_Vec3* outResult);

JPH_CAPI void JPH_Vec3_sAxisY(JPH_Vec3* outResult);

JPH_CAPI void JPH_Vec3_sAxisZ(JPH_Vec3* outResult);

/// Replicate inV across all components
JPH_CAPI void JPH_Vec3_sReplicate(float inV, JPH_Vec3* outResult);

/// Load 3 floats from memory (reads 32 bits extra which it doesn't use)
JPH_CAPI void JPH_Vec3_sLoadFloat3Unsafe(JPH_Float3 const* inV, JPH_Vec3* outResult);

/// Return the minimum value of each of the components
JPH_CAPI void JPH_Vec3_sMin(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Return the maximum of each of the components
JPH_CAPI void JPH_Vec3_sMax(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Clamp a vector between min and max (component wise)
JPH_CAPI void JPH_Vec3_sClamp(JPH_Vec3 const* inV, JPH_Vec3 const* inMin, JPH_Vec3 const* inMax, JPH_Vec3* outResult);

/// Equals (component wise)
JPH_CAPI void JPH_Vec3_sEquals(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult);

/// Less than (component wise)
JPH_CAPI void JPH_Vec3_sLess(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult);

/// Less than or equal (component wise)
JPH_CAPI void JPH_Vec3_sLessOrEqual(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult);

/// Greater than (component wise)
JPH_CAPI void JPH_Vec3_sGreater(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult);

/// Greater than or equal (component wise)
JPH_CAPI void JPH_Vec3_sGreaterOrEqual(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_UVec4* outResult);

/// Calculates inMul1 * inMul2 + inAdd
JPH_CAPI void JPH_Vec3_sFusedMultiplyAdd(JPH_Vec3 const* inMul1, JPH_Vec3 const* inMul2, JPH_Vec3 const* inAdd, JPH_Vec3* outResult);

/// Component wise select, returns inNotSet when highest bit of inControl = 0 and inSet when highest bit of inControl = 1
JPH_CAPI void JPH_Vec3_sSelect(JPH_Vec3 const* inNotSet, JPH_Vec3 const* inSet, JPH_UVec4 const* inControl, JPH_Vec3* outResult);

/// Logical or (component wise)
JPH_CAPI void JPH_Vec3_sOr(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Logical xor (component wise)
JPH_CAPI void JPH_Vec3_sXor(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Logical and (component wise)
JPH_CAPI void JPH_Vec3_sAnd(JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Get unit vector given spherical coordinates
/// inTheta \f$\in [0, \pi]\f$ is angle between vector and z-axis
/// inPhi \f$\in [0, 2 \pi]\f$ is the angle in the xy-plane starting from the x axis and rotating counter clockwise around the z-axis
JPH_CAPI void JPH_Vec3_sUnitSpherical(float inTheta, float inPhi, JPH_Vec3* outResult);

JPH_CAPI float JPH_Vec3_GetX(JPH_Vec3 const* self);

JPH_CAPI float JPH_Vec3_GetY(JPH_Vec3 const* self);

JPH_CAPI float JPH_Vec3_GetZ(JPH_Vec3 const* self);

/// Set individual components
JPH_CAPI void JPH_Vec3_SetX(JPH_Vec3* self, float inX);

JPH_CAPI void JPH_Vec3_SetY(JPH_Vec3* self, float inY);

JPH_CAPI void JPH_Vec3_SetZ(JPH_Vec3* self, float inZ);

/// Set all components
JPH_CAPI void JPH_Vec3_Set(JPH_Vec3* self, float inX, float inY, float inZ);

/// Set float component by index
JPH_CAPI void JPH_Vec3_SetComponent(JPH_Vec3* self, uint inCoordinate, float inValue);

/// Test if two vectors are close
JPH_CAPI bool JPH_Vec3_IsClose(JPH_Vec3 const* self, JPH_Vec3 const* inV2, float inMaxDistSq);

/// Test if vector is near zero
JPH_CAPI bool JPH_Vec3_IsNearZero(JPH_Vec3 const* self, float inMaxDistSq);

/// Test if length^2 of this vector is within the range [1 - inTolerance, 1 + inTolerance]
JPH_CAPI bool JPH_Vec3_IsNormalized(JPH_Vec3 const* self, float inTolerance);

/// Test if vector contains NaN elements
JPH_CAPI bool JPH_Vec3_IsNaN(JPH_Vec3 const* self);

/// Replicate the X component to all components
JPH_CAPI void JPH_Vec3_SplatX(JPH_Vec3 const* self, JPH_Vec4* outResult);

/// Replicate the Y component to all components
JPH_CAPI void JPH_Vec3_SplatY(JPH_Vec3 const* self, JPH_Vec4* outResult);

/// Replicate the Z component to all components
JPH_CAPI void JPH_Vec3_SplatZ(JPH_Vec3 const* self, JPH_Vec4* outResult);

/// Get index of component with lowest value
JPH_CAPI int JPH_Vec3_GetLowestComponentIndex(JPH_Vec3 const* self);

/// Get index of component with highest value
JPH_CAPI int JPH_Vec3_GetHighestComponentIndex(JPH_Vec3 const* self);

/// Return the absolute value of each of the components
JPH_CAPI void JPH_Vec3_Abs(JPH_Vec3 const* self, JPH_Vec3* outResult);

/// Reciprocal vector (1 / value) for each of the components
JPH_CAPI void JPH_Vec3_Reciprocal(JPH_Vec3 const* self, JPH_Vec3* outResult);

/// Calculates inA * inB - inC * inD with more precision when FMA instructions are available. See DifferenceOfProducts.
JPH_CAPI void JPH_Vec3_sDifferenceOfProducts(JPH_Vec3 const* inA, JPH_Vec3 const* inB, JPH_Vec3 const* inC, JPH_Vec3 const* inD, JPH_Vec3* outResult);

/// Cross product
JPH_CAPI void JPH_Vec3_Cross(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Cross product (more precise version when FMA is available)
JPH_CAPI void JPH_Vec3_CrossPrecise(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Dot product, returns the dot product in X, Y and Z components
JPH_CAPI void JPH_Vec3_DotV(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec3* outResult);

/// Dot product, returns the dot product in X, Y, Z and W components
JPH_CAPI void JPH_Vec3_DotV4(JPH_Vec3 const* self, JPH_Vec3 const* inV2, JPH_Vec4* outResult);

/// Dot product
JPH_CAPI float JPH_Vec3_Dot(JPH_Vec3 const* self, JPH_Vec3 const* inV2);

/// Squared length of vector
JPH_CAPI float JPH_Vec3_LengthSq(JPH_Vec3 const* self);

/// Length of vector
JPH_CAPI float JPH_Vec3_Length(JPH_Vec3 const* self);

/// Normalize vector
JPH_CAPI void JPH_Vec3_Normalized(JPH_Vec3 const* self, JPH_Vec3* outResult);

/// Normalize vector or return inZeroValue if the length of the vector is zero
JPH_CAPI void JPH_Vec3_NormalizedOr(JPH_Vec3 const* self, JPH_Vec3 const* inZeroValue, JPH_Vec3* outResult);

/// Store 3 floats to memory
JPH_CAPI void JPH_Vec3_StoreFloat3(JPH_Vec3 const* self, JPH_Float3* outV);

/// Convert each component from a float to an int
JPH_CAPI void JPH_Vec3_ToInt(JPH_Vec3 const* self, JPH_UVec4* outResult);

/// Reinterpret Vec3 as a UVec4 (doesn't change the bits)
JPH_CAPI void JPH_Vec3_ReinterpretAsInt(JPH_Vec3 const* self, JPH_UVec4* outResult);

/// Get the minimum of X, Y and Z
JPH_CAPI float JPH_Vec3_ReduceMin(JPH_Vec3 const* self);

/// Get the maximum of X, Y and Z
JPH_CAPI float JPH_Vec3_ReduceMax(JPH_Vec3 const* self);

/// Get the sum of X, Y and Z
JPH_CAPI float JPH_Vec3_ReduceSum(JPH_Vec3 const* self);

/// Component wise square root
JPH_CAPI void JPH_Vec3_Sqrt(JPH_Vec3 const* self, JPH_Vec3* outResult);

/// Get normalized vector that is perpendicular to this vector
JPH_CAPI void JPH_Vec3_GetNormalizedPerpendicular(JPH_Vec3 const* self, JPH_Vec3* outResult);

/// Get vector that contains the sign of each element (returns 1.0f if positive, -1.0f if negative)
JPH_CAPI void JPH_Vec3_GetSign(JPH_Vec3 const* self, JPH_Vec3* outResult);

/// Compress a unit vector to a 32 bit value, precision is around 10^-4
JPH_CAPI uint32 JPH_Vec3_CompressUnitVector(JPH_Vec3 const* self);

/// Decompress a unit vector from a 32 bit value
JPH_CAPI void JPH_Vec3_sDecompressUnitVector(uint32 inValue, JPH_Vec3* outResult);

/// Internal helper function that checks that W is equal to Z, so e.g. dividing by it should not generate div by 0
JPH_CAPI void JPH_Vec3_CheckW(JPH_Vec3 const* self);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_Vec4* JPH_Vec4_Create(void);

JPH_CAPI JPH_Vec4* JPH_Vec4_Create1(JPH_Vec4 const* inRHS);

JPH_CAPI JPH_Vec4* JPH_Vec4_Create2(JPH_Vec3 const* inRHS);

JPH_CAPI JPH_Vec4* JPH_Vec4_Create3(JPH_Vec3 const* inRHS, float inW);

/// Create a vector from 4 components
JPH_CAPI JPH_Vec4* JPH_Vec4_Create5(float inX, float inY, float inZ, float inW);

JPH_CAPI void JPH_Vec4_Destroy(JPH_Vec4* self);

/// Vector with all zeros
JPH_CAPI void JPH_Vec4_sZero(JPH_Vec4* outResult);

/// Vector with all ones
JPH_CAPI void JPH_Vec4_sOne(JPH_Vec4* outResult);

/// Vector with all NaN's
JPH_CAPI void JPH_Vec4_sNaN(JPH_Vec4* outResult);

/// Replicate inV across all components
JPH_CAPI void JPH_Vec4_sReplicate(float inV, JPH_Vec4* outResult);

/// Load 4 floats from memory
JPH_CAPI void JPH_Vec4_sLoadFloat4(JPH_Float4 const* inV, JPH_Vec4* outResult);

/// Load 4 floats from memory, 16 bytes aligned
JPH_CAPI void JPH_Vec4_sLoadFloat4Aligned(JPH_Float4 const* inV, JPH_Vec4* outResult);

/// Return the minimum value of each of the components
JPH_CAPI void JPH_Vec4_sMin(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult);

/// Return the maximum of each of the components
JPH_CAPI void JPH_Vec4_sMax(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult);

/// Clamp a vector between min and max (component wise)
JPH_CAPI void JPH_Vec4_sClamp(JPH_Vec4 const* inV, JPH_Vec4 const* inMin, JPH_Vec4 const* inMax, JPH_Vec4* outResult);

/// Equals (component wise)
JPH_CAPI void JPH_Vec4_sEquals(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult);

/// Less than (component wise)
JPH_CAPI void JPH_Vec4_sLess(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult);

/// Less than or equal (component wise)
JPH_CAPI void JPH_Vec4_sLessOrEqual(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult);

/// Greater than (component wise)
JPH_CAPI void JPH_Vec4_sGreater(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult);

/// Greater than or equal (component wise)
JPH_CAPI void JPH_Vec4_sGreaterOrEqual(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_UVec4* outResult);

/// Calculates inMul1 * inMul2 + inAdd
JPH_CAPI void JPH_Vec4_sFusedMultiplyAdd(JPH_Vec4 const* inMul1, JPH_Vec4 const* inMul2, JPH_Vec4 const* inAdd, JPH_Vec4* outResult);

/// Component wise select, returns inNotSet when highest bit of inControl = 0 and inSet when highest bit of inControl = 1
JPH_CAPI void JPH_Vec4_sSelect(JPH_Vec4 const* inNotSet, JPH_Vec4 const* inSet, JPH_UVec4 const* inControl, JPH_Vec4* outResult);

/// Logical or (component wise)
JPH_CAPI void JPH_Vec4_sOr(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult);

/// Logical xor (component wise)
JPH_CAPI void JPH_Vec4_sXor(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult);

/// Logical and (component wise)
JPH_CAPI void JPH_Vec4_sAnd(JPH_Vec4 const* inV1, JPH_Vec4 const* inV2, JPH_Vec4* outResult);

/// Sort the four elements of ioValue and sort ioIndex at the same time.
/// Based on a sorting network: http://en.wikipedia.org/wiki/Sorting_network
JPH_CAPI void JPH_Vec4_sSort4(JPH_Vec4* ioValue, JPH_UVec4* ioIndex);

/// Reverse sort the four elements of ioValue (highest first) and sort ioIndex at the same time.
/// Based on a sorting network: http://en.wikipedia.org/wiki/Sorting_network
JPH_CAPI void JPH_Vec4_sSort4Reverse(JPH_Vec4* ioValue, JPH_UVec4* ioIndex);

JPH_CAPI float JPH_Vec4_GetX(JPH_Vec4 const* self);

JPH_CAPI float JPH_Vec4_GetY(JPH_Vec4 const* self);

JPH_CAPI float JPH_Vec4_GetZ(JPH_Vec4 const* self);

JPH_CAPI float JPH_Vec4_GetW(JPH_Vec4 const* self);

/// Set individual components
JPH_CAPI void JPH_Vec4_SetX(JPH_Vec4* self, float inX);

JPH_CAPI void JPH_Vec4_SetY(JPH_Vec4* self, float inY);

JPH_CAPI void JPH_Vec4_SetZ(JPH_Vec4* self, float inZ);

JPH_CAPI void JPH_Vec4_SetW(JPH_Vec4* self, float inW);

/// Set all components
JPH_CAPI void JPH_Vec4_Set(JPH_Vec4* self, float inX, float inY, float inZ, float inW);

/// Test if two vectors are close
JPH_CAPI bool JPH_Vec4_IsClose(JPH_Vec4 const* self, JPH_Vec4 const* inV2, float inMaxDistSq);

/// Test if vector is near zero
JPH_CAPI bool JPH_Vec4_IsNearZero(JPH_Vec4 const* self, float inMaxDistSq);

/// Test if length^2 of this vector is within the range [1 - inTolerance, 1 + inTolerance]
JPH_CAPI bool JPH_Vec4_IsNormalized(JPH_Vec4 const* self, float inTolerance);

/// Test if vector contains NaN elements
JPH_CAPI bool JPH_Vec4_IsNaN(JPH_Vec4 const* self);

/// Replicate the X component to all components
JPH_CAPI void JPH_Vec4_SplatX(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Replicate the Y component to all components
JPH_CAPI void JPH_Vec4_SplatY(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Replicate the Z component to all components
JPH_CAPI void JPH_Vec4_SplatZ(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Replicate the W component to all components
JPH_CAPI void JPH_Vec4_SplatW(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Replicate the X component to all components
JPH_CAPI void JPH_Vec4_SplatX3(JPH_Vec4 const* self, JPH_Vec3* outResult);

/// Replicate the Y component to all components
JPH_CAPI void JPH_Vec4_SplatY3(JPH_Vec4 const* self, JPH_Vec3* outResult);

/// Replicate the Z component to all components
JPH_CAPI void JPH_Vec4_SplatZ3(JPH_Vec4 const* self, JPH_Vec3* outResult);

/// Replicate the W component to all components
JPH_CAPI void JPH_Vec4_SplatW3(JPH_Vec4 const* self, JPH_Vec3* outResult);

/// Get index of component with lowest value
JPH_CAPI int JPH_Vec4_GetLowestComponentIndex(JPH_Vec4 const* self);

/// Get index of component with highest value
JPH_CAPI int JPH_Vec4_GetHighestComponentIndex(JPH_Vec4 const* self);

/// Return the absolute value of each of the components
JPH_CAPI void JPH_Vec4_Abs(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Reciprocal vector (1 / value) for each of the components
JPH_CAPI void JPH_Vec4_Reciprocal(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Calculates inA * inB - inC * inD with more precision when FMA instructions are available. See DifferenceOfProducts.
JPH_CAPI void JPH_Vec4_sDifferenceOfProducts(JPH_Vec4 const* inA, JPH_Vec4 const* inB, JPH_Vec4 const* inC, JPH_Vec4 const* inD, JPH_Vec4* outResult);

/// Dot product, returns the dot product in X, Y, Z and W components
JPH_CAPI void JPH_Vec4_DotV(JPH_Vec4 const* self, JPH_Vec4 const* inV2, JPH_Vec4* outResult);

/// Dot product
JPH_CAPI float JPH_Vec4_Dot(JPH_Vec4 const* self, JPH_Vec4 const* inV2);

/// Squared length of vector
JPH_CAPI float JPH_Vec4_LengthSq(JPH_Vec4 const* self);

/// Length of vector
JPH_CAPI float JPH_Vec4_Length(JPH_Vec4 const* self);

/// Normalize vector
JPH_CAPI void JPH_Vec4_Normalized(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Store 4 floats to memory
JPH_CAPI void JPH_Vec4_StoreFloat4(JPH_Vec4 const* self, JPH_Float4* outV);

/// Convert each component from a float to an int
JPH_CAPI void JPH_Vec4_ToInt(JPH_Vec4 const* self, JPH_UVec4* outResult);

/// Reinterpret Vec4 as a UVec4 (doesn't change the bits)
JPH_CAPI void JPH_Vec4_ReinterpretAsInt(JPH_Vec4 const* self, JPH_UVec4* outResult);

/// Store if X is negative in bit 0, Y in bit 1, Z in bit 2 and W in bit 3
JPH_CAPI int JPH_Vec4_GetSignBits(JPH_Vec4 const* self);

/// Get the minimum of X, Y, Z and W
JPH_CAPI float JPH_Vec4_ReduceMin(JPH_Vec4 const* self);

/// Get the maximum of X, Y, Z and W
JPH_CAPI float JPH_Vec4_ReduceMax(JPH_Vec4 const* self);

/// Sum X, Y, Z and W
JPH_CAPI float JPH_Vec4_ReduceSum(JPH_Vec4 const* self);

/// Component wise square root
JPH_CAPI void JPH_Vec4_Sqrt(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Get vector that contains the sign of each element (returns 1.0f if positive, -1.0f if negative)
JPH_CAPI void JPH_Vec4_GetSign(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Calculate the sine and cosine for each element of this vector (input in radians)
JPH_CAPI void JPH_Vec4_SinCos(JPH_Vec4 const* self, JPH_Vec4* outSin, JPH_Vec4* outCos);

/// Calculate the tangent for each element of this vector (input in radians)
JPH_CAPI void JPH_Vec4_Tan(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Calculate the arc sine for each element of this vector (returns value in the range [-PI / 2, PI / 2])
/// Note that all input values will be clamped to the range [-1, 1] and this function will not return NaNs like std::asin
JPH_CAPI void JPH_Vec4_ASin(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Calculate the arc cosine for each element of this vector (returns value in the range [0, PI])
/// Note that all input values will be clamped to the range [-1, 1] and this function will not return NaNs like std::acos
JPH_CAPI void JPH_Vec4_ACos(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Calculate the arc tangent for each element of this vector (returns value in the range [-PI / 2, PI / 2])
JPH_CAPI void JPH_Vec4_ATan(JPH_Vec4 const* self, JPH_Vec4* outResult);

/// Calculate the arc tangent of y / x using the signs of the arguments to determine the correct quadrant (returns value in the range [-PI, PI])
JPH_CAPI void JPH_Vec4_sATan2(JPH_Vec4 const* inY, JPH_Vec4 const* inX, JPH_Vec4* outResult);

/// Compress a unit vector to a 32 bit value, precision is around 0.5 * 10^-3
JPH_CAPI uint32 JPH_Vec4_CompressUnitVector(JPH_Vec4 const* self);

/// Decompress a unit vector from a 32 bit value
JPH_CAPI void JPH_Vec4_sDecompressUnitVector(uint32 inValue, JPH_Vec4* outResult);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBar_Create(void);

JPH_CAPI void JPH_VehicleAntiRollBar_Destroy(JPH_VehicleAntiRollBar* self);

/// Index (in mWheels) that represents the left wheel of this anti-rollbar
JPH_CAPI int JPH_VehicleAntiRollBar_GetLeftWheel(JPH_VehicleAntiRollBar const* self);

/// Index (in mWheels) that represents the left wheel of this anti-rollbar
JPH_CAPI void JPH_VehicleAntiRollBar_SetLeftWheel(JPH_VehicleAntiRollBar* self, int mLeftWheel);

/// Index (in mWheels) that represents the right wheel of this anti-rollbar
JPH_CAPI int JPH_VehicleAntiRollBar_GetRightWheel(JPH_VehicleAntiRollBar const* self);

/// Index (in mWheels) that represents the right wheel of this anti-rollbar
JPH_CAPI void JPH_VehicleAntiRollBar_SetRightWheel(JPH_VehicleAntiRollBar* self, int mRightWheel);

/// Stiffness (spring constant in N/m) of anti rollbar, can be 0 to disable the anti-rollbar
JPH_CAPI float JPH_VehicleAntiRollBar_GetStiffness(JPH_VehicleAntiRollBar const* self);

/// Stiffness (spring constant in N/m) of anti rollbar, can be 0 to disable the anti-rollbar
JPH_CAPI void JPH_VehicleAntiRollBar_SetStiffness(JPH_VehicleAntiRollBar* self, float mStiffness);

/// Saves the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleAntiRollBar_SaveBinaryState(JPH_VehicleAntiRollBar const* self, JPH_StreamOut* inStream);

/// Restores the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleAntiRollBar_RestoreBinaryState(JPH_VehicleAntiRollBar* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

/// Constructor
/// @param inObjectLayer The object layer the wheel belongs to. This is used to determine which objects the wheel can collide with. Works as BodyCreationSettings::mObjectLayer.
/// @param inConvexRadiusFraction Fraction of half the wheel width (or wheel radius if it is smaller) that is used as the convex radius
JPH_CAPI JPH_VehicleCollisionTesterCastCylinder* JPH_VehicleCollisionTesterCastCylinder_Create(ObjectLayer inObjectLayer, float inConvexRadiusFraction);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleCollisionTester* JPH_VehicleCollisionTesterCastCylinder_AsVehicleCollisionTester(JPH_VehicleCollisionTesterCastCylinder* self);

//----------------------------------------------------------------

/// Constructor
/// @param inObjectLayer The object layer the wheel belongs to. This is used to determine which objects the wheel can collide with. Works as BodyCreationSettings::mObjectLayer.
/// @param inUp World space up vector, used to avoid colliding with vertical walls.
/// @param inRadius Radius of sphere
/// @param inMaxSlopeAngle Max angle (rad) that is considered for colliding wheels. This is to avoid colliding with vertical walls.
JPH_CAPI JPH_VehicleCollisionTesterCastSphere* JPH_VehicleCollisionTesterCastSphere_Create(ObjectLayer inObjectLayer, float inRadius, JPH_Vec3 const* inUp, float inMaxSlopeAngle);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleCollisionTester* JPH_VehicleCollisionTesterCastSphere_AsVehicleCollisionTester(JPH_VehicleCollisionTesterCastSphere* self);

//----------------------------------------------------------------

/// Constructor
/// @param inObjectLayer The object layer the wheel belongs to. This is used to determine which objects the wheel can collide with. Works as BodyCreationSettings::mObjectLayer.
/// @param inUp World space up vector, used to avoid colliding with vertical walls.
/// @param inMaxSlopeAngle Max angle (rad) that is considered for colliding wheels. This is to avoid colliding with vertical walls.
JPH_CAPI JPH_VehicleCollisionTesterRay* JPH_VehicleCollisionTesterRay_Create(ObjectLayer inObjectLayer, JPH_Vec3 const* inUp, float inMaxSlopeAngle);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleCollisionTester* JPH_VehicleCollisionTesterRay_AsVehicleCollisionTester(JPH_VehicleCollisionTesterRay* self);

//----------------------------------------------------------------

/// Constructor / destructor
JPH_CAPI JPH_VehicleConstraint* JPH_VehicleConstraint_Create(JPH_Body* inVehicleBody, JPH_VehicleConstraintSettings const* inSettings);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Constraint* JPH_VehicleConstraint_AsConstraint(JPH_VehicleConstraint* self);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_PhysicsStepListener* JPH_VehicleConstraint_AsPhysicsStepListener(JPH_VehicleConstraint* self);

/// Defines the maximum pitch/roll angle (rad), can be used to avoid the car from getting upside down. The vehicle up direction will stay within a cone centered around the up axis with half top angle mMaxPitchRollAngle, set to pi to turn off.
JPH_CAPI void JPH_VehicleConstraint_SetMaxPitchRollAngle(JPH_VehicleConstraint* self, float inMaxPitchRollAngle);

JPH_CAPI float JPH_VehicleConstraint_GetMaxPitchRollAngle(JPH_VehicleConstraint const* self);

/// Set the interface that tests collision between wheel and ground
JPH_CAPI void JPH_VehicleConstraint_SetVehicleCollisionTester(JPH_VehicleConstraint* self, JPH_VehicleCollisionTester const* inTester);

JPH_CAPI JPH_VehicleCollisionTester const* JPH_VehicleConstraint_GetVehicleCollisionTester(JPH_VehicleConstraint const* self);

/// Set the function that combines the friction of two bodies and returns it
/// Default method is the geometric mean: sqrt(friction1 * friction2).
JPH_CAPI void JPH_VehicleConstraint_SetCombineFriction(JPH_VehicleConstraint* self, JPH_CombineFunction const* inCombineFriction);

JPH_CAPI JPH_CombineFunction const* JPH_VehicleConstraint_GetCombineFriction(JPH_VehicleConstraint const* self);

/// Callback function to notify that PhysicsStepListener::OnStep has started for this vehicle. Default is to do nothing.
/// Can be used to allow higher-level code to e.g. control steering. This is the last moment that the position/orientation of the vehicle can be changed.
/// Wheel collision checks have not been performed yet.
JPH_CAPI JPH_StepCallback const* JPH_VehicleConstraint_GetPreStepCallback(JPH_VehicleConstraint const* self);

JPH_CAPI void JPH_VehicleConstraint_SetPreStepCallback(JPH_VehicleConstraint* self, JPH_StepCallback const* inPreStepCallback);

/// Callback function to notify that PhysicsStepListener::OnStep has just completed wheel collision checks. Default is to do nothing.
/// Can be used to allow higher-level code to e.g. detect tire contact or to modify the velocity of the vehicle based on the wheel contacts.
/// You should not change the position of the vehicle in this callback as the wheel collision checks have already been performed.
JPH_CAPI JPH_StepCallback const* JPH_VehicleConstraint_GetPostCollideCallback(JPH_VehicleConstraint const* self);

JPH_CAPI void JPH_VehicleConstraint_SetPostCollideCallback(JPH_VehicleConstraint* self, JPH_StepCallback const* inPostCollideCallback);

/// Callback function to notify that PhysicsStepListener::OnStep has completed for this vehicle. Default is to do nothing.
/// Can be used to allow higher-level code to e.g. control the vehicle in the air.
/// You should not change the position of the vehicle in this callback as the wheel collision checks have already been performed.
JPH_CAPI JPH_StepCallback const* JPH_VehicleConstraint_GetPostStepCallback(JPH_VehicleConstraint const* self);

JPH_CAPI void JPH_VehicleConstraint_SetPostStepCallback(JPH_VehicleConstraint* self, JPH_StepCallback const* inPostStepCallback);

/// Override gravity for this vehicle. Note that overriding gravity will set the gravity factor of the vehicle body to 0 and apply gravity in the PhysicsStepListener instead.
JPH_CAPI void JPH_VehicleConstraint_OverrideGravity(JPH_VehicleConstraint* self, JPH_Vec3 const* inGravity);

JPH_CAPI bool JPH_VehicleConstraint_IsGravityOverridden(JPH_VehicleConstraint const* self);

JPH_CAPI void JPH_VehicleConstraint_GetGravityOverride(JPH_VehicleConstraint const* self, JPH_Vec3* outResult);

JPH_CAPI void JPH_VehicleConstraint_ResetGravityOverride(JPH_VehicleConstraint* self);

/// Get the local space forward vector of the vehicle
JPH_CAPI void JPH_VehicleConstraint_GetLocalForward(JPH_VehicleConstraint const* self, JPH_Vec3* outResult);

/// Get the local space up vector of the vehicle
JPH_CAPI void JPH_VehicleConstraint_GetLocalUp(JPH_VehicleConstraint const* self, JPH_Vec3* outResult);

/// Vector indicating the world space up direction (used to limit vehicle pitch/roll), calculated every frame by inverting gravity
JPH_CAPI void JPH_VehicleConstraint_GetWorldUp(JPH_VehicleConstraint const* self, JPH_Vec3* outResult);

/// Access to the vehicle body
JPH_CAPI JPH_Body* JPH_VehicleConstraint_GetVehicleBody(JPH_VehicleConstraint const* self);

/// Access to the vehicle controller interface (determines acceleration / deceleration)
JPH_CAPI JPH_VehicleController const* JPH_VehicleConstraint_GetController(JPH_VehicleConstraint const* self);

/// Access to the vehicle controller interface (determines acceleration / deceleration)
JPH_CAPI JPH_VehicleController* JPH_VehicleConstraint_GetController1(JPH_VehicleConstraint* self);

/// Get the state of the wheels
JPH_CAPI JPH_WheelsArray const* JPH_VehicleConstraint_GetWheels(JPH_VehicleConstraint const* self);

/// Get the state of a wheels (writable interface, allows you to make changes to the configuration which will take effect the next time step)
JPH_CAPI JPH_WheelsArray* JPH_VehicleConstraint_GetWheels1(JPH_VehicleConstraint* self);

/// Get the state of a wheel
JPH_CAPI JPH_Wheel* JPH_VehicleConstraint_GetWheel(JPH_VehicleConstraint* self, uint inIdx);

JPH_CAPI JPH_Wheel const* JPH_VehicleConstraint_GetWheel1(JPH_VehicleConstraint const* self, uint inIdx);

/// Get the basis vectors for the wheel in local space to the vehicle body (note: basis does not rotate when the wheel rotates around its axis)
/// @param inWheel Wheel to fetch basis for
/// @param outForward Forward vector for the wheel
/// @param outUp Up vector for the wheel
/// @param outRight Right vector for the wheel
JPH_CAPI void JPH_VehicleConstraint_GetWheelLocalBasis(JPH_VehicleConstraint const* self, JPH_Wheel const* inWheel, JPH_Vec3* outForward, JPH_Vec3* outUp, JPH_Vec3* outRight);

/// Get the transform of a wheel in local space to the vehicle body, returns a matrix that transforms a cylinder aligned with the Y axis in body space (not COM space)
/// @param inWheelIndex Index of the wheel to fetch
/// @param inWheelRight Unit vector that indicates right in model space of the wheel (so if you only have 1 wheel model, you probably want to specify the opposite direction for the left and right wheels)
/// @param inWheelUp Unit vector that indicates up in model space of the wheel
JPH_CAPI void JPH_VehicleConstraint_GetWheelLocalTransform(JPH_VehicleConstraint const* self, uint inWheelIndex, JPH_Vec3 const* inWheelRight, JPH_Vec3 const* inWheelUp, JPH_Matrix44* outResult);

/// Get the transform of a wheel in world space, returns a matrix that transforms a cylinder aligned with the Y axis in world space
/// @param inWheelIndex Index of the wheel to fetch
/// @param inWheelRight Unit vector that indicates right in model space of the wheel (so if you only have 1 wheel model, you probably want to specify the opposite direction for the left and right wheels)
/// @param inWheelUp Unit vector that indicates up in model space of the wheel
JPH_CAPI void JPH_VehicleConstraint_GetWheelWorldTransform(JPH_VehicleConstraint const* self, uint inWheelIndex, JPH_Vec3 const* inWheelRight, JPH_Vec3 const* inWheelUp, JPH_Matrix44* outResult);

/// Access to the vehicle's anti roll bars
JPH_CAPI JPH_VehicleAntiRollBarArray const* JPH_VehicleConstraint_GetAntiRollBars(JPH_VehicleConstraint const* self);

JPH_CAPI JPH_VehicleAntiRollBarArray* JPH_VehicleConstraint_GetAntiRollBars1(JPH_VehicleConstraint* self);

/// Number of simulation steps between wheel collision tests when the vehicle is active. Default is 1. 0 = never, 1 = every step, 2 = every other step, etc.
/// Note that if a vehicle has multiple wheels and the number of steps > 1, the wheels will be tested in a round robin fashion.
/// If there are multiple vehicles, the tests will be spread out based on the BodyID of the vehicle.
/// If you set this to test less than every step, you may see simulation artifacts. This setting can be used to reduce the cost of simulating vehicles in the distance.
JPH_CAPI void JPH_VehicleConstraint_SetNumStepsBetweenCollisionTestActive(JPH_VehicleConstraint* self, uint inSteps);

JPH_CAPI uint JPH_VehicleConstraint_GetNumStepsBetweenCollisionTestActive(JPH_VehicleConstraint const* self);

/// Number of simulation steps between wheel collision tests when the vehicle is inactive. Default is 1. 0 = never, 1 = every step, 2 = every other step, etc.
/// Note that if a vehicle has multiple wheels and the number of steps > 1, the wheels will be tested in a round robin fashion.
/// If there are multiple vehicles, the tests will be spread out based on the BodyID of the vehicle.
/// This number can be lower than the number of steps when the vehicle is active as the only purpose of this test is
/// to allow the vehicle to wake up in response to bodies moving into the wheels but not touching the body of the vehicle.
JPH_CAPI void JPH_VehicleConstraint_SetNumStepsBetweenCollisionTestInactive(JPH_VehicleConstraint* self, uint inSteps);

JPH_CAPI uint JPH_VehicleConstraint_GetNumStepsBetweenCollisionTestInactive(JPH_VehicleConstraint const* self);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleConstraintSettings* JPH_VehicleConstraintSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_ConstraintSettings* JPH_VehicleConstraintSettings_AsConstraintSettings(JPH_VehicleConstraintSettings* self);

/// Vector indicating the up direction of the vehicle (in local space to the body)
JPH_CAPI void JPH_VehicleConstraintSettings_GetUp(JPH_VehicleConstraintSettings const* self, JPH_Vec3* outResult);

/// Vector indicating the up direction of the vehicle (in local space to the body)
JPH_CAPI void JPH_VehicleConstraintSettings_SetUp(JPH_VehicleConstraintSettings* self, JPH_Vec3* mUp);

/// Vector indicating forward direction of the vehicle (in local space to the body)
JPH_CAPI void JPH_VehicleConstraintSettings_GetForward(JPH_VehicleConstraintSettings const* self, JPH_Vec3* outResult);

/// Vector indicating forward direction of the vehicle (in local space to the body)
JPH_CAPI void JPH_VehicleConstraintSettings_SetForward(JPH_VehicleConstraintSettings* self, JPH_Vec3* mForward);

/// Defines the maximum pitch/roll angle (rad), can be used to avoid the car from getting upside down. The vehicle up direction will stay within a cone centered around the up axis with half top angle mMaxPitchRollAngle, set to pi to turn off.
JPH_CAPI float JPH_VehicleConstraintSettings_GetMaxPitchRollAngle(JPH_VehicleConstraintSettings const* self);

/// Defines the maximum pitch/roll angle (rad), can be used to avoid the car from getting upside down. The vehicle up direction will stay within a cone centered around the up axis with half top angle mMaxPitchRollAngle, set to pi to turn off.
JPH_CAPI void JPH_VehicleConstraintSettings_SetMaxPitchRollAngle(JPH_VehicleConstraintSettings* self, float mMaxPitchRollAngle);

/// List of wheels and their properties
JPH_CAPI void JPH_VehicleConstraintSettings_GetWheels(JPH_VehicleConstraintSettings const* self, JPH_WheelSettingsArray* outResult);

/// List of wheels and their properties
JPH_CAPI void JPH_VehicleConstraintSettings_SetWheels(JPH_VehicleConstraintSettings* self, JPH_WheelSettingsArray* mWheels);

/// List of anti rollbars and their properties
JPH_CAPI void JPH_VehicleConstraintSettings_GetAntiRollBars(JPH_VehicleConstraintSettings const* self, JPH_VehicleAntiRollBarArray* outResult);

/// List of anti rollbars and their properties
JPH_CAPI void JPH_VehicleConstraintSettings_SetAntiRollBars(JPH_VehicleConstraintSettings* self, JPH_VehicleAntiRollBarArray* mAntiRollBars);

/// Defines how the vehicle can accelerate / decelerate
JPH_CAPI void JPH_VehicleConstraintSettings_GetController(JPH_VehicleConstraintSettings const* self, JPH_VehicleControllerSettingsRef* outResult);

/// Defines how the vehicle can accelerate / decelerate
JPH_CAPI void JPH_VehicleConstraintSettings_SetController(JPH_VehicleConstraintSettings* self, JPH_VehicleControllerSettingsRef* mController);

//----------------------------------------------------------------

JPH_CAPI void JPH_VehicleController_Destroy(JPH_VehicleController* self);

/// Access the vehicle constraint that this controller is part of
JPH_CAPI JPH_VehicleConstraint* JPH_VehicleController_GetConstraint(JPH_VehicleController* self);

JPH_CAPI JPH_VehicleConstraint const* JPH_VehicleController_GetConstraint1(JPH_VehicleController const* self);

/// Recreate the settings for this controller
JPH_CAPI void JPH_VehicleController_GetSettings(JPH_VehicleController const* self, JPH_VehicleControllerSettingsRef* outResult);

//----------------------------------------------------------------

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleControllerSettingsRefTarget* JPH_VehicleControllerSettings_AsRefTarget(JPH_VehicleControllerSettings* self);

/// Saves the contents of the controller settings in binary form to inStream.
JPH_CAPI void JPH_VehicleControllerSettings_SaveBinaryState(JPH_VehicleControllerSettings const* self, JPH_StreamOut* inStream);

/// Restore the contents of the controller settings in binary form from inStream.
JPH_CAPI void JPH_VehicleControllerSettings_RestoreBinaryState(JPH_VehicleControllerSettings* self, JPH_StreamIn* inStream);

/// Create an instance of the vehicle controller class
JPH_CAPI JPH_VehicleController* JPH_VehicleControllerSettings_ConstructController(JPH_VehicleControllerSettings const* self, JPH_VehicleConstraint* inConstraint);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettings_Create(void);

JPH_CAPI void JPH_VehicleDifferentialSettings_Destroy(JPH_VehicleDifferentialSettings* self);

/// Index (in mWheels) that represents the left wheel of this differential (can be -1 to indicate no wheel)
JPH_CAPI int JPH_VehicleDifferentialSettings_GetLeftWheel(JPH_VehicleDifferentialSettings const* self);

/// Index (in mWheels) that represents the left wheel of this differential (can be -1 to indicate no wheel)
JPH_CAPI void JPH_VehicleDifferentialSettings_SetLeftWheel(JPH_VehicleDifferentialSettings* self, int mLeftWheel);

/// Index (in mWheels) that represents the right wheel of this differential (can be -1 to indicate no wheel)
JPH_CAPI int JPH_VehicleDifferentialSettings_GetRightWheel(JPH_VehicleDifferentialSettings const* self);

/// Index (in mWheels) that represents the right wheel of this differential (can be -1 to indicate no wheel)
JPH_CAPI void JPH_VehicleDifferentialSettings_SetRightWheel(JPH_VehicleDifferentialSettings* self, int mRightWheel);

/// Ratio between rotation speed of gear box and wheels
JPH_CAPI float JPH_VehicleDifferentialSettings_GetDifferentialRatio(JPH_VehicleDifferentialSettings const* self);

/// Ratio between rotation speed of gear box and wheels
JPH_CAPI void JPH_VehicleDifferentialSettings_SetDifferentialRatio(JPH_VehicleDifferentialSettings* self, float mDifferentialRatio);

/// Defines how the engine torque is split across the left and right wheel (0 = left, 0.5 = center, 1 = right)
JPH_CAPI float JPH_VehicleDifferentialSettings_GetLeftRightSplit(JPH_VehicleDifferentialSettings const* self);

/// Defines how the engine torque is split across the left and right wheel (0 = left, 0.5 = center, 1 = right)
JPH_CAPI void JPH_VehicleDifferentialSettings_SetLeftRightSplit(JPH_VehicleDifferentialSettings* self, float mLeftRightSplit);

/// Ratio max / min wheel speed. When this ratio is exceeded, all torque gets distributed to the slowest moving wheel. This allows implementing a limited slip differential. Set to FLT_MAX for an open differential. Value should be > 1.
JPH_CAPI float JPH_VehicleDifferentialSettings_GetLimitedSlipRatio(JPH_VehicleDifferentialSettings const* self);

/// Ratio max / min wheel speed. When this ratio is exceeded, all torque gets distributed to the slowest moving wheel. This allows implementing a limited slip differential. Set to FLT_MAX for an open differential. Value should be > 1.
JPH_CAPI void JPH_VehicleDifferentialSettings_SetLimitedSlipRatio(JPH_VehicleDifferentialSettings* self, float mLimitedSlipRatio);

/// How much of the engines torque is applied to this differential (0 = none, 1 = full), make sure the sum of all differentials is 1.
JPH_CAPI float JPH_VehicleDifferentialSettings_GetEngineTorqueRatio(JPH_VehicleDifferentialSettings const* self);

/// How much of the engines torque is applied to this differential (0 = none, 1 = full), make sure the sum of all differentials is 1.
JPH_CAPI void JPH_VehicleDifferentialSettings_SetEngineTorqueRatio(JPH_VehicleDifferentialSettings* self, float mEngineTorqueRatio);

/// Saves the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleDifferentialSettings_SaveBinaryState(JPH_VehicleDifferentialSettings const* self, JPH_StreamOut* inStream);

/// Restores the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleDifferentialSettings_RestoreBinaryState(JPH_VehicleDifferentialSettings* self, JPH_StreamIn* inStream);

/// Calculate the torque ratio between left and right wheel
/// @param inLeftAngularVelocity Angular velocity of left wheel (rad / s)
/// @param inRightAngularVelocity Angular velocity of right wheel (rad / s)
/// @param outLeftTorqueFraction Fraction of torque that should go to the left wheel
/// @param outRightTorqueFraction Fraction of torque that should go to the right wheel
JPH_CAPI void JPH_VehicleDifferentialSettings_CalculateTorqueRatio(JPH_VehicleDifferentialSettings const* self, float inLeftAngularVelocity, float inRightAngularVelocity, float* outLeftTorqueFraction, float* outRightTorqueFraction);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleEngine* JPH_VehicleEngine_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleEngineSettings* JPH_VehicleEngine_AsVehicleEngineSettings(JPH_VehicleEngine* self);

/// Multiply an angular velocity (rad/s) with this value to get rounds per minute (RPM)
JPH_CAPI float JPH_VehicleEngine_GetAngularVelocityToRPM(void);

/// Clamp the RPM between min and max RPM
JPH_CAPI void JPH_VehicleEngine_ClampRPM(JPH_VehicleEngine* self);

/// Current rotation speed of engine in rounds per minute
JPH_CAPI float JPH_VehicleEngine_GetCurrentRPM(JPH_VehicleEngine const* self);

/// Update rotation speed of engine in rounds per minute
JPH_CAPI void JPH_VehicleEngine_SetCurrentRPM(JPH_VehicleEngine* self, float inRPM);

/// Get current angular velocity of the engine in radians / second
JPH_CAPI float JPH_VehicleEngine_GetAngularVelocity(JPH_VehicleEngine const* self);

/// Get the amount of torque (N m) that the engine can supply
/// @param inAcceleration How much the gas pedal is pressed [0, 1]
JPH_CAPI float JPH_VehicleEngine_GetTorque(JPH_VehicleEngine const* self, float inAcceleration);

/// Apply a torque to the engine rotation speed
/// @param inTorque Torque in N m
/// @param inDeltaTime Delta time in seconds
JPH_CAPI void JPH_VehicleEngine_ApplyTorque(JPH_VehicleEngine* self, float inTorque, float inDeltaTime);

/// Update the engine RPM for damping
/// @param inDeltaTime Delta time in seconds
JPH_CAPI void JPH_VehicleEngine_ApplyDamping(JPH_VehicleEngine* self, float inDeltaTime);

JPH_CAPI float JPH_VehicleEngine_ConvertRPMToAngle(JPH_VehicleEngine const* self, float inRPM);

/// Debug draw a RPM meter
JPH_CAPI void JPH_VehicleEngine_DrawRPM(JPH_VehicleEngine const* self, JPH_DebugRenderer* inRenderer, JPH_Vec3 const* inPosition, JPH_Vec3 const* inForward, JPH_Vec3 const* inUp, float inSize, float inShiftDownRPM, float inShiftUpRPM);

/// If the engine is idle we allow the vehicle to sleep
JPH_CAPI bool JPH_VehicleEngine_AllowSleep(JPH_VehicleEngine const* self);

/// Saving state for replay
JPH_CAPI void JPH_VehicleEngine_SaveState(JPH_VehicleEngine const* self, JPH_StateRecorder* inStream);

JPH_CAPI void JPH_VehicleEngine_RestoreState(JPH_VehicleEngine* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_VehicleEngineSettings* JPH_VehicleEngineSettings_Create(void);

JPH_CAPI void JPH_VehicleEngineSettings_Destroy(JPH_VehicleEngineSettings* self);

/// Max amount of torque (Nm) that the engine can deliver
JPH_CAPI float JPH_VehicleEngineSettings_GetMaxTorque(JPH_VehicleEngineSettings const* self);

/// Max amount of torque (Nm) that the engine can deliver
JPH_CAPI void JPH_VehicleEngineSettings_SetMaxTorque(JPH_VehicleEngineSettings* self, float mMaxTorque);

/// Min amount of revolutions per minute (rpm) the engine can produce without stalling
JPH_CAPI float JPH_VehicleEngineSettings_GetMinRPM(JPH_VehicleEngineSettings const* self);

/// Min amount of revolutions per minute (rpm) the engine can produce without stalling
JPH_CAPI void JPH_VehicleEngineSettings_SetMinRPM(JPH_VehicleEngineSettings* self, float mMinRPM);

/// Max amount of revolutions per minute (rpm) the engine can generate
JPH_CAPI float JPH_VehicleEngineSettings_GetMaxRPM(JPH_VehicleEngineSettings const* self);

/// Max amount of revolutions per minute (rpm) the engine can generate
JPH_CAPI void JPH_VehicleEngineSettings_SetMaxRPM(JPH_VehicleEngineSettings* self, float mMaxRPM);

/// Y-axis: Curve that describes a ratio of the max torque the engine can produce (0 = 0, 1 = mMaxTorque). X-axis: the fraction of the RPM of the engine (0 = mMinRPM, 1 = mMaxRPM)
JPH_CAPI void JPH_VehicleEngineSettings_GetNormalizedTorque(JPH_VehicleEngineSettings const* self, JPH_LinearCurve* outResult);

/// Y-axis: Curve that describes a ratio of the max torque the engine can produce (0 = 0, 1 = mMaxTorque). X-axis: the fraction of the RPM of the engine (0 = mMinRPM, 1 = mMaxRPM)
JPH_CAPI void JPH_VehicleEngineSettings_SetNormalizedTorque(JPH_VehicleEngineSettings* self, JPH_LinearCurve* mNormalizedTorque);

/// Moment of inertia (kg m^2) of the engine
JPH_CAPI float JPH_VehicleEngineSettings_GetInertia(JPH_VehicleEngineSettings const* self);

/// Moment of inertia (kg m^2) of the engine
JPH_CAPI void JPH_VehicleEngineSettings_SetInertia(JPH_VehicleEngineSettings* self, float mInertia);

/// Angular damping factor of the wheel: dw/dt = -c * w. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_VehicleEngineSettings_GetAngularDamping(JPH_VehicleEngineSettings const* self);

/// Angular damping factor of the wheel: dw/dt = -c * w. Value should be zero or positive and is usually close to 0.
JPH_CAPI void JPH_VehicleEngineSettings_SetAngularDamping(JPH_VehicleEngineSettings* self, float mAngularDamping);

/// Saves the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleEngineSettings_SaveBinaryState(JPH_VehicleEngineSettings const* self, JPH_StreamOut* inStream);

/// Restores the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleEngineSettings_RestoreBinaryState(JPH_VehicleEngineSettings* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleTrack* JPH_VehicleTrack_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleTrackSettings* JPH_VehicleTrack_AsVehicleTrackSettings(JPH_VehicleTrack* self);

/// Angular velocity of the driven wheel, will determine the speed of the entire track
JPH_CAPI float JPH_VehicleTrack_GetAngularVelocity(JPH_VehicleTrack const* self);

/// Angular velocity of the driven wheel, will determine the speed of the entire track
JPH_CAPI void JPH_VehicleTrack_SetAngularVelocity(JPH_VehicleTrack* self, float mAngularVelocity);

/// Saving state for replay
JPH_CAPI void JPH_VehicleTrack_SaveState(JPH_VehicleTrack const* self, JPH_StateRecorder* inStream);

JPH_CAPI void JPH_VehicleTrack_RestoreState(JPH_VehicleTrack* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleTrackSettings* JPH_VehicleTrackSettings_Create(void);

JPH_CAPI void JPH_VehicleTrackSettings_Destroy(JPH_VehicleTrackSettings* self);

/// Which wheel on the track is connected to the engine
JPH_CAPI uint JPH_VehicleTrackSettings_GetDrivenWheel(JPH_VehicleTrackSettings const* self);

/// Which wheel on the track is connected to the engine
JPH_CAPI void JPH_VehicleTrackSettings_SetDrivenWheel(JPH_VehicleTrackSettings* self, uint mDrivenWheel);

/// Indices of wheels that are inside this track, should include the driven wheel too
JPH_CAPI void JPH_VehicleTrackSettings_GetWheels(JPH_VehicleTrackSettings const* self, JPH_UnsignedIntArray* outResult);

/// Indices of wheels that are inside this track, should include the driven wheel too
JPH_CAPI void JPH_VehicleTrackSettings_SetWheels(JPH_VehicleTrackSettings* self, JPH_UnsignedIntArray* mWheels);

/// Moment of inertia (kg m^2) of the track and its wheels as seen on the driven wheel
JPH_CAPI float JPH_VehicleTrackSettings_GetInertia(JPH_VehicleTrackSettings const* self);

/// Moment of inertia (kg m^2) of the track and its wheels as seen on the driven wheel
JPH_CAPI void JPH_VehicleTrackSettings_SetInertia(JPH_VehicleTrackSettings* self, float mInertia);

/// Damping factor of track and its wheels: dw/dt = -c * w as seen on the driven wheel
JPH_CAPI float JPH_VehicleTrackSettings_GetAngularDamping(JPH_VehicleTrackSettings const* self);

/// Damping factor of track and its wheels: dw/dt = -c * w as seen on the driven wheel
JPH_CAPI void JPH_VehicleTrackSettings_SetAngularDamping(JPH_VehicleTrackSettings* self, float mAngularDamping);

/// How much torque (Nm) the brakes can apply on the driven wheel
JPH_CAPI float JPH_VehicleTrackSettings_GetMaxBrakeTorque(JPH_VehicleTrackSettings const* self);

/// How much torque (Nm) the brakes can apply on the driven wheel
JPH_CAPI void JPH_VehicleTrackSettings_SetMaxBrakeTorque(JPH_VehicleTrackSettings* self, float mMaxBrakeTorque);

/// Ratio between rotation speed of gear box and driven wheel of track
JPH_CAPI float JPH_VehicleTrackSettings_GetDifferentialRatio(JPH_VehicleTrackSettings const* self);

/// Ratio between rotation speed of gear box and driven wheel of track
JPH_CAPI void JPH_VehicleTrackSettings_SetDifferentialRatio(JPH_VehicleTrackSettings* self, float mDifferentialRatio);

/// Saves the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleTrackSettings_SaveBinaryState(JPH_VehicleTrackSettings const* self, JPH_StreamOut* inStream);

/// Restores the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleTrackSettings_RestoreBinaryState(JPH_VehicleTrackSettings* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleTransmission* JPH_VehicleTransmission_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleTransmissionSettings* JPH_VehicleTransmission_AsVehicleTransmissionSettings(JPH_VehicleTransmission* self);

/// Set input from driver regarding the transmission (only relevant when transmission is set to manual mode)
/// @param inCurrentGear Current gear, -1 = reverse, 0 = neutral, 1 = 1st gear etc.
/// @param inClutchFriction Value between 0 and 1 indicating how much friction the clutch gives (0 = no friction, 1 = full friction)
JPH_CAPI void JPH_VehicleTransmission_Set(JPH_VehicleTransmission* self, int inCurrentGear, float inClutchFriction);

/// Update the current gear and clutch friction if the transmission is in auto mode
/// @param inDeltaTime Time step delta time in s
/// @param inCurrentRPM Current RPM for engine
/// @param inForwardInput Hint if the user wants to drive forward (> 0) or backwards (< 0)
/// @param inCanShiftUp Indicates if we want to allow the transmission to shift up (e.g. pass false if wheels are slipping)
JPH_CAPI void JPH_VehicleTransmission_Update(JPH_VehicleTransmission* self, float inDeltaTime, float inCurrentRPM, float inForwardInput, bool inCanShiftUp);

/// Current gear, -1 = reverse, 0 = neutral, 1 = 1st gear etc.
JPH_CAPI int JPH_VehicleTransmission_GetCurrentGear(JPH_VehicleTransmission const* self);

/// Value between 0 and 1 indicating how much friction the clutch gives (0 = no friction, 1 = full friction)
JPH_CAPI float JPH_VehicleTransmission_GetClutchFriction(JPH_VehicleTransmission const* self);

/// If the auto box is currently switching gears
JPH_CAPI bool JPH_VehicleTransmission_IsSwitchingGear(JPH_VehicleTransmission const* self);

/// Return the transmission ratio based on the current gear (ratio between engine and differential)
JPH_CAPI float JPH_VehicleTransmission_GetCurrentRatio(JPH_VehicleTransmission const* self);

/// Only allow sleeping when the transmission is idle
JPH_CAPI bool JPH_VehicleTransmission_AllowSleep(JPH_VehicleTransmission const* self);

/// Saving state for replay
JPH_CAPI void JPH_VehicleTransmission_SaveState(JPH_VehicleTransmission const* self, JPH_StateRecorder* inStream);

JPH_CAPI void JPH_VehicleTransmission_RestoreState(JPH_VehicleTransmission* self, JPH_StateRecorder* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_VehicleTransmissionSettings* JPH_VehicleTransmissionSettings_Create(void);

JPH_CAPI void JPH_VehicleTransmissionSettings_Destroy(JPH_VehicleTransmissionSettings* self);

/// How to switch gears
JPH_CAPI JPH_ETransmissionMode JPH_VehicleTransmissionSettings_GetMode(JPH_VehicleTransmissionSettings const* self);

/// How to switch gears
JPH_CAPI void JPH_VehicleTransmissionSettings_SetMode(JPH_VehicleTransmissionSettings* self, JPH_ETransmissionMode mMode);

/// Ratio in rotation rate between engine and gear box, first element is 1st gear, 2nd element 2nd gear etc.
JPH_CAPI void JPH_VehicleTransmissionSettings_GetGearRatios(JPH_VehicleTransmissionSettings const* self, JPH_FloatArray* outResult);

/// Ratio in rotation rate between engine and gear box, first element is 1st gear, 2nd element 2nd gear etc.
JPH_CAPI void JPH_VehicleTransmissionSettings_SetGearRatios(JPH_VehicleTransmissionSettings* self, JPH_FloatArray* mGearRatios);

/// Ratio in rotation rate between engine and gear box when driving in reverse
JPH_CAPI void JPH_VehicleTransmissionSettings_GetReverseGearRatios(JPH_VehicleTransmissionSettings const* self, JPH_FloatArray* outResult);

/// Ratio in rotation rate between engine and gear box when driving in reverse
JPH_CAPI void JPH_VehicleTransmissionSettings_SetReverseGearRatios(JPH_VehicleTransmissionSettings* self, JPH_FloatArray* mReverseGearRatios);

/// How long it takes to switch gears (s), only used in auto mode
JPH_CAPI float JPH_VehicleTransmissionSettings_GetSwitchTime(JPH_VehicleTransmissionSettings const* self);

/// How long it takes to switch gears (s), only used in auto mode
JPH_CAPI void JPH_VehicleTransmissionSettings_SetSwitchTime(JPH_VehicleTransmissionSettings* self, float mSwitchTime);

/// How long it takes to release the clutch (go to full friction), only used in auto mode
JPH_CAPI float JPH_VehicleTransmissionSettings_GetClutchReleaseTime(JPH_VehicleTransmissionSettings const* self);

/// How long it takes to release the clutch (go to full friction), only used in auto mode
JPH_CAPI void JPH_VehicleTransmissionSettings_SetClutchReleaseTime(JPH_VehicleTransmissionSettings* self, float mClutchReleaseTime);

/// How long to wait after releasing the clutch before another switch is attempted (s), only used in auto mode
JPH_CAPI float JPH_VehicleTransmissionSettings_GetSwitchLatency(JPH_VehicleTransmissionSettings const* self);

/// How long to wait after releasing the clutch before another switch is attempted (s), only used in auto mode
JPH_CAPI void JPH_VehicleTransmissionSettings_SetSwitchLatency(JPH_VehicleTransmissionSettings* self, float mSwitchLatency);

/// If RPM of engine is bigger then this we will shift a gear up, only used in auto mode
JPH_CAPI float JPH_VehicleTransmissionSettings_GetShiftUpRPM(JPH_VehicleTransmissionSettings const* self);

/// If RPM of engine is bigger then this we will shift a gear up, only used in auto mode
JPH_CAPI void JPH_VehicleTransmissionSettings_SetShiftUpRPM(JPH_VehicleTransmissionSettings* self, float mShiftUpRPM);

/// If RPM of engine is smaller then this we will shift a gear down, only used in auto mode
JPH_CAPI float JPH_VehicleTransmissionSettings_GetShiftDownRPM(JPH_VehicleTransmissionSettings const* self);

/// If RPM of engine is smaller then this we will shift a gear down, only used in auto mode
JPH_CAPI void JPH_VehicleTransmissionSettings_SetShiftDownRPM(JPH_VehicleTransmissionSettings* self, float mShiftDownRPM);

/// Strength of the clutch when fully engaged. Total torque a clutch applies is Torque = ClutchStrength * (Velocity Engine - Avg Velocity Wheels At Clutch) (units: k m^2 s^-1)
JPH_CAPI float JPH_VehicleTransmissionSettings_GetClutchStrength(JPH_VehicleTransmissionSettings const* self);

/// Strength of the clutch when fully engaged. Total torque a clutch applies is Torque = ClutchStrength * (Velocity Engine - Avg Velocity Wheels At Clutch) (units: k m^2 s^-1)
JPH_CAPI void JPH_VehicleTransmissionSettings_SetClutchStrength(JPH_VehicleTransmissionSettings* self, float mClutchStrength);

/// Saves the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleTransmissionSettings_SaveBinaryState(JPH_VehicleTransmissionSettings const* self, JPH_StreamOut* inStream);

/// Restores the contents in binary form to inStream.
JPH_CAPI void JPH_VehicleTransmissionSettings_RestoreBinaryState(JPH_VehicleTransmissionSettings* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

/// Constructor / destructor
JPH_CAPI JPH_Wheel* JPH_Wheel_Create(JPH_WheelSettings const* inSettings);

JPH_CAPI void JPH_Wheel_Destroy(JPH_Wheel* self);

/// Get settings for the wheel
JPH_CAPI JPH_WheelSettings const* JPH_Wheel_GetSettings(JPH_Wheel const* self);

/// Get the angular velocity (rad/s) for this wheel, note that positive means the wheel is rotating such that the car moves forward
JPH_CAPI float JPH_Wheel_GetAngularVelocity(JPH_Wheel const* self);

/// Update the angular velocity (rad/s)
JPH_CAPI void JPH_Wheel_SetAngularVelocity(JPH_Wheel* self, float inVel);

/// Get the current rotation angle of the wheel in radians [0, 2 pi]
JPH_CAPI float JPH_Wheel_GetRotationAngle(JPH_Wheel const* self);

/// Set the current rotation angle of the wheel in radians [0, 2 pi]
JPH_CAPI void JPH_Wheel_SetRotationAngle(JPH_Wheel* self, float inAngle);

/// Get the current steer angle of the wheel in radians [-pi, pi], positive is to the left
JPH_CAPI float JPH_Wheel_GetSteerAngle(JPH_Wheel const* self);

/// Set the current steer angle of the wheel in radians [-pi, pi]
JPH_CAPI void JPH_Wheel_SetSteerAngle(JPH_Wheel* self, float inAngle);

/// Returns true if the wheel is touching an object
JPH_CAPI bool JPH_Wheel_HasContact(JPH_Wheel const* self);

/// Returns the body ID of the body that this wheel is touching
JPH_CAPI void JPH_Wheel_GetContactBodyID(JPH_Wheel const* self, JPH_BodyID* outResult);

/// Returns the sub shape ID where we're contacting the body
JPH_CAPI void JPH_Wheel_GetContactSubShapeID(JPH_Wheel const* self, JPH_SubShapeID* outResult);

/// Returns the current contact position in world space (note by the time you call this the vehicle has moved)
JPH_CAPI void JPH_Wheel_GetContactPosition(JPH_Wheel const* self, JPH_Vec3* outResult);

/// Velocity of the contact point (m / s, not relative to the wheel but in world space)
JPH_CAPI void JPH_Wheel_GetContactPointVelocity(JPH_Wheel const* self, JPH_Vec3* outResult);

/// Returns the current contact normal in world space (note by the time you call this the vehicle has moved)
JPH_CAPI void JPH_Wheel_GetContactNormal(JPH_Wheel const* self, JPH_Vec3* outResult);

/// Returns longitudinal direction (direction along the wheel relative to floor) in world space (note by the time you call this the vehicle has moved)
JPH_CAPI void JPH_Wheel_GetContactLongitudinal(JPH_Wheel const* self, JPH_Vec3* outResult);

/// Returns lateral direction (sideways direction) in world space (note by the time you call this the vehicle has moved)
JPH_CAPI void JPH_Wheel_GetContactLateral(JPH_Wheel const* self, JPH_Vec3* outResult);

/// Get the length of the suspension for a wheel (m) relative to the suspension attachment point (hard point)
JPH_CAPI float JPH_Wheel_GetSuspensionLength(JPH_Wheel const* self);

/// Check if the suspension hit its upper limit
JPH_CAPI bool JPH_Wheel_HasHitHardPoint(JPH_Wheel const* self);

/// Get the total impulse (N s) that was applied by the suspension
JPH_CAPI float JPH_Wheel_GetSuspensionLambda(JPH_Wheel const* self);

/// Get total impulse (N s) applied along the forward direction of the wheel
JPH_CAPI float JPH_Wheel_GetLongitudinalLambda(JPH_Wheel const* self);

/// Get total impulse (N s) applied along the sideways direction of the wheel
JPH_CAPI float JPH_Wheel_GetLateralLambda(JPH_Wheel const* self);

/// Internal function that should only be called by the controller. Used to apply impulses in the forward direction of the vehicle.
JPH_CAPI bool JPH_Wheel_SolveLongitudinalConstraintPart(JPH_Wheel* self, JPH_VehicleConstraint const* inConstraint, float inMinImpulse, float inMaxImpulse);

/// Internal function that should only be called by the controller. Used to apply impulses in the sideways direction of the vehicle.
JPH_CAPI bool JPH_Wheel_SolveLateralConstraintPart(JPH_Wheel* self, JPH_VehicleConstraint const* inConstraint, float inMinImpulse, float inMaxImpulse);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_WheeledVehicleController* JPH_WheeledVehicleController_Create(JPH_WheeledVehicleControllerSettings const* inSettings, JPH_VehicleConstraint* inConstraint);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleController* JPH_WheeledVehicleController_AsVehicleController(JPH_WheeledVehicleController* self);

/// Set input from driver
/// @param inForward Value between -1 and 1 for auto transmission and value between 0 and 1 indicating desired driving direction and amount the gas pedal is pressed
/// @param inRight Value between -1 and 1 indicating desired steering angle (1 = right)
/// @param inBrake Value between 0 and 1 indicating how strong the brake pedal is pressed
/// @param inHandBrake Value between 0 and 1 indicating how strong the hand brake is pulled
JPH_CAPI void JPH_WheeledVehicleController_SetDriverInput(JPH_WheeledVehicleController* self, float inForward, float inRight, float inBrake, float inHandBrake);

/// Value between -1 and 1 for auto transmission and value between 0 and 1 indicating desired driving direction and amount the gas pedal is pressed
JPH_CAPI void JPH_WheeledVehicleController_SetForwardInput(JPH_WheeledVehicleController* self, float inForward);

JPH_CAPI float JPH_WheeledVehicleController_GetForwardInput(JPH_WheeledVehicleController const* self);

/// Value between -1 and 1 indicating desired steering angle (1 = right)
JPH_CAPI void JPH_WheeledVehicleController_SetRightInput(JPH_WheeledVehicleController* self, float inRight);

JPH_CAPI float JPH_WheeledVehicleController_GetRightInput(JPH_WheeledVehicleController const* self);

/// Value between 0 and 1 indicating how strong the brake pedal is pressed
JPH_CAPI void JPH_WheeledVehicleController_SetBrakeInput(JPH_WheeledVehicleController* self, float inBrake);

JPH_CAPI float JPH_WheeledVehicleController_GetBrakeInput(JPH_WheeledVehicleController const* self);

/// Value between 0 and 1 indicating how strong the hand brake is pulled
JPH_CAPI void JPH_WheeledVehicleController_SetHandBrakeInput(JPH_WheeledVehicleController* self, float inHandBrake);

JPH_CAPI float JPH_WheeledVehicleController_GetHandBrakeInput(JPH_WheeledVehicleController const* self);

/// Get current engine state
JPH_CAPI JPH_VehicleEngine const* JPH_WheeledVehicleController_GetEngine(JPH_WheeledVehicleController const* self);

/// Get current engine state (writable interface, allows you to make changes to the configuration which will take effect the next time step)
JPH_CAPI JPH_VehicleEngine* JPH_WheeledVehicleController_GetEngine1(JPH_WheeledVehicleController* self);

/// Get current transmission state
JPH_CAPI JPH_VehicleTransmission const* JPH_WheeledVehicleController_GetTransmission(JPH_WheeledVehicleController const* self);

/// Get current transmission state (writable interface, allows you to make changes to the configuration which will take effect the next time step)
JPH_CAPI JPH_VehicleTransmission* JPH_WheeledVehicleController_GetTransmission1(JPH_WheeledVehicleController* self);

/// Get the differentials this vehicle has
JPH_CAPI JPH_VehicleDifferentialSettingsArray const* JPH_WheeledVehicleController_GetDifferentials(JPH_WheeledVehicleController const* self);

/// Get the differentials this vehicle has (writable interface, allows you to make changes to the configuration which will take effect the next time step)
JPH_CAPI JPH_VehicleDifferentialSettingsArray* JPH_WheeledVehicleController_GetDifferentials1(JPH_WheeledVehicleController* self);

/// Ratio max / min average wheel speed of each differential (measured at the clutch).
JPH_CAPI float JPH_WheeledVehicleController_GetDifferentialLimitedSlipRatio(JPH_WheeledVehicleController const* self);

JPH_CAPI void JPH_WheeledVehicleController_SetDifferentialLimitedSlipRatio(JPH_WheeledVehicleController* self, float inV);

/// Get the average wheel speed of all driven wheels (measured at the clutch)
JPH_CAPI float JPH_WheeledVehicleController_GetWheelSpeedAtClutch(JPH_WheeledVehicleController const* self);

JPH_CAPI JPH_TireMaxImpulseCallback const* JPH_WheeledVehicleController_GetTireMaxImpulseCallback(JPH_WheeledVehicleController const* self);

JPH_CAPI void JPH_WheeledVehicleController_SetTireMaxImpulseCallback(JPH_WheeledVehicleController* self, JPH_TireMaxImpulseCallback const* inTireMaxImpulseCallback);

/// Debug drawing of RPM meter
JPH_CAPI void JPH_WheeledVehicleController_SetRPMMeter(JPH_WheeledVehicleController* self, JPH_Vec3 const* inPosition, float inSize);

//----------------------------------------------------------------

JPH_CAPI JPH_WheeledVehicleControllerSettings* JPH_WheeledVehicleControllerSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_VehicleControllerSettings* JPH_WheeledVehicleControllerSettings_AsVehicleControllerSettings(JPH_WheeledVehicleControllerSettings* self);

/// The properties of the engine
JPH_CAPI void JPH_WheeledVehicleControllerSettings_GetEngine(JPH_WheeledVehicleControllerSettings const* self, JPH_VehicleEngineSettings* outResult);

/// The properties of the engine
JPH_CAPI void JPH_WheeledVehicleControllerSettings_SetEngine(JPH_WheeledVehicleControllerSettings* self, JPH_VehicleEngineSettings* mEngine);

/// The properties of the transmission (aka gear box)
JPH_CAPI void JPH_WheeledVehicleControllerSettings_GetTransmission(JPH_WheeledVehicleControllerSettings const* self, JPH_VehicleTransmissionSettings* outResult);

/// The properties of the transmission (aka gear box)
JPH_CAPI void JPH_WheeledVehicleControllerSettings_SetTransmission(JPH_WheeledVehicleControllerSettings* self, JPH_VehicleTransmissionSettings* mTransmission);

/// List of differentials and their properties
JPH_CAPI void JPH_WheeledVehicleControllerSettings_GetDifferentials(JPH_WheeledVehicleControllerSettings const* self, JPH_VehicleDifferentialSettingsArray* outResult);

/// List of differentials and their properties
JPH_CAPI void JPH_WheeledVehicleControllerSettings_SetDifferentials(JPH_WheeledVehicleControllerSettings* self, JPH_VehicleDifferentialSettingsArray* mDifferentials);

/// Ratio max / min average wheel speed of each differential (measured at the clutch). When the ratio is exceeded all torque gets distributed to the differential with the minimal average velocity. This allows implementing a limited slip differential between differentials. Set to FLT_MAX for an open differential. Value should be > 1.
JPH_CAPI float JPH_WheeledVehicleControllerSettings_GetDifferentialLimitedSlipRatio(JPH_WheeledVehicleControllerSettings const* self);

/// Ratio max / min average wheel speed of each differential (measured at the clutch). When the ratio is exceeded all torque gets distributed to the differential with the minimal average velocity. This allows implementing a limited slip differential between differentials. Set to FLT_MAX for an open differential. Value should be > 1.
JPH_CAPI void JPH_WheeledVehicleControllerSettings_SetDifferentialLimitedSlipRatio(JPH_WheeledVehicleControllerSettings* self, float mDifferentialLimitedSlipRatio);

//----------------------------------------------------------------

JPH_CAPI JPH_WheelSettings* JPH_WheelSettings_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_WheelSettingsRefTarget* JPH_WheelSettings_AsRefTarget(JPH_WheelSettings* self);

/// Attachment point of wheel suspension in local space of the body
JPH_CAPI void JPH_WheelSettings_GetPosition(JPH_WheelSettings const* self, JPH_Vec3* outResult);

/// Attachment point of wheel suspension in local space of the body
JPH_CAPI void JPH_WheelSettings_SetPosition(JPH_WheelSettings* self, JPH_Vec3* mPosition);

/// Where tire forces (suspension and traction) are applied, in local space of the body. A good default is the center of the wheel in its neutral pose. See mEnableSuspensionForcePoint.
JPH_CAPI void JPH_WheelSettings_GetSuspensionForcePoint(JPH_WheelSettings const* self, JPH_Vec3* outResult);

/// Where tire forces (suspension and traction) are applied, in local space of the body. A good default is the center of the wheel in its neutral pose. See mEnableSuspensionForcePoint.
JPH_CAPI void JPH_WheelSettings_SetSuspensionForcePoint(JPH_WheelSettings* self, JPH_Vec3* mSuspensionForcePoint);

/// Direction of the suspension in local space of the body, should point down
JPH_CAPI void JPH_WheelSettings_GetSuspensionDirection(JPH_WheelSettings const* self, JPH_Vec3* outResult);

/// Direction of the suspension in local space of the body, should point down
JPH_CAPI void JPH_WheelSettings_SetSuspensionDirection(JPH_WheelSettings* self, JPH_Vec3* mSuspensionDirection);

/// Direction of the steering axis in local space of the body, should point up (e.g. for a bike would be -mSuspensionDirection)
JPH_CAPI void JPH_WheelSettings_GetSteeringAxis(JPH_WheelSettings const* self, JPH_Vec3* outResult);

/// Direction of the steering axis in local space of the body, should point up (e.g. for a bike would be -mSuspensionDirection)
JPH_CAPI void JPH_WheelSettings_SetSteeringAxis(JPH_WheelSettings* self, JPH_Vec3* mSteeringAxis);

/// Up direction when the wheel is in the neutral steering position (usually VehicleConstraintSettings::mUp but can be used to give the wheel camber or for a bike would be -mSuspensionDirection)
JPH_CAPI void JPH_WheelSettings_GetWheelUp(JPH_WheelSettings const* self, JPH_Vec3* outResult);

/// Up direction when the wheel is in the neutral steering position (usually VehicleConstraintSettings::mUp but can be used to give the wheel camber or for a bike would be -mSuspensionDirection)
JPH_CAPI void JPH_WheelSettings_SetWheelUp(JPH_WheelSettings* self, JPH_Vec3* mWheelUp);

/// Forward direction when the wheel is in the neutral steering position (usually VehicleConstraintSettings::mForward but can be used to give the wheel toe, does not need to be perpendicular to mWheelUp)
JPH_CAPI void JPH_WheelSettings_GetWheelForward(JPH_WheelSettings const* self, JPH_Vec3* outResult);

/// Forward direction when the wheel is in the neutral steering position (usually VehicleConstraintSettings::mForward but can be used to give the wheel toe, does not need to be perpendicular to mWheelUp)
JPH_CAPI void JPH_WheelSettings_SetWheelForward(JPH_WheelSettings* self, JPH_Vec3* mWheelForward);

/// How long the suspension is in max raised position relative to the attachment point (m)
JPH_CAPI float JPH_WheelSettings_GetSuspensionMinLength(JPH_WheelSettings const* self);

/// How long the suspension is in max raised position relative to the attachment point (m)
JPH_CAPI void JPH_WheelSettings_SetSuspensionMinLength(JPH_WheelSettings* self, float mSuspensionMinLength);

/// How long the suspension is in max droop position relative to the attachment point (m)
JPH_CAPI float JPH_WheelSettings_GetSuspensionMaxLength(JPH_WheelSettings const* self);

/// How long the suspension is in max droop position relative to the attachment point (m)
JPH_CAPI void JPH_WheelSettings_SetSuspensionMaxLength(JPH_WheelSettings* self, float mSuspensionMaxLength);

/// The natural length (m) of the suspension spring is defined as mSuspensionMaxLength + mSuspensionPreloadLength. Can be used to preload the suspension as the spring is compressed by mSuspensionPreloadLength when the suspension is in max droop position. Note that this means when the vehicle touches the ground there is a discontinuity so it will also make the vehicle more bouncy as we're updating with discrete time steps.
JPH_CAPI float JPH_WheelSettings_GetSuspensionPreloadLength(JPH_WheelSettings const* self);

/// The natural length (m) of the suspension spring is defined as mSuspensionMaxLength + mSuspensionPreloadLength. Can be used to preload the suspension as the spring is compressed by mSuspensionPreloadLength when the suspension is in max droop position. Note that this means when the vehicle touches the ground there is a discontinuity so it will also make the vehicle more bouncy as we're updating with discrete time steps.
JPH_CAPI void JPH_WheelSettings_SetSuspensionPreloadLength(JPH_WheelSettings* self, float mSuspensionPreloadLength);

/// Settings for the suspension spring
JPH_CAPI void JPH_WheelSettings_GetSuspensionSpring(JPH_WheelSettings const* self, JPH_SpringSettings* outResult);

/// Settings for the suspension spring
JPH_CAPI void JPH_WheelSettings_SetSuspensionSpring(JPH_WheelSettings* self, JPH_SpringSettings* mSuspensionSpring);

/// Radius of the wheel (m)
JPH_CAPI float JPH_WheelSettings_GetRadius(JPH_WheelSettings const* self);

/// Radius of the wheel (m)
JPH_CAPI void JPH_WheelSettings_SetRadius(JPH_WheelSettings* self, float mRadius);

/// Width of the wheel (m)
JPH_CAPI float JPH_WheelSettings_GetWidth(JPH_WheelSettings const* self);

/// Width of the wheel (m)
JPH_CAPI void JPH_WheelSettings_SetWidth(JPH_WheelSettings* self, float mWidth);

/// Enables mSuspensionForcePoint, if disabled, the forces are applied at the collision contact point. This leads to a more accurate simulation when interacting with dynamic objects but makes the vehicle less stable. When setting this to true, all forces will be applied to a fixed point on the vehicle body.
JPH_CAPI bool JPH_WheelSettings_GetEnableSuspensionForcePoint(JPH_WheelSettings const* self);

/// Enables mSuspensionForcePoint, if disabled, the forces are applied at the collision contact point. This leads to a more accurate simulation when interacting with dynamic objects but makes the vehicle less stable. When setting this to true, all forces will be applied to a fixed point on the vehicle body.
JPH_CAPI void JPH_WheelSettings_SetEnableSuspensionForcePoint(JPH_WheelSettings* self, bool mEnableSuspensionForcePoint);

/// Saves the contents in binary form to inStream.
JPH_CAPI void JPH_WheelSettings_SaveBinaryState(JPH_WheelSettings const* self, JPH_StreamOut* inStream);

/// Restores the contents in binary form to inStream.
JPH_CAPI void JPH_WheelSettings_RestoreBinaryState(JPH_WheelSettings* self, JPH_StreamIn* inStream);

//----------------------------------------------------------------

JPH_CAPI JPH_WheelSettingsTV* JPH_WheelSettingsTV_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_WheelSettings* JPH_WheelSettingsTV_AsWheelSettings(JPH_WheelSettingsTV* self);

/// Friction in forward direction of tire
JPH_CAPI float JPH_WheelSettingsTV_GetLongitudinalFriction(JPH_WheelSettingsTV const* self);

/// Friction in forward direction of tire
JPH_CAPI void JPH_WheelSettingsTV_SetLongitudinalFriction(JPH_WheelSettingsTV* self, float mLongitudinalFriction);

/// Friction in sideways direction of tire
JPH_CAPI float JPH_WheelSettingsTV_GetLateralFriction(JPH_WheelSettingsTV const* self);

/// Friction in sideways direction of tire
JPH_CAPI void JPH_WheelSettingsTV_SetLateralFriction(JPH_WheelSettingsTV* self, float mLateralFriction);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_WheelSettingsWV* JPH_WheelSettingsWV_Create(void);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_WheelSettings* JPH_WheelSettingsWV_AsWheelSettings(JPH_WheelSettingsWV* self);

/// Moment of inertia (kg m^2), for a cylinder this would be 0.5 * M * R^2 which is 0.9 for a wheel with a mass of 20 kg and radius 0.3 m
JPH_CAPI float JPH_WheelSettingsWV_GetInertia(JPH_WheelSettingsWV const* self);

/// Moment of inertia (kg m^2), for a cylinder this would be 0.5 * M * R^2 which is 0.9 for a wheel with a mass of 20 kg and radius 0.3 m
JPH_CAPI void JPH_WheelSettingsWV_SetInertia(JPH_WheelSettingsWV* self, float mInertia);

/// Angular damping factor of the wheel: dw/dt = -c * w. Value should be zero or positive and is usually close to 0.
JPH_CAPI float JPH_WheelSettingsWV_GetAngularDamping(JPH_WheelSettingsWV const* self);

/// Angular damping factor of the wheel: dw/dt = -c * w. Value should be zero or positive and is usually close to 0.
JPH_CAPI void JPH_WheelSettingsWV_SetAngularDamping(JPH_WheelSettingsWV* self, float mAngularDamping);

/// How much this wheel can steer (radians)
JPH_CAPI float JPH_WheelSettingsWV_GetMaxSteerAngle(JPH_WheelSettingsWV const* self);

/// How much this wheel can steer (radians)
JPH_CAPI void JPH_WheelSettingsWV_SetMaxSteerAngle(JPH_WheelSettingsWV* self, float mMaxSteerAngle);

/// On the Y-axis: friction in the forward direction of the tire. Friction is normally between 0 (no friction) and 1 (full friction) although friction can be a little bit higher than 1 because of the profile of a tire. On the X-axis: the slip ratio (fraction) defined as (omega_wheel * r_wheel - v_longitudinal) / |v_longitudinal|. You can see slip ratio as the amount the wheel is spinning relative to the floor: 0 means the wheel has full traction and is rolling perfectly in sync with the ground, 1 is for example when the wheel is locked and sliding over the ground.
JPH_CAPI void JPH_WheelSettingsWV_GetLongitudinalFriction(JPH_WheelSettingsWV const* self, JPH_LinearCurve* outResult);

/// On the Y-axis: friction in the forward direction of the tire. Friction is normally between 0 (no friction) and 1 (full friction) although friction can be a little bit higher than 1 because of the profile of a tire. On the X-axis: the slip ratio (fraction) defined as (omega_wheel * r_wheel - v_longitudinal) / |v_longitudinal|. You can see slip ratio as the amount the wheel is spinning relative to the floor: 0 means the wheel has full traction and is rolling perfectly in sync with the ground, 1 is for example when the wheel is locked and sliding over the ground.
JPH_CAPI void JPH_WheelSettingsWV_SetLongitudinalFriction(JPH_WheelSettingsWV* self, JPH_LinearCurve* mLongitudinalFriction);

/// On the Y-axis: friction in the sideways direction of the tire. Friction is normally between 0 (no friction) and 1 (full friction) although friction can be a little bit higher than 1 because of the profile of a tire. On the X-axis: the slip angle (degrees) defined as angle between relative contact velocity and tire direction.
JPH_CAPI void JPH_WheelSettingsWV_GetLateralFriction(JPH_WheelSettingsWV const* self, JPH_LinearCurve* outResult);

/// On the Y-axis: friction in the sideways direction of the tire. Friction is normally between 0 (no friction) and 1 (full friction) although friction can be a little bit higher than 1 because of the profile of a tire. On the X-axis: the slip angle (degrees) defined as angle between relative contact velocity and tire direction.
JPH_CAPI void JPH_WheelSettingsWV_SetLateralFriction(JPH_WheelSettingsWV* self, JPH_LinearCurve* mLateralFriction);

/// How much torque (Nm) the brakes can apply to this wheel
JPH_CAPI float JPH_WheelSettingsWV_GetMaxBrakeTorque(JPH_WheelSettingsWV const* self);

/// How much torque (Nm) the brakes can apply to this wheel
JPH_CAPI void JPH_WheelSettingsWV_SetMaxBrakeTorque(JPH_WheelSettingsWV* self, float mMaxBrakeTorque);

/// How much torque (Nm) the hand brake can apply to this wheel (usually only applied to the rear wheels)
JPH_CAPI float JPH_WheelSettingsWV_GetMaxHandBrakeTorque(JPH_WheelSettingsWV const* self);

/// How much torque (Nm) the hand brake can apply to this wheel (usually only applied to the rear wheels)
JPH_CAPI void JPH_WheelSettingsWV_SetMaxHandBrakeTorque(JPH_WheelSettingsWV* self, float mMaxHandBrakeTorque);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_WheelTV* JPH_WheelTV_Create(JPH_WheelSettingsTV const* inWheel);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Wheel* JPH_WheelTV_AsWheel(JPH_WheelTV* self);

/// Index in mTracks to which this wheel is attached (calculated on initialization)
JPH_CAPI int JPH_WheelTV_GetTrackIndex(JPH_WheelTV const* self);

/// Index in mTracks to which this wheel is attached (calculated on initialization)
JPH_CAPI void JPH_WheelTV_SetTrackIndex(JPH_WheelTV* self, int mTrackIndex);

/// Combined friction coefficient in longitudinal direction (combines terrain and track)
JPH_CAPI float JPH_WheelTV_GetCombinedLongitudinalFriction(JPH_WheelTV const* self);

/// Combined friction coefficient in longitudinal direction (combines terrain and track)
JPH_CAPI void JPH_WheelTV_SetCombinedLongitudinalFriction(JPH_WheelTV* self, float mCombinedLongitudinalFriction);

/// Combined friction coefficient in lateral direction (combines terrain and track)
JPH_CAPI float JPH_WheelTV_GetCombinedLateralFriction(JPH_WheelTV const* self);

/// Combined friction coefficient in lateral direction (combines terrain and track)
JPH_CAPI void JPH_WheelTV_SetCombinedLateralFriction(JPH_WheelTV* self, float mCombinedLateralFriction);

/// Amount of impulse that the brakes can apply to the floor (excluding friction), spread out from brake impulse applied on track
JPH_CAPI float JPH_WheelTV_GetBrakeImpulse(JPH_WheelTV const* self);

/// Amount of impulse that the brakes can apply to the floor (excluding friction), spread out from brake impulse applied on track
JPH_CAPI void JPH_WheelTV_SetBrakeImpulse(JPH_WheelTV* self, float mBrakeImpulse);

/// Override GetSettings and cast to the correct class
JPH_CAPI JPH_WheelSettingsTV const* JPH_WheelTV_GetSettings(JPH_WheelTV const* self);

/// Update the angular velocity of the wheel based on the angular velocity of the track
JPH_CAPI void JPH_WheelTV_CalculateAngularVelocity(JPH_WheelTV* self, JPH_VehicleConstraint const* inConstraint);

/// Update the wheel rotation based on the current angular velocity
JPH_CAPI void JPH_WheelTV_Update(JPH_WheelTV* self, uint inWheelIndex, float inDeltaTime, JPH_VehicleConstraint const* inConstraint);

//----------------------------------------------------------------

/// Constructor
JPH_CAPI JPH_WheelWV* JPH_WheelWV_Create(JPH_WheelSettingsWV const* inWheel);

/// WRAPPER INFO: Helper method for upcasting.
JPH_CAPI JPH_Wheel* JPH_WheelWV_AsWheel(JPH_WheelWV* self);

/// Velocity difference between ground and wheel relative to ground velocity
JPH_CAPI float JPH_WheelWV_GetLongitudinalSlip(JPH_WheelWV const* self);

/// Velocity difference between ground and wheel relative to ground velocity
JPH_CAPI void JPH_WheelWV_SetLongitudinalSlip(JPH_WheelWV* self, float mLongitudinalSlip);

/// Angular difference (in radians) between ground and wheel relative to ground velocity
JPH_CAPI float JPH_WheelWV_GetLateralSlip(JPH_WheelWV const* self);

/// Angular difference (in radians) between ground and wheel relative to ground velocity
JPH_CAPI void JPH_WheelWV_SetLateralSlip(JPH_WheelWV* self, float mLateralSlip);

/// Combined friction coefficient in longitudinal direction (combines terrain and tires)
JPH_CAPI float JPH_WheelWV_GetCombinedLongitudinalFriction(JPH_WheelWV const* self);

/// Combined friction coefficient in longitudinal direction (combines terrain and tires)
JPH_CAPI void JPH_WheelWV_SetCombinedLongitudinalFriction(JPH_WheelWV* self, float mCombinedLongitudinalFriction);

/// Combined friction coefficient in lateral direction (combines terrain and tires)
JPH_CAPI float JPH_WheelWV_GetCombinedLateralFriction(JPH_WheelWV const* self);

/// Combined friction coefficient in lateral direction (combines terrain and tires)
JPH_CAPI void JPH_WheelWV_SetCombinedLateralFriction(JPH_WheelWV* self, float mCombinedLateralFriction);

/// Amount of impulse that the brakes can apply to the floor (excluding friction)
JPH_CAPI float JPH_WheelWV_GetBrakeImpulse(JPH_WheelWV const* self);

/// Amount of impulse that the brakes can apply to the floor (excluding friction)
JPH_CAPI void JPH_WheelWV_SetBrakeImpulse(JPH_WheelWV* self, float mBrakeImpulse);

/// Override GetSettings and cast to the correct class
JPH_CAPI JPH_WheelSettingsWV const* JPH_WheelWV_GetSettings(JPH_WheelWV const* self);

/// Apply a torque (N m) to the wheel for a particular delta time
JPH_CAPI void JPH_WheelWV_ApplyTorque(JPH_WheelWV* self, float inTorque, float inDeltaTime);

/// Update the wheel rotation based on the current angular velocity
JPH_CAPI void JPH_WheelWV_Update(JPH_WheelWV* self, uint inWheelIndex, float inDeltaTime, JPH_VehicleConstraint const* inConstraint);

//----------------------------------------------------------------

