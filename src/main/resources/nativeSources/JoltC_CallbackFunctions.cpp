/// MACHINE GENERATED FILE, DO NOT EDIT.
#include "JoltC_SourceIncludes.h"
#include "JoltC_Functions.h"

class JPH_BodyActivationListener_Implementation : public JPH::BodyActivationListener {

private:
	JPH_BodyActivationListenerFunctions functions;

public:
	JPH_BodyActivationListener_Implementation(JPH_BodyActivationListenerFunctions functions) : functions(functions) {

	}

	~JPH_BodyActivationListener_Implementation() override = default;

	void OnBodyActivated(
		JPH::BodyID const& inBodyID, 
		uint64 inBodyUserData
	) override {
		if (functions.OnBodyActivated) {
			functions.OnBodyActivated(
				reinterpret_cast<JPH_BodyID const*>(&inBodyID),
				inBodyUserData
			);
		}
	}
	
	void OnBodyDeactivated(
		JPH::BodyID const& inBodyID, 
		uint64 inBodyUserData
	) override {
		if (functions.OnBodyDeactivated) {
			functions.OnBodyDeactivated(
				reinterpret_cast<JPH_BodyID const*>(&inBodyID),
				inBodyUserData
			);
		}
	}
	
};

class JPH_ContactListener_Implementation : public JPH::ContactListener {

private:
	JPH_ContactListenerFunctions functions;

public:
	JPH_ContactListener_Implementation(JPH_ContactListenerFunctions functions) : functions(functions) {

	}

	~JPH_ContactListener_Implementation() override = default;

	JPH::ValidateResult OnContactValidate(
		JPH::Body const& inBody1, 
		JPH::Body const& inBody2, 
		JPH::Vec3 const inBaseOffset, 
		JPH::CollideShapeResult const& inCollisionResult
	) override {
		if (functions.OnContactValidate) {
			return static_cast<JPH::ValidateResult>(functions.OnContactValidate(
				reinterpret_cast<JPH_Body const*>(&inBody1),
				reinterpret_cast<JPH_Body const*>(&inBody2),
				reinterpret_cast<JPH_Vec3 const*>(&inBaseOffset),
				reinterpret_cast<JPH_CollideShapeResult const*>(&inCollisionResult)
			));
		} else {
			return JPH::ContactListener::OnContactValidate(inBody1, inBody2, inBaseOffset, inCollisionResult);
		}
	}
	
	void OnContactAdded(
		JPH::Body const& inBody1, 
		JPH::Body const& inBody2, 
		JPH::ContactManifold const& inManifold, 
		JPH::ContactSettings& ioSettings
	) override {
		if (functions.OnContactAdded) {
			functions.OnContactAdded(
				reinterpret_cast<JPH_Body const*>(&inBody1),
				reinterpret_cast<JPH_Body const*>(&inBody2),
				reinterpret_cast<JPH_ContactManifold const*>(&inManifold),
				reinterpret_cast<JPH_ContactSettings*>(&ioSettings)
			);
		}
	}
	
	void OnContactPersisted(
		JPH::Body const& inBody1, 
		JPH::Body const& inBody2, 
		JPH::ContactManifold const& inManifold, 
		JPH::ContactSettings& ioSettings
	) override {
		if (functions.OnContactPersisted) {
			functions.OnContactPersisted(
				reinterpret_cast<JPH_Body const*>(&inBody1),
				reinterpret_cast<JPH_Body const*>(&inBody2),
				reinterpret_cast<JPH_ContactManifold const*>(&inManifold),
				reinterpret_cast<JPH_ContactSettings*>(&ioSettings)
			);
		}
	}
	
	void OnContactRemoved(
		JPH::SubShapeIDPair const& inSubShapePair
	) override {
		if (functions.OnContactRemoved) {
			functions.OnContactRemoved(
				reinterpret_cast<JPH_SubShapeIDPair const*>(&inSubShapePair)
			);
		}
	}
	
};

class JPH_DebugRenderer_Implementation : public JPH::DebugRenderer {

private:
	JPH_DebugRendererFunctions functions;

public:
	JPH_DebugRenderer_Implementation(JPH_DebugRendererFunctions functions) : functions(functions) {

	}

	~JPH_DebugRenderer_Implementation() override = default;

	void DrawLine(
		JPH::Vec3 const inFrom, 
		JPH::Vec3 const inTo, 
		JPH::Color inColor
	) override {
		if (functions.DrawLine) {
			functions.DrawLine(
				reinterpret_cast<JPH_Vec3 const*>(&inFrom),
				reinterpret_cast<JPH_Vec3 const*>(&inTo),
				reinterpret_cast<JPH_Color*>(&inColor)
			);
		}
	}
	
	void DrawTriangle(
		JPH::Vec3 const inV1, 
		JPH::Vec3 const inV2, 
		JPH::Vec3 const inV3, 
		JPH::Color inColor, 
		JPH::DebugRenderer::ECastShadow inCastShadow
	) override {
		if (functions.DrawTriangle) {
			functions.DrawTriangle(
				reinterpret_cast<JPH_Vec3 const*>(&inV1),
				reinterpret_cast<JPH_Vec3 const*>(&inV2),
				reinterpret_cast<JPH_Vec3 const*>(&inV3),
				reinterpret_cast<JPH_Color*>(&inColor),
				static_cast<JPH_ECastShadow>(inCastShadow)
			);
		}
	}
	
	JPH::Ref<JPH::RefTargetVirtual> CreateTriangleBatch(
		JPH::DebugRenderer::Triangle const* inTriangles, 
		int inTriangleCount
	) override {
		return *reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(functions.CreateTriangleBatch(
			static_cast<void const*>(inTriangles),
			inTriangleCount
		));
	}
	
	JPH::Ref<JPH::RefTargetVirtual> CreateTriangleBatch(
		JPH::DebugRenderer::Vertex const* inVertices, 
		int inVertexCount, 
		uint32 const* inIndices, 
		int inIndexCount
	) override {
		return *reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(functions.CreateTriangleBatch1(
			static_cast<void const*>(inVertices),
			inVertexCount,
			inIndices,
			inIndexCount
		));
	}
	
	void DrawGeometry(
		JPH::Mat44 const& inModelMatrix, 
		JPH::AABox const& inWorldSpaceBounds, 
		float inLODScaleSq, 
		JPH::Color inModelColor, 
		JPH::Ref<JPH::DebugRenderer::Geometry> const& inGeometry, 
		JPH::DebugRenderer::ECullMode inCullMode, 
		JPH::DebugRenderer::ECastShadow inCastShadow, 
		JPH::DebugRenderer::EDrawMode inDrawMode
	) override {
		if (functions.DrawGeometry) {
			functions.DrawGeometry(
				reinterpret_cast<JPH_Matrix44 const*>(&inModelMatrix),
				reinterpret_cast<JPH_AABox const*>(&inWorldSpaceBounds),
				inLODScaleSq,
				reinterpret_cast<JPH_Color*>(&inModelColor),
				reinterpret_cast<JPH_GeometryRef const*>(&inGeometry),
				static_cast<JPH_ECullMode>(inCullMode),
				static_cast<JPH_ECastShadow>(inCastShadow),
				static_cast<JPH_EDrawMode>(inDrawMode)
			);
		}
	}
	
	void DrawText3D(
		JPH::Vec3 const inPosition, 
		std::basic_string_view<char> const& inString, 
		JPH::Color inColor, 
		float inHeight
	) override {
		if (functions.DrawText3D) {
			functions.DrawText3D(
				reinterpret_cast<JPH_Vec3 const*>(&inPosition),
				reinterpret_cast<JPH_StringView const*>(&inString),
				reinterpret_cast<JPH_Color*>(&inColor),
				inHeight
			);
		}
	}
	
};

class JPH_DebugRendererSimple_Implementation : public JPH::DebugRendererSimple {

private:
	JPH_DebugRendererSimpleFunctions functions;

public:
	JPH_DebugRendererSimple_Implementation(JPH_DebugRendererSimpleFunctions functions) : functions(functions) {

	}

	~JPH_DebugRendererSimple_Implementation() override = default;

	void DrawLine(
		JPH::Vec3 const inFrom, 
		JPH::Vec3 const inTo, 
		JPH::Color inColor
	) override {
		if (functions.DrawLine) {
			functions.DrawLine(
				reinterpret_cast<JPH_Vec3 const*>(&inFrom),
				reinterpret_cast<JPH_Vec3 const*>(&inTo),
				reinterpret_cast<JPH_Color*>(&inColor)
			);
		}
	}
	
	void DrawText3D(
		JPH::Vec3 const inPosition, 
		std::basic_string_view<char> const& inString, 
		JPH::Color inColor, 
		float inHeight
	) override {
		if (functions.DrawText3D) {
			functions.DrawText3D(
				reinterpret_cast<JPH_Vec3 const*>(&inPosition),
				reinterpret_cast<JPH_StringView const*>(&inString),
				reinterpret_cast<JPH_Color*>(&inColor),
				inHeight
			);
		}
	}
	
	void DrawTriangle(
		JPH::Vec3 const inV1, 
		JPH::Vec3 const inV2, 
		JPH::Vec3 const inV3, 
		JPH::Color inColor, 
		JPH::DebugRenderer::ECastShadow inCastShadow
	) override {
		if (functions.DrawTriangle) {
			functions.DrawTriangle(
				reinterpret_cast<JPH_Vec3 const*>(&inV1),
				reinterpret_cast<JPH_Vec3 const*>(&inV2),
				reinterpret_cast<JPH_Vec3 const*>(&inV3),
				reinterpret_cast<JPH_Color*>(&inColor),
				static_cast<JPH_ECastShadow>(inCastShadow)
			);
		}
	}
	
};

class JPH_CharacterContactListener_Implementation : public JPH::CharacterContactListener {

private:
	JPH_CharacterContactListenerFunctions functions;

public:
	JPH_CharacterContactListener_Implementation(JPH_CharacterContactListenerFunctions functions) : functions(functions) {

	}

	~JPH_CharacterContactListener_Implementation() override = default;

	void OnAdjustBodyVelocity(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::Body const& inBody2, 
		JPH::Vec3& ioLinearVelocity, 
		JPH::Vec3& ioAngularVelocity
	) override {
		if (functions.OnAdjustBodyVelocity) {
			functions.OnAdjustBodyVelocity(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_Body const*>(&inBody2),
				reinterpret_cast<JPH_Vec3*>(&ioLinearVelocity),
				reinterpret_cast<JPH_Vec3*>(&ioAngularVelocity)
			);
		}
	}
	
	bool OnContactValidate(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterContact const& inContact
	) override {
		if (functions.OnContactValidate) {
			return (functions.OnContactValidate(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterContact const*>(&inContact)
			));
		} else {
			return JPH::CharacterContactListener::OnContactValidate(inCharacter, inContact);
		}
	}
	
	void OnContactAdded(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterContact const& inContact, 
		JPH::CharacterContactSettings& ioSettings
	) override {
		if (functions.OnContactAdded) {
			functions.OnContactAdded(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterContact const*>(&inContact),
				reinterpret_cast<JPH_CharacterContactSettings*>(&ioSettings)
			);
		}
	}
	
	void OnContactPersisted(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterContact const& inContact, 
		JPH::CharacterContactSettings& ioSettings
	) override {
		if (functions.OnContactPersisted) {
			functions.OnContactPersisted(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterContact const*>(&inContact),
				reinterpret_cast<JPH_CharacterContactSettings*>(&ioSettings)
			);
		}
	}
	
	void OnContactRemoved(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::BodyID const& inBodyID2, 
		JPH::SubShapeID const& inSubShapeID2
	) override {
		if (functions.OnContactRemoved) {
			functions.OnContactRemoved(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_BodyID const*>(&inBodyID2),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeID2)
			);
		}
	}
	
	bool OnCharacterContactValidate(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterContact const& inContact
	) override {
		if (functions.OnCharacterContactValidate) {
			return (functions.OnCharacterContactValidate(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterContact const*>(&inContact)
			));
		} else {
			return JPH::CharacterContactListener::OnCharacterContactValidate(inCharacter, inContact);
		}
	}
	
	void OnCharacterContactAdded(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterContact const& inContact, 
		JPH::CharacterContactSettings& ioSettings
	) override {
		if (functions.OnCharacterContactAdded) {
			functions.OnCharacterContactAdded(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterContact const*>(&inContact),
				reinterpret_cast<JPH_CharacterContactSettings*>(&ioSettings)
			);
		}
	}
	
	void OnCharacterContactPersisted(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterContact const& inContact, 
		JPH::CharacterContactSettings& ioSettings
	) override {
		if (functions.OnCharacterContactPersisted) {
			functions.OnCharacterContactPersisted(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterContact const*>(&inContact),
				reinterpret_cast<JPH_CharacterContactSettings*>(&ioSettings)
			);
		}
	}
	
	void OnCharacterContactRemoved(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterID const& inOtherCharacterID, 
		JPH::SubShapeID const& inSubShapeID2
	) override {
		if (functions.OnCharacterContactRemoved) {
			functions.OnCharacterContactRemoved(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterID const*>(&inOtherCharacterID),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeID2)
			);
		}
	}
	
	void OnContactSolve(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::BodyID const& inBodyID2, 
		JPH::SubShapeID const& inSubShapeID2, 
		JPH::Vec3 const inContactPosition, 
		JPH::Vec3 const inContactNormal, 
		JPH::Vec3 const inContactVelocity, 
		JPH::PhysicsMaterial const* inContactMaterial, 
		JPH::Vec3 const inCharacterVelocity, 
		JPH::Vec3& ioNewCharacterVelocity
	) override {
		if (functions.OnContactSolve) {
			functions.OnContactSolve(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_BodyID const*>(&inBodyID2),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeID2),
				reinterpret_cast<JPH_Vec3 const*>(&inContactPosition),
				reinterpret_cast<JPH_Vec3 const*>(&inContactNormal),
				reinterpret_cast<JPH_Vec3 const*>(&inContactVelocity),
				reinterpret_cast<JPH_PhysicsMaterial const*>(inContactMaterial),
				reinterpret_cast<JPH_Vec3 const*>(&inCharacterVelocity),
				reinterpret_cast<JPH_Vec3*>(&ioNewCharacterVelocity)
			);
		}
	}
	
	void OnCharacterContactSolve(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::CharacterVirtual const* inOtherCharacter, 
		JPH::SubShapeID const& inSubShapeID2, 
		JPH::Vec3 const inContactPosition, 
		JPH::Vec3 const inContactNormal, 
		JPH::Vec3 const inContactVelocity, 
		JPH::PhysicsMaterial const* inContactMaterial, 
		JPH::Vec3 const inCharacterVelocity, 
		JPH::Vec3& ioNewCharacterVelocity
	) override {
		if (functions.OnCharacterContactSolve) {
			functions.OnCharacterContactSolve(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_CharacterVirtual const*>(inOtherCharacter),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeID2),
				reinterpret_cast<JPH_Vec3 const*>(&inContactPosition),
				reinterpret_cast<JPH_Vec3 const*>(&inContactNormal),
				reinterpret_cast<JPH_Vec3 const*>(&inContactVelocity),
				reinterpret_cast<JPH_PhysicsMaterial const*>(inContactMaterial),
				reinterpret_cast<JPH_Vec3 const*>(&inCharacterVelocity),
				reinterpret_cast<JPH_Vec3*>(&ioNewCharacterVelocity)
			);
		}
	}
	
};

class JPH_CharacterVsCharacterCollision_Implementation : public JPH::CharacterVsCharacterCollision {

private:
	JPH_CharacterVsCharacterCollisionFunctions functions;

public:
	JPH_CharacterVsCharacterCollision_Implementation(JPH_CharacterVsCharacterCollisionFunctions functions) : functions(functions) {

	}

	~JPH_CharacterVsCharacterCollision_Implementation() override = default;

	void CollideCharacter(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::Mat44 const& inCenterOfMassTransform, 
		JPH::CollideShapeSettings const& inCollideShapeSettings, 
		JPH::Vec3 const inBaseOffset, 
		JPH::CollisionCollector<JPH::CollideShapeResult, JPH::CollisionCollectorTraitsCollideShape>& ioCollector
	) const override {
		if (functions.CollideCharacter) {
			functions.CollideCharacter(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_Matrix44 const*>(&inCenterOfMassTransform),
				reinterpret_cast<JPH_CollideShapeSettings const*>(&inCollideShapeSettings),
				reinterpret_cast<JPH_Vec3 const*>(&inBaseOffset),
				reinterpret_cast<JPH_CollideShapeCollector*>(&ioCollector)
			);
		}
	}
	
	void CastCharacter(
		JPH::CharacterVirtual const* inCharacter, 
		JPH::Mat44 const& inCenterOfMassTransform, 
		JPH::Vec3 const inDirection, 
		JPH::ShapeCastSettings const& inShapeCastSettings, 
		JPH::Vec3 const inBaseOffset, 
		JPH::CollisionCollector<JPH::ShapeCastResult, JPH::CollisionCollectorTraitsCastShape>& ioCollector
	) const override {
		if (functions.CastCharacter) {
			functions.CastCharacter(
				reinterpret_cast<JPH_CharacterVirtual const*>(inCharacter),
				reinterpret_cast<JPH_Matrix44 const*>(&inCenterOfMassTransform),
				reinterpret_cast<JPH_Vec3 const*>(&inDirection),
				reinterpret_cast<JPH_ShapeCastSettings const*>(&inShapeCastSettings),
				reinterpret_cast<JPH_Vec3 const*>(&inBaseOffset),
				reinterpret_cast<JPH_CastShapeCollector*>(&ioCollector)
			);
		}
	}
	
};

class JPH_SoftBodyContactListener_Implementation : public JPH::SoftBodyContactListener {

private:
	JPH_SoftBodyContactListenerFunctions functions;

public:
	JPH_SoftBodyContactListener_Implementation(JPH_SoftBodyContactListenerFunctions functions) : functions(functions) {

	}

	~JPH_SoftBodyContactListener_Implementation() override = default;

	JPH::SoftBodyValidateResult OnSoftBodyContactValidate(
		JPH::Body const& inSoftBody, 
		JPH::Body const& inOtherBody, 
		JPH::SoftBodyContactSettings& ioSettings
	) override {
		if (functions.OnSoftBodyContactValidate) {
			return static_cast<JPH::SoftBodyValidateResult>(functions.OnSoftBodyContactValidate(
				reinterpret_cast<JPH_Body const*>(&inSoftBody),
				reinterpret_cast<JPH_Body const*>(&inOtherBody),
				reinterpret_cast<JPH_SoftBodyContactSettings*>(&ioSettings)
			));
		} else {
			return JPH::SoftBodyContactListener::OnSoftBodyContactValidate(inSoftBody, inOtherBody, ioSettings);
		}
	}
	
	void OnSoftBodyContactAdded(
		JPH::Body const& inSoftBody, 
		JPH::SoftBodyManifold const& inManifold
	) override {
		if (functions.OnSoftBodyContactAdded) {
			functions.OnSoftBodyContactAdded(
				reinterpret_cast<JPH_Body const*>(&inSoftBody),
				reinterpret_cast<JPH_SoftBodyManifold const*>(&inManifold)
			);
		}
	}
	
};

class JPH_BroadPhaseLayerInterface_Implementation : public JPH::BroadPhaseLayerInterface {

private:
	JPH_BroadPhaseLayerInterfaceFunctions functions;

public:
	JPH_BroadPhaseLayerInterface_Implementation(JPH_BroadPhaseLayerInterfaceFunctions functions) : functions(functions) {

	}

	~JPH_BroadPhaseLayerInterface_Implementation() override = default;

	uint GetNumBroadPhaseLayers() const override {
		return (functions.GetNumBroadPhaseLayers());
	}
	
	JPH::BroadPhaseLayer GetBroadPhaseLayer(
		ObjectLayer inLayer
	) const override {
		return *reinterpret_cast<JPH::BroadPhaseLayer*>(functions.GetBroadPhaseLayer(
			inLayer
		));
	}
	
};

class JPH_ObjectLayerPairFilter_Implementation : public JPH::ObjectLayerPairFilter {

private:
	JPH_ObjectLayerPairFilterFunctions functions;

public:
	JPH_ObjectLayerPairFilter_Implementation(JPH_ObjectLayerPairFilterFunctions functions) : functions(functions) {

	}

	~JPH_ObjectLayerPairFilter_Implementation() override = default;

	bool ShouldCollide(
		ObjectLayer inLayer1, 
		ObjectLayer inLayer2
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				inLayer1,
				inLayer2
			));
		} else {
			return JPH::ObjectLayerPairFilter::ShouldCollide(inLayer1, inLayer2);
		}
	}
	
};

class JPH_ObjectVsBroadPhaseLayerFilter_Implementation : public JPH::ObjectVsBroadPhaseLayerFilter {

private:
	JPH_ObjectVsBroadPhaseLayerFilterFunctions functions;

public:
	JPH_ObjectVsBroadPhaseLayerFilter_Implementation(JPH_ObjectVsBroadPhaseLayerFilterFunctions functions) : functions(functions) {

	}

	~JPH_ObjectVsBroadPhaseLayerFilter_Implementation() override = default;

	bool ShouldCollide(
		ObjectLayer inLayer1, 
		JPH::BroadPhaseLayer inLayer2
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				inLayer1,
				reinterpret_cast<JPH_BroadPhaseLayer*>(&inLayer2)
			));
		} else {
			return JPH::ObjectVsBroadPhaseLayerFilter::ShouldCollide(inLayer1, inLayer2);
		}
	}
	
};

class JPH_BodyFilter_Implementation : public JPH::BodyFilter {

private:
	JPH_BodyFilterFunctions functions;

public:
	JPH_BodyFilter_Implementation(JPH_BodyFilterFunctions functions) : functions(functions) {

	}

	~JPH_BodyFilter_Implementation() override = default;

	bool ShouldCollide(
		JPH::BodyID const& inBodyID
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				reinterpret_cast<JPH_BodyID const*>(&inBodyID)
			));
		} else {
			return JPH::BodyFilter::ShouldCollide(inBodyID);
		}
	}
	
	bool ShouldCollideLocked(
		JPH::Body const& inBody
	) const override {
		if (functions.ShouldCollideLocked) {
			return (functions.ShouldCollideLocked(
				reinterpret_cast<JPH_Body const*>(&inBody)
			));
		} else {
			return JPH::BodyFilter::ShouldCollideLocked(inBody);
		}
	}
	
};

class JPH_BodyDrawFilter_Implementation : public JPH::BodyDrawFilter {

private:
	JPH_BodyDrawFilterFunctions functions;

public:
	JPH_BodyDrawFilter_Implementation(JPH_BodyDrawFilterFunctions functions) : functions(functions) {

	}

	~JPH_BodyDrawFilter_Implementation() override = default;

	bool ShouldDraw(
		JPH::Body const& inBody
	) const override {
		if (functions.ShouldDraw) {
			return (functions.ShouldDraw(
				reinterpret_cast<JPH_Body const*>(&inBody)
			));
		} else {
			return JPH::BodyDrawFilter::ShouldDraw(inBody);
		}
	}
	
};

class JPH_ShapeFilter_Implementation : public JPH::ShapeFilter {

private:
	JPH_ShapeFilterFunctions functions;

public:
	JPH_ShapeFilter_Implementation(JPH_ShapeFilterFunctions functions) : functions(functions) {

	}

	~JPH_ShapeFilter_Implementation() override = default;

	bool ShouldCollide(
		JPH::Shape const* inShape2, 
		JPH::SubShapeID const& inSubShapeIDOfShape2
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				reinterpret_cast<JPH_Shape const*>(inShape2),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeIDOfShape2)
			));
		} else {
			return JPH::ShapeFilter::ShouldCollide(inShape2, inSubShapeIDOfShape2);
		}
	}
	
	bool ShouldCollide(
		JPH::Shape const* inShape1, 
		JPH::SubShapeID const& inSubShapeIDOfShape1, 
		JPH::Shape const* inShape2, 
		JPH::SubShapeID const& inSubShapeIDOfShape2
	) const override {
		if (functions.ShouldCollide1) {
			return (functions.ShouldCollide1(
				reinterpret_cast<JPH_Shape const*>(inShape1),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeIDOfShape1),
				reinterpret_cast<JPH_Shape const*>(inShape2),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeIDOfShape2)
			));
		} else {
			return JPH::ShapeFilter::ShouldCollide(inShape1, inSubShapeIDOfShape1, inShape2, inSubShapeIDOfShape2);
		}
	}
	
};

class JPH_GroupFilter_Implementation : public JPH::GroupFilter {

private:
	JPH_GroupFilterFunctions functions;

public:
	JPH_GroupFilter_Implementation(JPH_GroupFilterFunctions functions) : functions(functions) {

	}

	~JPH_GroupFilter_Implementation() override = default;

	bool CanCollide(
		JPH::CollisionGroup const& inGroup1, 
		JPH::CollisionGroup const& inGroup2
	) const override {
		return (functions.CanCollide(
			reinterpret_cast<JPH_CollisionGroup const*>(&inGroup1),
			reinterpret_cast<JPH_CollisionGroup const*>(&inGroup2)
		));
	}
	
	void SaveBinaryState(
		JPH::StreamOut& inStream
	) const override {
		if (functions.SaveBinaryState) {
			functions.SaveBinaryState(
				reinterpret_cast<JPH_StreamOut*>(&inStream)
			);
		}
	}
	
};

class JPH_BroadPhaseLayerFilter_Implementation : public JPH::BroadPhaseLayerFilter {

private:
	JPH_BroadPhaseLayerFilterFunctions functions;

public:
	JPH_BroadPhaseLayerFilter_Implementation(JPH_BroadPhaseLayerFilterFunctions functions) : functions(functions) {

	}

	~JPH_BroadPhaseLayerFilter_Implementation() override = default;

	bool ShouldCollide(
		JPH::BroadPhaseLayer inLayer
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				reinterpret_cast<JPH_BroadPhaseLayer*>(&inLayer)
			));
		} else {
			return JPH::BroadPhaseLayerFilter::ShouldCollide(inLayer);
		}
	}
	
};

class JPH_ObjectLayerFilter_Implementation : public JPH::ObjectLayerFilter {

private:
	JPH_ObjectLayerFilterFunctions functions;

public:
	JPH_ObjectLayerFilter_Implementation(JPH_ObjectLayerFilterFunctions functions) : functions(functions) {

	}

	~JPH_ObjectLayerFilter_Implementation() override = default;

	bool ShouldCollide(
		ObjectLayer inLayer
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				inLayer
			));
		} else {
			return JPH::ObjectLayerFilter::ShouldCollide(inLayer);
		}
	}
	
};

class JPH_JobSystem_Implementation : public JPH::JobSystem {

private:
	JPH_JobSystemFunctions functions;

public:
	JPH_JobSystem_Implementation(JPH_JobSystemFunctions functions) : functions(functions) {

	}

	~JPH_JobSystem_Implementation() override = default;

	int GetMaxConcurrency() const override {
		return (functions.GetMaxConcurrency());
	}
	
	JPH::JobSystem::JobHandle CreateJob(
		char const* inName, 
		JPH::Color inColor, 
		std::function<void ()> const& inJobFunction, 
		uint32 inNumDependencies
	) override {
		return *reinterpret_cast<JPH::JobSystem::JobHandle*>(functions.CreateJob(
			inName,
			reinterpret_cast<JPH_Color*>(&inColor),
			reinterpret_cast<JPH_JobFunction const*>(&inJobFunction),
			inNumDependencies
		));
	}
	
	void CreateJobs(
		char const* inName, 
		JPH::Color inColor, 
		std::function<void ()> const& inJobFunction, 
		JPH::JobSystem::JobHandle* outJobs, 
		uint32 inNumJobs, 
		uint32 inNumDependencies
	) override {
		if (functions.CreateJobs) {
			functions.CreateJobs(
				inName,
				reinterpret_cast<JPH_Color*>(&inColor),
				reinterpret_cast<JPH_JobFunction const*>(&inJobFunction),
				static_cast<void*>(outJobs),
				inNumJobs,
				inNumDependencies
			);
		}
	}
	
	JPH::JobSystem::Barrier* CreateBarrier() override {
		return reinterpret_cast<JPH::JobSystem::Barrier*>(functions.CreateBarrier());
	}
	
	void DestroyBarrier(
		JPH::JobSystem::Barrier* inBarrier
	) override {
		if (functions.DestroyBarrier) {
			functions.DestroyBarrier(
				reinterpret_cast<JPH_JobSystemBarrier*>(inBarrier)
			);
		}
	}
	
	void WaitForJobs(
		JPH::JobSystem::Barrier* inBarrier
	) override {
		if (functions.WaitForJobs) {
			functions.WaitForJobs(
				reinterpret_cast<JPH_JobSystemBarrier*>(inBarrier)
			);
		}
	}
	
	void QueueJob(
		JPH::JobSystem::Job* inJob
	) override {
		if (functions.QueueJob) {
			functions.QueueJob(
				reinterpret_cast<JPH_JobSystemJob*>(inJob)
			);
		}
	}
	
	void QueueJobs(
		JPH::JobSystem::Job** inJobs, 
		uint inNumJobs
	) override {
		if (functions.QueueJobs) {
			functions.QueueJobs(
				reinterpret_cast<JPH_JobSystemJob**>(inJobs),
				inNumJobs
			);
		}
	}
	
	void FreeJob(
		JPH::JobSystem::Job* inJob
	) override {
		if (functions.FreeJob) {
			functions.FreeJob(
				reinterpret_cast<JPH_JobSystemJob*>(inJob)
			);
		}
	}
	
};

class JPH_PhysicsStepListener_Implementation : public JPH::PhysicsStepListener {

private:
	JPH_PhysicsStepListenerFunctions functions;

public:
	JPH_PhysicsStepListener_Implementation(JPH_PhysicsStepListenerFunctions functions) : functions(functions) {

	}

	~JPH_PhysicsStepListener_Implementation() override = default;

	void OnStep(
		JPH::PhysicsStepListenerContext const& inContext
	) override {
		if (functions.OnStep) {
			functions.OnStep(
				reinterpret_cast<JPH_PhysicsStepListenerContext const*>(&inContext)
			);
		}
	}
	
};

class JPH_RefTargetVirtual_Implementation : public JPH::RefTargetVirtual {

private:
	JPH_RefTargetVirtualFunctions functions;

public:
	JPH_RefTargetVirtual_Implementation(JPH_RefTargetVirtualFunctions functions) : functions(functions) {

	}

	~JPH_RefTargetVirtual_Implementation() override = default;

	void AddRef() override {
		if (functions.AddRef) {
			functions.AddRef();
		}
	}
	
	void Release() override {
		if (functions.Release) {
			functions.Release();
		}
	}
	
};

class JPH_SimShapeFilter_Implementation : public JPH::SimShapeFilter {

private:
	JPH_SimShapeFilterFunctions functions;

public:
	JPH_SimShapeFilter_Implementation(JPH_SimShapeFilterFunctions functions) : functions(functions) {

	}

	~JPH_SimShapeFilter_Implementation() override = default;

	bool ShouldCollide(
		JPH::Body const& inBody1, 
		JPH::Shape const* inShape1, 
		JPH::SubShapeID const& inSubShapeIDOfShape1, 
		JPH::Body const& inBody2, 
		JPH::Shape const* inShape2, 
		JPH::SubShapeID const& inSubShapeIDOfShape2
	) const override {
		if (functions.ShouldCollide) {
			return (functions.ShouldCollide(
				reinterpret_cast<JPH_Body const*>(&inBody1),
				reinterpret_cast<JPH_Shape const*>(inShape1),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeIDOfShape1),
				reinterpret_cast<JPH_Body const*>(&inBody2),
				reinterpret_cast<JPH_Shape const*>(inShape2),
				reinterpret_cast<JPH_SubShapeID const*>(&inSubShapeIDOfShape2)
			));
		} else {
			return JPH::SimShapeFilter::ShouldCollide(inBody1, inShape1, inSubShapeIDOfShape1, inBody2, inShape2, inSubShapeIDOfShape2);
		}
	}
	
};

class JPH_TempAllocator_Implementation : public JPH::TempAllocator {

private:
	JPH_TempAllocatorFunctions functions;

public:
	JPH_TempAllocator_Implementation(JPH_TempAllocatorFunctions functions) : functions(functions) {

	}

	~JPH_TempAllocator_Implementation() override = default;

	void* Allocate(
		uint inSize
	) override {
		return (functions.Allocate(
			inSize
		));
	}
	
	void Free(
		void* inAddress, 
		uint inSize
	) override {
		if (functions.Free) {
			functions.Free(
				inAddress,
				inSize
			);
		}
	}
	
};

class JPH_VehicleCollisionTester_Implementation : public JPH::VehicleCollisionTester {

private:
	JPH_VehicleCollisionTesterFunctions functions;

public:
	JPH_VehicleCollisionTester_Implementation(JPH_VehicleCollisionTesterFunctions functions) : functions(functions) {

	}

	~JPH_VehicleCollisionTester_Implementation() override = default;

	bool Collide(
		JPH::PhysicsSystem& inPhysicsSystem, 
		JPH::VehicleConstraint const& inVehicleConstraint, 
		uint inWheelIndex, 
		JPH::Vec3 const inOrigin, 
		JPH::Vec3 const inDirection, 
		JPH::BodyID const& inVehicleBodyID, 
		JPH::Body *& outBody, 
		JPH::SubShapeID& outSubShapeID, 
		JPH::Vec3& outContactPosition, 
		JPH::Vec3& outContactNormal, 
		float& outSuspensionLength
	) const override {
		return (functions.Collide(
			reinterpret_cast<JPH_PhysicsSystem*>(&inPhysicsSystem),
			reinterpret_cast<JPH_VehicleConstraint const*>(&inVehicleConstraint),
			inWheelIndex,
			reinterpret_cast<JPH_Vec3 const*>(&inOrigin),
			reinterpret_cast<JPH_Vec3 const*>(&inDirection),
			reinterpret_cast<JPH_BodyID const*>(&inVehicleBodyID),
			reinterpret_cast<JPH_Body**>(&outBody),
			reinterpret_cast<JPH_SubShapeID*>(&outSubShapeID),
			reinterpret_cast<JPH_Vec3*>(&outContactPosition),
			reinterpret_cast<JPH_Vec3*>(&outContactNormal),
			&outSuspensionLength
		));
	}
	
	void PredictContactProperties(
		JPH::PhysicsSystem& inPhysicsSystem, 
		JPH::VehicleConstraint const& inVehicleConstraint, 
		uint inWheelIndex, 
		JPH::Vec3 const inOrigin, 
		JPH::Vec3 const inDirection, 
		JPH::BodyID const& inVehicleBodyID, 
		JPH::Body *& ioBody, 
		JPH::SubShapeID& ioSubShapeID, 
		JPH::Vec3& ioContactPosition, 
		JPH::Vec3& ioContactNormal, 
		float& ioSuspensionLength
	) const override {
		if (functions.PredictContactProperties) {
			functions.PredictContactProperties(
				reinterpret_cast<JPH_PhysicsSystem*>(&inPhysicsSystem),
				reinterpret_cast<JPH_VehicleConstraint const*>(&inVehicleConstraint),
				inWheelIndex,
				reinterpret_cast<JPH_Vec3 const*>(&inOrigin),
				reinterpret_cast<JPH_Vec3 const*>(&inDirection),
				reinterpret_cast<JPH_BodyID const*>(&inVehicleBodyID),
				reinterpret_cast<JPH_Body**>(&ioBody),
				reinterpret_cast<JPH_SubShapeID*>(&ioSubShapeID),
				reinterpret_cast<JPH_Vec3*>(&ioContactPosition),
				reinterpret_cast<JPH_Vec3*>(&ioContactNormal),
				&ioSuspensionLength
			);
		}
	}
	
};

class JPH_StateRecorderFilter_Implementation : public JPH::StateRecorderFilter {

private:
	JPH_StateRecorderFilterFunctions functions;

public:
	JPH_StateRecorderFilter_Implementation(JPH_StateRecorderFilterFunctions functions) : functions(functions) {

	}

	~JPH_StateRecorderFilter_Implementation() override = default;

	bool ShouldSaveBody(
		JPH::Body const& inBody
	) const override {
		if (functions.ShouldSaveBody) {
			return (functions.ShouldSaveBody(
				reinterpret_cast<JPH_Body const*>(&inBody)
			));
		} else {
			return JPH::StateRecorderFilter::ShouldSaveBody(inBody);
		}
	}
	
	bool ShouldSaveConstraint(
		JPH::Constraint const& inConstraint
	) const override {
		if (functions.ShouldSaveConstraint) {
			return (functions.ShouldSaveConstraint(
				reinterpret_cast<JPH_Constraint const*>(&inConstraint)
			));
		} else {
			return JPH::StateRecorderFilter::ShouldSaveConstraint(inConstraint);
		}
	}
	
	bool ShouldSaveContact(
		JPH::BodyID const& inBody1, 
		JPH::BodyID const& inBody2
	) const override {
		if (functions.ShouldSaveContact) {
			return (functions.ShouldSaveContact(
				reinterpret_cast<JPH_BodyID const*>(&inBody1),
				reinterpret_cast<JPH_BodyID const*>(&inBody2)
			));
		} else {
			return JPH::StateRecorderFilter::ShouldSaveContact(inBody1, inBody2);
		}
	}
	
	bool ShouldRestoreContact(
		JPH::BodyID const& inBody1, 
		JPH::BodyID const& inBody2
	) const override {
		if (functions.ShouldRestoreContact) {
			return (functions.ShouldRestoreContact(
				reinterpret_cast<JPH_BodyID const*>(&inBody1),
				reinterpret_cast<JPH_BodyID const*>(&inBody2)
			));
		} else {
			return JPH::StateRecorderFilter::ShouldRestoreContact(inBody1, inBody2);
		}
	}
	
};

//----------------------------------------------------------------

JPH_BodyActivationListener* JPH_BodyActivationListener_Create(JPH_BodyActivationListenerFunctions functions) {
	JPH::BodyActivationListener* callback = new JPH_BodyActivationListener_Implementation(functions);
	return reinterpret_cast<JPH_BodyActivationListener*>(callback);
}

void JPH_BodyActivationListener_Destroy(JPH_BodyActivationListener* self) {
	delete reinterpret_cast<JPH::BodyActivationListener*>(self);
}

//----------------------------------------------------------------

JPH_ContactListener* JPH_ContactListener_Create(JPH_ContactListenerFunctions functions) {
	JPH::ContactListener* callback = new JPH_ContactListener_Implementation(functions);
	return reinterpret_cast<JPH_ContactListener*>(callback);
}

void JPH_ContactListener_Destroy(JPH_ContactListener* self) {
	delete reinterpret_cast<JPH::ContactListener*>(self);
}

//----------------------------------------------------------------

JPH_DebugRenderer* JPH_DebugRenderer_Create(JPH_DebugRendererFunctions functions) {
	JPH::DebugRenderer* callback = new JPH_DebugRenderer_Implementation(functions);
	return reinterpret_cast<JPH_DebugRenderer*>(callback);
}

void JPH_DebugRenderer_Destroy(JPH_DebugRenderer* self) {
	delete reinterpret_cast<JPH::DebugRenderer*>(self);
}

JPH_CAPI JPH_DebugRendererTriangle const* JPH_DebugRenderer_GetElementFromInTriangles(void* inTriangles, uint32_t index) {
	return reinterpret_cast<JPH_DebugRendererTriangle const*>(&static_cast<JPH::DebugRenderer::Triangle*>(inTriangles)[index]);
}

JPH_CAPI JPH_DebugRendererVertex const* JPH_DebugRenderer_GetElementFromInVertices(void* inVertices, uint32_t index) {
	return reinterpret_cast<JPH_DebugRendererVertex const*>(&static_cast<JPH::DebugRenderer::Vertex*>(inVertices)[index]);
}

void JPH_DebugRenderer_NextFrame(JPH_DebugRenderer* self) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->NextFrame();
}

void JPH_DebugRenderer_DrawWireBox(JPH_DebugRenderer* self, JPH_AABox const* inBox, JPH_Color* inColor) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawWireBox(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Color*>(inColor)
	);
}

void JPH_DebugRenderer_DrawWireBox1(JPH_DebugRenderer* self, JPH_OrientedBox const* inBox, JPH_Color* inColor) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawWireBox(
		*reinterpret_cast<JPH::OrientedBox const*>(inBox),
		*reinterpret_cast<JPH::Color*>(inColor)
	);
}

void JPH_DebugRenderer_DrawWireBox2(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_AABox const* inBox, JPH_Color* inColor) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawWireBox(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Color*>(inColor)
	);
}

void JPH_DebugRenderer_DrawMarker(JPH_DebugRenderer* self, JPH_Vec3 const* inPosition, JPH_Color* inColor, float inSize) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawMarker(
		*reinterpret_cast<JPH::Vec3 const*>(inPosition),
		*reinterpret_cast<JPH::Color*>(inColor),
		inSize
	);
}

void JPH_DebugRenderer_DrawArrow(JPH_DebugRenderer* self, JPH_Vec3 const* inFrom, JPH_Vec3 const* inTo, JPH_Color* inColor, float inSize) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawArrow(
		*reinterpret_cast<JPH::Vec3 const*>(inFrom),
		*reinterpret_cast<JPH::Vec3 const*>(inTo),
		*reinterpret_cast<JPH::Color*>(inColor),
		inSize
	);
}

void JPH_DebugRenderer_DrawCoordinateSystem(JPH_DebugRenderer* self, JPH_Matrix44 const* inTransform, float inSize) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawCoordinateSystem(
		*reinterpret_cast<JPH::Mat44 const*>(inTransform),
		inSize
	);
}

void JPH_DebugRenderer_DrawPlane(JPH_DebugRenderer* self, JPH_Vec3 const* inPoint, JPH_Vec3 const* inNormal, JPH_Color* inColor, float inSize) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawPlane(
		*reinterpret_cast<JPH::Vec3 const*>(inPoint),
		*reinterpret_cast<JPH::Vec3 const*>(inNormal),
		*reinterpret_cast<JPH::Color*>(inColor),
		inSize
	);
}

void JPH_DebugRenderer_DrawWireTriangle(JPH_DebugRenderer* self, JPH_Vec3 const* inV1, JPH_Vec3 const* inV2, JPH_Vec3 const* inV3, JPH_Color* inColor) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawWireTriangle(
		*reinterpret_cast<JPH::Vec3 const*>(inV1),
		*reinterpret_cast<JPH::Vec3 const*>(inV2),
		*reinterpret_cast<JPH::Vec3 const*>(inV3),
		*reinterpret_cast<JPH::Color*>(inColor)
	);
}

void JPH_DebugRenderer_DrawWireSphere(JPH_DebugRenderer* self, JPH_Vec3 const* inCenter, float inRadius, JPH_Color* inColor, int inLevel) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawWireSphere(
		*reinterpret_cast<JPH::Vec3 const*>(inCenter),
		inRadius,
		*reinterpret_cast<JPH::Color*>(inColor),
		inLevel
	);
}

void JPH_DebugRenderer_DrawWireUnitSphere(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_Color* inColor, int inLevel) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawWireUnitSphere(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		*reinterpret_cast<JPH::Color*>(inColor),
		inLevel
	);
}

void JPH_DebugRenderer_DrawBox(JPH_DebugRenderer* self, JPH_AABox const* inBox, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawBox(
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawBox1(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_AABox const* inBox, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawBox(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		*reinterpret_cast<JPH::AABox const*>(inBox),
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawSphere(JPH_DebugRenderer* self, JPH_Vec3 const* inCenter, float inRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawSphere(
		*reinterpret_cast<JPH::Vec3 const*>(inCenter),
		inRadius,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawUnitSphere(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawUnitSphere(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawCapsule(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inHalfHeightOfCylinder, float inRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawCapsule(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		inHalfHeightOfCylinder,
		inRadius,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawCylinder(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inHalfHeight, float inRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawCylinder(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		inHalfHeight,
		inRadius,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawOpenCone(JPH_DebugRenderer* self, JPH_Vec3 const* inTop, JPH_Vec3 const* inAxis, JPH_Vec3 const* inPerpendicular, float inHalfAngle, float inLength, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawOpenCone(
		*reinterpret_cast<JPH::Vec3 const*>(inTop),
		*reinterpret_cast<JPH::Vec3 const*>(inAxis),
		*reinterpret_cast<JPH::Vec3 const*>(inPerpendicular),
		inHalfAngle,
		inLength,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawSwingConeLimits(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inSwingYHalfAngle, float inSwingZHalfAngle, float inEdgeLength, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawSwingConeLimits(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		inSwingYHalfAngle,
		inSwingZHalfAngle,
		inEdgeLength,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawSwingPyramidLimits(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inMinSwingYAngle, float inMaxSwingYAngle, float inMinSwingZAngle, float inMaxSwingZAngle, float inEdgeLength, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawSwingPyramidLimits(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		inMinSwingYAngle,
		inMaxSwingYAngle,
		inMinSwingZAngle,
		inMaxSwingZAngle,
		inEdgeLength,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawPie(JPH_DebugRenderer* self, JPH_Vec3 const* inCenter, float inRadius, JPH_Vec3 const* inNormal, JPH_Vec3 const* inAxis, float inMinAngle, float inMaxAngle, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawPie(
		*reinterpret_cast<JPH::Vec3 const*>(inCenter),
		inRadius,
		*reinterpret_cast<JPH::Vec3 const*>(inNormal),
		*reinterpret_cast<JPH::Vec3 const*>(inAxis),
		inMinAngle,
		inMaxAngle,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_DrawTaperedCylinder(JPH_DebugRenderer* self, JPH_Matrix44 const* inMatrix, float inTop, float inBottom, float inTopRadius, float inBottomRadius, JPH_Color* inColor, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawTaperedCylinder(
		*reinterpret_cast<JPH::Mat44 const*>(inMatrix),
		inTop,
		inBottom,
		inTopRadius,
		inBottomRadius,
		*reinterpret_cast<JPH::Color*>(inColor),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

void JPH_DebugRenderer_sCalculateBounds(JPH_DebugRendererVertex const* inVertices, int inVertexCount, JPH_AABox* outResult) {
	*reinterpret_cast<JPH::AABox*>(outResult) = JPH::DebugRenderer::sCalculateBounds(
		reinterpret_cast<JPH::DebugRenderer::Vertex const*>(inVertices),
		inVertexCount
	);
}

void JPH_DebugRenderer_CreateTriangleBatch2(JPH_DebugRenderer* self, JPH_DebugRendererTriangleArray const* inTriangles, JPH_RefTargetVirtualRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(outResult) = reinterpret_cast<JPH::DebugRenderer*>(self)->CreateTriangleBatch(
		*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(inTriangles)
	);
}

void JPH_DebugRenderer_CreateTriangleBatch3(JPH_DebugRenderer* self, JPH_VertexArray const* inVertices, JPH_UnsignedIntArray const* inIndices, JPH_RefTargetVirtualRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(outResult) = reinterpret_cast<JPH::DebugRenderer*>(self)->CreateTriangleBatch(
		*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(inVertices),
		*reinterpret_cast<JPH::Array<unsigned int> const*>(inIndices)
	);
}

void JPH_DebugRenderer_CreateTriangleBatch4(JPH_DebugRenderer* self, JPH_Float3 const* inVertices, int inVertexCount, JPH_IndexedTriangleNoMaterial const* inTriangles, int inTriangleCount, JPH_RefTargetVirtualRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(outResult) = reinterpret_cast<JPH::DebugRenderer*>(self)->CreateTriangleBatch(
		reinterpret_cast<JPH::Float3 const*>(inVertices),
		inVertexCount,
		reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inTriangles),
		inTriangleCount
	);
}

void JPH_DebugRenderer_CreateTriangleBatch5(JPH_DebugRenderer* self, JPH_Float3Array const* inVertices, JPH_IndexedTriangleNoMaterialArray const* inTriangles, JPH_RefTargetVirtualRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(outResult) = reinterpret_cast<JPH::DebugRenderer*>(self)->CreateTriangleBatch(
		*reinterpret_cast<JPH::Array<JPH::Float3> const*>(inVertices),
		*reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(inTriangles)
	);
}

void JPH_DebugRenderer_CreateTriangleBatchForConvex(JPH_DebugRenderer* self, JPH_SupportFunction* inGetSupport, int inLevel, JPH_AABox* outBounds, JPH_RefTargetVirtualRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(outResult) = reinterpret_cast<JPH::DebugRenderer*>(self)->CreateTriangleBatchForConvex(
		*reinterpret_cast<std::function<JPH::Vec3 (JPH::Vec3)>*>(inGetSupport),
		inLevel,
		reinterpret_cast<JPH::AABox*>(outBounds)
	);
}

void JPH_DebugRenderer_CreateTriangleGeometryForConvex(JPH_DebugRenderer* self, JPH_SupportFunction* inGetSupport, JPH_GeometryRef* outResult) {
	*reinterpret_cast<JPH::Ref<JPH::DebugRenderer::Geometry>*>(outResult) = reinterpret_cast<JPH::DebugRenderer*>(self)->CreateTriangleGeometryForConvex(
		*reinterpret_cast<std::function<JPH::Vec3 (JPH::Vec3)>*>(inGetSupport)
	);
}

void JPH_DebugRenderer_DrawGeometry1(JPH_DebugRenderer* self, JPH_Matrix44 const* inModelMatrix, JPH_Color* inModelColor, JPH_GeometryRef const* inGeometry, JPH_ECullMode inCullMode, JPH_ECastShadow inCastShadow, JPH_EDrawMode inDrawMode) {
	reinterpret_cast<JPH::DebugRenderer*>(self)->DrawGeometry(
		*reinterpret_cast<JPH::Mat44 const*>(inModelMatrix),
		*reinterpret_cast<JPH::Color*>(inModelColor),
		*reinterpret_cast<JPH::Ref<JPH::DebugRenderer::Geometry> const*>(inGeometry),
		static_cast<JPH::DebugRenderer::ECullMode>(inCullMode),
		static_cast<JPH::DebugRenderer::ECastShadow>(inCastShadow),
		static_cast<JPH::DebugRenderer::EDrawMode>(inDrawMode)
	);
}

//----------------------------------------------------------------

JPH_DebugRendererSimple* JPH_DebugRendererSimple_Create(JPH_DebugRendererSimpleFunctions functions) {
	JPH::DebugRendererSimple* callback = new JPH_DebugRendererSimple_Implementation(functions);
	return reinterpret_cast<JPH_DebugRendererSimple*>(callback);
}

void JPH_DebugRendererSimple_Destroy(JPH_DebugRendererSimple* self) {
	delete reinterpret_cast<JPH::DebugRendererSimple*>(self);
}

void JPH_DebugRendererSimple_SetCameraPos(JPH_DebugRendererSimple* self, JPH_Vec3 const* inCameraPos) {
	reinterpret_cast<JPH::DebugRendererSimple*>(self)->SetCameraPos(
		*reinterpret_cast<JPH::Vec3 const*>(inCameraPos)
	);
}

//----------------------------------------------------------------

JPH_CharacterContactListener* JPH_CharacterContactListener_Create(JPH_CharacterContactListenerFunctions functions) {
	JPH::CharacterContactListener* callback = new JPH_CharacterContactListener_Implementation(functions);
	return reinterpret_cast<JPH_CharacterContactListener*>(callback);
}

void JPH_CharacterContactListener_Destroy(JPH_CharacterContactListener* self) {
	delete reinterpret_cast<JPH::CharacterContactListener*>(self);
}

//----------------------------------------------------------------

JPH_CharacterVsCharacterCollision* JPH_CharacterVsCharacterCollision_Create(JPH_CharacterVsCharacterCollisionFunctions functions) {
	JPH::CharacterVsCharacterCollision* callback = new JPH_CharacterVsCharacterCollision_Implementation(functions);
	return reinterpret_cast<JPH_CharacterVsCharacterCollision*>(callback);
}

void JPH_CharacterVsCharacterCollision_Destroy(JPH_CharacterVsCharacterCollision* self) {
	delete reinterpret_cast<JPH::CharacterVsCharacterCollision*>(self);
}

//----------------------------------------------------------------

JPH_SoftBodyContactListener* JPH_SoftBodyContactListener_Create(JPH_SoftBodyContactListenerFunctions functions) {
	JPH::SoftBodyContactListener* callback = new JPH_SoftBodyContactListener_Implementation(functions);
	return reinterpret_cast<JPH_SoftBodyContactListener*>(callback);
}

void JPH_SoftBodyContactListener_Destroy(JPH_SoftBodyContactListener* self) {
	delete reinterpret_cast<JPH::SoftBodyContactListener*>(self);
}

//----------------------------------------------------------------

JPH_BroadPhaseLayerInterface* JPH_BroadPhaseLayerInterface_Create(JPH_BroadPhaseLayerInterfaceFunctions functions) {
	JPH::BroadPhaseLayerInterface* callback = new JPH_BroadPhaseLayerInterface_Implementation(functions);
	return reinterpret_cast<JPH_BroadPhaseLayerInterface*>(callback);
}

void JPH_BroadPhaseLayerInterface_Destroy(JPH_BroadPhaseLayerInterface* self) {
	delete reinterpret_cast<JPH::BroadPhaseLayerInterface*>(self);
}

//----------------------------------------------------------------

JPH_ObjectLayerPairFilter* JPH_ObjectLayerPairFilter_Create(JPH_ObjectLayerPairFilterFunctions functions) {
	JPH::ObjectLayerPairFilter* callback = new JPH_ObjectLayerPairFilter_Implementation(functions);
	return reinterpret_cast<JPH_ObjectLayerPairFilter*>(callback);
}

void JPH_ObjectLayerPairFilter_Destroy(JPH_ObjectLayerPairFilter* self) {
	delete reinterpret_cast<JPH::ObjectLayerPairFilter*>(self);
}

//----------------------------------------------------------------

JPH_ObjectVsBroadPhaseLayerFilter* JPH_ObjectVsBroadPhaseLayerFilter_Create(JPH_ObjectVsBroadPhaseLayerFilterFunctions functions) {
	JPH::ObjectVsBroadPhaseLayerFilter* callback = new JPH_ObjectVsBroadPhaseLayerFilter_Implementation(functions);
	return reinterpret_cast<JPH_ObjectVsBroadPhaseLayerFilter*>(callback);
}

void JPH_ObjectVsBroadPhaseLayerFilter_Destroy(JPH_ObjectVsBroadPhaseLayerFilter* self) {
	delete reinterpret_cast<JPH::ObjectVsBroadPhaseLayerFilter*>(self);
}

//----------------------------------------------------------------

JPH_BodyFilter* JPH_BodyFilter_Create(JPH_BodyFilterFunctions functions) {
	JPH::BodyFilter* callback = new JPH_BodyFilter_Implementation(functions);
	return reinterpret_cast<JPH_BodyFilter*>(callback);
}

void JPH_BodyFilter_Destroy(JPH_BodyFilter* self) {
	delete reinterpret_cast<JPH::BodyFilter*>(self);
}

//----------------------------------------------------------------

JPH_BodyDrawFilter* JPH_BodyDrawFilter_Create(JPH_BodyDrawFilterFunctions functions) {
	JPH::BodyDrawFilter* callback = new JPH_BodyDrawFilter_Implementation(functions);
	return reinterpret_cast<JPH_BodyDrawFilter*>(callback);
}

void JPH_BodyDrawFilter_Destroy(JPH_BodyDrawFilter* self) {
	delete reinterpret_cast<JPH::BodyDrawFilter*>(self);
}

//----------------------------------------------------------------

JPH_ShapeFilter* JPH_ShapeFilter_Create(JPH_ShapeFilterFunctions functions) {
	JPH::ShapeFilter* callback = new JPH_ShapeFilter_Implementation(functions);
	return reinterpret_cast<JPH_ShapeFilter*>(callback);
}

void JPH_ShapeFilter_Destroy(JPH_ShapeFilter* self) {
	delete reinterpret_cast<JPH::ShapeFilter*>(self);
}

//----------------------------------------------------------------

JPH_GroupFilter* JPH_GroupFilter_Create(JPH_GroupFilterFunctions functions) {
	JPH::GroupFilter* callback = new JPH_GroupFilter_Implementation(functions);
	return reinterpret_cast<JPH_GroupFilter*>(callback);
}

void JPH_GroupFilter_Destroy(JPH_GroupFilter* self) {
	delete reinterpret_cast<JPH::GroupFilter*>(self);
}

void JPH_GroupFilter_sRestoreFromBinaryState(JPH_StreamIn* inStream, JPH_GroupFilterResult* outResult) {
	*reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>>*>(outResult) = JPH::GroupFilter::sRestoreFromBinaryState(
		*reinterpret_cast<JPH::StreamIn*>(inStream)
	);
}

//----------------------------------------------------------------

JPH_BroadPhaseLayerFilter* JPH_BroadPhaseLayerFilter_Create(JPH_BroadPhaseLayerFilterFunctions functions) {
	JPH::BroadPhaseLayerFilter* callback = new JPH_BroadPhaseLayerFilter_Implementation(functions);
	return reinterpret_cast<JPH_BroadPhaseLayerFilter*>(callback);
}

void JPH_BroadPhaseLayerFilter_Destroy(JPH_BroadPhaseLayerFilter* self) {
	delete reinterpret_cast<JPH::BroadPhaseLayerFilter*>(self);
}

//----------------------------------------------------------------

JPH_ObjectLayerFilter* JPH_ObjectLayerFilter_Create(JPH_ObjectLayerFilterFunctions functions) {
	JPH::ObjectLayerFilter* callback = new JPH_ObjectLayerFilter_Implementation(functions);
	return reinterpret_cast<JPH_ObjectLayerFilter*>(callback);
}

void JPH_ObjectLayerFilter_Destroy(JPH_ObjectLayerFilter* self) {
	delete reinterpret_cast<JPH::ObjectLayerFilter*>(self);
}

//----------------------------------------------------------------

JPH_JobSystem* JPH_JobSystem_Create(JPH_JobSystemFunctions functions) {
	JPH::JobSystem* callback = new JPH_JobSystem_Implementation(functions);
	return reinterpret_cast<JPH_JobSystem*>(callback);
}

void JPH_JobSystem_Destroy(JPH_JobSystem* self) {
	delete reinterpret_cast<JPH::JobSystem*>(self);
}

JPH_CAPI void JPH_JobSystem_SetElementInOutJobs(void* outJobs, uint32_t index, JPH_JobSystemJobHandle* value) {
	static_cast<JPH::JobSystem::JobHandle*>(outJobs)[index] = *reinterpret_cast<JPH::JobSystem::JobHandle*>(value);
}

//----------------------------------------------------------------

JPH_PhysicsStepListener* JPH_PhysicsStepListener_Create(JPH_PhysicsStepListenerFunctions functions) {
	JPH::PhysicsStepListener* callback = new JPH_PhysicsStepListener_Implementation(functions);
	return reinterpret_cast<JPH_PhysicsStepListener*>(callback);
}

void JPH_PhysicsStepListener_Destroy(JPH_PhysicsStepListener* self) {
	delete reinterpret_cast<JPH::PhysicsStepListener*>(self);
}

//----------------------------------------------------------------

JPH_RefTargetVirtual* JPH_RefTargetVirtual_Create(JPH_RefTargetVirtualFunctions functions) {
	JPH::RefTargetVirtual* callback = new JPH_RefTargetVirtual_Implementation(functions);
	return reinterpret_cast<JPH_RefTargetVirtual*>(callback);
}

void JPH_RefTargetVirtual_Destroy(JPH_RefTargetVirtual* self) {
	delete reinterpret_cast<JPH::RefTargetVirtual*>(self);
}

//----------------------------------------------------------------

JPH_SimShapeFilter* JPH_SimShapeFilter_Create(JPH_SimShapeFilterFunctions functions) {
	JPH::SimShapeFilter* callback = new JPH_SimShapeFilter_Implementation(functions);
	return reinterpret_cast<JPH_SimShapeFilter*>(callback);
}

void JPH_SimShapeFilter_Destroy(JPH_SimShapeFilter* self) {
	delete reinterpret_cast<JPH::SimShapeFilter*>(self);
}

//----------------------------------------------------------------

JPH_TempAllocator* JPH_TempAllocator_Create(JPH_TempAllocatorFunctions functions) {
	JPH::TempAllocator* callback = new JPH_TempAllocator_Implementation(functions);
	return reinterpret_cast<JPH_TempAllocator*>(callback);
}

void JPH_TempAllocator_Destroy(JPH_TempAllocator* self) {
	delete reinterpret_cast<JPH::TempAllocator*>(self);
}

//----------------------------------------------------------------

JPH_VehicleCollisionTester* JPH_VehicleCollisionTester_Create(JPH_VehicleCollisionTesterFunctions functions) {
	JPH::VehicleCollisionTester* callback = new JPH_VehicleCollisionTester_Implementation(functions);
	return reinterpret_cast<JPH_VehicleCollisionTester*>(callback);
}

void JPH_VehicleCollisionTester_Destroy(JPH_VehicleCollisionTester* self) {
	delete reinterpret_cast<JPH::VehicleCollisionTester*>(self);
}

ObjectLayer JPH_VehicleCollisionTester_GetObjectLayer(JPH_VehicleCollisionTester const* self) {
	return (reinterpret_cast<JPH::VehicleCollisionTester const*>(self)->GetObjectLayer());
}

void JPH_VehicleCollisionTester_SetObjectLayer(JPH_VehicleCollisionTester* self, ObjectLayer inObjectLayer) {
	reinterpret_cast<JPH::VehicleCollisionTester*>(self)->SetObjectLayer(
		inObjectLayer
	);
}

void JPH_VehicleCollisionTester_SetBroadPhaseLayerFilter(JPH_VehicleCollisionTester* self, JPH_BroadPhaseLayerFilter const* inFilter) {
	reinterpret_cast<JPH::VehicleCollisionTester*>(self)->SetBroadPhaseLayerFilter(
		reinterpret_cast<JPH::BroadPhaseLayerFilter const*>(inFilter)
	);
}

JPH_BroadPhaseLayerFilter const* JPH_VehicleCollisionTester_GetBroadPhaseLayerFilter(JPH_VehicleCollisionTester const* self) {
	return reinterpret_cast<JPH_BroadPhaseLayerFilter const*>(reinterpret_cast<JPH::VehicleCollisionTester const*>(self)->GetBroadPhaseLayerFilter());
}

void JPH_VehicleCollisionTester_SetObjectLayerFilter(JPH_VehicleCollisionTester* self, JPH_ObjectLayerFilter const* inFilter) {
	reinterpret_cast<JPH::VehicleCollisionTester*>(self)->SetObjectLayerFilter(
		reinterpret_cast<JPH::ObjectLayerFilter const*>(inFilter)
	);
}

JPH_ObjectLayerFilter const* JPH_VehicleCollisionTester_GetObjectLayerFilter(JPH_VehicleCollisionTester const* self) {
	return reinterpret_cast<JPH_ObjectLayerFilter const*>(reinterpret_cast<JPH::VehicleCollisionTester const*>(self)->GetObjectLayerFilter());
}

void JPH_VehicleCollisionTester_SetBodyFilter(JPH_VehicleCollisionTester* self, JPH_BodyFilter const* inFilter) {
	reinterpret_cast<JPH::VehicleCollisionTester*>(self)->SetBodyFilter(
		reinterpret_cast<JPH::BodyFilter const*>(inFilter)
	);
}

JPH_BodyFilter const* JPH_VehicleCollisionTester_GetBodyFilter(JPH_VehicleCollisionTester const* self) {
	return reinterpret_cast<JPH_BodyFilter const*>(reinterpret_cast<JPH::VehicleCollisionTester const*>(self)->GetBodyFilter());
}

//----------------------------------------------------------------

JPH_StateRecorderFilter* JPH_StateRecorderFilter_Create(JPH_StateRecorderFilterFunctions functions) {
	JPH::StateRecorderFilter* callback = new JPH_StateRecorderFilter_Implementation(functions);
	return reinterpret_cast<JPH_StateRecorderFilter*>(callback);
}

void JPH_StateRecorderFilter_Destroy(JPH_StateRecorderFilter* self) {
	delete reinterpret_cast<JPH::StateRecorderFilter*>(self);
}

//----------------------------------------------------------------

