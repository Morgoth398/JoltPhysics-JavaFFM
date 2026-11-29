/// MACHINE GENERATED FILE, DO NOT EDIT.
#include "JoltC_SourceIncludes.h"
#include "JoltC_TemplateFunctions.h"

class JPH_CastRayCollector_Implementation : public JPH::CastRayCollector {

private:
	JPH_CastRayCollectorFunctions functions;

public:
	JPH_CastRayCollector_Implementation(JPH_CastRayCollectorFunctions functions) : functions(functions) {

	}

	~JPH_CastRayCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_RayCastResult const*>(&inResult)
		);
	}
};

JPH_CastRayCollector* JPH_CastRayCollector_Create(JPH_CastRayCollectorFunctions functions) {
	JPH::CastRayCollector* callback = new JPH_CastRayCollector_Implementation(functions);
	return reinterpret_cast<JPH_CastRayCollector*>(callback);
}

void JPH_CastRayCollector_Destroy(JPH_CastRayCollector* self) {
	delete reinterpret_cast<JPH::CastRayCollector*>(self);
}

void JPH_CastRayCollector_Reset(JPH_CastRayCollector* self) {
	reinterpret_cast<JPH::CastRayCollector*>(self)->Reset();
}

void JPH_CastRayCollector_UpdateEarlyOutFraction(JPH_CastRayCollector* self, float inFraction) {
	reinterpret_cast<JPH::CastRayCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_CastRayCollector_ResetEarlyOutFraction(JPH_CastRayCollector* self) {
	reinterpret_cast<JPH::CastRayCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_CastRayCollector_ResetEarlyOutFraction1(JPH_CastRayCollector* self, float inFraction) {
	reinterpret_cast<JPH::CastRayCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_CastRayCollector_ForceEarlyOut(JPH_CastRayCollector* self) {
	reinterpret_cast<JPH::CastRayCollector*>(self)->ForceEarlyOut();
}

bool JPH_CastRayCollector_ShouldEarlyOut(JPH_CastRayCollector const* self) {
	return (reinterpret_cast<JPH::CastRayCollector const*>(self)->ShouldEarlyOut());
}

float JPH_CastRayCollector_GetEarlyOutFraction(JPH_CastRayCollector const* self) {
	return (reinterpret_cast<JPH::CastRayCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_CastRayCollector_GetPositiveEarlyOutFraction(JPH_CastRayCollector const* self) {
	return (reinterpret_cast<JPH::CastRayCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_CastShapeCollector_Implementation : public JPH::CastShapeCollector {

private:
	JPH_CastShapeCollectorFunctions functions;

public:
	JPH_CastShapeCollector_Implementation(JPH_CastShapeCollectorFunctions functions) : functions(functions) {

	}

	~JPH_CastShapeCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_ShapeCastResult const*>(&inResult)
		);
	}
};

JPH_CastShapeCollector* JPH_CastShapeCollector_Create(JPH_CastShapeCollectorFunctions functions) {
	JPH::CastShapeCollector* callback = new JPH_CastShapeCollector_Implementation(functions);
	return reinterpret_cast<JPH_CastShapeCollector*>(callback);
}

void JPH_CastShapeCollector_Destroy(JPH_CastShapeCollector* self) {
	delete reinterpret_cast<JPH::CastShapeCollector*>(self);
}

void JPH_CastShapeCollector_Reset(JPH_CastShapeCollector* self) {
	reinterpret_cast<JPH::CastShapeCollector*>(self)->Reset();
}

void JPH_CastShapeCollector_UpdateEarlyOutFraction(JPH_CastShapeCollector* self, float inFraction) {
	reinterpret_cast<JPH::CastShapeCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_CastShapeCollector_ResetEarlyOutFraction(JPH_CastShapeCollector* self) {
	reinterpret_cast<JPH::CastShapeCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_CastShapeCollector_ResetEarlyOutFraction1(JPH_CastShapeCollector* self, float inFraction) {
	reinterpret_cast<JPH::CastShapeCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_CastShapeCollector_ForceEarlyOut(JPH_CastShapeCollector* self) {
	reinterpret_cast<JPH::CastShapeCollector*>(self)->ForceEarlyOut();
}

bool JPH_CastShapeCollector_ShouldEarlyOut(JPH_CastShapeCollector const* self) {
	return (reinterpret_cast<JPH::CastShapeCollector const*>(self)->ShouldEarlyOut());
}

float JPH_CastShapeCollector_GetEarlyOutFraction(JPH_CastShapeCollector const* self) {
	return (reinterpret_cast<JPH::CastShapeCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_CastShapeCollector_GetPositiveEarlyOutFraction(JPH_CastShapeCollector const* self) {
	return (reinterpret_cast<JPH::CastShapeCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_CollidePointCollector_Implementation : public JPH::CollidePointCollector {

private:
	JPH_CollidePointCollectorFunctions functions;

public:
	JPH_CollidePointCollector_Implementation(JPH_CollidePointCollectorFunctions functions) : functions(functions) {

	}

	~JPH_CollidePointCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_CollidePointResult const*>(&inResult)
		);
	}
};

JPH_CollidePointCollector* JPH_CollidePointCollector_Create(JPH_CollidePointCollectorFunctions functions) {
	JPH::CollidePointCollector* callback = new JPH_CollidePointCollector_Implementation(functions);
	return reinterpret_cast<JPH_CollidePointCollector*>(callback);
}

void JPH_CollidePointCollector_Destroy(JPH_CollidePointCollector* self) {
	delete reinterpret_cast<JPH::CollidePointCollector*>(self);
}

void JPH_CollidePointCollector_Reset(JPH_CollidePointCollector* self) {
	reinterpret_cast<JPH::CollidePointCollector*>(self)->Reset();
}

void JPH_CollidePointCollector_UpdateEarlyOutFraction(JPH_CollidePointCollector* self, float inFraction) {
	reinterpret_cast<JPH::CollidePointCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_CollidePointCollector_ResetEarlyOutFraction(JPH_CollidePointCollector* self) {
	reinterpret_cast<JPH::CollidePointCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_CollidePointCollector_ResetEarlyOutFraction1(JPH_CollidePointCollector* self, float inFraction) {
	reinterpret_cast<JPH::CollidePointCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_CollidePointCollector_ForceEarlyOut(JPH_CollidePointCollector* self) {
	reinterpret_cast<JPH::CollidePointCollector*>(self)->ForceEarlyOut();
}

bool JPH_CollidePointCollector_ShouldEarlyOut(JPH_CollidePointCollector const* self) {
	return (reinterpret_cast<JPH::CollidePointCollector const*>(self)->ShouldEarlyOut());
}

float JPH_CollidePointCollector_GetEarlyOutFraction(JPH_CollidePointCollector const* self) {
	return (reinterpret_cast<JPH::CollidePointCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_CollidePointCollector_GetPositiveEarlyOutFraction(JPH_CollidePointCollector const* self) {
	return (reinterpret_cast<JPH::CollidePointCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_CollideShapeCollector_Implementation : public JPH::CollideShapeCollector {

private:
	JPH_CollideShapeCollectorFunctions functions;

public:
	JPH_CollideShapeCollector_Implementation(JPH_CollideShapeCollectorFunctions functions) : functions(functions) {

	}

	~JPH_CollideShapeCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_CollideShapeResult const*>(&inResult)
		);
	}
};

JPH_CollideShapeCollector* JPH_CollideShapeCollector_Create(JPH_CollideShapeCollectorFunctions functions) {
	JPH::CollideShapeCollector* callback = new JPH_CollideShapeCollector_Implementation(functions);
	return reinterpret_cast<JPH_CollideShapeCollector*>(callback);
}

void JPH_CollideShapeCollector_Destroy(JPH_CollideShapeCollector* self) {
	delete reinterpret_cast<JPH::CollideShapeCollector*>(self);
}

void JPH_CollideShapeCollector_Reset(JPH_CollideShapeCollector* self) {
	reinterpret_cast<JPH::CollideShapeCollector*>(self)->Reset();
}

void JPH_CollideShapeCollector_UpdateEarlyOutFraction(JPH_CollideShapeCollector* self, float inFraction) {
	reinterpret_cast<JPH::CollideShapeCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_CollideShapeCollector_ResetEarlyOutFraction(JPH_CollideShapeCollector* self) {
	reinterpret_cast<JPH::CollideShapeCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_CollideShapeCollector_ResetEarlyOutFraction1(JPH_CollideShapeCollector* self, float inFraction) {
	reinterpret_cast<JPH::CollideShapeCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_CollideShapeCollector_ForceEarlyOut(JPH_CollideShapeCollector* self) {
	reinterpret_cast<JPH::CollideShapeCollector*>(self)->ForceEarlyOut();
}

bool JPH_CollideShapeCollector_ShouldEarlyOut(JPH_CollideShapeCollector const* self) {
	return (reinterpret_cast<JPH::CollideShapeCollector const*>(self)->ShouldEarlyOut());
}

float JPH_CollideShapeCollector_GetEarlyOutFraction(JPH_CollideShapeCollector const* self) {
	return (reinterpret_cast<JPH::CollideShapeCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_CollideShapeCollector_GetPositiveEarlyOutFraction(JPH_CollideShapeCollector const* self) {
	return (reinterpret_cast<JPH::CollideShapeCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_TransformedShapeCollector_Implementation : public JPH::TransformedShapeCollector {

private:
	JPH_TransformedShapeCollectorFunctions functions;

public:
	JPH_TransformedShapeCollector_Implementation(JPH_TransformedShapeCollectorFunctions functions) : functions(functions) {

	}

	~JPH_TransformedShapeCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_TransformedShape const*>(&inResult)
		);
	}
};

JPH_TransformedShapeCollector* JPH_TransformedShapeCollector_Create(JPH_TransformedShapeCollectorFunctions functions) {
	JPH::TransformedShapeCollector* callback = new JPH_TransformedShapeCollector_Implementation(functions);
	return reinterpret_cast<JPH_TransformedShapeCollector*>(callback);
}

void JPH_TransformedShapeCollector_Destroy(JPH_TransformedShapeCollector* self) {
	delete reinterpret_cast<JPH::TransformedShapeCollector*>(self);
}

void JPH_TransformedShapeCollector_Reset(JPH_TransformedShapeCollector* self) {
	reinterpret_cast<JPH::TransformedShapeCollector*>(self)->Reset();
}

void JPH_TransformedShapeCollector_UpdateEarlyOutFraction(JPH_TransformedShapeCollector* self, float inFraction) {
	reinterpret_cast<JPH::TransformedShapeCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_TransformedShapeCollector_ResetEarlyOutFraction(JPH_TransformedShapeCollector* self) {
	reinterpret_cast<JPH::TransformedShapeCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_TransformedShapeCollector_ResetEarlyOutFraction1(JPH_TransformedShapeCollector* self, float inFraction) {
	reinterpret_cast<JPH::TransformedShapeCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_TransformedShapeCollector_ForceEarlyOut(JPH_TransformedShapeCollector* self) {
	reinterpret_cast<JPH::TransformedShapeCollector*>(self)->ForceEarlyOut();
}

bool JPH_TransformedShapeCollector_ShouldEarlyOut(JPH_TransformedShapeCollector const* self) {
	return (reinterpret_cast<JPH::TransformedShapeCollector const*>(self)->ShouldEarlyOut());
}

float JPH_TransformedShapeCollector_GetEarlyOutFraction(JPH_TransformedShapeCollector const* self) {
	return (reinterpret_cast<JPH::TransformedShapeCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_TransformedShapeCollector_GetPositiveEarlyOutFraction(JPH_TransformedShapeCollector const* self) {
	return (reinterpret_cast<JPH::TransformedShapeCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_RayCastBodyCollector_Implementation : public JPH::RayCastBodyCollector {

private:
	JPH_RayCastBodyCollectorFunctions functions;

public:
	JPH_RayCastBodyCollector_Implementation(JPH_RayCastBodyCollectorFunctions functions) : functions(functions) {

	}

	~JPH_RayCastBodyCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_BroadPhaseCastResult const*>(&inResult)
		);
	}
};

JPH_RayCastBodyCollector* JPH_RayCastBodyCollector_Create(JPH_RayCastBodyCollectorFunctions functions) {
	JPH::RayCastBodyCollector* callback = new JPH_RayCastBodyCollector_Implementation(functions);
	return reinterpret_cast<JPH_RayCastBodyCollector*>(callback);
}

void JPH_RayCastBodyCollector_Destroy(JPH_RayCastBodyCollector* self) {
	delete reinterpret_cast<JPH::RayCastBodyCollector*>(self);
}

void JPH_RayCastBodyCollector_Reset(JPH_RayCastBodyCollector* self) {
	reinterpret_cast<JPH::RayCastBodyCollector*>(self)->Reset();
}

void JPH_RayCastBodyCollector_UpdateEarlyOutFraction(JPH_RayCastBodyCollector* self, float inFraction) {
	reinterpret_cast<JPH::RayCastBodyCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_RayCastBodyCollector_ResetEarlyOutFraction(JPH_RayCastBodyCollector* self) {
	reinterpret_cast<JPH::RayCastBodyCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_RayCastBodyCollector_ResetEarlyOutFraction1(JPH_RayCastBodyCollector* self, float inFraction) {
	reinterpret_cast<JPH::RayCastBodyCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_RayCastBodyCollector_ForceEarlyOut(JPH_RayCastBodyCollector* self) {
	reinterpret_cast<JPH::RayCastBodyCollector*>(self)->ForceEarlyOut();
}

bool JPH_RayCastBodyCollector_ShouldEarlyOut(JPH_RayCastBodyCollector const* self) {
	return (reinterpret_cast<JPH::RayCastBodyCollector const*>(self)->ShouldEarlyOut());
}

float JPH_RayCastBodyCollector_GetEarlyOutFraction(JPH_RayCastBodyCollector const* self) {
	return (reinterpret_cast<JPH::RayCastBodyCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_RayCastBodyCollector_GetPositiveEarlyOutFraction(JPH_RayCastBodyCollector const* self) {
	return (reinterpret_cast<JPH::RayCastBodyCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_CastShapeBodyCollector_Implementation : public JPH::CastShapeBodyCollector {

private:
	JPH_CastShapeBodyCollectorFunctions functions;

public:
	JPH_CastShapeBodyCollector_Implementation(JPH_CastShapeBodyCollectorFunctions functions) : functions(functions) {

	}

	~JPH_CastShapeBodyCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_BroadPhaseCastResult const*>(&inResult)
		);
	}
};

JPH_CastShapeBodyCollector* JPH_CastShapeBodyCollector_Create(JPH_CastShapeBodyCollectorFunctions functions) {
	JPH::CastShapeBodyCollector* callback = new JPH_CastShapeBodyCollector_Implementation(functions);
	return reinterpret_cast<JPH_CastShapeBodyCollector*>(callback);
}

void JPH_CastShapeBodyCollector_Destroy(JPH_CastShapeBodyCollector* self) {
	delete reinterpret_cast<JPH::CastShapeBodyCollector*>(self);
}

void JPH_CastShapeBodyCollector_Reset(JPH_CastShapeBodyCollector* self) {
	reinterpret_cast<JPH::CastShapeBodyCollector*>(self)->Reset();
}

void JPH_CastShapeBodyCollector_UpdateEarlyOutFraction(JPH_CastShapeBodyCollector* self, float inFraction) {
	reinterpret_cast<JPH::CastShapeBodyCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_CastShapeBodyCollector_ResetEarlyOutFraction(JPH_CastShapeBodyCollector* self) {
	reinterpret_cast<JPH::CastShapeBodyCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_CastShapeBodyCollector_ResetEarlyOutFraction1(JPH_CastShapeBodyCollector* self, float inFraction) {
	reinterpret_cast<JPH::CastShapeBodyCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_CastShapeBodyCollector_ForceEarlyOut(JPH_CastShapeBodyCollector* self) {
	reinterpret_cast<JPH::CastShapeBodyCollector*>(self)->ForceEarlyOut();
}

bool JPH_CastShapeBodyCollector_ShouldEarlyOut(JPH_CastShapeBodyCollector const* self) {
	return (reinterpret_cast<JPH::CastShapeBodyCollector const*>(self)->ShouldEarlyOut());
}

float JPH_CastShapeBodyCollector_GetEarlyOutFraction(JPH_CastShapeBodyCollector const* self) {
	return (reinterpret_cast<JPH::CastShapeBodyCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_CastShapeBodyCollector_GetPositiveEarlyOutFraction(JPH_CastShapeBodyCollector const* self) {
	return (reinterpret_cast<JPH::CastShapeBodyCollector const*>(self)->GetPositiveEarlyOutFraction());
}

class JPH_CollideShapeBodyCollector_Implementation : public JPH::CollideShapeBodyCollector {

private:
	JPH_CollideShapeBodyCollectorFunctions functions;

public:
	JPH_CollideShapeBodyCollector_Implementation(JPH_CollideShapeBodyCollectorFunctions functions) : functions(functions) {

	}

	~JPH_CollideShapeBodyCollector_Implementation() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<JPH_BodyID const*>(&inResult)
		);
	}
};

JPH_CollideShapeBodyCollector* JPH_CollideShapeBodyCollector_Create(JPH_CollideShapeBodyCollectorFunctions functions) {
	JPH::CollideShapeBodyCollector* callback = new JPH_CollideShapeBodyCollector_Implementation(functions);
	return reinterpret_cast<JPH_CollideShapeBodyCollector*>(callback);
}

void JPH_CollideShapeBodyCollector_Destroy(JPH_CollideShapeBodyCollector* self) {
	delete reinterpret_cast<JPH::CollideShapeBodyCollector*>(self);
}

void JPH_CollideShapeBodyCollector_Reset(JPH_CollideShapeBodyCollector* self) {
	reinterpret_cast<JPH::CollideShapeBodyCollector*>(self)->Reset();
}

void JPH_CollideShapeBodyCollector_UpdateEarlyOutFraction(JPH_CollideShapeBodyCollector* self, float inFraction) {
	reinterpret_cast<JPH::CollideShapeBodyCollector*>(self)->UpdateEarlyOutFraction(inFraction);
}

void JPH_CollideShapeBodyCollector_ResetEarlyOutFraction(JPH_CollideShapeBodyCollector* self) {
	reinterpret_cast<JPH::CollideShapeBodyCollector*>(self)->ResetEarlyOutFraction();
}

void JPH_CollideShapeBodyCollector_ResetEarlyOutFraction1(JPH_CollideShapeBodyCollector* self, float inFraction) {
	reinterpret_cast<JPH::CollideShapeBodyCollector*>(self)->ResetEarlyOutFraction(inFraction);
}

void JPH_CollideShapeBodyCollector_ForceEarlyOut(JPH_CollideShapeBodyCollector* self) {
	reinterpret_cast<JPH::CollideShapeBodyCollector*>(self)->ForceEarlyOut();
}

bool JPH_CollideShapeBodyCollector_ShouldEarlyOut(JPH_CollideShapeBodyCollector const* self) {
	return (reinterpret_cast<JPH::CollideShapeBodyCollector const*>(self)->ShouldEarlyOut());
}

float JPH_CollideShapeBodyCollector_GetEarlyOutFraction(JPH_CollideShapeBodyCollector const* self) {
	return (reinterpret_cast<JPH::CollideShapeBodyCollector const*>(self)->GetEarlyOutFraction());
}

float JPH_CollideShapeBodyCollector_GetPositiveEarlyOutFraction(JPH_CollideShapeBodyCollector const* self) {
	return (reinterpret_cast<JPH::CollideShapeBodyCollector const*>(self)->GetPositiveEarlyOutFraction());
}

//----------------------------------------------------------------

JPH_UnitSphereVectors* JPH_UnitSphereVectors_Create() {
	return reinterpret_cast<JPH_UnitSphereVectors*>(new JPH::StaticArray<JPH::Vec3, 1026>());
}

JPH_UnitSphereVectors* JPH_UnitSphereVectors_Create1(JPH_UnitSphereVectors const* inRHS) {
	return reinterpret_cast<JPH_UnitSphereVectors*>(new JPH::StaticArray<JPH::Vec3, 1026>(
		*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(inRHS)
	));
}

void JPH_UnitSphereVectors_Destroy(JPH_UnitSphereVectors* self) {
	delete reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self);
}

void JPH_UnitSphereVectors_Clear(JPH_UnitSphereVectors* self) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->clear();
}

void JPH_UnitSphereVectors_PushBack(JPH_UnitSphereVectors* self, JPH_Vec3 const* inElement) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->push_back(
		*reinterpret_cast<JPH::Vec3 const*>(inElement)
	);
}

void JPH_UnitSphereVectors_PopBack(JPH_UnitSphereVectors* self) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->pop_back();
}

bool JPH_UnitSphereVectors_IsEmpty(JPH_UnitSphereVectors const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(self)->empty();
}

uint32_t JPH_UnitSphereVectors_GetSize(JPH_UnitSphereVectors const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(self)->size();
}

uint32_t JPH_UnitSphereVectors_GetCapacity(JPH_UnitSphereVectors const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(self)->capacity();
}

void JPH_UnitSphereVectors_Resize(JPH_UnitSphereVectors* self, uint32_t inNewSize) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->resize(inNewSize);
}

JPH_Vec3* JPH_UnitSphereVectors_GetData(JPH_UnitSphereVectors* self) {
	return reinterpret_cast<JPH_Vec3*>(reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->data());
}

JPH_Vec3 const* JPH_UnitSphereVectors_GetDataConst(JPH_UnitSphereVectors const* self) {
	return reinterpret_cast<JPH_Vec3 const*>(reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(self)->data());
}

JPH_Vec3* JPH_UnitSphereVectors_At(JPH_UnitSphereVectors* self, uint32_t inIdx) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->at(inIdx));
}

JPH_Vec3 const* JPH_UnitSphereVectors_AtConst(JPH_UnitSphereVectors const* self, uint32_t inIdx) {
	return reinterpret_cast<JPH_Vec3 const*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(self)->at(inIdx));
}

JPH_Vec3* JPH_UnitSphereVectors_Front(JPH_UnitSphereVectors* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->front());
}

JPH_Vec3* JPH_UnitSphereVectors_Back(JPH_UnitSphereVectors* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self)->back());
}

void JPH_UnitSphereVectors_Erase(JPH_UnitSphereVectors* self, uint32_t inIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self);
	array->erase(array->begin() + inIdx);
}

void JPH_UnitSphereVectors_EraseRange(JPH_UnitSphereVectors* self, uint32_t inFirstIdx, uint32_t inLastIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026>*>(self);
	array->erase(array->begin() + inFirstIdx, array->begin() + inLastIdx);
}

uint64_t JPH_UnitSphereVectors_GetHash(JPH_UnitSphereVectors const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 1026> const*>(self)->GetHash();
}

JPH_SupportingFace* JPH_SupportingFace_Create() {
	return reinterpret_cast<JPH_SupportingFace*>(new JPH::StaticArray<JPH::Vec3, 32>());
}

JPH_SupportingFace* JPH_SupportingFace_Create1(JPH_SupportingFace const* inRHS) {
	return reinterpret_cast<JPH_SupportingFace*>(new JPH::StaticArray<JPH::Vec3, 32>(
		*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(inRHS)
	));
}

void JPH_SupportingFace_Destroy(JPH_SupportingFace* self) {
	delete reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self);
}

void JPH_SupportingFace_Clear(JPH_SupportingFace* self) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->clear();
}

void JPH_SupportingFace_PushBack(JPH_SupportingFace* self, JPH_Vec3 const* inElement) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->push_back(
		*reinterpret_cast<JPH::Vec3 const*>(inElement)
	);
}

void JPH_SupportingFace_PopBack(JPH_SupportingFace* self) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->pop_back();
}

bool JPH_SupportingFace_IsEmpty(JPH_SupportingFace const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(self)->empty();
}

uint32_t JPH_SupportingFace_GetSize(JPH_SupportingFace const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(self)->size();
}

uint32_t JPH_SupportingFace_GetCapacity(JPH_SupportingFace const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(self)->capacity();
}

void JPH_SupportingFace_Resize(JPH_SupportingFace* self, uint32_t inNewSize) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->resize(inNewSize);
}

JPH_Vec3* JPH_SupportingFace_GetData(JPH_SupportingFace* self) {
	return reinterpret_cast<JPH_Vec3*>(reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->data());
}

JPH_Vec3 const* JPH_SupportingFace_GetDataConst(JPH_SupportingFace const* self) {
	return reinterpret_cast<JPH_Vec3 const*>(reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(self)->data());
}

JPH_Vec3* JPH_SupportingFace_At(JPH_SupportingFace* self, uint32_t inIdx) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->at(inIdx));
}

JPH_Vec3 const* JPH_SupportingFace_AtConst(JPH_SupportingFace const* self, uint32_t inIdx) {
	return reinterpret_cast<JPH_Vec3 const*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(self)->at(inIdx));
}

JPH_Vec3* JPH_SupportingFace_Front(JPH_SupportingFace* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->front());
}

JPH_Vec3* JPH_SupportingFace_Back(JPH_SupportingFace* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self)->back());
}

void JPH_SupportingFace_Erase(JPH_SupportingFace* self, uint32_t inIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self);
	array->erase(array->begin() + inIdx);
}

void JPH_SupportingFace_EraseRange(JPH_SupportingFace* self, uint32_t inFirstIdx, uint32_t inLastIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32>*>(self);
	array->erase(array->begin() + inFirstIdx, array->begin() + inLastIdx);
}

uint64_t JPH_SupportingFace_GetHash(JPH_SupportingFace const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 32> const*>(self)->GetHash();
}

JPH_ContactPoints* JPH_ContactPoints_Create() {
	return reinterpret_cast<JPH_ContactPoints*>(new JPH::StaticArray<JPH::Vec3, 64>());
}

JPH_ContactPoints* JPH_ContactPoints_Create1(JPH_ContactPoints const* inRHS) {
	return reinterpret_cast<JPH_ContactPoints*>(new JPH::StaticArray<JPH::Vec3, 64>(
		*reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(inRHS)
	));
}

void JPH_ContactPoints_Destroy(JPH_ContactPoints* self) {
	delete reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self);
}

void JPH_ContactPoints_Clear(JPH_ContactPoints* self) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->clear();
}

void JPH_ContactPoints_PushBack(JPH_ContactPoints* self, JPH_Vec3 const* inElement) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->push_back(
		*reinterpret_cast<JPH::Vec3 const*>(inElement)
	);
}

void JPH_ContactPoints_PopBack(JPH_ContactPoints* self) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->pop_back();
}

bool JPH_ContactPoints_IsEmpty(JPH_ContactPoints const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(self)->empty();
}

uint32_t JPH_ContactPoints_GetSize(JPH_ContactPoints const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(self)->size();
}

uint32_t JPH_ContactPoints_GetCapacity(JPH_ContactPoints const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(self)->capacity();
}

void JPH_ContactPoints_Resize(JPH_ContactPoints* self, uint32_t inNewSize) {
	reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->resize(inNewSize);
}

JPH_Vec3* JPH_ContactPoints_GetData(JPH_ContactPoints* self) {
	return reinterpret_cast<JPH_Vec3*>(reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->data());
}

JPH_Vec3 const* JPH_ContactPoints_GetDataConst(JPH_ContactPoints const* self) {
	return reinterpret_cast<JPH_Vec3 const*>(reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(self)->data());
}

JPH_Vec3* JPH_ContactPoints_At(JPH_ContactPoints* self, uint32_t inIdx) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->at(inIdx));
}

JPH_Vec3 const* JPH_ContactPoints_AtConst(JPH_ContactPoints const* self, uint32_t inIdx) {
	return reinterpret_cast<JPH_Vec3 const*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(self)->at(inIdx));
}

JPH_Vec3* JPH_ContactPoints_Front(JPH_ContactPoints* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->front());
}

JPH_Vec3* JPH_ContactPoints_Back(JPH_ContactPoints* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self)->back());
}

void JPH_ContactPoints_Erase(JPH_ContactPoints* self, uint32_t inIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self);
	array->erase(array->begin() + inIdx);
}

void JPH_ContactPoints_EraseRange(JPH_ContactPoints* self, uint32_t inFirstIdx, uint32_t inLastIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64>*>(self);
	array->erase(array->begin() + inFirstIdx, array->begin() + inLastIdx);
}

uint64_t JPH_ContactPoints_GetHash(JPH_ContactPoints const* self) {
	return reinterpret_cast<JPH::StaticArray<JPH::Vec3, 64> const*>(self)->GetHash();
}

JPH_ContactImpulse* JPH_ContactImpulse_Create() {
	return reinterpret_cast<JPH_ContactImpulse*>(new JPH::StaticArray<float, 64>());
}

JPH_ContactImpulse* JPH_ContactImpulse_Create1(JPH_ContactImpulse const* inRHS) {
	return reinterpret_cast<JPH_ContactImpulse*>(new JPH::StaticArray<float, 64>(
		*reinterpret_cast<JPH::StaticArray<float, 64> const*>(inRHS)
	));
}

void JPH_ContactImpulse_Destroy(JPH_ContactImpulse* self) {
	delete reinterpret_cast<JPH::StaticArray<float, 64>*>(self);
}

void JPH_ContactImpulse_Clear(JPH_ContactImpulse* self) {
	reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->clear();
}

void JPH_ContactImpulse_PushBack(JPH_ContactImpulse* self, float const* inElement) {
	reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->push_back(
		*reinterpret_cast<float const*>(inElement)
	);
}

void JPH_ContactImpulse_PopBack(JPH_ContactImpulse* self) {
	reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->pop_back();
}

bool JPH_ContactImpulse_IsEmpty(JPH_ContactImpulse const* self) {
	return reinterpret_cast<JPH::StaticArray<float, 64> const*>(self)->empty();
}

uint32_t JPH_ContactImpulse_GetSize(JPH_ContactImpulse const* self) {
	return reinterpret_cast<JPH::StaticArray<float, 64> const*>(self)->size();
}

uint32_t JPH_ContactImpulse_GetCapacity(JPH_ContactImpulse const* self) {
	return reinterpret_cast<JPH::StaticArray<float, 64> const*>(self)->capacity();
}

void JPH_ContactImpulse_Resize(JPH_ContactImpulse* self, uint32_t inNewSize) {
	reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->resize(inNewSize);
}

float* JPH_ContactImpulse_GetData(JPH_ContactImpulse* self) {
	return reinterpret_cast<float*>(reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->data());
}

float const* JPH_ContactImpulse_GetDataConst(JPH_ContactImpulse const* self) {
	return reinterpret_cast<float const*>(reinterpret_cast<JPH::StaticArray<float, 64> const*>(self)->data());
}

float* JPH_ContactImpulse_At(JPH_ContactImpulse* self, uint32_t inIdx) {
	return reinterpret_cast<float*>(&reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->at(inIdx));
}

float const* JPH_ContactImpulse_AtConst(JPH_ContactImpulse const* self, uint32_t inIdx) {
	return reinterpret_cast<float const*>(&reinterpret_cast<JPH::StaticArray<float, 64> const*>(self)->at(inIdx));
}

float* JPH_ContactImpulse_Front(JPH_ContactImpulse* self) {
	return reinterpret_cast<float*>(&reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->front());
}

float* JPH_ContactImpulse_Back(JPH_ContactImpulse* self) {
	return reinterpret_cast<float*>(&reinterpret_cast<JPH::StaticArray<float, 64>*>(self)->back());
}

void JPH_ContactImpulse_Erase(JPH_ContactImpulse* self, uint32_t inIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<float, 64>*>(self);
	array->erase(array->begin() + inIdx);
}

void JPH_ContactImpulse_EraseRange(JPH_ContactImpulse* self, uint32_t inFirstIdx, uint32_t inLastIdx) {
	auto* array = reinterpret_cast<JPH::StaticArray<float, 64>*>(self);
	array->erase(array->begin() + inFirstIdx, array->begin() + inLastIdx);
}

uint64_t JPH_ContactImpulse_GetHash(JPH_ContactImpulse const* self) {
	return reinterpret_cast<JPH::StaticArray<float, 64> const*>(self)->GetHash();
}

//----------------------------------------------------------------

JPH_BCSResult* JPH_BCSResult_Create() {
	return reinterpret_cast<JPH_BCSResult*>(new JPH::Result<JPH::BodyCreationSettings>());
}

JPH_BCSResult* JPH_BCSResult_Create1(JPH_BCSResult const* inRHS) {
	return reinterpret_cast<JPH_BCSResult*>(new JPH::Result<JPH::BodyCreationSettings>(
		*reinterpret_cast<JPH::Result<JPH::BodyCreationSettings> const*>(inRHS)
	));
}

void JPH_BCSResult_Destroy(JPH_BCSResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::BodyCreationSettings>*>(self);
}

void JPH_BCSResult_Clear(JPH_BCSResult* self) {
	reinterpret_cast<JPH::Result<JPH::BodyCreationSettings>*>(self)->Clear();
}

bool JPH_BCSResult_IsEmpty(JPH_BCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::BodyCreationSettings> const*>(self)->IsEmpty();
}

bool JPH_BCSResult_IsValid(JPH_BCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::BodyCreationSettings> const*>(self)->IsValid();
}

JPH_BodyCreationSettings const* JPH_BCSResult_Get(JPH_BCSResult const* self) {
	return reinterpret_cast<JPH_BodyCreationSettings const*>(
		&reinterpret_cast<JPH::Result<JPH::BodyCreationSettings> const*>(self)->Get()
	);
}

void JPH_BCSResult_Set(JPH_BCSResult* self, JPH_BodyCreationSettings const* inResult) {
	reinterpret_cast<JPH::Result<JPH::BodyCreationSettings>*>(self)->Set(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inResult)
	);
}

bool JPH_BCSResult_HasError(JPH_BCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::BodyCreationSettings> const*>(self)->HasError();
}

char const* JPH_BCSResult_GetError(JPH_BCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::BodyCreationSettings> const*>(self)->GetError().c_str();
}

void JPH_BCSResult_SetError(JPH_BCSResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::BodyCreationSettings>*>(self)->SetError(inError);
}

JPH_ConstraintSettingsResult* JPH_ConstraintSettingsResult_Create() {
	return reinterpret_cast<JPH_ConstraintSettingsResult*>(new JPH::Result<JPH::Ref<JPH::ConstraintSettings>>());
}

JPH_ConstraintSettingsResult* JPH_ConstraintSettingsResult_Create1(JPH_ConstraintSettingsResult const* inRHS) {
	return reinterpret_cast<JPH_ConstraintSettingsResult*>(new JPH::Result<JPH::Ref<JPH::ConstraintSettings>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>> const*>(inRHS)
	));
}

void JPH_ConstraintSettingsResult_Destroy(JPH_ConstraintSettingsResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>>*>(self);
}

void JPH_ConstraintSettingsResult_Clear(JPH_ConstraintSettingsResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>>*>(self)->Clear();
}

bool JPH_ConstraintSettingsResult_IsEmpty(JPH_ConstraintSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>> const*>(self)->IsEmpty();
}

bool JPH_ConstraintSettingsResult_IsValid(JPH_ConstraintSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>> const*>(self)->IsValid();
}

JPH_ConstraintSettingsRef const* JPH_ConstraintSettingsResult_Get(JPH_ConstraintSettingsResult const* self) {
	return reinterpret_cast<JPH_ConstraintSettingsRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>> const*>(self)->Get()
	);
}

void JPH_ConstraintSettingsResult_Set(JPH_ConstraintSettingsResult* self, JPH_ConstraintSettingsRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::ConstraintSettings> const*>(inResult)
	);
}

bool JPH_ConstraintSettingsResult_HasError(JPH_ConstraintSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>> const*>(self)->HasError();
}

char const* JPH_ConstraintSettingsResult_GetError(JPH_ConstraintSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>> const*>(self)->GetError().c_str();
}

void JPH_ConstraintSettingsResult_SetError(JPH_ConstraintSettingsResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::ConstraintSettings>>*>(self)->SetError(inError);
}

JPH_GroupFilterResult* JPH_GroupFilterResult_Create() {
	return reinterpret_cast<JPH_GroupFilterResult*>(new JPH::Result<JPH::Ref<JPH::GroupFilter>>());
}

JPH_GroupFilterResult* JPH_GroupFilterResult_Create1(JPH_GroupFilterResult const* inRHS) {
	return reinterpret_cast<JPH_GroupFilterResult*>(new JPH::Result<JPH::Ref<JPH::GroupFilter>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>> const*>(inRHS)
	));
}

void JPH_GroupFilterResult_Destroy(JPH_GroupFilterResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>>*>(self);
}

void JPH_GroupFilterResult_Clear(JPH_GroupFilterResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>>*>(self)->Clear();
}

bool JPH_GroupFilterResult_IsEmpty(JPH_GroupFilterResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>> const*>(self)->IsEmpty();
}

bool JPH_GroupFilterResult_IsValid(JPH_GroupFilterResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>> const*>(self)->IsValid();
}

JPH_GroupFilterRef const* JPH_GroupFilterResult_Get(JPH_GroupFilterResult const* self) {
	return reinterpret_cast<JPH_GroupFilterRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>> const*>(self)->Get()
	);
}

void JPH_GroupFilterResult_Set(JPH_GroupFilterResult* self, JPH_GroupFilterRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inResult)
	);
}

bool JPH_GroupFilterResult_HasError(JPH_GroupFilterResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>> const*>(self)->HasError();
}

char const* JPH_GroupFilterResult_GetError(JPH_GroupFilterResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>> const*>(self)->GetError().c_str();
}

void JPH_GroupFilterResult_SetError(JPH_GroupFilterResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::GroupFilter>>*>(self)->SetError(inError);
}

JPH_PathConstraintPathResult* JPH_PathConstraintPathResult_Create() {
	return reinterpret_cast<JPH_PathConstraintPathResult*>(new JPH::Result<JPH::Ref<JPH::PathConstraintPath>>());
}

JPH_PathConstraintPathResult* JPH_PathConstraintPathResult_Create1(JPH_PathConstraintPathResult const* inRHS) {
	return reinterpret_cast<JPH_PathConstraintPathResult*>(new JPH::Result<JPH::Ref<JPH::PathConstraintPath>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>> const*>(inRHS)
	));
}

void JPH_PathConstraintPathResult_Destroy(JPH_PathConstraintPathResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>>*>(self);
}

void JPH_PathConstraintPathResult_Clear(JPH_PathConstraintPathResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>>*>(self)->Clear();
}

bool JPH_PathConstraintPathResult_IsEmpty(JPH_PathConstraintPathResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>> const*>(self)->IsEmpty();
}

bool JPH_PathConstraintPathResult_IsValid(JPH_PathConstraintPathResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>> const*>(self)->IsValid();
}

JPH_PathConstraintPathRef const* JPH_PathConstraintPathResult_Get(JPH_PathConstraintPathResult const* self) {
	return reinterpret_cast<JPH_PathConstraintPathRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>> const*>(self)->Get()
	);
}

void JPH_PathConstraintPathResult_Set(JPH_PathConstraintPathResult* self, JPH_PathConstraintPathRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::PathConstraintPath> const*>(inResult)
	);
}

bool JPH_PathConstraintPathResult_HasError(JPH_PathConstraintPathResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>> const*>(self)->HasError();
}

char const* JPH_PathConstraintPathResult_GetError(JPH_PathConstraintPathResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>> const*>(self)->GetError().c_str();
}

void JPH_PathConstraintPathResult_SetError(JPH_PathConstraintPathResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PathConstraintPath>>*>(self)->SetError(inError);
}

JPH_PhysicsMaterialResult* JPH_PhysicsMaterialResult_Create() {
	return reinterpret_cast<JPH_PhysicsMaterialResult*>(new JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>());
}

JPH_PhysicsMaterialResult* JPH_PhysicsMaterialResult_Create1(JPH_PhysicsMaterialResult const* inRHS) {
	return reinterpret_cast<JPH_PhysicsMaterialResult*>(new JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>> const*>(inRHS)
	));
}

void JPH_PhysicsMaterialResult_Destroy(JPH_PhysicsMaterialResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>*>(self);
}

void JPH_PhysicsMaterialResult_Clear(JPH_PhysicsMaterialResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->Clear();
}

bool JPH_PhysicsMaterialResult_IsEmpty(JPH_PhysicsMaterialResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->IsEmpty();
}

bool JPH_PhysicsMaterialResult_IsValid(JPH_PhysicsMaterialResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->IsValid();
}

JPH_PhysicsMaterialRef const* JPH_PhysicsMaterialResult_Get(JPH_PhysicsMaterialResult const* self) {
	return reinterpret_cast<JPH_PhysicsMaterialRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->Get()
	);
}

void JPH_PhysicsMaterialResult_Set(JPH_PhysicsMaterialResult* self, JPH_PhysicsMaterialRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inResult)
	);
}

bool JPH_PhysicsMaterialResult_HasError(JPH_PhysicsMaterialResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->HasError();
}

char const* JPH_PhysicsMaterialResult_GetError(JPH_PhysicsMaterialResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->GetError().c_str();
}

void JPH_PhysicsMaterialResult_SetError(JPH_PhysicsMaterialResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->SetError(inError);
}

JPH_PhysicsSceneResult* JPH_PhysicsSceneResult_Create() {
	return reinterpret_cast<JPH_PhysicsSceneResult*>(new JPH::Result<JPH::Ref<JPH::PhysicsScene>>());
}

JPH_PhysicsSceneResult* JPH_PhysicsSceneResult_Create1(JPH_PhysicsSceneResult const* inRHS) {
	return reinterpret_cast<JPH_PhysicsSceneResult*>(new JPH::Result<JPH::Ref<JPH::PhysicsScene>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>> const*>(inRHS)
	));
}

void JPH_PhysicsSceneResult_Destroy(JPH_PhysicsSceneResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>>*>(self);
}

void JPH_PhysicsSceneResult_Clear(JPH_PhysicsSceneResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>>*>(self)->Clear();
}

bool JPH_PhysicsSceneResult_IsEmpty(JPH_PhysicsSceneResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>> const*>(self)->IsEmpty();
}

bool JPH_PhysicsSceneResult_IsValid(JPH_PhysicsSceneResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>> const*>(self)->IsValid();
}

JPH_PhysicsSceneRef const* JPH_PhysicsSceneResult_Get(JPH_PhysicsSceneResult const* self) {
	return reinterpret_cast<JPH_PhysicsSceneRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>> const*>(self)->Get()
	);
}

void JPH_PhysicsSceneResult_Set(JPH_PhysicsSceneResult* self, JPH_PhysicsSceneRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::PhysicsScene> const*>(inResult)
	);
}

bool JPH_PhysicsSceneResult_HasError(JPH_PhysicsSceneResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>> const*>(self)->HasError();
}

char const* JPH_PhysicsSceneResult_GetError(JPH_PhysicsSceneResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>> const*>(self)->GetError().c_str();
}

void JPH_PhysicsSceneResult_SetError(JPH_PhysicsSceneResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::PhysicsScene>>*>(self)->SetError(inError);
}

JPH_RagdollSettingsResult* JPH_RagdollSettingsResult_Create() {
	return reinterpret_cast<JPH_RagdollSettingsResult*>(new JPH::Result<JPH::Ref<JPH::RagdollSettings>>());
}

JPH_RagdollSettingsResult* JPH_RagdollSettingsResult_Create1(JPH_RagdollSettingsResult const* inRHS) {
	return reinterpret_cast<JPH_RagdollSettingsResult*>(new JPH::Result<JPH::Ref<JPH::RagdollSettings>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>> const*>(inRHS)
	));
}

void JPH_RagdollSettingsResult_Destroy(JPH_RagdollSettingsResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>>*>(self);
}

void JPH_RagdollSettingsResult_Clear(JPH_RagdollSettingsResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>>*>(self)->Clear();
}

bool JPH_RagdollSettingsResult_IsEmpty(JPH_RagdollSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>> const*>(self)->IsEmpty();
}

bool JPH_RagdollSettingsResult_IsValid(JPH_RagdollSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>> const*>(self)->IsValid();
}

JPH_RagdollSettingsRef const* JPH_RagdollSettingsResult_Get(JPH_RagdollSettingsResult const* self) {
	return reinterpret_cast<JPH_RagdollSettingsRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>> const*>(self)->Get()
	);
}

void JPH_RagdollSettingsResult_Set(JPH_RagdollSettingsResult* self, JPH_RagdollSettingsRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::RagdollSettings> const*>(inResult)
	);
}

bool JPH_RagdollSettingsResult_HasError(JPH_RagdollSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>> const*>(self)->HasError();
}

char const* JPH_RagdollSettingsResult_GetError(JPH_RagdollSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>> const*>(self)->GetError().c_str();
}

void JPH_RagdollSettingsResult_SetError(JPH_RagdollSettingsResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::RagdollSettings>>*>(self)->SetError(inError);
}

JPH_ShapeResult* JPH_ShapeResult_Create() {
	return reinterpret_cast<JPH_ShapeResult*>(new JPH::Result<JPH::Ref<JPH::Shape>>());
}

JPH_ShapeResult* JPH_ShapeResult_Create1(JPH_ShapeResult const* inRHS) {
	return reinterpret_cast<JPH_ShapeResult*>(new JPH::Result<JPH::Ref<JPH::Shape>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>> const*>(inRHS)
	));
}

void JPH_ShapeResult_Destroy(JPH_ShapeResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(self);
}

void JPH_ShapeResult_Clear(JPH_ShapeResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(self)->Clear();
}

bool JPH_ShapeResult_IsEmpty(JPH_ShapeResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>> const*>(self)->IsEmpty();
}

bool JPH_ShapeResult_IsValid(JPH_ShapeResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>> const*>(self)->IsValid();
}

JPH_ShapeRef const* JPH_ShapeResult_Get(JPH_ShapeResult const* self) {
	return reinterpret_cast<JPH_ShapeRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>> const*>(self)->Get()
	);
}

void JPH_ShapeResult_Set(JPH_ShapeResult* self, JPH_ShapeRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inResult)
	);
}

bool JPH_ShapeResult_HasError(JPH_ShapeResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>> const*>(self)->HasError();
}

char const* JPH_ShapeResult_GetError(JPH_ShapeResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>> const*>(self)->GetError().c_str();
}

void JPH_ShapeResult_SetError(JPH_ShapeResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::Shape>>*>(self)->SetError(inError);
}

JPH_AnimationResult* JPH_AnimationResult_Create() {
	return reinterpret_cast<JPH_AnimationResult*>(new JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>());
}

JPH_AnimationResult* JPH_AnimationResult_Create1(JPH_AnimationResult const* inRHS) {
	return reinterpret_cast<JPH_AnimationResult*>(new JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>> const*>(inRHS)
	));
}

void JPH_AnimationResult_Destroy(JPH_AnimationResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>*>(self);
}

void JPH_AnimationResult_Clear(JPH_AnimationResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>*>(self)->Clear();
}

bool JPH_AnimationResult_IsEmpty(JPH_AnimationResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>> const*>(self)->IsEmpty();
}

bool JPH_AnimationResult_IsValid(JPH_AnimationResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>> const*>(self)->IsValid();
}

JPH_SkeletalAnimationRef const* JPH_AnimationResult_Get(JPH_AnimationResult const* self) {
	return reinterpret_cast<JPH_SkeletalAnimationRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>> const*>(self)->Get()
	);
}

void JPH_AnimationResult_Set(JPH_AnimationResult* self, JPH_SkeletalAnimationRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::SkeletalAnimation> const*>(inResult)
	);
}

bool JPH_AnimationResult_HasError(JPH_AnimationResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>> const*>(self)->HasError();
}

char const* JPH_AnimationResult_GetError(JPH_AnimationResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>> const*>(self)->GetError().c_str();
}

void JPH_AnimationResult_SetError(JPH_AnimationResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::SkeletalAnimation>>*>(self)->SetError(inError);
}

JPH_SkeletonResult* JPH_SkeletonResult_Create() {
	return reinterpret_cast<JPH_SkeletonResult*>(new JPH::Result<JPH::Ref<JPH::Skeleton>>());
}

JPH_SkeletonResult* JPH_SkeletonResult_Create1(JPH_SkeletonResult const* inRHS) {
	return reinterpret_cast<JPH_SkeletonResult*>(new JPH::Result<JPH::Ref<JPH::Skeleton>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>> const*>(inRHS)
	));
}

void JPH_SkeletonResult_Destroy(JPH_SkeletonResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>>*>(self);
}

void JPH_SkeletonResult_Clear(JPH_SkeletonResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>>*>(self)->Clear();
}

bool JPH_SkeletonResult_IsEmpty(JPH_SkeletonResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>> const*>(self)->IsEmpty();
}

bool JPH_SkeletonResult_IsValid(JPH_SkeletonResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>> const*>(self)->IsValid();
}

JPH_SkeletonRef const* JPH_SkeletonResult_Get(JPH_SkeletonResult const* self) {
	return reinterpret_cast<JPH_SkeletonRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>> const*>(self)->Get()
	);
}

void JPH_SkeletonResult_Set(JPH_SkeletonResult* self, JPH_SkeletonRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::Skeleton> const*>(inResult)
	);
}

bool JPH_SkeletonResult_HasError(JPH_SkeletonResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>> const*>(self)->HasError();
}

char const* JPH_SkeletonResult_GetError(JPH_SkeletonResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>> const*>(self)->GetError().c_str();
}

void JPH_SkeletonResult_SetError(JPH_SkeletonResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::Skeleton>>*>(self)->SetError(inError);
}

JPH_SoftBodySharedSettingsResult* JPH_SoftBodySharedSettingsResult_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsResult*>(new JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>());
}

JPH_SoftBodySharedSettingsResult* JPH_SoftBodySharedSettingsResult_Create1(JPH_SoftBodySharedSettingsResult const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsResult*>(new JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>(
		*reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsResult_Destroy(JPH_SoftBodySharedSettingsResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self);
}

void JPH_SoftBodySharedSettingsResult_Clear(JPH_SoftBodySharedSettingsResult* self) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->Clear();
}

bool JPH_SoftBodySharedSettingsResult_IsEmpty(JPH_SoftBodySharedSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->IsEmpty();
}

bool JPH_SoftBodySharedSettingsResult_IsValid(JPH_SoftBodySharedSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->IsValid();
}

JPH_SoftBodySharedSettingsRef const* JPH_SoftBodySharedSettingsResult_Get(JPH_SoftBodySharedSettingsResult const* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef const*>(
		&reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->Get()
	);
}

void JPH_SoftBodySharedSettingsResult_Set(JPH_SoftBodySharedSettingsResult* self, JPH_SoftBodySharedSettingsRef const* inResult) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->Set(
		*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inResult)
	);
}

bool JPH_SoftBodySharedSettingsResult_HasError(JPH_SoftBodySharedSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->HasError();
}

char const* JPH_SoftBodySharedSettingsResult_GetError(JPH_SoftBodySharedSettingsResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->GetError().c_str();
}

void JPH_SoftBodySharedSettingsResult_SetError(JPH_SoftBodySharedSettingsResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->SetError(inError);
}

JPH_SBCSResult* JPH_SBCSResult_Create() {
	return reinterpret_cast<JPH_SBCSResult*>(new JPH::Result<JPH::SoftBodyCreationSettings>());
}

JPH_SBCSResult* JPH_SBCSResult_Create1(JPH_SBCSResult const* inRHS) {
	return reinterpret_cast<JPH_SBCSResult*>(new JPH::Result<JPH::SoftBodyCreationSettings>(
		*reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings> const*>(inRHS)
	));
}

void JPH_SBCSResult_Destroy(JPH_SBCSResult* self) {
	delete reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings>*>(self);
}

void JPH_SBCSResult_Clear(JPH_SBCSResult* self) {
	reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings>*>(self)->Clear();
}

bool JPH_SBCSResult_IsEmpty(JPH_SBCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings> const*>(self)->IsEmpty();
}

bool JPH_SBCSResult_IsValid(JPH_SBCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings> const*>(self)->IsValid();
}

JPH_SoftBodyCreationSettings const* JPH_SBCSResult_Get(JPH_SBCSResult const* self) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings const*>(
		&reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings> const*>(self)->Get()
	);
}

void JPH_SBCSResult_Set(JPH_SBCSResult* self, JPH_SoftBodyCreationSettings const* inResult) {
	reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings>*>(self)->Set(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inResult)
	);
}

bool JPH_SBCSResult_HasError(JPH_SBCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings> const*>(self)->HasError();
}

char const* JPH_SBCSResult_GetError(JPH_SBCSResult const* self) {
	return reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings> const*>(self)->GetError().c_str();
}

void JPH_SBCSResult_SetError(JPH_SBCSResult* self, char const* inError) {
	reinterpret_cast<JPH::Result<JPH::SoftBodyCreationSettings>*>(self)->SetError(inError);
}

//----------------------------------------------------------------

JPH_PathConstraintPathRefConst* JPH_PathConstraintPathRefConst_Create() {
	return reinterpret_cast<JPH_PathConstraintPathRefConst*>(new JPH::RefConst<JPH::PathConstraintPath>());
}

JPH_PathConstraintPathRefConst* JPH_PathConstraintPathRefConst_Create1(JPH_PathConstraintPath const* inRHS) {
	return reinterpret_cast<JPH_PathConstraintPathRefConst*>(new JPH::RefConst<JPH::PathConstraintPath>(
		reinterpret_cast<JPH::PathConstraintPath const*>(inRHS)
	));
}

JPH_PathConstraintPathRefConst* JPH_PathConstraintPathRefConst_Create2(JPH_PathConstraintPathRefConst const* inRHS) {
	return reinterpret_cast<JPH_PathConstraintPathRefConst*>(new JPH::RefConst<JPH::PathConstraintPath>(
		*reinterpret_cast<JPH::RefConst<JPH::PathConstraintPath> const*>(inRHS)
	));
}

void JPH_PathConstraintPathRefConst_Destroy(JPH_PathConstraintPathRefConst* self) {
	delete reinterpret_cast<JPH::RefConst<JPH::PathConstraintPath>*>(self);
}

JPH_PathConstraintPath const* JPH_PathConstraintPathRefConst_GetPtr(JPH_PathConstraintPathRefConst const* self) {
	return reinterpret_cast<JPH_PathConstraintPath const*>(reinterpret_cast<JPH::RefConst<JPH::PathConstraintPath> const*>(self)->GetPtr());
}

uint64_t JPH_PathConstraintPathRefConst_GetHash(JPH_PathConstraintPathRefConst const* self) {
	return reinterpret_cast<JPH::RefConst<JPH::PathConstraintPath> const*>(self)->GetHash();
}

JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialRefConst_Create() {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst*>(new JPH::RefConst<JPH::PhysicsMaterial>());
}

JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialRefConst_Create1(JPH_PhysicsMaterial const* inRHS) {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst*>(new JPH::RefConst<JPH::PhysicsMaterial>(
		reinterpret_cast<JPH::PhysicsMaterial const*>(inRHS)
	));
}

JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialRefConst_Create2(JPH_PhysicsMaterialRefConst const* inRHS) {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst*>(new JPH::RefConst<JPH::PhysicsMaterial>(
		*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inRHS)
	));
}

void JPH_PhysicsMaterialRefConst_Destroy(JPH_PhysicsMaterialRefConst* self) {
	delete reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial>*>(self);
}

JPH_PhysicsMaterial const* JPH_PhysicsMaterialRefConst_GetPtr(JPH_PhysicsMaterialRefConst const* self) {
	return reinterpret_cast<JPH_PhysicsMaterial const*>(reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(self)->GetPtr());
}

uint64_t JPH_PhysicsMaterialRefConst_GetHash(JPH_PhysicsMaterialRefConst const* self) {
	return reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(self)->GetHash();
}

JPH_ShapeRefConst* JPH_ShapeRefConst_Create() {
	return reinterpret_cast<JPH_ShapeRefConst*>(new JPH::RefConst<JPH::Shape>());
}

JPH_ShapeRefConst* JPH_ShapeRefConst_Create1(JPH_Shape const* inRHS) {
	return reinterpret_cast<JPH_ShapeRefConst*>(new JPH::RefConst<JPH::Shape>(
		reinterpret_cast<JPH::Shape const*>(inRHS)
	));
}

JPH_ShapeRefConst* JPH_ShapeRefConst_Create2(JPH_ShapeRefConst const* inRHS) {
	return reinterpret_cast<JPH_ShapeRefConst*>(new JPH::RefConst<JPH::Shape>(
		*reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inRHS)
	));
}

void JPH_ShapeRefConst_Destroy(JPH_ShapeRefConst* self) {
	delete reinterpret_cast<JPH::RefConst<JPH::Shape>*>(self);
}

JPH_Shape const* JPH_ShapeRefConst_GetPtr(JPH_ShapeRefConst const* self) {
	return reinterpret_cast<JPH_Shape const*>(reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(self)->GetPtr());
}

uint64_t JPH_ShapeRefConst_GetHash(JPH_ShapeRefConst const* self) {
	return reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(self)->GetHash();
}

JPH_ShapeSettingsRefConst* JPH_ShapeSettingsRefConst_Create() {
	return reinterpret_cast<JPH_ShapeSettingsRefConst*>(new JPH::RefConst<JPH::ShapeSettings>());
}

JPH_ShapeSettingsRefConst* JPH_ShapeSettingsRefConst_Create1(JPH_ShapeSettings const* inRHS) {
	return reinterpret_cast<JPH_ShapeSettingsRefConst*>(new JPH::RefConst<JPH::ShapeSettings>(
		reinterpret_cast<JPH::ShapeSettings const*>(inRHS)
	));
}

JPH_ShapeSettingsRefConst* JPH_ShapeSettingsRefConst_Create2(JPH_ShapeSettingsRefConst const* inRHS) {
	return reinterpret_cast<JPH_ShapeSettingsRefConst*>(new JPH::RefConst<JPH::ShapeSettings>(
		*reinterpret_cast<JPH::RefConst<JPH::ShapeSettings> const*>(inRHS)
	));
}

void JPH_ShapeSettingsRefConst_Destroy(JPH_ShapeSettingsRefConst* self) {
	delete reinterpret_cast<JPH::RefConst<JPH::ShapeSettings>*>(self);
}

JPH_ShapeSettings const* JPH_ShapeSettingsRefConst_GetPtr(JPH_ShapeSettingsRefConst const* self) {
	return reinterpret_cast<JPH_ShapeSettings const*>(reinterpret_cast<JPH::RefConst<JPH::ShapeSettings> const*>(self)->GetPtr());
}

uint64_t JPH_ShapeSettingsRefConst_GetHash(JPH_ShapeSettingsRefConst const* self) {
	return reinterpret_cast<JPH::RefConst<JPH::ShapeSettings> const*>(self)->GetHash();
}

JPH_SoftBodySharedSettingsRefConst* JPH_SoftBodySharedSettingsRefConst_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRefConst*>(new JPH::RefConst<JPH::SoftBodySharedSettings>());
}

JPH_SoftBodySharedSettingsRefConst* JPH_SoftBodySharedSettingsRefConst_Create1(JPH_SoftBodySharedSettings const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRefConst*>(new JPH::RefConst<JPH::SoftBodySharedSettings>(
		reinterpret_cast<JPH::SoftBodySharedSettings const*>(inRHS)
	));
}

JPH_SoftBodySharedSettingsRefConst* JPH_SoftBodySharedSettingsRefConst_Create2(JPH_SoftBodySharedSettingsRefConst const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRefConst*>(new JPH::RefConst<JPH::SoftBodySharedSettings>(
		*reinterpret_cast<JPH::RefConst<JPH::SoftBodySharedSettings> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsRefConst_Destroy(JPH_SoftBodySharedSettingsRefConst* self) {
	delete reinterpret_cast<JPH::RefConst<JPH::SoftBodySharedSettings>*>(self);
}

JPH_SoftBodySharedSettings const* JPH_SoftBodySharedSettingsRefConst_GetPtr(JPH_SoftBodySharedSettingsRefConst const* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettings const*>(reinterpret_cast<JPH::RefConst<JPH::SoftBodySharedSettings> const*>(self)->GetPtr());
}

uint64_t JPH_SoftBodySharedSettingsRefConst_GetHash(JPH_SoftBodySharedSettingsRefConst const* self) {
	return reinterpret_cast<JPH::RefConst<JPH::SoftBodySharedSettings> const*>(self)->GetHash();
}

JPH_TwoBodyConstraintSettingsRefConst* JPH_TwoBodyConstraintSettingsRefConst_Create() {
	return reinterpret_cast<JPH_TwoBodyConstraintSettingsRefConst*>(new JPH::RefConst<JPH::TwoBodyConstraintSettings>());
}

JPH_TwoBodyConstraintSettingsRefConst* JPH_TwoBodyConstraintSettingsRefConst_Create1(JPH_TwoBodyConstraintSettings const* inRHS) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettingsRefConst*>(new JPH::RefConst<JPH::TwoBodyConstraintSettings>(
		reinterpret_cast<JPH::TwoBodyConstraintSettings const*>(inRHS)
	));
}

JPH_TwoBodyConstraintSettingsRefConst* JPH_TwoBodyConstraintSettingsRefConst_Create2(JPH_TwoBodyConstraintSettingsRefConst const* inRHS) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettingsRefConst*>(new JPH::RefConst<JPH::TwoBodyConstraintSettings>(
		*reinterpret_cast<JPH::RefConst<JPH::TwoBodyConstraintSettings> const*>(inRHS)
	));
}

void JPH_TwoBodyConstraintSettingsRefConst_Destroy(JPH_TwoBodyConstraintSettingsRefConst* self) {
	delete reinterpret_cast<JPH::RefConst<JPH::TwoBodyConstraintSettings>*>(self);
}

JPH_TwoBodyConstraintSettings const* JPH_TwoBodyConstraintSettingsRefConst_GetPtr(JPH_TwoBodyConstraintSettingsRefConst const* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings const*>(reinterpret_cast<JPH::RefConst<JPH::TwoBodyConstraintSettings> const*>(self)->GetPtr());
}

uint64_t JPH_TwoBodyConstraintSettingsRefConst_GetHash(JPH_TwoBodyConstraintSettingsRefConst const* self) {
	return reinterpret_cast<JPH::RefConst<JPH::TwoBodyConstraintSettings> const*>(self)->GetHash();
}

//----------------------------------------------------------------

JPH_TwoBodyConstraintSettingsRef* JPH_TwoBodyConstraintSettingsRef_Create() {
	return reinterpret_cast<JPH_TwoBodyConstraintSettingsRef*>(new JPH::Ref<JPH::TwoBodyConstraintSettings>());
}

JPH_TwoBodyConstraintSettingsRef* JPH_TwoBodyConstraintSettingsRef_Create1(JPH_TwoBodyConstraintSettings* inRHS) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettingsRef*>(new JPH::Ref<JPH::TwoBodyConstraintSettings>(
		reinterpret_cast<JPH::TwoBodyConstraintSettings*>(inRHS)
	));
}

JPH_TwoBodyConstraintSettingsRef* JPH_TwoBodyConstraintSettingsRef_Create2(JPH_TwoBodyConstraintSettingsRef const* inRHS) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettingsRef*>(new JPH::Ref<JPH::TwoBodyConstraintSettings>(
		*reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings> const*>(inRHS)
	));	
}

void JPH_TwoBodyConstraintSettingsRef_Destroy(JPH_TwoBodyConstraintSettingsRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings>*>(self);
}

JPH_TwoBodyConstraintSettings* JPH_TwoBodyConstraintSettingsRef_GetPtr(JPH_TwoBodyConstraintSettingsRef const* self) {
	return reinterpret_cast<JPH_TwoBodyConstraintSettings*>(reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings> const*>(self)->GetPtr());
}

uint64_t JPH_TwoBodyConstraintSettingsRef_GetHash(JPH_TwoBodyConstraintSettingsRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::TwoBodyConstraintSettings> const*>(self)->GetHash();
}

JPH_PathConstraintPathRef* JPH_PathConstraintPathRef_Create() {
	return reinterpret_cast<JPH_PathConstraintPathRef*>(new JPH::Ref<JPH::PathConstraintPath>());
}

JPH_PathConstraintPathRef* JPH_PathConstraintPathRef_Create1(JPH_PathConstraintPath* inRHS) {
	return reinterpret_cast<JPH_PathConstraintPathRef*>(new JPH::Ref<JPH::PathConstraintPath>(
		reinterpret_cast<JPH::PathConstraintPath*>(inRHS)
	));
}

JPH_PathConstraintPathRef* JPH_PathConstraintPathRef_Create2(JPH_PathConstraintPathRef const* inRHS) {
	return reinterpret_cast<JPH_PathConstraintPathRef*>(new JPH::Ref<JPH::PathConstraintPath>(
		*reinterpret_cast<JPH::Ref<JPH::PathConstraintPath> const*>(inRHS)
	));	
}

void JPH_PathConstraintPathRef_Destroy(JPH_PathConstraintPathRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::PathConstraintPath>*>(self);
}

JPH_PathConstraintPath* JPH_PathConstraintPathRef_GetPtr(JPH_PathConstraintPathRef const* self) {
	return reinterpret_cast<JPH_PathConstraintPath*>(reinterpret_cast<JPH::Ref<JPH::PathConstraintPath> const*>(self)->GetPtr());
}

uint64_t JPH_PathConstraintPathRef_GetHash(JPH_PathConstraintPathRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::PathConstraintPath> const*>(self)->GetHash();
}

JPH_ComputeBufferRef* JPH_ComputeBufferRef_Create() {
	return reinterpret_cast<JPH_ComputeBufferRef*>(new JPH::Ref<JPH::ComputeBuffer>());
}

JPH_ComputeBufferRef* JPH_ComputeBufferRef_Create1(JPH_ComputeBuffer* inRHS) {
	return reinterpret_cast<JPH_ComputeBufferRef*>(new JPH::Ref<JPH::ComputeBuffer>(
		reinterpret_cast<JPH::ComputeBuffer*>(inRHS)
	));
}

JPH_ComputeBufferRef* JPH_ComputeBufferRef_Create2(JPH_ComputeBufferRef const* inRHS) {
	return reinterpret_cast<JPH_ComputeBufferRef*>(new JPH::Ref<JPH::ComputeBuffer>(
		*reinterpret_cast<JPH::Ref<JPH::ComputeBuffer> const*>(inRHS)
	));	
}

void JPH_ComputeBufferRef_Destroy(JPH_ComputeBufferRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::ComputeBuffer>*>(self);
}

JPH_ComputeBuffer* JPH_ComputeBufferRef_GetPtr(JPH_ComputeBufferRef const* self) {
	return reinterpret_cast<JPH_ComputeBuffer*>(reinterpret_cast<JPH::Ref<JPH::ComputeBuffer> const*>(self)->GetPtr());
}

uint64_t JPH_ComputeBufferRef_GetHash(JPH_ComputeBufferRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::ComputeBuffer> const*>(self)->GetHash();
}

JPH_ComputeShaderRef* JPH_ComputeShaderRef_Create() {
	return reinterpret_cast<JPH_ComputeShaderRef*>(new JPH::Ref<JPH::ComputeShader>());
}

JPH_ComputeShaderRef* JPH_ComputeShaderRef_Create1(JPH_ComputeShader* inRHS) {
	return reinterpret_cast<JPH_ComputeShaderRef*>(new JPH::Ref<JPH::ComputeShader>(
		reinterpret_cast<JPH::ComputeShader*>(inRHS)
	));
}

JPH_ComputeShaderRef* JPH_ComputeShaderRef_Create2(JPH_ComputeShaderRef const* inRHS) {
	return reinterpret_cast<JPH_ComputeShaderRef*>(new JPH::Ref<JPH::ComputeShader>(
		*reinterpret_cast<JPH::Ref<JPH::ComputeShader> const*>(inRHS)
	));	
}

void JPH_ComputeShaderRef_Destroy(JPH_ComputeShaderRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::ComputeShader>*>(self);
}

JPH_ComputeShader* JPH_ComputeShaderRef_GetPtr(JPH_ComputeShaderRef const* self) {
	return reinterpret_cast<JPH_ComputeShader*>(reinterpret_cast<JPH::Ref<JPH::ComputeShader> const*>(self)->GetPtr());
}

uint64_t JPH_ComputeShaderRef_GetHash(JPH_ComputeShaderRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::ComputeShader> const*>(self)->GetHash();
}

JPH_ConstraintSettingsRef* JPH_ConstraintSettingsRef_Create() {
	return reinterpret_cast<JPH_ConstraintSettingsRef*>(new JPH::Ref<JPH::ConstraintSettings>());
}

JPH_ConstraintSettingsRef* JPH_ConstraintSettingsRef_Create1(JPH_ConstraintSettings* inRHS) {
	return reinterpret_cast<JPH_ConstraintSettingsRef*>(new JPH::Ref<JPH::ConstraintSettings>(
		reinterpret_cast<JPH::ConstraintSettings*>(inRHS)
	));
}

JPH_ConstraintSettingsRef* JPH_ConstraintSettingsRef_Create2(JPH_ConstraintSettingsRef const* inRHS) {
	return reinterpret_cast<JPH_ConstraintSettingsRef*>(new JPH::Ref<JPH::ConstraintSettings>(
		*reinterpret_cast<JPH::Ref<JPH::ConstraintSettings> const*>(inRHS)
	));	
}

void JPH_ConstraintSettingsRef_Destroy(JPH_ConstraintSettingsRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::ConstraintSettings>*>(self);
}

JPH_ConstraintSettings* JPH_ConstraintSettingsRef_GetPtr(JPH_ConstraintSettingsRef const* self) {
	return reinterpret_cast<JPH_ConstraintSettings*>(reinterpret_cast<JPH::Ref<JPH::ConstraintSettings> const*>(self)->GetPtr());
}

uint64_t JPH_ConstraintSettingsRef_GetHash(JPH_ConstraintSettingsRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::ConstraintSettings> const*>(self)->GetHash();
}

JPH_GeometryRef* JPH_GeometryRef_Create() {
	return reinterpret_cast<JPH_GeometryRef*>(new JPH::Ref<JPH::DebugRenderer::Geometry>());
}

JPH_GeometryRef* JPH_GeometryRef_Create1(JPH_Geometry* inRHS) {
	return reinterpret_cast<JPH_GeometryRef*>(new JPH::Ref<JPH::DebugRenderer::Geometry>(
		reinterpret_cast<JPH::DebugRenderer::Geometry*>(inRHS)
	));
}

JPH_GeometryRef* JPH_GeometryRef_Create2(JPH_GeometryRef const* inRHS) {
	return reinterpret_cast<JPH_GeometryRef*>(new JPH::Ref<JPH::DebugRenderer::Geometry>(
		*reinterpret_cast<JPH::Ref<JPH::DebugRenderer::Geometry> const*>(inRHS)
	));	
}

void JPH_GeometryRef_Destroy(JPH_GeometryRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::DebugRenderer::Geometry>*>(self);
}

JPH_Geometry* JPH_GeometryRef_GetPtr(JPH_GeometryRef const* self) {
	return reinterpret_cast<JPH_Geometry*>(reinterpret_cast<JPH::Ref<JPH::DebugRenderer::Geometry> const*>(self)->GetPtr());
}

uint64_t JPH_GeometryRef_GetHash(JPH_GeometryRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::DebugRenderer::Geometry> const*>(self)->GetHash();
}

JPH_GroupFilterRef* JPH_GroupFilterRef_Create() {
	return reinterpret_cast<JPH_GroupFilterRef*>(new JPH::Ref<JPH::GroupFilter>());
}

JPH_GroupFilterRef* JPH_GroupFilterRef_Create1(JPH_GroupFilter* inRHS) {
	return reinterpret_cast<JPH_GroupFilterRef*>(new JPH::Ref<JPH::GroupFilter>(
		reinterpret_cast<JPH::GroupFilter*>(inRHS)
	));
}

JPH_GroupFilterRef* JPH_GroupFilterRef_Create2(JPH_GroupFilterRef const* inRHS) {
	return reinterpret_cast<JPH_GroupFilterRef*>(new JPH::Ref<JPH::GroupFilter>(
		*reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inRHS)
	));	
}

void JPH_GroupFilterRef_Destroy(JPH_GroupFilterRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::GroupFilter>*>(self);
}

JPH_GroupFilter* JPH_GroupFilterRef_GetPtr(JPH_GroupFilterRef const* self) {
	return reinterpret_cast<JPH_GroupFilter*>(reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(self)->GetPtr());
}

uint64_t JPH_GroupFilterRef_GetHash(JPH_GroupFilterRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(self)->GetHash();
}

JPH_HeightFieldShapeRef* JPH_HeightFieldShapeRef_Create() {
	return reinterpret_cast<JPH_HeightFieldShapeRef*>(new JPH::Ref<JPH::HeightFieldShape>());
}

JPH_HeightFieldShapeRef* JPH_HeightFieldShapeRef_Create1(JPH_HeightFieldShape* inRHS) {
	return reinterpret_cast<JPH_HeightFieldShapeRef*>(new JPH::Ref<JPH::HeightFieldShape>(
		reinterpret_cast<JPH::HeightFieldShape*>(inRHS)
	));
}

JPH_HeightFieldShapeRef* JPH_HeightFieldShapeRef_Create2(JPH_HeightFieldShapeRef const* inRHS) {
	return reinterpret_cast<JPH_HeightFieldShapeRef*>(new JPH::Ref<JPH::HeightFieldShape>(
		*reinterpret_cast<JPH::Ref<JPH::HeightFieldShape> const*>(inRHS)
	));	
}

void JPH_HeightFieldShapeRef_Destroy(JPH_HeightFieldShapeRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::HeightFieldShape>*>(self);
}

JPH_HeightFieldShape* JPH_HeightFieldShapeRef_GetPtr(JPH_HeightFieldShapeRef const* self) {
	return reinterpret_cast<JPH_HeightFieldShape*>(reinterpret_cast<JPH::Ref<JPH::HeightFieldShape> const*>(self)->GetPtr());
}

uint64_t JPH_HeightFieldShapeRef_GetHash(JPH_HeightFieldShapeRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::HeightFieldShape> const*>(self)->GetHash();
}

JPH_MutableCompoundShapeRef* JPH_MutableCompoundShapeRef_Create() {
	return reinterpret_cast<JPH_MutableCompoundShapeRef*>(new JPH::Ref<JPH::MutableCompoundShape>());
}

JPH_MutableCompoundShapeRef* JPH_MutableCompoundShapeRef_Create1(JPH_MutableCompoundShape* inRHS) {
	return reinterpret_cast<JPH_MutableCompoundShapeRef*>(new JPH::Ref<JPH::MutableCompoundShape>(
		reinterpret_cast<JPH::MutableCompoundShape*>(inRHS)
	));
}

JPH_MutableCompoundShapeRef* JPH_MutableCompoundShapeRef_Create2(JPH_MutableCompoundShapeRef const* inRHS) {
	return reinterpret_cast<JPH_MutableCompoundShapeRef*>(new JPH::Ref<JPH::MutableCompoundShape>(
		*reinterpret_cast<JPH::Ref<JPH::MutableCompoundShape> const*>(inRHS)
	));	
}

void JPH_MutableCompoundShapeRef_Destroy(JPH_MutableCompoundShapeRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::MutableCompoundShape>*>(self);
}

JPH_MutableCompoundShape* JPH_MutableCompoundShapeRef_GetPtr(JPH_MutableCompoundShapeRef const* self) {
	return reinterpret_cast<JPH_MutableCompoundShape*>(reinterpret_cast<JPH::Ref<JPH::MutableCompoundShape> const*>(self)->GetPtr());
}

uint64_t JPH_MutableCompoundShapeRef_GetHash(JPH_MutableCompoundShapeRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::MutableCompoundShape> const*>(self)->GetHash();
}

JPH_PhysicsMaterialRef* JPH_PhysicsMaterialRef_Create() {
	return reinterpret_cast<JPH_PhysicsMaterialRef*>(new JPH::Ref<JPH::PhysicsMaterial>());
}

JPH_PhysicsMaterialRef* JPH_PhysicsMaterialRef_Create1(JPH_PhysicsMaterial* inRHS) {
	return reinterpret_cast<JPH_PhysicsMaterialRef*>(new JPH::Ref<JPH::PhysicsMaterial>(
		reinterpret_cast<JPH::PhysicsMaterial*>(inRHS)
	));
}

JPH_PhysicsMaterialRef* JPH_PhysicsMaterialRef_Create2(JPH_PhysicsMaterialRef const* inRHS) {
	return reinterpret_cast<JPH_PhysicsMaterialRef*>(new JPH::Ref<JPH::PhysicsMaterial>(
		*reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inRHS)
	));	
}

void JPH_PhysicsMaterialRef_Destroy(JPH_PhysicsMaterialRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial>*>(self);
}

JPH_PhysicsMaterial* JPH_PhysicsMaterialRef_GetPtr(JPH_PhysicsMaterialRef const* self) {
	return reinterpret_cast<JPH_PhysicsMaterial*>(reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(self)->GetPtr());
}

uint64_t JPH_PhysicsMaterialRef_GetHash(JPH_PhysicsMaterialRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(self)->GetHash();
}

JPH_RefTargetVirtualRef* JPH_RefTargetVirtualRef_Create() {
	return reinterpret_cast<JPH_RefTargetVirtualRef*>(new JPH::Ref<JPH::RefTargetVirtual>());
}

JPH_RefTargetVirtualRef* JPH_RefTargetVirtualRef_Create1(JPH_RefTargetVirtual* inRHS) {
	return reinterpret_cast<JPH_RefTargetVirtualRef*>(new JPH::Ref<JPH::RefTargetVirtual>(
		reinterpret_cast<JPH::RefTargetVirtual*>(inRHS)
	));
}

JPH_RefTargetVirtualRef* JPH_RefTargetVirtualRef_Create2(JPH_RefTargetVirtualRef const* inRHS) {
	return reinterpret_cast<JPH_RefTargetVirtualRef*>(new JPH::Ref<JPH::RefTargetVirtual>(
		*reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual> const*>(inRHS)
	));	
}

void JPH_RefTargetVirtualRef_Destroy(JPH_RefTargetVirtualRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual>*>(self);
}

JPH_RefTargetVirtual* JPH_RefTargetVirtualRef_GetPtr(JPH_RefTargetVirtualRef const* self) {
	return reinterpret_cast<JPH_RefTargetVirtual*>(reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual> const*>(self)->GetPtr());
}

uint64_t JPH_RefTargetVirtualRef_GetHash(JPH_RefTargetVirtualRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::RefTargetVirtual> const*>(self)->GetHash();
}

JPH_ShapeRef* JPH_ShapeRef_Create() {
	return reinterpret_cast<JPH_ShapeRef*>(new JPH::Ref<JPH::Shape>());
}

JPH_ShapeRef* JPH_ShapeRef_Create1(JPH_Shape* inRHS) {
	return reinterpret_cast<JPH_ShapeRef*>(new JPH::Ref<JPH::Shape>(
		reinterpret_cast<JPH::Shape*>(inRHS)
	));
}

JPH_ShapeRef* JPH_ShapeRef_Create2(JPH_ShapeRef const* inRHS) {
	return reinterpret_cast<JPH_ShapeRef*>(new JPH::Ref<JPH::Shape>(
		*reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inRHS)
	));	
}

void JPH_ShapeRef_Destroy(JPH_ShapeRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::Shape>*>(self);
}

JPH_Shape* JPH_ShapeRef_GetPtr(JPH_ShapeRef const* self) {
	return reinterpret_cast<JPH_Shape*>(reinterpret_cast<JPH::Ref<JPH::Shape> const*>(self)->GetPtr());
}

uint64_t JPH_ShapeRef_GetHash(JPH_ShapeRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::Shape> const*>(self)->GetHash();
}

JPH_SkeletonRef* JPH_SkeletonRef_Create() {
	return reinterpret_cast<JPH_SkeletonRef*>(new JPH::Ref<JPH::Skeleton>());
}

JPH_SkeletonRef* JPH_SkeletonRef_Create1(JPH_Skeleton* inRHS) {
	return reinterpret_cast<JPH_SkeletonRef*>(new JPH::Ref<JPH::Skeleton>(
		reinterpret_cast<JPH::Skeleton*>(inRHS)
	));
}

JPH_SkeletonRef* JPH_SkeletonRef_Create2(JPH_SkeletonRef const* inRHS) {
	return reinterpret_cast<JPH_SkeletonRef*>(new JPH::Ref<JPH::Skeleton>(
		*reinterpret_cast<JPH::Ref<JPH::Skeleton> const*>(inRHS)
	));	
}

void JPH_SkeletonRef_Destroy(JPH_SkeletonRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::Skeleton>*>(self);
}

JPH_Skeleton* JPH_SkeletonRef_GetPtr(JPH_SkeletonRef const* self) {
	return reinterpret_cast<JPH_Skeleton*>(reinterpret_cast<JPH::Ref<JPH::Skeleton> const*>(self)->GetPtr());
}

uint64_t JPH_SkeletonRef_GetHash(JPH_SkeletonRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::Skeleton> const*>(self)->GetHash();
}

JPH_SoftBodySharedSettingsRef* JPH_SoftBodySharedSettingsRef_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef*>(new JPH::Ref<JPH::SoftBodySharedSettings>());
}

JPH_SoftBodySharedSettingsRef* JPH_SoftBodySharedSettingsRef_Create1(JPH_SoftBodySharedSettings* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef*>(new JPH::Ref<JPH::SoftBodySharedSettings>(
		reinterpret_cast<JPH::SoftBodySharedSettings*>(inRHS)
	));
}

JPH_SoftBodySharedSettingsRef* JPH_SoftBodySharedSettingsRef_Create2(JPH_SoftBodySharedSettingsRef const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef*>(new JPH::Ref<JPH::SoftBodySharedSettings>(
		*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inRHS)
	));	
}

void JPH_SoftBodySharedSettingsRef_Destroy(JPH_SoftBodySharedSettingsRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings>*>(self);
}

JPH_SoftBodySharedSettings* JPH_SoftBodySharedSettingsRef_GetPtr(JPH_SoftBodySharedSettingsRef const* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettings*>(reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(self)->GetPtr());
}

uint64_t JPH_SoftBodySharedSettingsRef_GetHash(JPH_SoftBodySharedSettingsRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(self)->GetHash();
}

JPH_VehicleControllerSettingsRef* JPH_VehicleControllerSettingsRef_Create() {
	return reinterpret_cast<JPH_VehicleControllerSettingsRef*>(new JPH::Ref<JPH::VehicleControllerSettings>());
}

JPH_VehicleControllerSettingsRef* JPH_VehicleControllerSettingsRef_Create1(JPH_VehicleControllerSettings* inRHS) {
	return reinterpret_cast<JPH_VehicleControllerSettingsRef*>(new JPH::Ref<JPH::VehicleControllerSettings>(
		reinterpret_cast<JPH::VehicleControllerSettings*>(inRHS)
	));
}

JPH_VehicleControllerSettingsRef* JPH_VehicleControllerSettingsRef_Create2(JPH_VehicleControllerSettingsRef const* inRHS) {
	return reinterpret_cast<JPH_VehicleControllerSettingsRef*>(new JPH::Ref<JPH::VehicleControllerSettings>(
		*reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings> const*>(inRHS)
	));	
}

void JPH_VehicleControllerSettingsRef_Destroy(JPH_VehicleControllerSettingsRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings>*>(self);
}

JPH_VehicleControllerSettings* JPH_VehicleControllerSettingsRef_GetPtr(JPH_VehicleControllerSettingsRef const* self) {
	return reinterpret_cast<JPH_VehicleControllerSettings*>(reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings> const*>(self)->GetPtr());
}

uint64_t JPH_VehicleControllerSettingsRef_GetHash(JPH_VehicleControllerSettingsRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::VehicleControllerSettings> const*>(self)->GetHash();
}

JPH_ConstraintRef* JPH_ConstraintRef_Create() {
	return reinterpret_cast<JPH_ConstraintRef*>(new JPH::Ref<JPH::Constraint>());
}

JPH_ConstraintRef* JPH_ConstraintRef_Create1(JPH_Constraint* inRHS) {
	return reinterpret_cast<JPH_ConstraintRef*>(new JPH::Ref<JPH::Constraint>(
		reinterpret_cast<JPH::Constraint*>(inRHS)
	));
}

JPH_ConstraintRef* JPH_ConstraintRef_Create2(JPH_ConstraintRef const* inRHS) {
	return reinterpret_cast<JPH_ConstraintRef*>(new JPH::Ref<JPH::Constraint>(
		*reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(inRHS)
	));	
}

void JPH_ConstraintRef_Destroy(JPH_ConstraintRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::Constraint>*>(self);
}

JPH_Constraint* JPH_ConstraintRef_GetPtr(JPH_ConstraintRef const* self) {
	return reinterpret_cast<JPH_Constraint*>(reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(self)->GetPtr());
}

uint64_t JPH_ConstraintRef_GetHash(JPH_ConstraintRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(self)->GetHash();
}

JPH_WheelSettingsRef* JPH_WheelSettingsRef_Create() {
	return reinterpret_cast<JPH_WheelSettingsRef*>(new JPH::Ref<JPH::WheelSettings>());
}

JPH_WheelSettingsRef* JPH_WheelSettingsRef_Create1(JPH_WheelSettings* inRHS) {
	return reinterpret_cast<JPH_WheelSettingsRef*>(new JPH::Ref<JPH::WheelSettings>(
		reinterpret_cast<JPH::WheelSettings*>(inRHS)
	));
}

JPH_WheelSettingsRef* JPH_WheelSettingsRef_Create2(JPH_WheelSettingsRef const* inRHS) {
	return reinterpret_cast<JPH_WheelSettingsRef*>(new JPH::Ref<JPH::WheelSettings>(
		*reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(inRHS)
	));	
}

void JPH_WheelSettingsRef_Destroy(JPH_WheelSettingsRef* self) {
	delete reinterpret_cast<JPH::Ref<JPH::WheelSettings>*>(self);
}

JPH_WheelSettings* JPH_WheelSettingsRef_GetPtr(JPH_WheelSettingsRef const* self) {
	return reinterpret_cast<JPH_WheelSettings*>(reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(self)->GetPtr());
}

uint64_t JPH_WheelSettingsRef_GetHash(JPH_WheelSettingsRef const* self) {
	return reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(self)->GetHash();
}

//----------------------------------------------------------------

JPH_CharacterBaseRefTarget* JPH_CharacterBaseRefTarget_Create() {
	return reinterpret_cast<JPH_CharacterBaseRefTarget*>(new JPH::RefTarget<JPH::CharacterBase>());
}

JPH_CharacterBaseRefTarget* JPH_CharacterBaseRefTarget_Create1(JPH_CharacterBaseRefTarget const* in) {
	return reinterpret_cast<JPH_CharacterBaseRefTarget*>(new JPH::RefTarget<JPH::CharacterBase>(
		*reinterpret_cast<JPH::RefTarget<JPH::CharacterBase> const*>(in)
	));
}

uint32_t JPH_CharacterBaseRefTarget_GetRefCount(JPH_CharacterBaseRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::CharacterBase> const*>(self)->GetRefCount();
}

void JPH_CharacterBaseRefTarget_AddRef(JPH_CharacterBaseRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::CharacterBase> const*>(self)->AddRef();
}

void JPH_CharacterBaseRefTarget_Release(JPH_CharacterBaseRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::CharacterBase> const*>(self)->Release();
}

void JPH_CharacterBaseRefTarget_SetEmbedded(JPH_CharacterBaseRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::CharacterBase> const*>(self)->SetEmbedded();
}

JPH_CharacterBaseSettingsRefTarget* JPH_CharacterBaseSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_CharacterBaseSettingsRefTarget*>(new JPH::RefTarget<JPH::CharacterBaseSettings>());
}

JPH_CharacterBaseSettingsRefTarget* JPH_CharacterBaseSettingsRefTarget_Create1(JPH_CharacterBaseSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_CharacterBaseSettingsRefTarget*>(new JPH::RefTarget<JPH::CharacterBaseSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::CharacterBaseSettings> const*>(in)
	));
}

uint32_t JPH_CharacterBaseSettingsRefTarget_GetRefCount(JPH_CharacterBaseSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::CharacterBaseSettings> const*>(self)->GetRefCount();
}

void JPH_CharacterBaseSettingsRefTarget_AddRef(JPH_CharacterBaseSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::CharacterBaseSettings> const*>(self)->AddRef();
}

void JPH_CharacterBaseSettingsRefTarget_Release(JPH_CharacterBaseSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::CharacterBaseSettings> const*>(self)->Release();
}

void JPH_CharacterBaseSettingsRefTarget_SetEmbedded(JPH_CharacterBaseSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::CharacterBaseSettings> const*>(self)->SetEmbedded();
}

JPH_ConstraintRefTarget* JPH_ConstraintRefTarget_Create() {
	return reinterpret_cast<JPH_ConstraintRefTarget*>(new JPH::RefTarget<JPH::Constraint>());
}

JPH_ConstraintRefTarget* JPH_ConstraintRefTarget_Create1(JPH_ConstraintRefTarget const* in) {
	return reinterpret_cast<JPH_ConstraintRefTarget*>(new JPH::RefTarget<JPH::Constraint>(
		*reinterpret_cast<JPH::RefTarget<JPH::Constraint> const*>(in)
	));
}

uint32_t JPH_ConstraintRefTarget_GetRefCount(JPH_ConstraintRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::Constraint> const*>(self)->GetRefCount();
}

void JPH_ConstraintRefTarget_AddRef(JPH_ConstraintRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Constraint> const*>(self)->AddRef();
}

void JPH_ConstraintRefTarget_Release(JPH_ConstraintRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Constraint> const*>(self)->Release();
}

void JPH_ConstraintRefTarget_SetEmbedded(JPH_ConstraintRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Constraint> const*>(self)->SetEmbedded();
}

JPH_ConstraintSettingsRefTarget* JPH_ConstraintSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_ConstraintSettingsRefTarget*>(new JPH::RefTarget<JPH::ConstraintSettings>());
}

JPH_ConstraintSettingsRefTarget* JPH_ConstraintSettingsRefTarget_Create1(JPH_ConstraintSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_ConstraintSettingsRefTarget*>(new JPH::RefTarget<JPH::ConstraintSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::ConstraintSettings> const*>(in)
	));
}

uint32_t JPH_ConstraintSettingsRefTarget_GetRefCount(JPH_ConstraintSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::ConstraintSettings> const*>(self)->GetRefCount();
}

void JPH_ConstraintSettingsRefTarget_AddRef(JPH_ConstraintSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::ConstraintSettings> const*>(self)->AddRef();
}

void JPH_ConstraintSettingsRefTarget_Release(JPH_ConstraintSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::ConstraintSettings> const*>(self)->Release();
}

void JPH_ConstraintSettingsRefTarget_SetEmbedded(JPH_ConstraintSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::ConstraintSettings> const*>(self)->SetEmbedded();
}

JPH_GeometryRefTarget* JPH_GeometryRefTarget_Create() {
	return reinterpret_cast<JPH_GeometryRefTarget*>(new JPH::RefTarget<JPH::DebugRenderer::Geometry>());
}

JPH_GeometryRefTarget* JPH_GeometryRefTarget_Create1(JPH_GeometryRefTarget const* in) {
	return reinterpret_cast<JPH_GeometryRefTarget*>(new JPH::RefTarget<JPH::DebugRenderer::Geometry>(
		*reinterpret_cast<JPH::RefTarget<JPH::DebugRenderer::Geometry> const*>(in)
	));
}

uint32_t JPH_GeometryRefTarget_GetRefCount(JPH_GeometryRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::DebugRenderer::Geometry> const*>(self)->GetRefCount();
}

void JPH_GeometryRefTarget_AddRef(JPH_GeometryRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::DebugRenderer::Geometry> const*>(self)->AddRef();
}

void JPH_GeometryRefTarget_Release(JPH_GeometryRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::DebugRenderer::Geometry> const*>(self)->Release();
}

void JPH_GeometryRefTarget_SetEmbedded(JPH_GeometryRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::DebugRenderer::Geometry> const*>(self)->SetEmbedded();
}

JPH_GroupFilterRefTarget* JPH_GroupFilterRefTarget_Create() {
	return reinterpret_cast<JPH_GroupFilterRefTarget*>(new JPH::RefTarget<JPH::GroupFilter>());
}

JPH_GroupFilterRefTarget* JPH_GroupFilterRefTarget_Create1(JPH_GroupFilterRefTarget const* in) {
	return reinterpret_cast<JPH_GroupFilterRefTarget*>(new JPH::RefTarget<JPH::GroupFilter>(
		*reinterpret_cast<JPH::RefTarget<JPH::GroupFilter> const*>(in)
	));
}

uint32_t JPH_GroupFilterRefTarget_GetRefCount(JPH_GroupFilterRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::GroupFilter> const*>(self)->GetRefCount();
}

void JPH_GroupFilterRefTarget_AddRef(JPH_GroupFilterRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::GroupFilter> const*>(self)->AddRef();
}

void JPH_GroupFilterRefTarget_Release(JPH_GroupFilterRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::GroupFilter> const*>(self)->Release();
}

void JPH_GroupFilterRefTarget_SetEmbedded(JPH_GroupFilterRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::GroupFilter> const*>(self)->SetEmbedded();
}

JPH_HairSettingsRefTarget* JPH_HairSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_HairSettingsRefTarget*>(new JPH::RefTarget<JPH::HairSettings>());
}

JPH_HairSettingsRefTarget* JPH_HairSettingsRefTarget_Create1(JPH_HairSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_HairSettingsRefTarget*>(new JPH::RefTarget<JPH::HairSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::HairSettings> const*>(in)
	));
}

uint32_t JPH_HairSettingsRefTarget_GetRefCount(JPH_HairSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::HairSettings> const*>(self)->GetRefCount();
}

void JPH_HairSettingsRefTarget_AddRef(JPH_HairSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::HairSettings> const*>(self)->AddRef();
}

void JPH_HairSettingsRefTarget_Release(JPH_HairSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::HairSettings> const*>(self)->Release();
}

void JPH_HairSettingsRefTarget_SetEmbedded(JPH_HairSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::HairSettings> const*>(self)->SetEmbedded();
}

JPH_HairShadersRefTarget* JPH_HairShadersRefTarget_Create() {
	return reinterpret_cast<JPH_HairShadersRefTarget*>(new JPH::RefTarget<JPH::HairShaders>());
}

JPH_HairShadersRefTarget* JPH_HairShadersRefTarget_Create1(JPH_HairShadersRefTarget const* in) {
	return reinterpret_cast<JPH_HairShadersRefTarget*>(new JPH::RefTarget<JPH::HairShaders>(
		*reinterpret_cast<JPH::RefTarget<JPH::HairShaders> const*>(in)
	));
}

uint32_t JPH_HairShadersRefTarget_GetRefCount(JPH_HairShadersRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::HairShaders> const*>(self)->GetRefCount();
}

void JPH_HairShadersRefTarget_AddRef(JPH_HairShadersRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::HairShaders> const*>(self)->AddRef();
}

void JPH_HairShadersRefTarget_Release(JPH_HairShadersRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::HairShaders> const*>(self)->Release();
}

void JPH_HairShadersRefTarget_SetEmbedded(JPH_HairShadersRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::HairShaders> const*>(self)->SetEmbedded();
}

JPH_PathConstraintPathRefTarget* JPH_PathConstraintPathRefTarget_Create() {
	return reinterpret_cast<JPH_PathConstraintPathRefTarget*>(new JPH::RefTarget<JPH::PathConstraintPath>());
}

JPH_PathConstraintPathRefTarget* JPH_PathConstraintPathRefTarget_Create1(JPH_PathConstraintPathRefTarget const* in) {
	return reinterpret_cast<JPH_PathConstraintPathRefTarget*>(new JPH::RefTarget<JPH::PathConstraintPath>(
		*reinterpret_cast<JPH::RefTarget<JPH::PathConstraintPath> const*>(in)
	));
}

uint32_t JPH_PathConstraintPathRefTarget_GetRefCount(JPH_PathConstraintPathRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::PathConstraintPath> const*>(self)->GetRefCount();
}

void JPH_PathConstraintPathRefTarget_AddRef(JPH_PathConstraintPathRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PathConstraintPath> const*>(self)->AddRef();
}

void JPH_PathConstraintPathRefTarget_Release(JPH_PathConstraintPathRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PathConstraintPath> const*>(self)->Release();
}

void JPH_PathConstraintPathRefTarget_SetEmbedded(JPH_PathConstraintPathRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PathConstraintPath> const*>(self)->SetEmbedded();
}

JPH_PhysicsMaterialRefTarget* JPH_PhysicsMaterialRefTarget_Create() {
	return reinterpret_cast<JPH_PhysicsMaterialRefTarget*>(new JPH::RefTarget<JPH::PhysicsMaterial>());
}

JPH_PhysicsMaterialRefTarget* JPH_PhysicsMaterialRefTarget_Create1(JPH_PhysicsMaterialRefTarget const* in) {
	return reinterpret_cast<JPH_PhysicsMaterialRefTarget*>(new JPH::RefTarget<JPH::PhysicsMaterial>(
		*reinterpret_cast<JPH::RefTarget<JPH::PhysicsMaterial> const*>(in)
	));
}

uint32_t JPH_PhysicsMaterialRefTarget_GetRefCount(JPH_PhysicsMaterialRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::PhysicsMaterial> const*>(self)->GetRefCount();
}

void JPH_PhysicsMaterialRefTarget_AddRef(JPH_PhysicsMaterialRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PhysicsMaterial> const*>(self)->AddRef();
}

void JPH_PhysicsMaterialRefTarget_Release(JPH_PhysicsMaterialRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PhysicsMaterial> const*>(self)->Release();
}

void JPH_PhysicsMaterialRefTarget_SetEmbedded(JPH_PhysicsMaterialRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PhysicsMaterial> const*>(self)->SetEmbedded();
}

JPH_PhysicsSceneRefTarget* JPH_PhysicsSceneRefTarget_Create() {
	return reinterpret_cast<JPH_PhysicsSceneRefTarget*>(new JPH::RefTarget<JPH::PhysicsScene>());
}

JPH_PhysicsSceneRefTarget* JPH_PhysicsSceneRefTarget_Create1(JPH_PhysicsSceneRefTarget const* in) {
	return reinterpret_cast<JPH_PhysicsSceneRefTarget*>(new JPH::RefTarget<JPH::PhysicsScene>(
		*reinterpret_cast<JPH::RefTarget<JPH::PhysicsScene> const*>(in)
	));
}

uint32_t JPH_PhysicsSceneRefTarget_GetRefCount(JPH_PhysicsSceneRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::PhysicsScene> const*>(self)->GetRefCount();
}

void JPH_PhysicsSceneRefTarget_AddRef(JPH_PhysicsSceneRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PhysicsScene> const*>(self)->AddRef();
}

void JPH_PhysicsSceneRefTarget_Release(JPH_PhysicsSceneRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PhysicsScene> const*>(self)->Release();
}

void JPH_PhysicsSceneRefTarget_SetEmbedded(JPH_PhysicsSceneRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::PhysicsScene> const*>(self)->SetEmbedded();
}

JPH_RagdollRefTarget* JPH_RagdollRefTarget_Create() {
	return reinterpret_cast<JPH_RagdollRefTarget*>(new JPH::RefTarget<JPH::Ragdoll>());
}

JPH_RagdollRefTarget* JPH_RagdollRefTarget_Create1(JPH_RagdollRefTarget const* in) {
	return reinterpret_cast<JPH_RagdollRefTarget*>(new JPH::RefTarget<JPH::Ragdoll>(
		*reinterpret_cast<JPH::RefTarget<JPH::Ragdoll> const*>(in)
	));
}

uint32_t JPH_RagdollRefTarget_GetRefCount(JPH_RagdollRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::Ragdoll> const*>(self)->GetRefCount();
}

void JPH_RagdollRefTarget_AddRef(JPH_RagdollRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Ragdoll> const*>(self)->AddRef();
}

void JPH_RagdollRefTarget_Release(JPH_RagdollRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Ragdoll> const*>(self)->Release();
}

void JPH_RagdollRefTarget_SetEmbedded(JPH_RagdollRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Ragdoll> const*>(self)->SetEmbedded();
}

JPH_RagdollSettingsRefTarget* JPH_RagdollSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_RagdollSettingsRefTarget*>(new JPH::RefTarget<JPH::RagdollSettings>());
}

JPH_RagdollSettingsRefTarget* JPH_RagdollSettingsRefTarget_Create1(JPH_RagdollSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_RagdollSettingsRefTarget*>(new JPH::RefTarget<JPH::RagdollSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::RagdollSettings> const*>(in)
	));
}

uint32_t JPH_RagdollSettingsRefTarget_GetRefCount(JPH_RagdollSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::RagdollSettings> const*>(self)->GetRefCount();
}

void JPH_RagdollSettingsRefTarget_AddRef(JPH_RagdollSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::RagdollSettings> const*>(self)->AddRef();
}

void JPH_RagdollSettingsRefTarget_Release(JPH_RagdollSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::RagdollSettings> const*>(self)->Release();
}

void JPH_RagdollSettingsRefTarget_SetEmbedded(JPH_RagdollSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::RagdollSettings> const*>(self)->SetEmbedded();
}

JPH_ShapeRefTarget* JPH_ShapeRefTarget_Create() {
	return reinterpret_cast<JPH_ShapeRefTarget*>(new JPH::RefTarget<JPH::Shape>());
}

JPH_ShapeRefTarget* JPH_ShapeRefTarget_Create1(JPH_ShapeRefTarget const* in) {
	return reinterpret_cast<JPH_ShapeRefTarget*>(new JPH::RefTarget<JPH::Shape>(
		*reinterpret_cast<JPH::RefTarget<JPH::Shape> const*>(in)
	));
}

uint32_t JPH_ShapeRefTarget_GetRefCount(JPH_ShapeRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::Shape> const*>(self)->GetRefCount();
}

void JPH_ShapeRefTarget_AddRef(JPH_ShapeRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Shape> const*>(self)->AddRef();
}

void JPH_ShapeRefTarget_Release(JPH_ShapeRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Shape> const*>(self)->Release();
}

void JPH_ShapeRefTarget_SetEmbedded(JPH_ShapeRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Shape> const*>(self)->SetEmbedded();
}

JPH_ShapeSettingsRefTarget* JPH_ShapeSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_ShapeSettingsRefTarget*>(new JPH::RefTarget<JPH::ShapeSettings>());
}

JPH_ShapeSettingsRefTarget* JPH_ShapeSettingsRefTarget_Create1(JPH_ShapeSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_ShapeSettingsRefTarget*>(new JPH::RefTarget<JPH::ShapeSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::ShapeSettings> const*>(in)
	));
}

uint32_t JPH_ShapeSettingsRefTarget_GetRefCount(JPH_ShapeSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::ShapeSettings> const*>(self)->GetRefCount();
}

void JPH_ShapeSettingsRefTarget_AddRef(JPH_ShapeSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::ShapeSettings> const*>(self)->AddRef();
}

void JPH_ShapeSettingsRefTarget_Release(JPH_ShapeSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::ShapeSettings> const*>(self)->Release();
}

void JPH_ShapeSettingsRefTarget_SetEmbedded(JPH_ShapeSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::ShapeSettings> const*>(self)->SetEmbedded();
}

JPH_SkeletalAnimationRefTarget* JPH_SkeletalAnimationRefTarget_Create() {
	return reinterpret_cast<JPH_SkeletalAnimationRefTarget*>(new JPH::RefTarget<JPH::SkeletalAnimation>());
}

JPH_SkeletalAnimationRefTarget* JPH_SkeletalAnimationRefTarget_Create1(JPH_SkeletalAnimationRefTarget const* in) {
	return reinterpret_cast<JPH_SkeletalAnimationRefTarget*>(new JPH::RefTarget<JPH::SkeletalAnimation>(
		*reinterpret_cast<JPH::RefTarget<JPH::SkeletalAnimation> const*>(in)
	));
}

uint32_t JPH_SkeletalAnimationRefTarget_GetRefCount(JPH_SkeletalAnimationRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::SkeletalAnimation> const*>(self)->GetRefCount();
}

void JPH_SkeletalAnimationRefTarget_AddRef(JPH_SkeletalAnimationRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SkeletalAnimation> const*>(self)->AddRef();
}

void JPH_SkeletalAnimationRefTarget_Release(JPH_SkeletalAnimationRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SkeletalAnimation> const*>(self)->Release();
}

void JPH_SkeletalAnimationRefTarget_SetEmbedded(JPH_SkeletalAnimationRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SkeletalAnimation> const*>(self)->SetEmbedded();
}

JPH_SkeletonRefTarget* JPH_SkeletonRefTarget_Create() {
	return reinterpret_cast<JPH_SkeletonRefTarget*>(new JPH::RefTarget<JPH::Skeleton>());
}

JPH_SkeletonRefTarget* JPH_SkeletonRefTarget_Create1(JPH_SkeletonRefTarget const* in) {
	return reinterpret_cast<JPH_SkeletonRefTarget*>(new JPH::RefTarget<JPH::Skeleton>(
		*reinterpret_cast<JPH::RefTarget<JPH::Skeleton> const*>(in)
	));
}

uint32_t JPH_SkeletonRefTarget_GetRefCount(JPH_SkeletonRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::Skeleton> const*>(self)->GetRefCount();
}

void JPH_SkeletonRefTarget_AddRef(JPH_SkeletonRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Skeleton> const*>(self)->AddRef();
}

void JPH_SkeletonRefTarget_Release(JPH_SkeletonRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Skeleton> const*>(self)->Release();
}

void JPH_SkeletonRefTarget_SetEmbedded(JPH_SkeletonRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::Skeleton> const*>(self)->SetEmbedded();
}

JPH_SkeletonMapperRefTarget* JPH_SkeletonMapperRefTarget_Create() {
	return reinterpret_cast<JPH_SkeletonMapperRefTarget*>(new JPH::RefTarget<JPH::SkeletonMapper>());
}

JPH_SkeletonMapperRefTarget* JPH_SkeletonMapperRefTarget_Create1(JPH_SkeletonMapperRefTarget const* in) {
	return reinterpret_cast<JPH_SkeletonMapperRefTarget*>(new JPH::RefTarget<JPH::SkeletonMapper>(
		*reinterpret_cast<JPH::RefTarget<JPH::SkeletonMapper> const*>(in)
	));
}

uint32_t JPH_SkeletonMapperRefTarget_GetRefCount(JPH_SkeletonMapperRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::SkeletonMapper> const*>(self)->GetRefCount();
}

void JPH_SkeletonMapperRefTarget_AddRef(JPH_SkeletonMapperRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SkeletonMapper> const*>(self)->AddRef();
}

void JPH_SkeletonMapperRefTarget_Release(JPH_SkeletonMapperRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SkeletonMapper> const*>(self)->Release();
}

void JPH_SkeletonMapperRefTarget_SetEmbedded(JPH_SkeletonMapperRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SkeletonMapper> const*>(self)->SetEmbedded();
}

JPH_SoftBodySharedSettingsRefTarget* JPH_SoftBodySharedSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRefTarget*>(new JPH::RefTarget<JPH::SoftBodySharedSettings>());
}

JPH_SoftBodySharedSettingsRefTarget* JPH_SoftBodySharedSettingsRefTarget_Create1(JPH_SoftBodySharedSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRefTarget*>(new JPH::RefTarget<JPH::SoftBodySharedSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::SoftBodySharedSettings> const*>(in)
	));
}

uint32_t JPH_SoftBodySharedSettingsRefTarget_GetRefCount(JPH_SoftBodySharedSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::SoftBodySharedSettings> const*>(self)->GetRefCount();
}

void JPH_SoftBodySharedSettingsRefTarget_AddRef(JPH_SoftBodySharedSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SoftBodySharedSettings> const*>(self)->AddRef();
}

void JPH_SoftBodySharedSettingsRefTarget_Release(JPH_SoftBodySharedSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SoftBodySharedSettings> const*>(self)->Release();
}

void JPH_SoftBodySharedSettingsRefTarget_SetEmbedded(JPH_SoftBodySharedSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::SoftBodySharedSettings> const*>(self)->SetEmbedded();
}

JPH_VehicleCollisionTesterRefTarget* JPH_VehicleCollisionTesterRefTarget_Create() {
	return reinterpret_cast<JPH_VehicleCollisionTesterRefTarget*>(new JPH::RefTarget<JPH::VehicleCollisionTester>());
}

JPH_VehicleCollisionTesterRefTarget* JPH_VehicleCollisionTesterRefTarget_Create1(JPH_VehicleCollisionTesterRefTarget const* in) {
	return reinterpret_cast<JPH_VehicleCollisionTesterRefTarget*>(new JPH::RefTarget<JPH::VehicleCollisionTester>(
		*reinterpret_cast<JPH::RefTarget<JPH::VehicleCollisionTester> const*>(in)
	));
}

uint32_t JPH_VehicleCollisionTesterRefTarget_GetRefCount(JPH_VehicleCollisionTesterRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::VehicleCollisionTester> const*>(self)->GetRefCount();
}

void JPH_VehicleCollisionTesterRefTarget_AddRef(JPH_VehicleCollisionTesterRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::VehicleCollisionTester> const*>(self)->AddRef();
}

void JPH_VehicleCollisionTesterRefTarget_Release(JPH_VehicleCollisionTesterRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::VehicleCollisionTester> const*>(self)->Release();
}

void JPH_VehicleCollisionTesterRefTarget_SetEmbedded(JPH_VehicleCollisionTesterRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::VehicleCollisionTester> const*>(self)->SetEmbedded();
}

JPH_VehicleControllerSettingsRefTarget* JPH_VehicleControllerSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_VehicleControllerSettingsRefTarget*>(new JPH::RefTarget<JPH::VehicleControllerSettings>());
}

JPH_VehicleControllerSettingsRefTarget* JPH_VehicleControllerSettingsRefTarget_Create1(JPH_VehicleControllerSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_VehicleControllerSettingsRefTarget*>(new JPH::RefTarget<JPH::VehicleControllerSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::VehicleControllerSettings> const*>(in)
	));
}

uint32_t JPH_VehicleControllerSettingsRefTarget_GetRefCount(JPH_VehicleControllerSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::VehicleControllerSettings> const*>(self)->GetRefCount();
}

void JPH_VehicleControllerSettingsRefTarget_AddRef(JPH_VehicleControllerSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::VehicleControllerSettings> const*>(self)->AddRef();
}

void JPH_VehicleControllerSettingsRefTarget_Release(JPH_VehicleControllerSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::VehicleControllerSettings> const*>(self)->Release();
}

void JPH_VehicleControllerSettingsRefTarget_SetEmbedded(JPH_VehicleControllerSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::VehicleControllerSettings> const*>(self)->SetEmbedded();
}

JPH_WheelSettingsRefTarget* JPH_WheelSettingsRefTarget_Create() {
	return reinterpret_cast<JPH_WheelSettingsRefTarget*>(new JPH::RefTarget<JPH::WheelSettings>());
}

JPH_WheelSettingsRefTarget* JPH_WheelSettingsRefTarget_Create1(JPH_WheelSettingsRefTarget const* in) {
	return reinterpret_cast<JPH_WheelSettingsRefTarget*>(new JPH::RefTarget<JPH::WheelSettings>(
		*reinterpret_cast<JPH::RefTarget<JPH::WheelSettings> const*>(in)
	));
}

uint32_t JPH_WheelSettingsRefTarget_GetRefCount(JPH_WheelSettingsRefTarget const* self) {
	return reinterpret_cast<JPH::RefTarget<JPH::WheelSettings> const*>(self)->GetRefCount();
}

void JPH_WheelSettingsRefTarget_AddRef(JPH_WheelSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::WheelSettings> const*>(self)->AddRef();
}

void JPH_WheelSettingsRefTarget_Release(JPH_WheelSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::WheelSettings> const*>(self)->Release();
}

void JPH_WheelSettingsRefTarget_SetEmbedded(JPH_WheelSettingsRefTarget const* self) {
	reinterpret_cast<JPH::RefTarget<JPH::WheelSettings> const*>(self)->SetEmbedded();
}

//----------------------------------------------------------------

JPH_Keyframes* JPH_Keyframes_Create() {
	return reinterpret_cast<JPH_Keyframes*>(new JPH::Array<JPH::SkeletalAnimation::Keyframe>());
}

JPH_Keyframes* JPH_Keyframes_Create1(size_t inLength) {
	return reinterpret_cast<JPH_Keyframes*>(new JPH::Array<JPH::SkeletalAnimation::Keyframe>(inLength));
}

JPH_Keyframes* JPH_Keyframes_Create2(size_t inLength, JPH_SkeletalAnimationKeyframe const* inValue) {
	return reinterpret_cast<JPH_Keyframes*>(new JPH::Array<JPH::SkeletalAnimation::Keyframe>(
		inLength,
		*reinterpret_cast<JPH::SkeletalAnimation::Keyframe const*>(inValue)
	));
}

JPH_Keyframes* JPH_Keyframes_Create3(JPH_Keyframes const* inRHS) {
	return reinterpret_cast<JPH_Keyframes*>(new JPH::Array<JPH::SkeletalAnimation::Keyframe>(
		*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(inRHS)
	));
}

void JPH_Keyframes_Destroy(JPH_Keyframes* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self);
}

void JPH_Keyframes_Assign(JPH_Keyframes* self, JPH_Keyframes const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(inRHS);
}

void JPH_Keyframes_AssignRange(JPH_Keyframes* self, JPH_SkeletalAnimationKeyframe const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletalAnimation::Keyframe const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->assign(first, first + inCount);
}

void JPH_Keyframes_Swap(JPH_Keyframes* self, JPH_Keyframes* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(inRHS));
}

void JPH_Keyframes_Clear(JPH_Keyframes* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->clear();
}

void JPH_Keyframes_Reserve(JPH_Keyframes* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->reserve(inNewCapacity);
}

void JPH_Keyframes_Resize(JPH_Keyframes* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->resize(inNewSize);
}

void JPH_Keyframes_Resize1(JPH_Keyframes* self, size_t inNewSize, JPH_SkeletalAnimationKeyframe const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletalAnimation::Keyframe const*>(inValue)
	);
}

void JPH_Keyframes_ShrinkToFit(JPH_Keyframes* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->shrink_to_fit();
}

void JPH_Keyframes_PushBack(JPH_Keyframes* self, JPH_SkeletalAnimationKeyframe const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletalAnimation::Keyframe const*>(inValue)
	);
}

void JPH_Keyframes_PopBack(JPH_Keyframes* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->pop_back();
}

void JPH_Keyframes_Insert(JPH_Keyframes* self, size_t inIndex, JPH_SkeletalAnimationKeyframe const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletalAnimation::Keyframe const*>(inValue));
}

void JPH_Keyframes_Erase(JPH_Keyframes* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_Keyframes_EraseRange(JPH_Keyframes* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_Keyframes_GetSize(JPH_Keyframes const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(self)->size();
}

size_t JPH_Keyframes_GetCapacity(JPH_Keyframes const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(self)->capacity();
}

bool JPH_Keyframes_IsEmpty(JPH_Keyframes const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(self)->empty();
}

JPH_SkeletalAnimationKeyframe* JPH_Keyframes_Get(JPH_Keyframes* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletalAnimationKeyframe*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->at(inIndex));
}

JPH_SkeletalAnimationKeyframe const* JPH_Keyframes_GetConst(JPH_Keyframes const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletalAnimationKeyframe const*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(self)->at(inIndex));
}

JPH_SkeletalAnimationKeyframe* JPH_Keyframes_Front(JPH_Keyframes* self) {
	return reinterpret_cast<JPH_SkeletalAnimationKeyframe*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->front());
}

JPH_SkeletalAnimationKeyframe* JPH_Keyframes_Back(JPH_Keyframes* self) {
	return reinterpret_cast<JPH_SkeletalAnimationKeyframe*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->back());
}

void* JPH_Keyframes_GetData(JPH_Keyframes* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe>*>(self)->data());
}

void const* JPH_Keyframes_GetDataConst(JPH_Keyframes const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::Keyframe> const*>(self)->data());
}

JPH_NodeArray* JPH_NodeArray_Create() {
	return reinterpret_cast<JPH_NodeArray*>(new JPH::Array<JPH::AABBTreeBuilder::Node>());
}

JPH_NodeArray* JPH_NodeArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_NodeArray*>(new JPH::Array<JPH::AABBTreeBuilder::Node>(inLength));
}

JPH_NodeArray* JPH_NodeArray_Create2(size_t inLength, JPH_Node const* inValue) {
	return reinterpret_cast<JPH_NodeArray*>(new JPH::Array<JPH::AABBTreeBuilder::Node>(
		inLength,
		*reinterpret_cast<JPH::AABBTreeBuilder::Node const*>(inValue)
	));
}

JPH_NodeArray* JPH_NodeArray_Create3(JPH_NodeArray const* inRHS) {
	return reinterpret_cast<JPH_NodeArray*>(new JPH::Array<JPH::AABBTreeBuilder::Node>(
		*reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(inRHS)
	));
}

void JPH_NodeArray_Destroy(JPH_NodeArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self);
}

void JPH_NodeArray_Assign(JPH_NodeArray* self, JPH_NodeArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self) = *reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(inRHS);
}

void JPH_NodeArray_AssignRange(JPH_NodeArray* self, JPH_Node const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::AABBTreeBuilder::Node const*>(inData);
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->assign(first, first + inCount);
}

void JPH_NodeArray_Swap(JPH_NodeArray* self, JPH_NodeArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(inRHS));
}

void JPH_NodeArray_Clear(JPH_NodeArray* self) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->clear();
}

void JPH_NodeArray_Reserve(JPH_NodeArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->reserve(inNewCapacity);
}

void JPH_NodeArray_Resize(JPH_NodeArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->resize(inNewSize);
}

void JPH_NodeArray_Resize1(JPH_NodeArray* self, size_t inNewSize, JPH_Node const* inValue) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::AABBTreeBuilder::Node const*>(inValue)
	);
}

void JPH_NodeArray_ShrinkToFit(JPH_NodeArray* self) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->shrink_to_fit();
}

void JPH_NodeArray_PushBack(JPH_NodeArray* self, JPH_Node const* inValue) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->push_back(
		*reinterpret_cast<JPH::AABBTreeBuilder::Node const*>(inValue)
	);
}

void JPH_NodeArray_PopBack(JPH_NodeArray* self) {
	reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->pop_back();
}

void JPH_NodeArray_Insert(JPH_NodeArray* self, size_t inIndex, JPH_Node const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::AABBTreeBuilder::Node const*>(inValue));
}

void JPH_NodeArray_Erase(JPH_NodeArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_NodeArray_EraseRange(JPH_NodeArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_NodeArray_GetSize(JPH_NodeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(self)->size();
}

size_t JPH_NodeArray_GetCapacity(JPH_NodeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(self)->capacity();
}

bool JPH_NodeArray_IsEmpty(JPH_NodeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(self)->empty();
}

JPH_Node* JPH_NodeArray_Get(JPH_NodeArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_Node*>(&reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->at(inIndex));
}

JPH_Node const* JPH_NodeArray_GetConst(JPH_NodeArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_Node const*>(&reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(self)->at(inIndex));
}

JPH_Node* JPH_NodeArray_Front(JPH_NodeArray* self) {
	return reinterpret_cast<JPH_Node*>(&reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->front());
}

JPH_Node* JPH_NodeArray_Back(JPH_NodeArray* self) {
	return reinterpret_cast<JPH_Node*>(&reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->back());
}

void* JPH_NodeArray_GetData(JPH_NodeArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node>*>(self)->data());
}

void const* JPH_NodeArray_GetDataConst(JPH_NodeArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::AABBTreeBuilder::Node> const*>(self)->data());
}

JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create() {
	return reinterpret_cast<JPH_BodyCreationSettingsArray*>(new JPH::Array<JPH::BodyCreationSettings>());
}

JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_BodyCreationSettingsArray*>(new JPH::Array<JPH::BodyCreationSettings>(inLength));
}

JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create2(size_t inLength, JPH_BodyCreationSettings const* inValue) {
	return reinterpret_cast<JPH_BodyCreationSettingsArray*>(new JPH::Array<JPH::BodyCreationSettings>(
		inLength,
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inValue)
	));
}

JPH_BodyCreationSettingsArray* JPH_BodyCreationSettingsArray_Create3(JPH_BodyCreationSettingsArray const* inRHS) {
	return reinterpret_cast<JPH_BodyCreationSettingsArray*>(new JPH::Array<JPH::BodyCreationSettings>(
		*reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(inRHS)
	));
}

void JPH_BodyCreationSettingsArray_Destroy(JPH_BodyCreationSettingsArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self);
}

void JPH_BodyCreationSettingsArray_Assign(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettingsArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self) = *reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(inRHS);
}

void JPH_BodyCreationSettingsArray_AssignRange(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettings const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::BodyCreationSettings const*>(inData);
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->assign(first, first + inCount);
}

void JPH_BodyCreationSettingsArray_Swap(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettingsArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(inRHS));
}

void JPH_BodyCreationSettingsArray_Clear(JPH_BodyCreationSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->clear();
}

void JPH_BodyCreationSettingsArray_Reserve(JPH_BodyCreationSettingsArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->reserve(inNewCapacity);
}

void JPH_BodyCreationSettingsArray_Resize(JPH_BodyCreationSettingsArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->resize(inNewSize);
}

void JPH_BodyCreationSettingsArray_Resize1(JPH_BodyCreationSettingsArray* self, size_t inNewSize, JPH_BodyCreationSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inValue)
	);
}

void JPH_BodyCreationSettingsArray_ShrinkToFit(JPH_BodyCreationSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->shrink_to_fit();
}

void JPH_BodyCreationSettingsArray_PushBack(JPH_BodyCreationSettingsArray* self, JPH_BodyCreationSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->push_back(
		*reinterpret_cast<JPH::BodyCreationSettings const*>(inValue)
	);
}

void JPH_BodyCreationSettingsArray_PopBack(JPH_BodyCreationSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->pop_back();
}

void JPH_BodyCreationSettingsArray_Insert(JPH_BodyCreationSettingsArray* self, size_t inIndex, JPH_BodyCreationSettings const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::BodyCreationSettings const*>(inValue));
}

void JPH_BodyCreationSettingsArray_Erase(JPH_BodyCreationSettingsArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_BodyCreationSettingsArray_EraseRange(JPH_BodyCreationSettingsArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_BodyCreationSettingsArray_GetSize(JPH_BodyCreationSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(self)->size();
}

size_t JPH_BodyCreationSettingsArray_GetCapacity(JPH_BodyCreationSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(self)->capacity();
}

bool JPH_BodyCreationSettingsArray_IsEmpty(JPH_BodyCreationSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(self)->empty();
}

JPH_BodyCreationSettings* JPH_BodyCreationSettingsArray_Get(JPH_BodyCreationSettingsArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(&reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->at(inIndex));
}

JPH_BodyCreationSettings const* JPH_BodyCreationSettingsArray_GetConst(JPH_BodyCreationSettingsArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_BodyCreationSettings const*>(&reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(self)->at(inIndex));
}

JPH_BodyCreationSettings* JPH_BodyCreationSettingsArray_Front(JPH_BodyCreationSettingsArray* self) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(&reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->front());
}

JPH_BodyCreationSettings* JPH_BodyCreationSettingsArray_Back(JPH_BodyCreationSettingsArray* self) {
	return reinterpret_cast<JPH_BodyCreationSettings*>(&reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->back());
}

void* JPH_BodyCreationSettingsArray_GetData(JPH_BodyCreationSettingsArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::BodyCreationSettings>*>(self)->data());
}

void const* JPH_BodyCreationSettingsArray_GetDataConst(JPH_BodyCreationSettingsArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::BodyCreationSettings> const*>(self)->data());
}

JPH_BodyIDArray* JPH_BodyIDArray_Create() {
	return reinterpret_cast<JPH_BodyIDArray*>(new JPH::Array<JPH::BodyID>());
}

JPH_BodyIDArray* JPH_BodyIDArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_BodyIDArray*>(new JPH::Array<JPH::BodyID>(inLength));
}

JPH_BodyIDArray* JPH_BodyIDArray_Create2(size_t inLength, JPH_BodyID const* inValue) {
	return reinterpret_cast<JPH_BodyIDArray*>(new JPH::Array<JPH::BodyID>(
		inLength,
		*reinterpret_cast<JPH::BodyID const*>(inValue)
	));
}

JPH_BodyIDArray* JPH_BodyIDArray_Create3(JPH_BodyIDArray const* inRHS) {
	return reinterpret_cast<JPH_BodyIDArray*>(new JPH::Array<JPH::BodyID>(
		*reinterpret_cast<JPH::Array<JPH::BodyID> const*>(inRHS)
	));
}

void JPH_BodyIDArray_Destroy(JPH_BodyIDArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::BodyID>*>(self);
}

void JPH_BodyIDArray_Assign(JPH_BodyIDArray* self, JPH_BodyIDArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::BodyID>*>(self) = *reinterpret_cast<JPH::Array<JPH::BodyID> const*>(inRHS);
}

void JPH_BodyIDArray_AssignRange(JPH_BodyIDArray* self, JPH_BodyID const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::BodyID const*>(inData);
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->assign(first, first + inCount);
}

void JPH_BodyIDArray_Swap(JPH_BodyIDArray* self, JPH_BodyIDArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::BodyID>*>(inRHS));
}

void JPH_BodyIDArray_Clear(JPH_BodyIDArray* self) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->clear();
}

void JPH_BodyIDArray_Reserve(JPH_BodyIDArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->reserve(inNewCapacity);
}

void JPH_BodyIDArray_Resize(JPH_BodyIDArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->resize(inNewSize);
}

void JPH_BodyIDArray_Resize1(JPH_BodyIDArray* self, size_t inNewSize, JPH_BodyID const* inValue) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::BodyID const*>(inValue)
	);
}

void JPH_BodyIDArray_ShrinkToFit(JPH_BodyIDArray* self) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->shrink_to_fit();
}

void JPH_BodyIDArray_PushBack(JPH_BodyIDArray* self, JPH_BodyID const* inValue) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->push_back(
		*reinterpret_cast<JPH::BodyID const*>(inValue)
	);
}

void JPH_BodyIDArray_PopBack(JPH_BodyIDArray* self) {
	reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->pop_back();
}

void JPH_BodyIDArray_Insert(JPH_BodyIDArray* self, size_t inIndex, JPH_BodyID const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::BodyID>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::BodyID const*>(inValue));
}

void JPH_BodyIDArray_Erase(JPH_BodyIDArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::BodyID>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_BodyIDArray_EraseRange(JPH_BodyIDArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::BodyID>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_BodyIDArray_GetSize(JPH_BodyIDArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::BodyID> const*>(self)->size();
}

size_t JPH_BodyIDArray_GetCapacity(JPH_BodyIDArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::BodyID> const*>(self)->capacity();
}

bool JPH_BodyIDArray_IsEmpty(JPH_BodyIDArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::BodyID> const*>(self)->empty();
}

JPH_BodyID* JPH_BodyIDArray_Get(JPH_BodyIDArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_BodyID*>(&reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->at(inIndex));
}

JPH_BodyID const* JPH_BodyIDArray_GetConst(JPH_BodyIDArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_BodyID const*>(&reinterpret_cast<JPH::Array<JPH::BodyID> const*>(self)->at(inIndex));
}

JPH_BodyID* JPH_BodyIDArray_Front(JPH_BodyIDArray* self) {
	return reinterpret_cast<JPH_BodyID*>(&reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->front());
}

JPH_BodyID* JPH_BodyIDArray_Back(JPH_BodyIDArray* self) {
	return reinterpret_cast<JPH_BodyID*>(&reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->back());
}

void* JPH_BodyIDArray_GetData(JPH_BodyIDArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::BodyID>*>(self)->data());
}

void const* JPH_BodyIDArray_GetDataConst(JPH_BodyIDArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::BodyID> const*>(self)->data());
}

JPH_ContactList* JPH_ContactList_Create() {
	return reinterpret_cast<JPH_ContactList*>(new JPH::Array<JPH::CharacterContact>());
}

JPH_ContactList* JPH_ContactList_Create1(size_t inLength) {
	return reinterpret_cast<JPH_ContactList*>(new JPH::Array<JPH::CharacterContact>(inLength));
}

JPH_ContactList* JPH_ContactList_Create2(size_t inLength, JPH_CharacterContact const* inValue) {
	return reinterpret_cast<JPH_ContactList*>(new JPH::Array<JPH::CharacterContact>(
		inLength,
		*reinterpret_cast<JPH::CharacterContact const*>(inValue)
	));
}

JPH_ContactList* JPH_ContactList_Create3(JPH_ContactList const* inRHS) {
	return reinterpret_cast<JPH_ContactList*>(new JPH::Array<JPH::CharacterContact>(
		*reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(inRHS)
	));
}

void JPH_ContactList_Destroy(JPH_ContactList* self) {
	delete reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self);
}

void JPH_ContactList_Assign(JPH_ContactList* self, JPH_ContactList const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self) = *reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(inRHS);
}

void JPH_ContactList_AssignRange(JPH_ContactList* self, JPH_CharacterContact const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::CharacterContact const*>(inData);
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->assign(first, first + inCount);
}

void JPH_ContactList_Swap(JPH_ContactList* self, JPH_ContactList* inRHS) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(inRHS));
}

void JPH_ContactList_Clear(JPH_ContactList* self) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->clear();
}

void JPH_ContactList_Reserve(JPH_ContactList* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->reserve(inNewCapacity);
}

void JPH_ContactList_Resize(JPH_ContactList* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->resize(inNewSize);
}

void JPH_ContactList_Resize1(JPH_ContactList* self, size_t inNewSize, JPH_CharacterContact const* inValue) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::CharacterContact const*>(inValue)
	);
}

void JPH_ContactList_ShrinkToFit(JPH_ContactList* self) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->shrink_to_fit();
}

void JPH_ContactList_PushBack(JPH_ContactList* self, JPH_CharacterContact const* inValue) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->push_back(
		*reinterpret_cast<JPH::CharacterContact const*>(inValue)
	);
}

void JPH_ContactList_PopBack(JPH_ContactList* self) {
	reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->pop_back();
}

void JPH_ContactList_Insert(JPH_ContactList* self, size_t inIndex, JPH_CharacterContact const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::CharacterContact const*>(inValue));
}

void JPH_ContactList_Erase(JPH_ContactList* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_ContactList_EraseRange(JPH_ContactList* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_ContactList_GetSize(JPH_ContactList const* self) {
	return reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(self)->size();
}

size_t JPH_ContactList_GetCapacity(JPH_ContactList const* self) {
	return reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(self)->capacity();
}

bool JPH_ContactList_IsEmpty(JPH_ContactList const* self) {
	return reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(self)->empty();
}

JPH_CharacterContact* JPH_ContactList_Get(JPH_ContactList* self, size_t inIndex) {
	return reinterpret_cast<JPH_CharacterContact*>(&reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->at(inIndex));
}

JPH_CharacterContact const* JPH_ContactList_GetConst(JPH_ContactList const* self, size_t inIndex) {
	return reinterpret_cast<JPH_CharacterContact const*>(&reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(self)->at(inIndex));
}

JPH_CharacterContact* JPH_ContactList_Front(JPH_ContactList* self) {
	return reinterpret_cast<JPH_CharacterContact*>(&reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->front());
}

JPH_CharacterContact* JPH_ContactList_Back(JPH_ContactList* self) {
	return reinterpret_cast<JPH_CharacterContact*>(&reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->back());
}

void* JPH_ContactList_GetData(JPH_ContactList* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::CharacterContact>*>(self)->data());
}

void const* JPH_ContactList_GetDataConst(JPH_ContactList const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::CharacterContact> const*>(self)->data());
}

JPH_SubShapes* JPH_SubShapes_Create() {
	return reinterpret_cast<JPH_SubShapes*>(new JPH::Array<JPH::CompoundShape::SubShape>());
}

JPH_SubShapes* JPH_SubShapes_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SubShapes*>(new JPH::Array<JPH::CompoundShape::SubShape>(inLength));
}

JPH_SubShapes* JPH_SubShapes_Create2(size_t inLength, JPH_SubShape const* inValue) {
	return reinterpret_cast<JPH_SubShapes*>(new JPH::Array<JPH::CompoundShape::SubShape>(
		inLength,
		*reinterpret_cast<JPH::CompoundShape::SubShape const*>(inValue)
	));
}

JPH_SubShapes* JPH_SubShapes_Create3(JPH_SubShapes const* inRHS) {
	return reinterpret_cast<JPH_SubShapes*>(new JPH::Array<JPH::CompoundShape::SubShape>(
		*reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(inRHS)
	));
}

void JPH_SubShapes_Destroy(JPH_SubShapes* self) {
	delete reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self);
}

void JPH_SubShapes_Assign(JPH_SubShapes* self, JPH_SubShapes const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self) = *reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(inRHS);
}

void JPH_SubShapes_AssignRange(JPH_SubShapes* self, JPH_SubShape const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::CompoundShape::SubShape const*>(inData);
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->assign(first, first + inCount);
}

void JPH_SubShapes_Swap(JPH_SubShapes* self, JPH_SubShapes* inRHS) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(inRHS));
}

void JPH_SubShapes_Clear(JPH_SubShapes* self) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->clear();
}

void JPH_SubShapes_Reserve(JPH_SubShapes* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->reserve(inNewCapacity);
}

void JPH_SubShapes_Resize(JPH_SubShapes* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->resize(inNewSize);
}

void JPH_SubShapes_Resize1(JPH_SubShapes* self, size_t inNewSize, JPH_SubShape const* inValue) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::CompoundShape::SubShape const*>(inValue)
	);
}

void JPH_SubShapes_ShrinkToFit(JPH_SubShapes* self) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->shrink_to_fit();
}

void JPH_SubShapes_PushBack(JPH_SubShapes* self, JPH_SubShape const* inValue) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->push_back(
		*reinterpret_cast<JPH::CompoundShape::SubShape const*>(inValue)
	);
}

void JPH_SubShapes_PopBack(JPH_SubShapes* self) {
	reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->pop_back();
}

void JPH_SubShapes_Insert(JPH_SubShapes* self, size_t inIndex, JPH_SubShape const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::CompoundShape::SubShape const*>(inValue));
}

void JPH_SubShapes_Erase(JPH_SubShapes* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SubShapes_EraseRange(JPH_SubShapes* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SubShapes_GetSize(JPH_SubShapes const* self) {
	return reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(self)->size();
}

size_t JPH_SubShapes_GetCapacity(JPH_SubShapes const* self) {
	return reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(self)->capacity();
}

bool JPH_SubShapes_IsEmpty(JPH_SubShapes const* self) {
	return reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(self)->empty();
}

JPH_SubShape* JPH_SubShapes_Get(JPH_SubShapes* self, size_t inIndex) {
	return reinterpret_cast<JPH_SubShape*>(&reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->at(inIndex));
}

JPH_SubShape const* JPH_SubShapes_GetConst(JPH_SubShapes const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SubShape const*>(&reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(self)->at(inIndex));
}

JPH_SubShape* JPH_SubShapes_Front(JPH_SubShapes* self) {
	return reinterpret_cast<JPH_SubShape*>(&reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->front());
}

JPH_SubShape* JPH_SubShapes_Back(JPH_SubShapes* self) {
	return reinterpret_cast<JPH_SubShape*>(&reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->back());
}

void* JPH_SubShapes_GetData(JPH_SubShapes* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape>*>(self)->data());
}

void const* JPH_SubShapes_GetDataConst(JPH_SubShapes const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::CompoundShape::SubShape> const*>(self)->data());
}

JPH_SubShapesSettings* JPH_SubShapesSettings_Create() {
	return reinterpret_cast<JPH_SubShapesSettings*>(new JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>());
}

JPH_SubShapesSettings* JPH_SubShapesSettings_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SubShapesSettings*>(new JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>(inLength));
}

JPH_SubShapesSettings* JPH_SubShapesSettings_Create2(size_t inLength, JPH_SubShapeSettings const* inValue) {
	return reinterpret_cast<JPH_SubShapesSettings*>(new JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>(
		inLength,
		*reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(inValue)
	));
}

JPH_SubShapesSettings* JPH_SubShapesSettings_Create3(JPH_SubShapesSettings const* inRHS) {
	return reinterpret_cast<JPH_SubShapesSettings*>(new JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>(
		*reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(inRHS)
	));
}

void JPH_SubShapesSettings_Destroy(JPH_SubShapesSettings* self) {
	delete reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self);
}

void JPH_SubShapesSettings_Assign(JPH_SubShapesSettings* self, JPH_SubShapesSettings const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self) = *reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(inRHS);
}

void JPH_SubShapesSettings_AssignRange(JPH_SubShapesSettings* self, JPH_SubShapeSettings const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(inData);
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->assign(first, first + inCount);
}

void JPH_SubShapesSettings_Swap(JPH_SubShapesSettings* self, JPH_SubShapesSettings* inRHS) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(inRHS));
}

void JPH_SubShapesSettings_Clear(JPH_SubShapesSettings* self) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->clear();
}

void JPH_SubShapesSettings_Reserve(JPH_SubShapesSettings* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->reserve(inNewCapacity);
}

void JPH_SubShapesSettings_Resize(JPH_SubShapesSettings* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->resize(inNewSize);
}

void JPH_SubShapesSettings_Resize1(JPH_SubShapesSettings* self, size_t inNewSize, JPH_SubShapeSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(inValue)
	);
}

void JPH_SubShapesSettings_ShrinkToFit(JPH_SubShapesSettings* self) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->shrink_to_fit();
}

void JPH_SubShapesSettings_PushBack(JPH_SubShapesSettings* self, JPH_SubShapeSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->push_back(
		*reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(inValue)
	);
}

void JPH_SubShapesSettings_PopBack(JPH_SubShapesSettings* self) {
	reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->pop_back();
}

void JPH_SubShapesSettings_Insert(JPH_SubShapesSettings* self, size_t inIndex, JPH_SubShapeSettings const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::CompoundShapeSettings::SubShapeSettings const*>(inValue));
}

void JPH_SubShapesSettings_Erase(JPH_SubShapesSettings* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SubShapesSettings_EraseRange(JPH_SubShapesSettings* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SubShapesSettings_GetSize(JPH_SubShapesSettings const* self) {
	return reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(self)->size();
}

size_t JPH_SubShapesSettings_GetCapacity(JPH_SubShapesSettings const* self) {
	return reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(self)->capacity();
}

bool JPH_SubShapesSettings_IsEmpty(JPH_SubShapesSettings const* self) {
	return reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(self)->empty();
}

JPH_SubShapeSettings* JPH_SubShapesSettings_Get(JPH_SubShapesSettings* self, size_t inIndex) {
	return reinterpret_cast<JPH_SubShapeSettings*>(&reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->at(inIndex));
}

JPH_SubShapeSettings const* JPH_SubShapesSettings_GetConst(JPH_SubShapesSettings const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SubShapeSettings const*>(&reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(self)->at(inIndex));
}

JPH_SubShapeSettings* JPH_SubShapesSettings_Front(JPH_SubShapesSettings* self) {
	return reinterpret_cast<JPH_SubShapeSettings*>(&reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->front());
}

JPH_SubShapeSettings* JPH_SubShapesSettings_Back(JPH_SubShapesSettings* self) {
	return reinterpret_cast<JPH_SubShapeSettings*>(&reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->back());
}

void* JPH_SubShapesSettings_GetData(JPH_SubShapesSettings* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings>*>(self)->data());
}

void const* JPH_SubShapesSettings_GetDataConst(JPH_SubShapesSettings const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::CompoundShapeSettings::SubShapeSettings> const*>(self)->data());
}

JPH_LODArray* JPH_LODArray_Create() {
	return reinterpret_cast<JPH_LODArray*>(new JPH::Array<JPH::DebugRenderer::LOD>());
}

JPH_LODArray* JPH_LODArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_LODArray*>(new JPH::Array<JPH::DebugRenderer::LOD>(inLength));
}

JPH_LODArray* JPH_LODArray_Create2(size_t inLength, JPH_LOD const* inValue) {
	return reinterpret_cast<JPH_LODArray*>(new JPH::Array<JPH::DebugRenderer::LOD>(
		inLength,
		*reinterpret_cast<JPH::DebugRenderer::LOD const*>(inValue)
	));
}

JPH_LODArray* JPH_LODArray_Create3(JPH_LODArray const* inRHS) {
	return reinterpret_cast<JPH_LODArray*>(new JPH::Array<JPH::DebugRenderer::LOD>(
		*reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(inRHS)
	));
}

void JPH_LODArray_Destroy(JPH_LODArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self);
}

void JPH_LODArray_Assign(JPH_LODArray* self, JPH_LODArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(inRHS);
}

void JPH_LODArray_AssignRange(JPH_LODArray* self, JPH_LOD const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRenderer::LOD const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->assign(first, first + inCount);
}

void JPH_LODArray_Swap(JPH_LODArray* self, JPH_LODArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(inRHS));
}

void JPH_LODArray_Clear(JPH_LODArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->clear();
}

void JPH_LODArray_Reserve(JPH_LODArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->reserve(inNewCapacity);
}

void JPH_LODArray_Resize(JPH_LODArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->resize(inNewSize);
}

void JPH_LODArray_Resize1(JPH_LODArray* self, size_t inNewSize, JPH_LOD const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRenderer::LOD const*>(inValue)
	);
}

void JPH_LODArray_ShrinkToFit(JPH_LODArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->shrink_to_fit();
}

void JPH_LODArray_PushBack(JPH_LODArray* self, JPH_LOD const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRenderer::LOD const*>(inValue)
	);
}

void JPH_LODArray_PopBack(JPH_LODArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->pop_back();
}

void JPH_LODArray_Insert(JPH_LODArray* self, size_t inIndex, JPH_LOD const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRenderer::LOD const*>(inValue));
}

void JPH_LODArray_Erase(JPH_LODArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_LODArray_EraseRange(JPH_LODArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_LODArray_GetSize(JPH_LODArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(self)->size();
}

size_t JPH_LODArray_GetCapacity(JPH_LODArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(self)->capacity();
}

bool JPH_LODArray_IsEmpty(JPH_LODArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(self)->empty();
}

JPH_LOD* JPH_LODArray_Get(JPH_LODArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_LOD*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->at(inIndex));
}

JPH_LOD const* JPH_LODArray_GetConst(JPH_LODArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_LOD const*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(self)->at(inIndex));
}

JPH_LOD* JPH_LODArray_Front(JPH_LODArray* self) {
	return reinterpret_cast<JPH_LOD*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->front());
}

JPH_LOD* JPH_LODArray_Back(JPH_LODArray* self) {
	return reinterpret_cast<JPH_LOD*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->back());
}

void* JPH_LODArray_GetData(JPH_LODArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD>*>(self)->data());
}

void const* JPH_LODArray_GetDataConst(JPH_LODArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRenderer::LOD> const*>(self)->data());
}

JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create() {
	return reinterpret_cast<JPH_DebugRendererTriangleArray*>(new JPH::Array<JPH::DebugRenderer::Triangle>());
}

JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_DebugRendererTriangleArray*>(new JPH::Array<JPH::DebugRenderer::Triangle>(inLength));
}

JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create2(size_t inLength, JPH_DebugRendererTriangle const* inValue) {
	return reinterpret_cast<JPH_DebugRendererTriangleArray*>(new JPH::Array<JPH::DebugRenderer::Triangle>(
		inLength,
		*reinterpret_cast<JPH::DebugRenderer::Triangle const*>(inValue)
	));
}

JPH_DebugRendererTriangleArray* JPH_DebugRendererTriangleArray_Create3(JPH_DebugRendererTriangleArray const* inRHS) {
	return reinterpret_cast<JPH_DebugRendererTriangleArray*>(new JPH::Array<JPH::DebugRenderer::Triangle>(
		*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(inRHS)
	));
}

void JPH_DebugRendererTriangleArray_Destroy(JPH_DebugRendererTriangleArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self);
}

void JPH_DebugRendererTriangleArray_Assign(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangleArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(inRHS);
}

void JPH_DebugRendererTriangleArray_AssignRange(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangle const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRenderer::Triangle const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->assign(first, first + inCount);
}

void JPH_DebugRendererTriangleArray_Swap(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangleArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(inRHS));
}

void JPH_DebugRendererTriangleArray_Clear(JPH_DebugRendererTriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->clear();
}

void JPH_DebugRendererTriangleArray_Reserve(JPH_DebugRendererTriangleArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->reserve(inNewCapacity);
}

void JPH_DebugRendererTriangleArray_Resize(JPH_DebugRendererTriangleArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->resize(inNewSize);
}

void JPH_DebugRendererTriangleArray_Resize1(JPH_DebugRendererTriangleArray* self, size_t inNewSize, JPH_DebugRendererTriangle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRenderer::Triangle const*>(inValue)
	);
}

void JPH_DebugRendererTriangleArray_ShrinkToFit(JPH_DebugRendererTriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->shrink_to_fit();
}

void JPH_DebugRendererTriangleArray_PushBack(JPH_DebugRendererTriangleArray* self, JPH_DebugRendererTriangle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRenderer::Triangle const*>(inValue)
	);
}

void JPH_DebugRendererTriangleArray_PopBack(JPH_DebugRendererTriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->pop_back();
}

void JPH_DebugRendererTriangleArray_Insert(JPH_DebugRendererTriangleArray* self, size_t inIndex, JPH_DebugRendererTriangle const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRenderer::Triangle const*>(inValue));
}

void JPH_DebugRendererTriangleArray_Erase(JPH_DebugRendererTriangleArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_DebugRendererTriangleArray_EraseRange(JPH_DebugRendererTriangleArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_DebugRendererTriangleArray_GetSize(JPH_DebugRendererTriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(self)->size();
}

size_t JPH_DebugRendererTriangleArray_GetCapacity(JPH_DebugRendererTriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(self)->capacity();
}

bool JPH_DebugRendererTriangleArray_IsEmpty(JPH_DebugRendererTriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(self)->empty();
}

JPH_DebugRendererTriangle* JPH_DebugRendererTriangleArray_Get(JPH_DebugRendererTriangleArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_DebugRendererTriangle*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->at(inIndex));
}

JPH_DebugRendererTriangle const* JPH_DebugRendererTriangleArray_GetConst(JPH_DebugRendererTriangleArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_DebugRendererTriangle const*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(self)->at(inIndex));
}

JPH_DebugRendererTriangle* JPH_DebugRendererTriangleArray_Front(JPH_DebugRendererTriangleArray* self) {
	return reinterpret_cast<JPH_DebugRendererTriangle*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->front());
}

JPH_DebugRendererTriangle* JPH_DebugRendererTriangleArray_Back(JPH_DebugRendererTriangleArray* self) {
	return reinterpret_cast<JPH_DebugRendererTriangle*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->back());
}

void* JPH_DebugRendererTriangleArray_GetData(JPH_DebugRendererTriangleArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle>*>(self)->data());
}

void const* JPH_DebugRendererTriangleArray_GetDataConst(JPH_DebugRendererTriangleArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRenderer::Triangle> const*>(self)->data());
}

JPH_VertexArray* JPH_VertexArray_Create() {
	return reinterpret_cast<JPH_VertexArray*>(new JPH::Array<JPH::DebugRenderer::Vertex>());
}

JPH_VertexArray* JPH_VertexArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_VertexArray*>(new JPH::Array<JPH::DebugRenderer::Vertex>(inLength));
}

JPH_VertexArray* JPH_VertexArray_Create2(size_t inLength, JPH_DebugRendererVertex const* inValue) {
	return reinterpret_cast<JPH_VertexArray*>(new JPH::Array<JPH::DebugRenderer::Vertex>(
		inLength,
		*reinterpret_cast<JPH::DebugRenderer::Vertex const*>(inValue)
	));
}

JPH_VertexArray* JPH_VertexArray_Create3(JPH_VertexArray const* inRHS) {
	return reinterpret_cast<JPH_VertexArray*>(new JPH::Array<JPH::DebugRenderer::Vertex>(
		*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(inRHS)
	));
}

void JPH_VertexArray_Destroy(JPH_VertexArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self);
}

void JPH_VertexArray_Assign(JPH_VertexArray* self, JPH_VertexArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(inRHS);
}

void JPH_VertexArray_AssignRange(JPH_VertexArray* self, JPH_DebugRendererVertex const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRenderer::Vertex const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->assign(first, first + inCount);
}

void JPH_VertexArray_Swap(JPH_VertexArray* self, JPH_VertexArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(inRHS));
}

void JPH_VertexArray_Clear(JPH_VertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->clear();
}

void JPH_VertexArray_Reserve(JPH_VertexArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->reserve(inNewCapacity);
}

void JPH_VertexArray_Resize(JPH_VertexArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->resize(inNewSize);
}

void JPH_VertexArray_Resize1(JPH_VertexArray* self, size_t inNewSize, JPH_DebugRendererVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRenderer::Vertex const*>(inValue)
	);
}

void JPH_VertexArray_ShrinkToFit(JPH_VertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->shrink_to_fit();
}

void JPH_VertexArray_PushBack(JPH_VertexArray* self, JPH_DebugRendererVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRenderer::Vertex const*>(inValue)
	);
}

void JPH_VertexArray_PopBack(JPH_VertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->pop_back();
}

void JPH_VertexArray_Insert(JPH_VertexArray* self, size_t inIndex, JPH_DebugRendererVertex const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRenderer::Vertex const*>(inValue));
}

void JPH_VertexArray_Erase(JPH_VertexArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_VertexArray_EraseRange(JPH_VertexArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_VertexArray_GetSize(JPH_VertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(self)->size();
}

size_t JPH_VertexArray_GetCapacity(JPH_VertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(self)->capacity();
}

bool JPH_VertexArray_IsEmpty(JPH_VertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(self)->empty();
}

JPH_DebugRendererVertex* JPH_VertexArray_Get(JPH_VertexArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_DebugRendererVertex*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->at(inIndex));
}

JPH_DebugRendererVertex const* JPH_VertexArray_GetConst(JPH_VertexArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_DebugRendererVertex const*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(self)->at(inIndex));
}

JPH_DebugRendererVertex* JPH_VertexArray_Front(JPH_VertexArray* self) {
	return reinterpret_cast<JPH_DebugRendererVertex*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->front());
}

JPH_DebugRendererVertex* JPH_VertexArray_Back(JPH_VertexArray* self) {
	return reinterpret_cast<JPH_DebugRendererVertex*>(&reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->back());
}

void* JPH_VertexArray_GetData(JPH_VertexArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex>*>(self)->data());
}

void const* JPH_VertexArray_GetDataConst(JPH_VertexArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRenderer::Vertex> const*>(self)->data());
}

JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create() {
	return reinterpret_cast<JPH_GeometryBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>());
}

JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_GeometryBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>(inLength));
}

JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create2(size_t inLength, JPH_GeometryBlob const* inValue) {
	return reinterpret_cast<JPH_GeometryBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>(
		inLength,
		*reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(inValue)
	));
}

JPH_GeometryBlobArray* JPH_GeometryBlobArray_Create3(JPH_GeometryBlobArray const* inRHS) {
	return reinterpret_cast<JPH_GeometryBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>(
		*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(inRHS)
	));
}

void JPH_GeometryBlobArray_Destroy(JPH_GeometryBlobArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self);
}

void JPH_GeometryBlobArray_Assign(JPH_GeometryBlobArray* self, JPH_GeometryBlobArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(inRHS);
}

void JPH_GeometryBlobArray_AssignRange(JPH_GeometryBlobArray* self, JPH_GeometryBlob const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->assign(first, first + inCount);
}

void JPH_GeometryBlobArray_Swap(JPH_GeometryBlobArray* self, JPH_GeometryBlobArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(inRHS));
}

void JPH_GeometryBlobArray_Clear(JPH_GeometryBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->clear();
}

void JPH_GeometryBlobArray_Reserve(JPH_GeometryBlobArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->reserve(inNewCapacity);
}

void JPH_GeometryBlobArray_Resize(JPH_GeometryBlobArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->resize(inNewSize);
}

void JPH_GeometryBlobArray_Resize1(JPH_GeometryBlobArray* self, size_t inNewSize, JPH_GeometryBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(inValue)
	);
}

void JPH_GeometryBlobArray_ShrinkToFit(JPH_GeometryBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->shrink_to_fit();
}

void JPH_GeometryBlobArray_PushBack(JPH_GeometryBlobArray* self, JPH_GeometryBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(inValue)
	);
}

void JPH_GeometryBlobArray_PopBack(JPH_GeometryBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->pop_back();
}

void JPH_GeometryBlobArray_Insert(JPH_GeometryBlobArray* self, size_t inIndex, JPH_GeometryBlob const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRendererRecorder::GeometryBlob const*>(inValue));
}

void JPH_GeometryBlobArray_Erase(JPH_GeometryBlobArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_GeometryBlobArray_EraseRange(JPH_GeometryBlobArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_GeometryBlobArray_GetSize(JPH_GeometryBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(self)->size();
}

size_t JPH_GeometryBlobArray_GetCapacity(JPH_GeometryBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(self)->capacity();
}

bool JPH_GeometryBlobArray_IsEmpty(JPH_GeometryBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(self)->empty();
}

JPH_GeometryBlob* JPH_GeometryBlobArray_Get(JPH_GeometryBlobArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_GeometryBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->at(inIndex));
}

JPH_GeometryBlob const* JPH_GeometryBlobArray_GetConst(JPH_GeometryBlobArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_GeometryBlob const*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(self)->at(inIndex));
}

JPH_GeometryBlob* JPH_GeometryBlobArray_Front(JPH_GeometryBlobArray* self) {
	return reinterpret_cast<JPH_GeometryBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->front());
}

JPH_GeometryBlob* JPH_GeometryBlobArray_Back(JPH_GeometryBlobArray* self) {
	return reinterpret_cast<JPH_GeometryBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->back());
}

void* JPH_GeometryBlobArray_GetData(JPH_GeometryBlobArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob>*>(self)->data());
}

void const* JPH_GeometryBlobArray_GetDataConst(JPH_GeometryBlobArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::GeometryBlob> const*>(self)->data());
}

JPH_LineBlobArray* JPH_LineBlobArray_Create() {
	return reinterpret_cast<JPH_LineBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::LineBlob>());
}

JPH_LineBlobArray* JPH_LineBlobArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_LineBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::LineBlob>(inLength));
}

JPH_LineBlobArray* JPH_LineBlobArray_Create2(size_t inLength, JPH_LineBlob const* inValue) {
	return reinterpret_cast<JPH_LineBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::LineBlob>(
		inLength,
		*reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(inValue)
	));
}

JPH_LineBlobArray* JPH_LineBlobArray_Create3(JPH_LineBlobArray const* inRHS) {
	return reinterpret_cast<JPH_LineBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::LineBlob>(
		*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(inRHS)
	));
}

void JPH_LineBlobArray_Destroy(JPH_LineBlobArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self);
}

void JPH_LineBlobArray_Assign(JPH_LineBlobArray* self, JPH_LineBlobArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(inRHS);
}

void JPH_LineBlobArray_AssignRange(JPH_LineBlobArray* self, JPH_LineBlob const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->assign(first, first + inCount);
}

void JPH_LineBlobArray_Swap(JPH_LineBlobArray* self, JPH_LineBlobArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(inRHS));
}

void JPH_LineBlobArray_Clear(JPH_LineBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->clear();
}

void JPH_LineBlobArray_Reserve(JPH_LineBlobArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->reserve(inNewCapacity);
}

void JPH_LineBlobArray_Resize(JPH_LineBlobArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->resize(inNewSize);
}

void JPH_LineBlobArray_Resize1(JPH_LineBlobArray* self, size_t inNewSize, JPH_LineBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(inValue)
	);
}

void JPH_LineBlobArray_ShrinkToFit(JPH_LineBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->shrink_to_fit();
}

void JPH_LineBlobArray_PushBack(JPH_LineBlobArray* self, JPH_LineBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(inValue)
	);
}

void JPH_LineBlobArray_PopBack(JPH_LineBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->pop_back();
}

void JPH_LineBlobArray_Insert(JPH_LineBlobArray* self, size_t inIndex, JPH_LineBlob const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRendererRecorder::LineBlob const*>(inValue));
}

void JPH_LineBlobArray_Erase(JPH_LineBlobArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_LineBlobArray_EraseRange(JPH_LineBlobArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_LineBlobArray_GetSize(JPH_LineBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(self)->size();
}

size_t JPH_LineBlobArray_GetCapacity(JPH_LineBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(self)->capacity();
}

bool JPH_LineBlobArray_IsEmpty(JPH_LineBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(self)->empty();
}

JPH_LineBlob* JPH_LineBlobArray_Get(JPH_LineBlobArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_LineBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->at(inIndex));
}

JPH_LineBlob const* JPH_LineBlobArray_GetConst(JPH_LineBlobArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_LineBlob const*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(self)->at(inIndex));
}

JPH_LineBlob* JPH_LineBlobArray_Front(JPH_LineBlobArray* self) {
	return reinterpret_cast<JPH_LineBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->front());
}

JPH_LineBlob* JPH_LineBlobArray_Back(JPH_LineBlobArray* self) {
	return reinterpret_cast<JPH_LineBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->back());
}

void* JPH_LineBlobArray_GetData(JPH_LineBlobArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob>*>(self)->data());
}

void const* JPH_LineBlobArray_GetDataConst(JPH_LineBlobArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::LineBlob> const*>(self)->data());
}

JPH_TextBlobArray* JPH_TextBlobArray_Create() {
	return reinterpret_cast<JPH_TextBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TextBlob>());
}

JPH_TextBlobArray* JPH_TextBlobArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_TextBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TextBlob>(inLength));
}

JPH_TextBlobArray* JPH_TextBlobArray_Create2(size_t inLength, JPH_TextBlob const* inValue) {
	return reinterpret_cast<JPH_TextBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TextBlob>(
		inLength,
		*reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(inValue)
	));
}

JPH_TextBlobArray* JPH_TextBlobArray_Create3(JPH_TextBlobArray const* inRHS) {
	return reinterpret_cast<JPH_TextBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TextBlob>(
		*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(inRHS)
	));
}

void JPH_TextBlobArray_Destroy(JPH_TextBlobArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self);
}

void JPH_TextBlobArray_Assign(JPH_TextBlobArray* self, JPH_TextBlobArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(inRHS);
}

void JPH_TextBlobArray_AssignRange(JPH_TextBlobArray* self, JPH_TextBlob const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->assign(first, first + inCount);
}

void JPH_TextBlobArray_Swap(JPH_TextBlobArray* self, JPH_TextBlobArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(inRHS));
}

void JPH_TextBlobArray_Clear(JPH_TextBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->clear();
}

void JPH_TextBlobArray_Reserve(JPH_TextBlobArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->reserve(inNewCapacity);
}

void JPH_TextBlobArray_Resize(JPH_TextBlobArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->resize(inNewSize);
}

void JPH_TextBlobArray_Resize1(JPH_TextBlobArray* self, size_t inNewSize, JPH_TextBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(inValue)
	);
}

void JPH_TextBlobArray_ShrinkToFit(JPH_TextBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->shrink_to_fit();
}

void JPH_TextBlobArray_PushBack(JPH_TextBlobArray* self, JPH_TextBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(inValue)
	);
}

void JPH_TextBlobArray_PopBack(JPH_TextBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->pop_back();
}

void JPH_TextBlobArray_Insert(JPH_TextBlobArray* self, size_t inIndex, JPH_TextBlob const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRendererRecorder::TextBlob const*>(inValue));
}

void JPH_TextBlobArray_Erase(JPH_TextBlobArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_TextBlobArray_EraseRange(JPH_TextBlobArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_TextBlobArray_GetSize(JPH_TextBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(self)->size();
}

size_t JPH_TextBlobArray_GetCapacity(JPH_TextBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(self)->capacity();
}

bool JPH_TextBlobArray_IsEmpty(JPH_TextBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(self)->empty();
}

JPH_TextBlob* JPH_TextBlobArray_Get(JPH_TextBlobArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_TextBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->at(inIndex));
}

JPH_TextBlob const* JPH_TextBlobArray_GetConst(JPH_TextBlobArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_TextBlob const*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(self)->at(inIndex));
}

JPH_TextBlob* JPH_TextBlobArray_Front(JPH_TextBlobArray* self) {
	return reinterpret_cast<JPH_TextBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->front());
}

JPH_TextBlob* JPH_TextBlobArray_Back(JPH_TextBlobArray* self) {
	return reinterpret_cast<JPH_TextBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->back());
}

void* JPH_TextBlobArray_GetData(JPH_TextBlobArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob>*>(self)->data());
}

void const* JPH_TextBlobArray_GetDataConst(JPH_TextBlobArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TextBlob> const*>(self)->data());
}

JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create() {
	return reinterpret_cast<JPH_TriangleBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>());
}

JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_TriangleBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>(inLength));
}

JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create2(size_t inLength, JPH_TriangleBlob const* inValue) {
	return reinterpret_cast<JPH_TriangleBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>(
		inLength,
		*reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(inValue)
	));
}

JPH_TriangleBlobArray* JPH_TriangleBlobArray_Create3(JPH_TriangleBlobArray const* inRHS) {
	return reinterpret_cast<JPH_TriangleBlobArray*>(new JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>(
		*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(inRHS)
	));
}

void JPH_TriangleBlobArray_Destroy(JPH_TriangleBlobArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self);
}

void JPH_TriangleBlobArray_Assign(JPH_TriangleBlobArray* self, JPH_TriangleBlobArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self) = *reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(inRHS);
}

void JPH_TriangleBlobArray_AssignRange(JPH_TriangleBlobArray* self, JPH_TriangleBlob const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(inData);
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->assign(first, first + inCount);
}

void JPH_TriangleBlobArray_Swap(JPH_TriangleBlobArray* self, JPH_TriangleBlobArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(inRHS));
}

void JPH_TriangleBlobArray_Clear(JPH_TriangleBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->clear();
}

void JPH_TriangleBlobArray_Reserve(JPH_TriangleBlobArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->reserve(inNewCapacity);
}

void JPH_TriangleBlobArray_Resize(JPH_TriangleBlobArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->resize(inNewSize);
}

void JPH_TriangleBlobArray_Resize1(JPH_TriangleBlobArray* self, size_t inNewSize, JPH_TriangleBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(inValue)
	);
}

void JPH_TriangleBlobArray_ShrinkToFit(JPH_TriangleBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->shrink_to_fit();
}

void JPH_TriangleBlobArray_PushBack(JPH_TriangleBlobArray* self, JPH_TriangleBlob const* inValue) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->push_back(
		*reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(inValue)
	);
}

void JPH_TriangleBlobArray_PopBack(JPH_TriangleBlobArray* self) {
	reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->pop_back();
}

void JPH_TriangleBlobArray_Insert(JPH_TriangleBlobArray* self, size_t inIndex, JPH_TriangleBlob const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::DebugRendererRecorder::TriangleBlob const*>(inValue));
}

void JPH_TriangleBlobArray_Erase(JPH_TriangleBlobArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_TriangleBlobArray_EraseRange(JPH_TriangleBlobArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_TriangleBlobArray_GetSize(JPH_TriangleBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(self)->size();
}

size_t JPH_TriangleBlobArray_GetCapacity(JPH_TriangleBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(self)->capacity();
}

bool JPH_TriangleBlobArray_IsEmpty(JPH_TriangleBlobArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(self)->empty();
}

JPH_TriangleBlob* JPH_TriangleBlobArray_Get(JPH_TriangleBlobArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_TriangleBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->at(inIndex));
}

JPH_TriangleBlob const* JPH_TriangleBlobArray_GetConst(JPH_TriangleBlobArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_TriangleBlob const*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(self)->at(inIndex));
}

JPH_TriangleBlob* JPH_TriangleBlobArray_Front(JPH_TriangleBlobArray* self) {
	return reinterpret_cast<JPH_TriangleBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->front());
}

JPH_TriangleBlob* JPH_TriangleBlobArray_Back(JPH_TriangleBlobArray* self) {
	return reinterpret_cast<JPH_TriangleBlob*>(&reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->back());
}

void* JPH_TriangleBlobArray_GetData(JPH_TriangleBlobArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob>*>(self)->data());
}

void const* JPH_TriangleBlobArray_GetDataConst(JPH_TriangleBlobArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::DebugRendererRecorder::TriangleBlob> const*>(self)->data());
}

JPH_Float3Array* JPH_Float3Array_Create() {
	return reinterpret_cast<JPH_Float3Array*>(new JPH::Array<JPH::Float3>());
}

JPH_Float3Array* JPH_Float3Array_Create1(size_t inLength) {
	return reinterpret_cast<JPH_Float3Array*>(new JPH::Array<JPH::Float3>(inLength));
}

JPH_Float3Array* JPH_Float3Array_Create2(size_t inLength, JPH_Float3 const* inValue) {
	return reinterpret_cast<JPH_Float3Array*>(new JPH::Array<JPH::Float3>(
		inLength,
		*reinterpret_cast<JPH::Float3 const*>(inValue)
	));
}

JPH_Float3Array* JPH_Float3Array_Create3(JPH_Float3Array const* inRHS) {
	return reinterpret_cast<JPH_Float3Array*>(new JPH::Array<JPH::Float3>(
		*reinterpret_cast<JPH::Array<JPH::Float3> const*>(inRHS)
	));
}

void JPH_Float3Array_Destroy(JPH_Float3Array* self) {
	delete reinterpret_cast<JPH::Array<JPH::Float3>*>(self);
}

void JPH_Float3Array_Assign(JPH_Float3Array* self, JPH_Float3Array const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Float3>*>(self) = *reinterpret_cast<JPH::Array<JPH::Float3> const*>(inRHS);
}

void JPH_Float3Array_AssignRange(JPH_Float3Array* self, JPH_Float3 const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Float3 const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->assign(first, first + inCount);
}

void JPH_Float3Array_Swap(JPH_Float3Array* self, JPH_Float3Array* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Float3>*>(inRHS));
}

void JPH_Float3Array_Clear(JPH_Float3Array* self) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->clear();
}

void JPH_Float3Array_Reserve(JPH_Float3Array* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->reserve(inNewCapacity);
}

void JPH_Float3Array_Resize(JPH_Float3Array* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->resize(inNewSize);
}

void JPH_Float3Array_Resize1(JPH_Float3Array* self, size_t inNewSize, JPH_Float3 const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Float3 const*>(inValue)
	);
}

void JPH_Float3Array_ShrinkToFit(JPH_Float3Array* self) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->shrink_to_fit();
}

void JPH_Float3Array_PushBack(JPH_Float3Array* self, JPH_Float3 const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->push_back(
		*reinterpret_cast<JPH::Float3 const*>(inValue)
	);
}

void JPH_Float3Array_PopBack(JPH_Float3Array* self) {
	reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->pop_back();
}

void JPH_Float3Array_Insert(JPH_Float3Array* self, size_t inIndex, JPH_Float3 const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Float3>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Float3 const*>(inValue));
}

void JPH_Float3Array_Erase(JPH_Float3Array* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Float3>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_Float3Array_EraseRange(JPH_Float3Array* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Float3>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_Float3Array_GetSize(JPH_Float3Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Float3> const*>(self)->size();
}

size_t JPH_Float3Array_GetCapacity(JPH_Float3Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Float3> const*>(self)->capacity();
}

bool JPH_Float3Array_IsEmpty(JPH_Float3Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Float3> const*>(self)->empty();
}

JPH_Float3* JPH_Float3Array_Get(JPH_Float3Array* self, size_t inIndex) {
	return reinterpret_cast<JPH_Float3*>(&reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->at(inIndex));
}

JPH_Float3 const* JPH_Float3Array_GetConst(JPH_Float3Array const* self, size_t inIndex) {
	return reinterpret_cast<JPH_Float3 const*>(&reinterpret_cast<JPH::Array<JPH::Float3> const*>(self)->at(inIndex));
}

JPH_Float3* JPH_Float3Array_Front(JPH_Float3Array* self) {
	return reinterpret_cast<JPH_Float3*>(&reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->front());
}

JPH_Float3* JPH_Float3Array_Back(JPH_Float3Array* self) {
	return reinterpret_cast<JPH_Float3*>(&reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->back());
}

void* JPH_Float3Array_GetData(JPH_Float3Array* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Float3>*>(self)->data());
}

void const* JPH_Float3Array_GetDataConst(JPH_Float3Array const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Float3> const*>(self)->data());
}

JPH_MaterialArray* JPH_MaterialArray_Create() {
	return reinterpret_cast<JPH_MaterialArray*>(new JPH::Array<JPH::HairSettings::Material>());
}

JPH_MaterialArray* JPH_MaterialArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_MaterialArray*>(new JPH::Array<JPH::HairSettings::Material>(inLength));
}

JPH_MaterialArray* JPH_MaterialArray_Create2(size_t inLength, JPH_HairSettingsMaterial const* inValue) {
	return reinterpret_cast<JPH_MaterialArray*>(new JPH::Array<JPH::HairSettings::Material>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::Material const*>(inValue)
	));
}

JPH_MaterialArray* JPH_MaterialArray_Create3(JPH_MaterialArray const* inRHS) {
	return reinterpret_cast<JPH_MaterialArray*>(new JPH::Array<JPH::HairSettings::Material>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(inRHS)
	));
}

void JPH_MaterialArray_Destroy(JPH_MaterialArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self);
}

void JPH_MaterialArray_Assign(JPH_MaterialArray* self, JPH_MaterialArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(inRHS);
}

void JPH_MaterialArray_AssignRange(JPH_MaterialArray* self, JPH_HairSettingsMaterial const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::Material const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->assign(first, first + inCount);
}

void JPH_MaterialArray_Swap(JPH_MaterialArray* self, JPH_MaterialArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(inRHS));
}

void JPH_MaterialArray_Clear(JPH_MaterialArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->clear();
}

void JPH_MaterialArray_Reserve(JPH_MaterialArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->reserve(inNewCapacity);
}

void JPH_MaterialArray_Resize(JPH_MaterialArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->resize(inNewSize);
}

void JPH_MaterialArray_Resize1(JPH_MaterialArray* self, size_t inNewSize, JPH_HairSettingsMaterial const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::Material const*>(inValue)
	);
}

void JPH_MaterialArray_ShrinkToFit(JPH_MaterialArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->shrink_to_fit();
}

void JPH_MaterialArray_PushBack(JPH_MaterialArray* self, JPH_HairSettingsMaterial const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::Material const*>(inValue)
	);
}

void JPH_MaterialArray_PopBack(JPH_MaterialArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->pop_back();
}

void JPH_MaterialArray_Insert(JPH_MaterialArray* self, size_t inIndex, JPH_HairSettingsMaterial const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::Material const*>(inValue));
}

void JPH_MaterialArray_Erase(JPH_MaterialArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_MaterialArray_EraseRange(JPH_MaterialArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_MaterialArray_GetSize(JPH_MaterialArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(self)->size();
}

size_t JPH_MaterialArray_GetCapacity(JPH_MaterialArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(self)->capacity();
}

bool JPH_MaterialArray_IsEmpty(JPH_MaterialArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(self)->empty();
}

JPH_HairSettingsMaterial* JPH_MaterialArray_Get(JPH_MaterialArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsMaterial*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->at(inIndex));
}

JPH_HairSettingsMaterial const* JPH_MaterialArray_GetConst(JPH_MaterialArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsMaterial const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(self)->at(inIndex));
}

JPH_HairSettingsMaterial* JPH_MaterialArray_Front(JPH_MaterialArray* self) {
	return reinterpret_cast<JPH_HairSettingsMaterial*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->front());
}

JPH_HairSettingsMaterial* JPH_MaterialArray_Back(JPH_MaterialArray* self) {
	return reinterpret_cast<JPH_HairSettingsMaterial*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->back());
}

void* JPH_MaterialArray_GetData(JPH_MaterialArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::Material>*>(self)->data());
}

void const* JPH_MaterialArray_GetDataConst(JPH_MaterialArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::Material> const*>(self)->data());
}

JPH_RStrandArray* JPH_RStrandArray_Create() {
	return reinterpret_cast<JPH_RStrandArray*>(new JPH::Array<JPH::HairSettings::RStrand>());
}

JPH_RStrandArray* JPH_RStrandArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_RStrandArray*>(new JPH::Array<JPH::HairSettings::RStrand>(inLength));
}

JPH_RStrandArray* JPH_RStrandArray_Create2(size_t inLength, JPH_RStrand const* inValue) {
	return reinterpret_cast<JPH_RStrandArray*>(new JPH::Array<JPH::HairSettings::RStrand>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::RStrand const*>(inValue)
	));
}

JPH_RStrandArray* JPH_RStrandArray_Create3(JPH_RStrandArray const* inRHS) {
	return reinterpret_cast<JPH_RStrandArray*>(new JPH::Array<JPH::HairSettings::RStrand>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(inRHS)
	));
}

void JPH_RStrandArray_Destroy(JPH_RStrandArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self);
}

void JPH_RStrandArray_Assign(JPH_RStrandArray* self, JPH_RStrandArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(inRHS);
}

void JPH_RStrandArray_AssignRange(JPH_RStrandArray* self, JPH_RStrand const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::RStrand const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->assign(first, first + inCount);
}

void JPH_RStrandArray_Swap(JPH_RStrandArray* self, JPH_RStrandArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(inRHS));
}

void JPH_RStrandArray_Clear(JPH_RStrandArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->clear();
}

void JPH_RStrandArray_Reserve(JPH_RStrandArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->reserve(inNewCapacity);
}

void JPH_RStrandArray_Resize(JPH_RStrandArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->resize(inNewSize);
}

void JPH_RStrandArray_Resize1(JPH_RStrandArray* self, size_t inNewSize, JPH_RStrand const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::RStrand const*>(inValue)
	);
}

void JPH_RStrandArray_ShrinkToFit(JPH_RStrandArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->shrink_to_fit();
}

void JPH_RStrandArray_PushBack(JPH_RStrandArray* self, JPH_RStrand const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::RStrand const*>(inValue)
	);
}

void JPH_RStrandArray_PopBack(JPH_RStrandArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->pop_back();
}

void JPH_RStrandArray_Insert(JPH_RStrandArray* self, size_t inIndex, JPH_RStrand const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::RStrand const*>(inValue));
}

void JPH_RStrandArray_Erase(JPH_RStrandArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_RStrandArray_EraseRange(JPH_RStrandArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_RStrandArray_GetSize(JPH_RStrandArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(self)->size();
}

size_t JPH_RStrandArray_GetCapacity(JPH_RStrandArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(self)->capacity();
}

bool JPH_RStrandArray_IsEmpty(JPH_RStrandArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(self)->empty();
}

JPH_RStrand* JPH_RStrandArray_Get(JPH_RStrandArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_RStrand*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->at(inIndex));
}

JPH_RStrand const* JPH_RStrandArray_GetConst(JPH_RStrandArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_RStrand const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(self)->at(inIndex));
}

JPH_RStrand* JPH_RStrandArray_Front(JPH_RStrandArray* self) {
	return reinterpret_cast<JPH_RStrand*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->front());
}

JPH_RStrand* JPH_RStrandArray_Back(JPH_RStrandArray* self) {
	return reinterpret_cast<JPH_RStrand*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->back());
}

void* JPH_RStrandArray_GetData(JPH_RStrandArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand>*>(self)->data());
}

void const* JPH_RStrandArray_GetDataConst(JPH_RStrandArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::RStrand> const*>(self)->data());
}

JPH_RVertexArray* JPH_RVertexArray_Create() {
	return reinterpret_cast<JPH_RVertexArray*>(new JPH::Array<JPH::HairSettings::RVertex>());
}

JPH_RVertexArray* JPH_RVertexArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_RVertexArray*>(new JPH::Array<JPH::HairSettings::RVertex>(inLength));
}

JPH_RVertexArray* JPH_RVertexArray_Create2(size_t inLength, JPH_HairSettingsRVertex const* inValue) {
	return reinterpret_cast<JPH_RVertexArray*>(new JPH::Array<JPH::HairSettings::RVertex>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::RVertex const*>(inValue)
	));
}

JPH_RVertexArray* JPH_RVertexArray_Create3(JPH_RVertexArray const* inRHS) {
	return reinterpret_cast<JPH_RVertexArray*>(new JPH::Array<JPH::HairSettings::RVertex>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(inRHS)
	));
}

void JPH_RVertexArray_Destroy(JPH_RVertexArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self);
}

void JPH_RVertexArray_Assign(JPH_RVertexArray* self, JPH_RVertexArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(inRHS);
}

void JPH_RVertexArray_AssignRange(JPH_RVertexArray* self, JPH_HairSettingsRVertex const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::RVertex const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->assign(first, first + inCount);
}

void JPH_RVertexArray_Swap(JPH_RVertexArray* self, JPH_RVertexArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(inRHS));
}

void JPH_RVertexArray_Clear(JPH_RVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->clear();
}

void JPH_RVertexArray_Reserve(JPH_RVertexArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->reserve(inNewCapacity);
}

void JPH_RVertexArray_Resize(JPH_RVertexArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->resize(inNewSize);
}

void JPH_RVertexArray_Resize1(JPH_RVertexArray* self, size_t inNewSize, JPH_HairSettingsRVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::RVertex const*>(inValue)
	);
}

void JPH_RVertexArray_ShrinkToFit(JPH_RVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->shrink_to_fit();
}

void JPH_RVertexArray_PushBack(JPH_RVertexArray* self, JPH_HairSettingsRVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::RVertex const*>(inValue)
	);
}

void JPH_RVertexArray_PopBack(JPH_RVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->pop_back();
}

void JPH_RVertexArray_Insert(JPH_RVertexArray* self, size_t inIndex, JPH_HairSettingsRVertex const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::RVertex const*>(inValue));
}

void JPH_RVertexArray_Erase(JPH_RVertexArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_RVertexArray_EraseRange(JPH_RVertexArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_RVertexArray_GetSize(JPH_RVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(self)->size();
}

size_t JPH_RVertexArray_GetCapacity(JPH_RVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(self)->capacity();
}

bool JPH_RVertexArray_IsEmpty(JPH_RVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(self)->empty();
}

JPH_HairSettingsRVertex* JPH_RVertexArray_Get(JPH_RVertexArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsRVertex*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->at(inIndex));
}

JPH_HairSettingsRVertex const* JPH_RVertexArray_GetConst(JPH_RVertexArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsRVertex const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(self)->at(inIndex));
}

JPH_HairSettingsRVertex* JPH_RVertexArray_Front(JPH_RVertexArray* self) {
	return reinterpret_cast<JPH_HairSettingsRVertex*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->front());
}

JPH_HairSettingsRVertex* JPH_RVertexArray_Back(JPH_RVertexArray* self) {
	return reinterpret_cast<JPH_HairSettingsRVertex*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->back());
}

void* JPH_RVertexArray_GetData(JPH_RVertexArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex>*>(self)->data());
}

void const* JPH_RVertexArray_GetDataConst(JPH_RVertexArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::RVertex> const*>(self)->data());
}

JPH_SStrandArray* JPH_SStrandArray_Create() {
	return reinterpret_cast<JPH_SStrandArray*>(new JPH::Array<JPH::HairSettings::SStrand>());
}

JPH_SStrandArray* JPH_SStrandArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SStrandArray*>(new JPH::Array<JPH::HairSettings::SStrand>(inLength));
}

JPH_SStrandArray* JPH_SStrandArray_Create2(size_t inLength, JPH_HairSettingsSStrand const* inValue) {
	return reinterpret_cast<JPH_SStrandArray*>(new JPH::Array<JPH::HairSettings::SStrand>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::SStrand const*>(inValue)
	));
}

JPH_SStrandArray* JPH_SStrandArray_Create3(JPH_SStrandArray const* inRHS) {
	return reinterpret_cast<JPH_SStrandArray*>(new JPH::Array<JPH::HairSettings::SStrand>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(inRHS)
	));
}

void JPH_SStrandArray_Destroy(JPH_SStrandArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self);
}

void JPH_SStrandArray_Assign(JPH_SStrandArray* self, JPH_SStrandArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(inRHS);
}

void JPH_SStrandArray_AssignRange(JPH_SStrandArray* self, JPH_HairSettingsSStrand const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::SStrand const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->assign(first, first + inCount);
}

void JPH_SStrandArray_Swap(JPH_SStrandArray* self, JPH_SStrandArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(inRHS));
}

void JPH_SStrandArray_Clear(JPH_SStrandArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->clear();
}

void JPH_SStrandArray_Reserve(JPH_SStrandArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->reserve(inNewCapacity);
}

void JPH_SStrandArray_Resize(JPH_SStrandArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->resize(inNewSize);
}

void JPH_SStrandArray_Resize1(JPH_SStrandArray* self, size_t inNewSize, JPH_HairSettingsSStrand const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::SStrand const*>(inValue)
	);
}

void JPH_SStrandArray_ShrinkToFit(JPH_SStrandArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->shrink_to_fit();
}

void JPH_SStrandArray_PushBack(JPH_SStrandArray* self, JPH_HairSettingsSStrand const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::SStrand const*>(inValue)
	);
}

void JPH_SStrandArray_PopBack(JPH_SStrandArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->pop_back();
}

void JPH_SStrandArray_Insert(JPH_SStrandArray* self, size_t inIndex, JPH_HairSettingsSStrand const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::SStrand const*>(inValue));
}

void JPH_SStrandArray_Erase(JPH_SStrandArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SStrandArray_EraseRange(JPH_SStrandArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SStrandArray_GetSize(JPH_SStrandArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(self)->size();
}

size_t JPH_SStrandArray_GetCapacity(JPH_SStrandArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(self)->capacity();
}

bool JPH_SStrandArray_IsEmpty(JPH_SStrandArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(self)->empty();
}

JPH_HairSettingsSStrand* JPH_SStrandArray_Get(JPH_SStrandArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSStrand*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->at(inIndex));
}

JPH_HairSettingsSStrand const* JPH_SStrandArray_GetConst(JPH_SStrandArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSStrand const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(self)->at(inIndex));
}

JPH_HairSettingsSStrand* JPH_SStrandArray_Front(JPH_SStrandArray* self) {
	return reinterpret_cast<JPH_HairSettingsSStrand*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->front());
}

JPH_HairSettingsSStrand* JPH_SStrandArray_Back(JPH_SStrandArray* self) {
	return reinterpret_cast<JPH_HairSettingsSStrand*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->back());
}

void* JPH_SStrandArray_GetData(JPH_SStrandArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand>*>(self)->data());
}

void const* JPH_SStrandArray_GetDataConst(JPH_SStrandArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SStrand> const*>(self)->data());
}

JPH_SVertexArray* JPH_SVertexArray_Create() {
	return reinterpret_cast<JPH_SVertexArray*>(new JPH::Array<JPH::HairSettings::SVertex>());
}

JPH_SVertexArray* JPH_SVertexArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SVertexArray*>(new JPH::Array<JPH::HairSettings::SVertex>(inLength));
}

JPH_SVertexArray* JPH_SVertexArray_Create2(size_t inLength, JPH_HairSettingsSVertex const* inValue) {
	return reinterpret_cast<JPH_SVertexArray*>(new JPH::Array<JPH::HairSettings::SVertex>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::SVertex const*>(inValue)
	));
}

JPH_SVertexArray* JPH_SVertexArray_Create3(JPH_SVertexArray const* inRHS) {
	return reinterpret_cast<JPH_SVertexArray*>(new JPH::Array<JPH::HairSettings::SVertex>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(inRHS)
	));
}

void JPH_SVertexArray_Destroy(JPH_SVertexArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self);
}

void JPH_SVertexArray_Assign(JPH_SVertexArray* self, JPH_SVertexArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(inRHS);
}

void JPH_SVertexArray_AssignRange(JPH_SVertexArray* self, JPH_HairSettingsSVertex const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::SVertex const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->assign(first, first + inCount);
}

void JPH_SVertexArray_Swap(JPH_SVertexArray* self, JPH_SVertexArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(inRHS));
}

void JPH_SVertexArray_Clear(JPH_SVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->clear();
}

void JPH_SVertexArray_Reserve(JPH_SVertexArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->reserve(inNewCapacity);
}

void JPH_SVertexArray_Resize(JPH_SVertexArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->resize(inNewSize);
}

void JPH_SVertexArray_Resize1(JPH_SVertexArray* self, size_t inNewSize, JPH_HairSettingsSVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::SVertex const*>(inValue)
	);
}

void JPH_SVertexArray_ShrinkToFit(JPH_SVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->shrink_to_fit();
}

void JPH_SVertexArray_PushBack(JPH_SVertexArray* self, JPH_HairSettingsSVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::SVertex const*>(inValue)
	);
}

void JPH_SVertexArray_PopBack(JPH_SVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->pop_back();
}

void JPH_SVertexArray_Insert(JPH_SVertexArray* self, size_t inIndex, JPH_HairSettingsSVertex const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::SVertex const*>(inValue));
}

void JPH_SVertexArray_Erase(JPH_SVertexArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SVertexArray_EraseRange(JPH_SVertexArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SVertexArray_GetSize(JPH_SVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(self)->size();
}

size_t JPH_SVertexArray_GetCapacity(JPH_SVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(self)->capacity();
}

bool JPH_SVertexArray_IsEmpty(JPH_SVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(self)->empty();
}

JPH_HairSettingsSVertex* JPH_SVertexArray_Get(JPH_SVertexArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSVertex*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->at(inIndex));
}

JPH_HairSettingsSVertex const* JPH_SVertexArray_GetConst(JPH_SVertexArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSVertex const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(self)->at(inIndex));
}

JPH_HairSettingsSVertex* JPH_SVertexArray_Front(JPH_SVertexArray* self) {
	return reinterpret_cast<JPH_HairSettingsSVertex*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->front());
}

JPH_HairSettingsSVertex* JPH_SVertexArray_Back(JPH_SVertexArray* self) {
	return reinterpret_cast<JPH_HairSettingsSVertex*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->back());
}

void* JPH_SVertexArray_GetData(JPH_SVertexArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex>*>(self)->data());
}

void const* JPH_SVertexArray_GetDataConst(JPH_SVertexArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SVertex> const*>(self)->data());
}

JPH_SkinPointArray* JPH_SkinPointArray_Create() {
	return reinterpret_cast<JPH_SkinPointArray*>(new JPH::Array<JPH::HairSettings::SkinPoint>());
}

JPH_SkinPointArray* JPH_SkinPointArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkinPointArray*>(new JPH::Array<JPH::HairSettings::SkinPoint>(inLength));
}

JPH_SkinPointArray* JPH_SkinPointArray_Create2(size_t inLength, JPH_HairSettingsSkinPoint const* inValue) {
	return reinterpret_cast<JPH_SkinPointArray*>(new JPH::Array<JPH::HairSettings::SkinPoint>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::SkinPoint const*>(inValue)
	));
}

JPH_SkinPointArray* JPH_SkinPointArray_Create3(JPH_SkinPointArray const* inRHS) {
	return reinterpret_cast<JPH_SkinPointArray*>(new JPH::Array<JPH::HairSettings::SkinPoint>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(inRHS)
	));
}

void JPH_SkinPointArray_Destroy(JPH_SkinPointArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self);
}

void JPH_SkinPointArray_Assign(JPH_SkinPointArray* self, JPH_SkinPointArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(inRHS);
}

void JPH_SkinPointArray_AssignRange(JPH_SkinPointArray* self, JPH_HairSettingsSkinPoint const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::SkinPoint const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->assign(first, first + inCount);
}

void JPH_SkinPointArray_Swap(JPH_SkinPointArray* self, JPH_SkinPointArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(inRHS));
}

void JPH_SkinPointArray_Clear(JPH_SkinPointArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->clear();
}

void JPH_SkinPointArray_Reserve(JPH_SkinPointArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->reserve(inNewCapacity);
}

void JPH_SkinPointArray_Resize(JPH_SkinPointArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->resize(inNewSize);
}

void JPH_SkinPointArray_Resize1(JPH_SkinPointArray* self, size_t inNewSize, JPH_HairSettingsSkinPoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::SkinPoint const*>(inValue)
	);
}

void JPH_SkinPointArray_ShrinkToFit(JPH_SkinPointArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->shrink_to_fit();
}

void JPH_SkinPointArray_PushBack(JPH_SkinPointArray* self, JPH_HairSettingsSkinPoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::SkinPoint const*>(inValue)
	);
}

void JPH_SkinPointArray_PopBack(JPH_SkinPointArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->pop_back();
}

void JPH_SkinPointArray_Insert(JPH_SkinPointArray* self, size_t inIndex, JPH_HairSettingsSkinPoint const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::SkinPoint const*>(inValue));
}

void JPH_SkinPointArray_Erase(JPH_SkinPointArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkinPointArray_EraseRange(JPH_SkinPointArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkinPointArray_GetSize(JPH_SkinPointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(self)->size();
}

size_t JPH_SkinPointArray_GetCapacity(JPH_SkinPointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(self)->capacity();
}

bool JPH_SkinPointArray_IsEmpty(JPH_SkinPointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(self)->empty();
}

JPH_HairSettingsSkinPoint* JPH_SkinPointArray_Get(JPH_SkinPointArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSkinPoint*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->at(inIndex));
}

JPH_HairSettingsSkinPoint const* JPH_SkinPointArray_GetConst(JPH_SkinPointArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSkinPoint const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(self)->at(inIndex));
}

JPH_HairSettingsSkinPoint* JPH_SkinPointArray_Front(JPH_SkinPointArray* self) {
	return reinterpret_cast<JPH_HairSettingsSkinPoint*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->front());
}

JPH_HairSettingsSkinPoint* JPH_SkinPointArray_Back(JPH_SkinPointArray* self) {
	return reinterpret_cast<JPH_HairSettingsSkinPoint*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->back());
}

void* JPH_SkinPointArray_GetData(JPH_SkinPointArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint>*>(self)->data());
}

void const* JPH_SkinPointArray_GetDataConst(JPH_SkinPointArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SkinPoint> const*>(self)->data());
}

JPH_SkinWeightArray* JPH_SkinWeightArray_Create() {
	return reinterpret_cast<JPH_SkinWeightArray*>(new JPH::Array<JPH::HairSettings::SkinWeight>());
}

JPH_SkinWeightArray* JPH_SkinWeightArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkinWeightArray*>(new JPH::Array<JPH::HairSettings::SkinWeight>(inLength));
}

JPH_SkinWeightArray* JPH_SkinWeightArray_Create2(size_t inLength, JPH_HairSettingsSkinWeight const* inValue) {
	return reinterpret_cast<JPH_SkinWeightArray*>(new JPH::Array<JPH::HairSettings::SkinWeight>(
		inLength,
		*reinterpret_cast<JPH::HairSettings::SkinWeight const*>(inValue)
	));
}

JPH_SkinWeightArray* JPH_SkinWeightArray_Create3(JPH_SkinWeightArray const* inRHS) {
	return reinterpret_cast<JPH_SkinWeightArray*>(new JPH::Array<JPH::HairSettings::SkinWeight>(
		*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(inRHS)
	));
}

void JPH_SkinWeightArray_Destroy(JPH_SkinWeightArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self);
}

void JPH_SkinWeightArray_Assign(JPH_SkinWeightArray* self, JPH_SkinWeightArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self) = *reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(inRHS);
}

void JPH_SkinWeightArray_AssignRange(JPH_SkinWeightArray* self, JPH_HairSettingsSkinWeight const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::HairSettings::SkinWeight const*>(inData);
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->assign(first, first + inCount);
}

void JPH_SkinWeightArray_Swap(JPH_SkinWeightArray* self, JPH_SkinWeightArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(inRHS));
}

void JPH_SkinWeightArray_Clear(JPH_SkinWeightArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->clear();
}

void JPH_SkinWeightArray_Reserve(JPH_SkinWeightArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->reserve(inNewCapacity);
}

void JPH_SkinWeightArray_Resize(JPH_SkinWeightArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->resize(inNewSize);
}

void JPH_SkinWeightArray_Resize1(JPH_SkinWeightArray* self, size_t inNewSize, JPH_HairSettingsSkinWeight const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::HairSettings::SkinWeight const*>(inValue)
	);
}

void JPH_SkinWeightArray_ShrinkToFit(JPH_SkinWeightArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->shrink_to_fit();
}

void JPH_SkinWeightArray_PushBack(JPH_SkinWeightArray* self, JPH_HairSettingsSkinWeight const* inValue) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->push_back(
		*reinterpret_cast<JPH::HairSettings::SkinWeight const*>(inValue)
	);
}

void JPH_SkinWeightArray_PopBack(JPH_SkinWeightArray* self) {
	reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->pop_back();
}

void JPH_SkinWeightArray_Insert(JPH_SkinWeightArray* self, size_t inIndex, JPH_HairSettingsSkinWeight const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::HairSettings::SkinWeight const*>(inValue));
}

void JPH_SkinWeightArray_Erase(JPH_SkinWeightArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkinWeightArray_EraseRange(JPH_SkinWeightArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkinWeightArray_GetSize(JPH_SkinWeightArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(self)->size();
}

size_t JPH_SkinWeightArray_GetCapacity(JPH_SkinWeightArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(self)->capacity();
}

bool JPH_SkinWeightArray_IsEmpty(JPH_SkinWeightArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(self)->empty();
}

JPH_HairSettingsSkinWeight* JPH_SkinWeightArray_Get(JPH_SkinWeightArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSkinWeight*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->at(inIndex));
}

JPH_HairSettingsSkinWeight const* JPH_SkinWeightArray_GetConst(JPH_SkinWeightArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_HairSettingsSkinWeight const*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(self)->at(inIndex));
}

JPH_HairSettingsSkinWeight* JPH_SkinWeightArray_Front(JPH_SkinWeightArray* self) {
	return reinterpret_cast<JPH_HairSettingsSkinWeight*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->front());
}

JPH_HairSettingsSkinWeight* JPH_SkinWeightArray_Back(JPH_SkinWeightArray* self) {
	return reinterpret_cast<JPH_HairSettingsSkinWeight*>(&reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->back());
}

void* JPH_SkinWeightArray_GetData(JPH_SkinWeightArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight>*>(self)->data());
}

void const* JPH_SkinWeightArray_GetDataConst(JPH_SkinWeightArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::HairSettings::SkinWeight> const*>(self)->data());
}

JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create() {
	return reinterpret_cast<JPH_IndexedTriangleArray*>(new JPH::Array<JPH::IndexedTriangle>());
}

JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IndexedTriangleArray*>(new JPH::Array<JPH::IndexedTriangle>(inLength));
}

JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create2(size_t inLength, JPH_IndexedTriangle const* inValue) {
	return reinterpret_cast<JPH_IndexedTriangleArray*>(new JPH::Array<JPH::IndexedTriangle>(
		inLength,
		*reinterpret_cast<JPH::IndexedTriangle const*>(inValue)
	));
}

JPH_IndexedTriangleArray* JPH_IndexedTriangleArray_Create3(JPH_IndexedTriangleArray const* inRHS) {
	return reinterpret_cast<JPH_IndexedTriangleArray*>(new JPH::Array<JPH::IndexedTriangle>(
		*reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(inRHS)
	));
}

void JPH_IndexedTriangleArray_Destroy(JPH_IndexedTriangleArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self);
}

void JPH_IndexedTriangleArray_Assign(JPH_IndexedTriangleArray* self, JPH_IndexedTriangleArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self) = *reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(inRHS);
}

void JPH_IndexedTriangleArray_AssignRange(JPH_IndexedTriangleArray* self, JPH_IndexedTriangle const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::IndexedTriangle const*>(inData);
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->assign(first, first + inCount);
}

void JPH_IndexedTriangleArray_Swap(JPH_IndexedTriangleArray* self, JPH_IndexedTriangleArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(inRHS));
}

void JPH_IndexedTriangleArray_Clear(JPH_IndexedTriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->clear();
}

void JPH_IndexedTriangleArray_Reserve(JPH_IndexedTriangleArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->reserve(inNewCapacity);
}

void JPH_IndexedTriangleArray_Resize(JPH_IndexedTriangleArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->resize(inNewSize);
}

void JPH_IndexedTriangleArray_Resize1(JPH_IndexedTriangleArray* self, size_t inNewSize, JPH_IndexedTriangle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::IndexedTriangle const*>(inValue)
	);
}

void JPH_IndexedTriangleArray_ShrinkToFit(JPH_IndexedTriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->shrink_to_fit();
}

void JPH_IndexedTriangleArray_PushBack(JPH_IndexedTriangleArray* self, JPH_IndexedTriangle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->push_back(
		*reinterpret_cast<JPH::IndexedTriangle const*>(inValue)
	);
}

void JPH_IndexedTriangleArray_PopBack(JPH_IndexedTriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->pop_back();
}

void JPH_IndexedTriangleArray_Insert(JPH_IndexedTriangleArray* self, size_t inIndex, JPH_IndexedTriangle const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::IndexedTriangle const*>(inValue));
}

void JPH_IndexedTriangleArray_Erase(JPH_IndexedTriangleArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IndexedTriangleArray_EraseRange(JPH_IndexedTriangleArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IndexedTriangleArray_GetSize(JPH_IndexedTriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(self)->size();
}

size_t JPH_IndexedTriangleArray_GetCapacity(JPH_IndexedTriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(self)->capacity();
}

bool JPH_IndexedTriangleArray_IsEmpty(JPH_IndexedTriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(self)->empty();
}

JPH_IndexedTriangle* JPH_IndexedTriangleArray_Get(JPH_IndexedTriangleArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_IndexedTriangle*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->at(inIndex));
}

JPH_IndexedTriangle const* JPH_IndexedTriangleArray_GetConst(JPH_IndexedTriangleArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_IndexedTriangle const*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(self)->at(inIndex));
}

JPH_IndexedTriangle* JPH_IndexedTriangleArray_Front(JPH_IndexedTriangleArray* self) {
	return reinterpret_cast<JPH_IndexedTriangle*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->front());
}

JPH_IndexedTriangle* JPH_IndexedTriangleArray_Back(JPH_IndexedTriangleArray* self) {
	return reinterpret_cast<JPH_IndexedTriangle*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->back());
}

void* JPH_IndexedTriangleArray_GetData(JPH_IndexedTriangleArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::IndexedTriangle>*>(self)->data());
}

void const* JPH_IndexedTriangleArray_GetDataConst(JPH_IndexedTriangleArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::IndexedTriangle> const*>(self)->data());
}

JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create() {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterialArray*>(new JPH::Array<JPH::IndexedTriangleNoMaterial>());
}

JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterialArray*>(new JPH::Array<JPH::IndexedTriangleNoMaterial>(inLength));
}

JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create2(size_t inLength, JPH_IndexedTriangleNoMaterial const* inValue) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterialArray*>(new JPH::Array<JPH::IndexedTriangleNoMaterial>(
		inLength,
		*reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inValue)
	));
}

JPH_IndexedTriangleNoMaterialArray* JPH_IndexedTriangleNoMaterialArray_Create3(JPH_IndexedTriangleNoMaterialArray const* inRHS) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterialArray*>(new JPH::Array<JPH::IndexedTriangleNoMaterial>(
		*reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(inRHS)
	));
}

void JPH_IndexedTriangleNoMaterialArray_Destroy(JPH_IndexedTriangleNoMaterialArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self);
}

void JPH_IndexedTriangleNoMaterialArray_Assign(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterialArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self) = *reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(inRHS);
}

void JPH_IndexedTriangleNoMaterialArray_AssignRange(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterial const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inData);
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->assign(first, first + inCount);
}

void JPH_IndexedTriangleNoMaterialArray_Swap(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterialArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(inRHS));
}

void JPH_IndexedTriangleNoMaterialArray_Clear(JPH_IndexedTriangleNoMaterialArray* self) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->clear();
}

void JPH_IndexedTriangleNoMaterialArray_Reserve(JPH_IndexedTriangleNoMaterialArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->reserve(inNewCapacity);
}

void JPH_IndexedTriangleNoMaterialArray_Resize(JPH_IndexedTriangleNoMaterialArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->resize(inNewSize);
}

void JPH_IndexedTriangleNoMaterialArray_Resize1(JPH_IndexedTriangleNoMaterialArray* self, size_t inNewSize, JPH_IndexedTriangleNoMaterial const* inValue) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inValue)
	);
}

void JPH_IndexedTriangleNoMaterialArray_ShrinkToFit(JPH_IndexedTriangleNoMaterialArray* self) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->shrink_to_fit();
}

void JPH_IndexedTriangleNoMaterialArray_PushBack(JPH_IndexedTriangleNoMaterialArray* self, JPH_IndexedTriangleNoMaterial const* inValue) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->push_back(
		*reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inValue)
	);
}

void JPH_IndexedTriangleNoMaterialArray_PopBack(JPH_IndexedTriangleNoMaterialArray* self) {
	reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->pop_back();
}

void JPH_IndexedTriangleNoMaterialArray_Insert(JPH_IndexedTriangleNoMaterialArray* self, size_t inIndex, JPH_IndexedTriangleNoMaterial const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::IndexedTriangleNoMaterial const*>(inValue));
}

void JPH_IndexedTriangleNoMaterialArray_Erase(JPH_IndexedTriangleNoMaterialArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IndexedTriangleNoMaterialArray_EraseRange(JPH_IndexedTriangleNoMaterialArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IndexedTriangleNoMaterialArray_GetSize(JPH_IndexedTriangleNoMaterialArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(self)->size();
}

size_t JPH_IndexedTriangleNoMaterialArray_GetCapacity(JPH_IndexedTriangleNoMaterialArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(self)->capacity();
}

bool JPH_IndexedTriangleNoMaterialArray_IsEmpty(JPH_IndexedTriangleNoMaterialArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(self)->empty();
}

JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterialArray_Get(JPH_IndexedTriangleNoMaterialArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->at(inIndex));
}

JPH_IndexedTriangleNoMaterial const* JPH_IndexedTriangleNoMaterialArray_GetConst(JPH_IndexedTriangleNoMaterialArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial const*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(self)->at(inIndex));
}

JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterialArray_Front(JPH_IndexedTriangleNoMaterialArray* self) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->front());
}

JPH_IndexedTriangleNoMaterial* JPH_IndexedTriangleNoMaterialArray_Back(JPH_IndexedTriangleNoMaterialArray* self) {
	return reinterpret_cast<JPH_IndexedTriangleNoMaterial*>(&reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->back());
}

void* JPH_IndexedTriangleNoMaterialArray_GetData(JPH_IndexedTriangleNoMaterialArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial>*>(self)->data());
}

void const* JPH_IndexedTriangleNoMaterialArray_GetDataConst(JPH_IndexedTriangleNoMaterialArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::IndexedTriangleNoMaterial> const*>(self)->data());
}

JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create() {
	return reinterpret_cast<JPH_LinearCurvePoints*>(new JPH::Array<JPH::LinearCurve::Point>());
}

JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create1(size_t inLength) {
	return reinterpret_cast<JPH_LinearCurvePoints*>(new JPH::Array<JPH::LinearCurve::Point>(inLength));
}

JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create2(size_t inLength, JPH_LinearCurvePoint const* inValue) {
	return reinterpret_cast<JPH_LinearCurvePoints*>(new JPH::Array<JPH::LinearCurve::Point>(
		inLength,
		*reinterpret_cast<JPH::LinearCurve::Point const*>(inValue)
	));
}

JPH_LinearCurvePoints* JPH_LinearCurvePoints_Create3(JPH_LinearCurvePoints const* inRHS) {
	return reinterpret_cast<JPH_LinearCurvePoints*>(new JPH::Array<JPH::LinearCurve::Point>(
		*reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(inRHS)
	));
}

void JPH_LinearCurvePoints_Destroy(JPH_LinearCurvePoints* self) {
	delete reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self);
}

void JPH_LinearCurvePoints_Assign(JPH_LinearCurvePoints* self, JPH_LinearCurvePoints const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self) = *reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(inRHS);
}

void JPH_LinearCurvePoints_AssignRange(JPH_LinearCurvePoints* self, JPH_LinearCurvePoint const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::LinearCurve::Point const*>(inData);
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->assign(first, first + inCount);
}

void JPH_LinearCurvePoints_Swap(JPH_LinearCurvePoints* self, JPH_LinearCurvePoints* inRHS) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(inRHS));
}

void JPH_LinearCurvePoints_Clear(JPH_LinearCurvePoints* self) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->clear();
}

void JPH_LinearCurvePoints_Reserve(JPH_LinearCurvePoints* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->reserve(inNewCapacity);
}

void JPH_LinearCurvePoints_Resize(JPH_LinearCurvePoints* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->resize(inNewSize);
}

void JPH_LinearCurvePoints_Resize1(JPH_LinearCurvePoints* self, size_t inNewSize, JPH_LinearCurvePoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::LinearCurve::Point const*>(inValue)
	);
}

void JPH_LinearCurvePoints_ShrinkToFit(JPH_LinearCurvePoints* self) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->shrink_to_fit();
}

void JPH_LinearCurvePoints_PushBack(JPH_LinearCurvePoints* self, JPH_LinearCurvePoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->push_back(
		*reinterpret_cast<JPH::LinearCurve::Point const*>(inValue)
	);
}

void JPH_LinearCurvePoints_PopBack(JPH_LinearCurvePoints* self) {
	reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->pop_back();
}

void JPH_LinearCurvePoints_Insert(JPH_LinearCurvePoints* self, size_t inIndex, JPH_LinearCurvePoint const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::LinearCurve::Point const*>(inValue));
}

void JPH_LinearCurvePoints_Erase(JPH_LinearCurvePoints* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_LinearCurvePoints_EraseRange(JPH_LinearCurvePoints* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_LinearCurvePoints_GetSize(JPH_LinearCurvePoints const* self) {
	return reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(self)->size();
}

size_t JPH_LinearCurvePoints_GetCapacity(JPH_LinearCurvePoints const* self) {
	return reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(self)->capacity();
}

bool JPH_LinearCurvePoints_IsEmpty(JPH_LinearCurvePoints const* self) {
	return reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(self)->empty();
}

JPH_LinearCurvePoint* JPH_LinearCurvePoints_Get(JPH_LinearCurvePoints* self, size_t inIndex) {
	return reinterpret_cast<JPH_LinearCurvePoint*>(&reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->at(inIndex));
}

JPH_LinearCurvePoint const* JPH_LinearCurvePoints_GetConst(JPH_LinearCurvePoints const* self, size_t inIndex) {
	return reinterpret_cast<JPH_LinearCurvePoint const*>(&reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(self)->at(inIndex));
}

JPH_LinearCurvePoint* JPH_LinearCurvePoints_Front(JPH_LinearCurvePoints* self) {
	return reinterpret_cast<JPH_LinearCurvePoint*>(&reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->front());
}

JPH_LinearCurvePoint* JPH_LinearCurvePoints_Back(JPH_LinearCurvePoints* self) {
	return reinterpret_cast<JPH_LinearCurvePoint*>(&reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->back());
}

void* JPH_LinearCurvePoints_GetData(JPH_LinearCurvePoints* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::LinearCurve::Point>*>(self)->data());
}

void const* JPH_LinearCurvePoints_GetDataConst(JPH_LinearCurvePoints const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::LinearCurve::Point> const*>(self)->data());
}

JPH_Mat44Array* JPH_Mat44Array_Create() {
	return reinterpret_cast<JPH_Mat44Array*>(new JPH::Array<JPH::Mat44>());
}

JPH_Mat44Array* JPH_Mat44Array_Create1(size_t inLength) {
	return reinterpret_cast<JPH_Mat44Array*>(new JPH::Array<JPH::Mat44>(inLength));
}

JPH_Mat44Array* JPH_Mat44Array_Create2(size_t inLength, JPH_Matrix44 const* inValue) {
	return reinterpret_cast<JPH_Mat44Array*>(new JPH::Array<JPH::Mat44>(
		inLength,
		*reinterpret_cast<JPH::Mat44 const*>(inValue)
	));
}

JPH_Mat44Array* JPH_Mat44Array_Create3(JPH_Mat44Array const* inRHS) {
	return reinterpret_cast<JPH_Mat44Array*>(new JPH::Array<JPH::Mat44>(
		*reinterpret_cast<JPH::Array<JPH::Mat44> const*>(inRHS)
	));
}

void JPH_Mat44Array_Destroy(JPH_Mat44Array* self) {
	delete reinterpret_cast<JPH::Array<JPH::Mat44>*>(self);
}

void JPH_Mat44Array_Assign(JPH_Mat44Array* self, JPH_Mat44Array const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Mat44>*>(self) = *reinterpret_cast<JPH::Array<JPH::Mat44> const*>(inRHS);
}

void JPH_Mat44Array_AssignRange(JPH_Mat44Array* self, JPH_Matrix44 const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Mat44 const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->assign(first, first + inCount);
}

void JPH_Mat44Array_Swap(JPH_Mat44Array* self, JPH_Mat44Array* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Mat44>*>(inRHS));
}

void JPH_Mat44Array_Clear(JPH_Mat44Array* self) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->clear();
}

void JPH_Mat44Array_Reserve(JPH_Mat44Array* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->reserve(inNewCapacity);
}

void JPH_Mat44Array_Resize(JPH_Mat44Array* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->resize(inNewSize);
}

void JPH_Mat44Array_Resize1(JPH_Mat44Array* self, size_t inNewSize, JPH_Matrix44 const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Mat44 const*>(inValue)
	);
}

void JPH_Mat44Array_ShrinkToFit(JPH_Mat44Array* self) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->shrink_to_fit();
}

void JPH_Mat44Array_PushBack(JPH_Mat44Array* self, JPH_Matrix44 const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->push_back(
		*reinterpret_cast<JPH::Mat44 const*>(inValue)
	);
}

void JPH_Mat44Array_PopBack(JPH_Mat44Array* self) {
	reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->pop_back();
}

void JPH_Mat44Array_Insert(JPH_Mat44Array* self, size_t inIndex, JPH_Matrix44 const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Mat44>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Mat44 const*>(inValue));
}

void JPH_Mat44Array_Erase(JPH_Mat44Array* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Mat44>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_Mat44Array_EraseRange(JPH_Mat44Array* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Mat44>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_Mat44Array_GetSize(JPH_Mat44Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Mat44> const*>(self)->size();
}

size_t JPH_Mat44Array_GetCapacity(JPH_Mat44Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Mat44> const*>(self)->capacity();
}

bool JPH_Mat44Array_IsEmpty(JPH_Mat44Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Mat44> const*>(self)->empty();
}

JPH_Matrix44* JPH_Mat44Array_Get(JPH_Mat44Array* self, size_t inIndex) {
	return reinterpret_cast<JPH_Matrix44*>(&reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->at(inIndex));
}

JPH_Matrix44 const* JPH_Mat44Array_GetConst(JPH_Mat44Array const* self, size_t inIndex) {
	return reinterpret_cast<JPH_Matrix44 const*>(&reinterpret_cast<JPH::Array<JPH::Mat44> const*>(self)->at(inIndex));
}

JPH_Matrix44* JPH_Mat44Array_Front(JPH_Mat44Array* self) {
	return reinterpret_cast<JPH_Matrix44*>(&reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->front());
}

JPH_Matrix44* JPH_Mat44Array_Back(JPH_Mat44Array* self) {
	return reinterpret_cast<JPH_Matrix44*>(&reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->back());
}

void* JPH_Mat44Array_GetData(JPH_Mat44Array* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Mat44>*>(self)->data());
}

void const* JPH_Mat44Array_GetDataConst(JPH_Mat44Array const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Mat44> const*>(self)->data());
}

JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create() {
	return reinterpret_cast<JPH_ConnectedConstraintArray*>(new JPH::Array<JPH::PhysicsScene::ConnectedConstraint>());
}

JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_ConnectedConstraintArray*>(new JPH::Array<JPH::PhysicsScene::ConnectedConstraint>(inLength));
}

JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create2(size_t inLength, JPH_ConnectedConstraint const* inValue) {
	return reinterpret_cast<JPH_ConnectedConstraintArray*>(new JPH::Array<JPH::PhysicsScene::ConnectedConstraint>(
		inLength,
		*reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(inValue)
	));
}

JPH_ConnectedConstraintArray* JPH_ConnectedConstraintArray_Create3(JPH_ConnectedConstraintArray const* inRHS) {
	return reinterpret_cast<JPH_ConnectedConstraintArray*>(new JPH::Array<JPH::PhysicsScene::ConnectedConstraint>(
		*reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(inRHS)
	));
}

void JPH_ConnectedConstraintArray_Destroy(JPH_ConnectedConstraintArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self);
}

void JPH_ConnectedConstraintArray_Assign(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraintArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self) = *reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(inRHS);
}

void JPH_ConnectedConstraintArray_AssignRange(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraint const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(inData);
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->assign(first, first + inCount);
}

void JPH_ConnectedConstraintArray_Swap(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraintArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(inRHS));
}

void JPH_ConnectedConstraintArray_Clear(JPH_ConnectedConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->clear();
}

void JPH_ConnectedConstraintArray_Reserve(JPH_ConnectedConstraintArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->reserve(inNewCapacity);
}

void JPH_ConnectedConstraintArray_Resize(JPH_ConnectedConstraintArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->resize(inNewSize);
}

void JPH_ConnectedConstraintArray_Resize1(JPH_ConnectedConstraintArray* self, size_t inNewSize, JPH_ConnectedConstraint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(inValue)
	);
}

void JPH_ConnectedConstraintArray_ShrinkToFit(JPH_ConnectedConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->shrink_to_fit();
}

void JPH_ConnectedConstraintArray_PushBack(JPH_ConnectedConstraintArray* self, JPH_ConnectedConstraint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->push_back(
		*reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(inValue)
	);
}

void JPH_ConnectedConstraintArray_PopBack(JPH_ConnectedConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->pop_back();
}

void JPH_ConnectedConstraintArray_Insert(JPH_ConnectedConstraintArray* self, size_t inIndex, JPH_ConnectedConstraint const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::PhysicsScene::ConnectedConstraint const*>(inValue));
}

void JPH_ConnectedConstraintArray_Erase(JPH_ConnectedConstraintArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_ConnectedConstraintArray_EraseRange(JPH_ConnectedConstraintArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_ConnectedConstraintArray_GetSize(JPH_ConnectedConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(self)->size();
}

size_t JPH_ConnectedConstraintArray_GetCapacity(JPH_ConnectedConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(self)->capacity();
}

bool JPH_ConnectedConstraintArray_IsEmpty(JPH_ConnectedConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(self)->empty();
}

JPH_ConnectedConstraint* JPH_ConnectedConstraintArray_Get(JPH_ConnectedConstraintArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_ConnectedConstraint*>(&reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->at(inIndex));
}

JPH_ConnectedConstraint const* JPH_ConnectedConstraintArray_GetConst(JPH_ConnectedConstraintArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_ConnectedConstraint const*>(&reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(self)->at(inIndex));
}

JPH_ConnectedConstraint* JPH_ConnectedConstraintArray_Front(JPH_ConnectedConstraintArray* self) {
	return reinterpret_cast<JPH_ConnectedConstraint*>(&reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->front());
}

JPH_ConnectedConstraint* JPH_ConnectedConstraintArray_Back(JPH_ConnectedConstraintArray* self) {
	return reinterpret_cast<JPH_ConnectedConstraint*>(&reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->back());
}

void* JPH_ConnectedConstraintArray_GetData(JPH_ConnectedConstraintArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint>*>(self)->data());
}

void const* JPH_ConnectedConstraintArray_GetDataConst(JPH_ConnectedConstraintArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::PhysicsScene::ConnectedConstraint> const*>(self)->data());
}

JPH_PlaneArray* JPH_PlaneArray_Create() {
	return reinterpret_cast<JPH_PlaneArray*>(new JPH::Array<JPH::Plane>());
}

JPH_PlaneArray* JPH_PlaneArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_PlaneArray*>(new JPH::Array<JPH::Plane>(inLength));
}

JPH_PlaneArray* JPH_PlaneArray_Create2(size_t inLength, JPH_PlaneHandle const* inValue) {
	return reinterpret_cast<JPH_PlaneArray*>(new JPH::Array<JPH::Plane>(
		inLength,
		*reinterpret_cast<JPH::Plane const*>(inValue)
	));
}

JPH_PlaneArray* JPH_PlaneArray_Create3(JPH_PlaneArray const* inRHS) {
	return reinterpret_cast<JPH_PlaneArray*>(new JPH::Array<JPH::Plane>(
		*reinterpret_cast<JPH::Array<JPH::Plane> const*>(inRHS)
	));
}

void JPH_PlaneArray_Destroy(JPH_PlaneArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::Plane>*>(self);
}

void JPH_PlaneArray_Assign(JPH_PlaneArray* self, JPH_PlaneArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Plane>*>(self) = *reinterpret_cast<JPH::Array<JPH::Plane> const*>(inRHS);
}

void JPH_PlaneArray_AssignRange(JPH_PlaneArray* self, JPH_PlaneHandle const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Plane const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->assign(first, first + inCount);
}

void JPH_PlaneArray_Swap(JPH_PlaneArray* self, JPH_PlaneArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Plane>*>(inRHS));
}

void JPH_PlaneArray_Clear(JPH_PlaneArray* self) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->clear();
}

void JPH_PlaneArray_Reserve(JPH_PlaneArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->reserve(inNewCapacity);
}

void JPH_PlaneArray_Resize(JPH_PlaneArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->resize(inNewSize);
}

void JPH_PlaneArray_Resize1(JPH_PlaneArray* self, size_t inNewSize, JPH_PlaneHandle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Plane const*>(inValue)
	);
}

void JPH_PlaneArray_ShrinkToFit(JPH_PlaneArray* self) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->shrink_to_fit();
}

void JPH_PlaneArray_PushBack(JPH_PlaneArray* self, JPH_PlaneHandle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->push_back(
		*reinterpret_cast<JPH::Plane const*>(inValue)
	);
}

void JPH_PlaneArray_PopBack(JPH_PlaneArray* self) {
	reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->pop_back();
}

void JPH_PlaneArray_Insert(JPH_PlaneArray* self, size_t inIndex, JPH_PlaneHandle const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Plane>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Plane const*>(inValue));
}

void JPH_PlaneArray_Erase(JPH_PlaneArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Plane>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_PlaneArray_EraseRange(JPH_PlaneArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Plane>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_PlaneArray_GetSize(JPH_PlaneArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Plane> const*>(self)->size();
}

size_t JPH_PlaneArray_GetCapacity(JPH_PlaneArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Plane> const*>(self)->capacity();
}

bool JPH_PlaneArray_IsEmpty(JPH_PlaneArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Plane> const*>(self)->empty();
}

JPH_PlaneHandle* JPH_PlaneArray_Get(JPH_PlaneArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_PlaneHandle*>(&reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->at(inIndex));
}

JPH_PlaneHandle const* JPH_PlaneArray_GetConst(JPH_PlaneArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_PlaneHandle const*>(&reinterpret_cast<JPH::Array<JPH::Plane> const*>(self)->at(inIndex));
}

JPH_PlaneHandle* JPH_PlaneArray_Front(JPH_PlaneArray* self) {
	return reinterpret_cast<JPH_PlaneHandle*>(&reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->front());
}

JPH_PlaneHandle* JPH_PlaneArray_Back(JPH_PlaneArray* self) {
	return reinterpret_cast<JPH_PlaneHandle*>(&reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->back());
}

void* JPH_PlaneArray_GetData(JPH_PlaneArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Plane>*>(self)->data());
}

void const* JPH_PlaneArray_GetDataConst(JPH_PlaneArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Plane> const*>(self)->data());
}

JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create() {
	return reinterpret_cast<JPH_AdditionalConstraintArray*>(new JPH::Array<JPH::RagdollSettings::AdditionalConstraint>());
}

JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_AdditionalConstraintArray*>(new JPH::Array<JPH::RagdollSettings::AdditionalConstraint>(inLength));
}

JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create2(size_t inLength, JPH_AdditionalConstraint const* inValue) {
	return reinterpret_cast<JPH_AdditionalConstraintArray*>(new JPH::Array<JPH::RagdollSettings::AdditionalConstraint>(
		inLength,
		*reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint const*>(inValue)
	));
}

JPH_AdditionalConstraintArray* JPH_AdditionalConstraintArray_Create3(JPH_AdditionalConstraintArray const* inRHS) {
	return reinterpret_cast<JPH_AdditionalConstraintArray*>(new JPH::Array<JPH::RagdollSettings::AdditionalConstraint>(
		*reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(inRHS)
	));
}

void JPH_AdditionalConstraintArray_Destroy(JPH_AdditionalConstraintArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self);
}

void JPH_AdditionalConstraintArray_Assign(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraintArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self) = *reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(inRHS);
}

void JPH_AdditionalConstraintArray_AssignRange(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraint const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint const*>(inData);
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->assign(first, first + inCount);
}

void JPH_AdditionalConstraintArray_Swap(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraintArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(inRHS));
}

void JPH_AdditionalConstraintArray_Clear(JPH_AdditionalConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->clear();
}

void JPH_AdditionalConstraintArray_Reserve(JPH_AdditionalConstraintArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->reserve(inNewCapacity);
}

void JPH_AdditionalConstraintArray_Resize(JPH_AdditionalConstraintArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->resize(inNewSize);
}

void JPH_AdditionalConstraintArray_Resize1(JPH_AdditionalConstraintArray* self, size_t inNewSize, JPH_AdditionalConstraint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint const*>(inValue)
	);
}

void JPH_AdditionalConstraintArray_ShrinkToFit(JPH_AdditionalConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->shrink_to_fit();
}

void JPH_AdditionalConstraintArray_PushBack(JPH_AdditionalConstraintArray* self, JPH_AdditionalConstraint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->push_back(
		*reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint const*>(inValue)
	);
}

void JPH_AdditionalConstraintArray_PopBack(JPH_AdditionalConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->pop_back();
}

void JPH_AdditionalConstraintArray_Insert(JPH_AdditionalConstraintArray* self, size_t inIndex, JPH_AdditionalConstraint const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::RagdollSettings::AdditionalConstraint const*>(inValue));
}

void JPH_AdditionalConstraintArray_Erase(JPH_AdditionalConstraintArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_AdditionalConstraintArray_EraseRange(JPH_AdditionalConstraintArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_AdditionalConstraintArray_GetSize(JPH_AdditionalConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(self)->size();
}

size_t JPH_AdditionalConstraintArray_GetCapacity(JPH_AdditionalConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(self)->capacity();
}

bool JPH_AdditionalConstraintArray_IsEmpty(JPH_AdditionalConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(self)->empty();
}

JPH_AdditionalConstraint* JPH_AdditionalConstraintArray_Get(JPH_AdditionalConstraintArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_AdditionalConstraint*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->at(inIndex));
}

JPH_AdditionalConstraint const* JPH_AdditionalConstraintArray_GetConst(JPH_AdditionalConstraintArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_AdditionalConstraint const*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(self)->at(inIndex));
}

JPH_AdditionalConstraint* JPH_AdditionalConstraintArray_Front(JPH_AdditionalConstraintArray* self) {
	return reinterpret_cast<JPH_AdditionalConstraint*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->front());
}

JPH_AdditionalConstraint* JPH_AdditionalConstraintArray_Back(JPH_AdditionalConstraintArray* self) {
	return reinterpret_cast<JPH_AdditionalConstraint*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->back());
}

void* JPH_AdditionalConstraintArray_GetData(JPH_AdditionalConstraintArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint>*>(self)->data());
}

void const* JPH_AdditionalConstraintArray_GetDataConst(JPH_AdditionalConstraintArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::RagdollSettings::AdditionalConstraint> const*>(self)->data());
}

JPH_PartArray* JPH_PartArray_Create() {
	return reinterpret_cast<JPH_PartArray*>(new JPH::Array<JPH::RagdollSettings::Part>());
}

JPH_PartArray* JPH_PartArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_PartArray*>(new JPH::Array<JPH::RagdollSettings::Part>(inLength));
}

JPH_PartArray* JPH_PartArray_Create2(size_t inLength, JPH_RagdollSettingsPart const* inValue) {
	return reinterpret_cast<JPH_PartArray*>(new JPH::Array<JPH::RagdollSettings::Part>(
		inLength,
		*reinterpret_cast<JPH::RagdollSettings::Part const*>(inValue)
	));
}

JPH_PartArray* JPH_PartArray_Create3(JPH_PartArray const* inRHS) {
	return reinterpret_cast<JPH_PartArray*>(new JPH::Array<JPH::RagdollSettings::Part>(
		*reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(inRHS)
	));
}

void JPH_PartArray_Destroy(JPH_PartArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self);
}

void JPH_PartArray_Assign(JPH_PartArray* self, JPH_PartArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self) = *reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(inRHS);
}

void JPH_PartArray_AssignRange(JPH_PartArray* self, JPH_RagdollSettingsPart const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::RagdollSettings::Part const*>(inData);
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->assign(first, first + inCount);
}

void JPH_PartArray_Swap(JPH_PartArray* self, JPH_PartArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(inRHS));
}

void JPH_PartArray_Clear(JPH_PartArray* self) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->clear();
}

void JPH_PartArray_Reserve(JPH_PartArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->reserve(inNewCapacity);
}

void JPH_PartArray_Resize(JPH_PartArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->resize(inNewSize);
}

void JPH_PartArray_Resize1(JPH_PartArray* self, size_t inNewSize, JPH_RagdollSettingsPart const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::RagdollSettings::Part const*>(inValue)
	);
}

void JPH_PartArray_ShrinkToFit(JPH_PartArray* self) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->shrink_to_fit();
}

void JPH_PartArray_PushBack(JPH_PartArray* self, JPH_RagdollSettingsPart const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->push_back(
		*reinterpret_cast<JPH::RagdollSettings::Part const*>(inValue)
	);
}

void JPH_PartArray_PopBack(JPH_PartArray* self) {
	reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->pop_back();
}

void JPH_PartArray_Insert(JPH_PartArray* self, size_t inIndex, JPH_RagdollSettingsPart const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::RagdollSettings::Part const*>(inValue));
}

void JPH_PartArray_Erase(JPH_PartArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_PartArray_EraseRange(JPH_PartArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_PartArray_GetSize(JPH_PartArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(self)->size();
}

size_t JPH_PartArray_GetCapacity(JPH_PartArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(self)->capacity();
}

bool JPH_PartArray_IsEmpty(JPH_PartArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(self)->empty();
}

JPH_RagdollSettingsPart* JPH_PartArray_Get(JPH_PartArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_RagdollSettingsPart*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->at(inIndex));
}

JPH_RagdollSettingsPart const* JPH_PartArray_GetConst(JPH_PartArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_RagdollSettingsPart const*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(self)->at(inIndex));
}

JPH_RagdollSettingsPart* JPH_PartArray_Front(JPH_PartArray* self) {
	return reinterpret_cast<JPH_RagdollSettingsPart*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->front());
}

JPH_RagdollSettingsPart* JPH_PartArray_Back(JPH_PartArray* self) {
	return reinterpret_cast<JPH_RagdollSettingsPart*>(&reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->back());
}

void* JPH_PartArray_GetData(JPH_PartArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part>*>(self)->data());
}

void const* JPH_PartArray_GetDataConst(JPH_PartArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::RagdollSettings::Part> const*>(self)->data());
}

JPH_ConstraintArray* JPH_ConstraintArray_Create() {
	return reinterpret_cast<JPH_ConstraintArray*>(new JPH::Array<JPH::Ref<JPH::Constraint>>());
}

JPH_ConstraintArray* JPH_ConstraintArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_ConstraintArray*>(new JPH::Array<JPH::Ref<JPH::Constraint>>(inLength));
}

JPH_ConstraintArray* JPH_ConstraintArray_Create2(size_t inLength, JPH_ConstraintRef const* inValue) {
	return reinterpret_cast<JPH_ConstraintArray*>(new JPH::Array<JPH::Ref<JPH::Constraint>>(
		inLength,
		*reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(inValue)
	));
}

JPH_ConstraintArray* JPH_ConstraintArray_Create3(JPH_ConstraintArray const* inRHS) {
	return reinterpret_cast<JPH_ConstraintArray*>(new JPH::Array<JPH::Ref<JPH::Constraint>>(
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(inRHS)
	));
}

void JPH_ConstraintArray_Destroy(JPH_ConstraintArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self);
}

void JPH_ConstraintArray_Assign(JPH_ConstraintArray* self, JPH_ConstraintArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self) = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(inRHS);
}

void JPH_ConstraintArray_AssignRange(JPH_ConstraintArray* self, JPH_ConstraintRef const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->assign(first, first + inCount);
}

void JPH_ConstraintArray_Swap(JPH_ConstraintArray* self, JPH_ConstraintArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(inRHS));
}

void JPH_ConstraintArray_Clear(JPH_ConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->clear();
}

void JPH_ConstraintArray_Reserve(JPH_ConstraintArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->reserve(inNewCapacity);
}

void JPH_ConstraintArray_Resize(JPH_ConstraintArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->resize(inNewSize);
}

void JPH_ConstraintArray_Resize1(JPH_ConstraintArray* self, size_t inNewSize, JPH_ConstraintRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(inValue)
	);
}

void JPH_ConstraintArray_ShrinkToFit(JPH_ConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->shrink_to_fit();
}

void JPH_ConstraintArray_PushBack(JPH_ConstraintArray* self, JPH_ConstraintRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->push_back(
		*reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(inValue)
	);
}

void JPH_ConstraintArray_PopBack(JPH_ConstraintArray* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->pop_back();
}

void JPH_ConstraintArray_Insert(JPH_ConstraintArray* self, size_t inIndex, JPH_ConstraintRef const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Ref<JPH::Constraint> const*>(inValue));
}

void JPH_ConstraintArray_Erase(JPH_ConstraintArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_ConstraintArray_EraseRange(JPH_ConstraintArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_ConstraintArray_GetSize(JPH_ConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(self)->size();
}

size_t JPH_ConstraintArray_GetCapacity(JPH_ConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(self)->capacity();
}

bool JPH_ConstraintArray_IsEmpty(JPH_ConstraintArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(self)->empty();
}

JPH_ConstraintRef* JPH_ConstraintArray_Get(JPH_ConstraintArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_ConstraintRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->at(inIndex));
}

JPH_ConstraintRef const* JPH_ConstraintArray_GetConst(JPH_ConstraintArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_ConstraintRef const*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(self)->at(inIndex));
}

JPH_ConstraintRef* JPH_ConstraintArray_Front(JPH_ConstraintArray* self) {
	return reinterpret_cast<JPH_ConstraintRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->front());
}

JPH_ConstraintRef* JPH_ConstraintArray_Back(JPH_ConstraintArray* self) {
	return reinterpret_cast<JPH_ConstraintRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->back());
}

void* JPH_ConstraintArray_GetData(JPH_ConstraintArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>>*>(self)->data());
}

void const* JPH_ConstraintArray_GetDataConst(JPH_ConstraintArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::Constraint>> const*>(self)->data());
}

JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create() {
	return reinterpret_cast<JPH_IDToGroupFilterMap*>(new JPH::Array<JPH::Ref<JPH::GroupFilter>>());
}

JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IDToGroupFilterMap*>(new JPH::Array<JPH::Ref<JPH::GroupFilter>>(inLength));
}

JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create2(size_t inLength, JPH_GroupFilterRef const* inValue) {
	return reinterpret_cast<JPH_IDToGroupFilterMap*>(new JPH::Array<JPH::Ref<JPH::GroupFilter>>(
		inLength,
		*reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inValue)
	));
}

JPH_IDToGroupFilterMap* JPH_IDToGroupFilterMap_Create3(JPH_IDToGroupFilterMap const* inRHS) {
	return reinterpret_cast<JPH_IDToGroupFilterMap*>(new JPH::Array<JPH::Ref<JPH::GroupFilter>>(
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(inRHS)
	));
}

void JPH_IDToGroupFilterMap_Destroy(JPH_IDToGroupFilterMap* self) {
	delete reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self);
}

void JPH_IDToGroupFilterMap_Assign(JPH_IDToGroupFilterMap* self, JPH_IDToGroupFilterMap const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self) = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(inRHS);
}

void JPH_IDToGroupFilterMap_AssignRange(JPH_IDToGroupFilterMap* self, JPH_GroupFilterRef const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->assign(first, first + inCount);
}

void JPH_IDToGroupFilterMap_Swap(JPH_IDToGroupFilterMap* self, JPH_IDToGroupFilterMap* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(inRHS));
}

void JPH_IDToGroupFilterMap_Clear(JPH_IDToGroupFilterMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->clear();
}

void JPH_IDToGroupFilterMap_Reserve(JPH_IDToGroupFilterMap* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->reserve(inNewCapacity);
}

void JPH_IDToGroupFilterMap_Resize(JPH_IDToGroupFilterMap* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->resize(inNewSize);
}

void JPH_IDToGroupFilterMap_Resize1(JPH_IDToGroupFilterMap* self, size_t inNewSize, JPH_GroupFilterRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inValue)
	);
}

void JPH_IDToGroupFilterMap_ShrinkToFit(JPH_IDToGroupFilterMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->shrink_to_fit();
}

void JPH_IDToGroupFilterMap_PushBack(JPH_IDToGroupFilterMap* self, JPH_GroupFilterRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->push_back(
		*reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inValue)
	);
}

void JPH_IDToGroupFilterMap_PopBack(JPH_IDToGroupFilterMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->pop_back();
}

void JPH_IDToGroupFilterMap_Insert(JPH_IDToGroupFilterMap* self, size_t inIndex, JPH_GroupFilterRef const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Ref<JPH::GroupFilter> const*>(inValue));
}

void JPH_IDToGroupFilterMap_Erase(JPH_IDToGroupFilterMap* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IDToGroupFilterMap_EraseRange(JPH_IDToGroupFilterMap* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IDToGroupFilterMap_GetSize(JPH_IDToGroupFilterMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(self)->size();
}

size_t JPH_IDToGroupFilterMap_GetCapacity(JPH_IDToGroupFilterMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(self)->capacity();
}

bool JPH_IDToGroupFilterMap_IsEmpty(JPH_IDToGroupFilterMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(self)->empty();
}

JPH_GroupFilterRef* JPH_IDToGroupFilterMap_Get(JPH_IDToGroupFilterMap* self, size_t inIndex) {
	return reinterpret_cast<JPH_GroupFilterRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->at(inIndex));
}

JPH_GroupFilterRef const* JPH_IDToGroupFilterMap_GetConst(JPH_IDToGroupFilterMap const* self, size_t inIndex) {
	return reinterpret_cast<JPH_GroupFilterRef const*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(self)->at(inIndex));
}

JPH_GroupFilterRef* JPH_IDToGroupFilterMap_Front(JPH_IDToGroupFilterMap* self) {
	return reinterpret_cast<JPH_GroupFilterRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->front());
}

JPH_GroupFilterRef* JPH_IDToGroupFilterMap_Back(JPH_IDToGroupFilterMap* self) {
	return reinterpret_cast<JPH_GroupFilterRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->back());
}

void* JPH_IDToGroupFilterMap_GetData(JPH_IDToGroupFilterMap* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>>*>(self)->data());
}

void const* JPH_IDToGroupFilterMap_GetDataConst(JPH_IDToGroupFilterMap const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::GroupFilter>> const*>(self)->data());
}

JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create() {
	return reinterpret_cast<JPH_IDToMaterialMap*>(new JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>());
}

JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IDToMaterialMap*>(new JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>(inLength));
}

JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create2(size_t inLength, JPH_PhysicsMaterialRef const* inValue) {
	return reinterpret_cast<JPH_IDToMaterialMap*>(new JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>(
		inLength,
		*reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inValue)
	));
}

JPH_IDToMaterialMap* JPH_IDToMaterialMap_Create3(JPH_IDToMaterialMap const* inRHS) {
	return reinterpret_cast<JPH_IDToMaterialMap*>(new JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>(
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(inRHS)
	));
}

void JPH_IDToMaterialMap_Destroy(JPH_IDToMaterialMap* self) {
	delete reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self);
}

void JPH_IDToMaterialMap_Assign(JPH_IDToMaterialMap* self, JPH_IDToMaterialMap const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self) = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(inRHS);
}

void JPH_IDToMaterialMap_AssignRange(JPH_IDToMaterialMap* self, JPH_PhysicsMaterialRef const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->assign(first, first + inCount);
}

void JPH_IDToMaterialMap_Swap(JPH_IDToMaterialMap* self, JPH_IDToMaterialMap* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(inRHS));
}

void JPH_IDToMaterialMap_Clear(JPH_IDToMaterialMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->clear();
}

void JPH_IDToMaterialMap_Reserve(JPH_IDToMaterialMap* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->reserve(inNewCapacity);
}

void JPH_IDToMaterialMap_Resize(JPH_IDToMaterialMap* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->resize(inNewSize);
}

void JPH_IDToMaterialMap_Resize1(JPH_IDToMaterialMap* self, size_t inNewSize, JPH_PhysicsMaterialRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inValue)
	);
}

void JPH_IDToMaterialMap_ShrinkToFit(JPH_IDToMaterialMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->shrink_to_fit();
}

void JPH_IDToMaterialMap_PushBack(JPH_IDToMaterialMap* self, JPH_PhysicsMaterialRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->push_back(
		*reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inValue)
	);
}

void JPH_IDToMaterialMap_PopBack(JPH_IDToMaterialMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->pop_back();
}

void JPH_IDToMaterialMap_Insert(JPH_IDToMaterialMap* self, size_t inIndex, JPH_PhysicsMaterialRef const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Ref<JPH::PhysicsMaterial> const*>(inValue));
}

void JPH_IDToMaterialMap_Erase(JPH_IDToMaterialMap* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IDToMaterialMap_EraseRange(JPH_IDToMaterialMap* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IDToMaterialMap_GetSize(JPH_IDToMaterialMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->size();
}

size_t JPH_IDToMaterialMap_GetCapacity(JPH_IDToMaterialMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->capacity();
}

bool JPH_IDToMaterialMap_IsEmpty(JPH_IDToMaterialMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->empty();
}

JPH_PhysicsMaterialRef* JPH_IDToMaterialMap_Get(JPH_IDToMaterialMap* self, size_t inIndex) {
	return reinterpret_cast<JPH_PhysicsMaterialRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->at(inIndex));
}

JPH_PhysicsMaterialRef const* JPH_IDToMaterialMap_GetConst(JPH_IDToMaterialMap const* self, size_t inIndex) {
	return reinterpret_cast<JPH_PhysicsMaterialRef const*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->at(inIndex));
}

JPH_PhysicsMaterialRef* JPH_IDToMaterialMap_Front(JPH_IDToMaterialMap* self) {
	return reinterpret_cast<JPH_PhysicsMaterialRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->front());
}

JPH_PhysicsMaterialRef* JPH_IDToMaterialMap_Back(JPH_IDToMaterialMap* self) {
	return reinterpret_cast<JPH_PhysicsMaterialRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->back());
}

void* JPH_IDToMaterialMap_GetData(JPH_IDToMaterialMap* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>>*>(self)->data());
}

void const* JPH_IDToMaterialMap_GetDataConst(JPH_IDToMaterialMap const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::PhysicsMaterial>> const*>(self)->data());
}

JPH_IDToShapeMap* JPH_IDToShapeMap_Create() {
	return reinterpret_cast<JPH_IDToShapeMap*>(new JPH::Array<JPH::Ref<JPH::Shape>>());
}

JPH_IDToShapeMap* JPH_IDToShapeMap_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IDToShapeMap*>(new JPH::Array<JPH::Ref<JPH::Shape>>(inLength));
}

JPH_IDToShapeMap* JPH_IDToShapeMap_Create2(size_t inLength, JPH_ShapeRef const* inValue) {
	return reinterpret_cast<JPH_IDToShapeMap*>(new JPH::Array<JPH::Ref<JPH::Shape>>(
		inLength,
		*reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inValue)
	));
}

JPH_IDToShapeMap* JPH_IDToShapeMap_Create3(JPH_IDToShapeMap const* inRHS) {
	return reinterpret_cast<JPH_IDToShapeMap*>(new JPH::Array<JPH::Ref<JPH::Shape>>(
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(inRHS)
	));
}

void JPH_IDToShapeMap_Destroy(JPH_IDToShapeMap* self) {
	delete reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self);
}

void JPH_IDToShapeMap_Assign(JPH_IDToShapeMap* self, JPH_IDToShapeMap const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self) = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(inRHS);
}

void JPH_IDToShapeMap_AssignRange(JPH_IDToShapeMap* self, JPH_ShapeRef const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->assign(first, first + inCount);
}

void JPH_IDToShapeMap_Swap(JPH_IDToShapeMap* self, JPH_IDToShapeMap* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(inRHS));
}

void JPH_IDToShapeMap_Clear(JPH_IDToShapeMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->clear();
}

void JPH_IDToShapeMap_Reserve(JPH_IDToShapeMap* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->reserve(inNewCapacity);
}

void JPH_IDToShapeMap_Resize(JPH_IDToShapeMap* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->resize(inNewSize);
}

void JPH_IDToShapeMap_Resize1(JPH_IDToShapeMap* self, size_t inNewSize, JPH_ShapeRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inValue)
	);
}

void JPH_IDToShapeMap_ShrinkToFit(JPH_IDToShapeMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->shrink_to_fit();
}

void JPH_IDToShapeMap_PushBack(JPH_IDToShapeMap* self, JPH_ShapeRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->push_back(
		*reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inValue)
	);
}

void JPH_IDToShapeMap_PopBack(JPH_IDToShapeMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->pop_back();
}

void JPH_IDToShapeMap_Insert(JPH_IDToShapeMap* self, size_t inIndex, JPH_ShapeRef const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Ref<JPH::Shape> const*>(inValue));
}

void JPH_IDToShapeMap_Erase(JPH_IDToShapeMap* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IDToShapeMap_EraseRange(JPH_IDToShapeMap* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IDToShapeMap_GetSize(JPH_IDToShapeMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(self)->size();
}

size_t JPH_IDToShapeMap_GetCapacity(JPH_IDToShapeMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(self)->capacity();
}

bool JPH_IDToShapeMap_IsEmpty(JPH_IDToShapeMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(self)->empty();
}

JPH_ShapeRef* JPH_IDToShapeMap_Get(JPH_IDToShapeMap* self, size_t inIndex) {
	return reinterpret_cast<JPH_ShapeRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->at(inIndex));
}

JPH_ShapeRef const* JPH_IDToShapeMap_GetConst(JPH_IDToShapeMap const* self, size_t inIndex) {
	return reinterpret_cast<JPH_ShapeRef const*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(self)->at(inIndex));
}

JPH_ShapeRef* JPH_IDToShapeMap_Front(JPH_IDToShapeMap* self) {
	return reinterpret_cast<JPH_ShapeRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->front());
}

JPH_ShapeRef* JPH_IDToShapeMap_Back(JPH_IDToShapeMap* self) {
	return reinterpret_cast<JPH_ShapeRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->back());
}

void* JPH_IDToShapeMap_GetData(JPH_IDToShapeMap* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>>*>(self)->data());
}

void const* JPH_IDToShapeMap_GetDataConst(JPH_IDToShapeMap const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::Shape>> const*>(self)->data());
}

JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create() {
	return reinterpret_cast<JPH_IDToSharedSettingsMap*>(new JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>());
}

JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IDToSharedSettingsMap*>(new JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>(inLength));
}

JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create2(size_t inLength, JPH_SoftBodySharedSettingsRef const* inValue) {
	return reinterpret_cast<JPH_IDToSharedSettingsMap*>(new JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>(
		inLength,
		*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inValue)
	));
}

JPH_IDToSharedSettingsMap* JPH_IDToSharedSettingsMap_Create3(JPH_IDToSharedSettingsMap const* inRHS) {
	return reinterpret_cast<JPH_IDToSharedSettingsMap*>(new JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>(
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(inRHS)
	));
}

void JPH_IDToSharedSettingsMap_Destroy(JPH_IDToSharedSettingsMap* self) {
	delete reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self);
}

void JPH_IDToSharedSettingsMap_Assign(JPH_IDToSharedSettingsMap* self, JPH_IDToSharedSettingsMap const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self) = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(inRHS);
}

void JPH_IDToSharedSettingsMap_AssignRange(JPH_IDToSharedSettingsMap* self, JPH_SoftBodySharedSettingsRef const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->assign(first, first + inCount);
}

void JPH_IDToSharedSettingsMap_Swap(JPH_IDToSharedSettingsMap* self, JPH_IDToSharedSettingsMap* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(inRHS));
}

void JPH_IDToSharedSettingsMap_Clear(JPH_IDToSharedSettingsMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->clear();
}

void JPH_IDToSharedSettingsMap_Reserve(JPH_IDToSharedSettingsMap* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->reserve(inNewCapacity);
}

void JPH_IDToSharedSettingsMap_Resize(JPH_IDToSharedSettingsMap* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->resize(inNewSize);
}

void JPH_IDToSharedSettingsMap_Resize1(JPH_IDToSharedSettingsMap* self, size_t inNewSize, JPH_SoftBodySharedSettingsRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inValue)
	);
}

void JPH_IDToSharedSettingsMap_ShrinkToFit(JPH_IDToSharedSettingsMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->shrink_to_fit();
}

void JPH_IDToSharedSettingsMap_PushBack(JPH_IDToSharedSettingsMap* self, JPH_SoftBodySharedSettingsRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->push_back(
		*reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inValue)
	);
}

void JPH_IDToSharedSettingsMap_PopBack(JPH_IDToSharedSettingsMap* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->pop_back();
}

void JPH_IDToSharedSettingsMap_Insert(JPH_IDToSharedSettingsMap* self, size_t inIndex, JPH_SoftBodySharedSettingsRef const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Ref<JPH::SoftBodySharedSettings> const*>(inValue));
}

void JPH_IDToSharedSettingsMap_Erase(JPH_IDToSharedSettingsMap* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IDToSharedSettingsMap_EraseRange(JPH_IDToSharedSettingsMap* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IDToSharedSettingsMap_GetSize(JPH_IDToSharedSettingsMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->size();
}

size_t JPH_IDToSharedSettingsMap_GetCapacity(JPH_IDToSharedSettingsMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->capacity();
}

bool JPH_IDToSharedSettingsMap_IsEmpty(JPH_IDToSharedSettingsMap const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsRef* JPH_IDToSharedSettingsMap_Get(JPH_IDToSharedSettingsMap* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsRef const* JPH_IDToSharedSettingsMap_GetConst(JPH_IDToSharedSettingsMap const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef const*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsRef* JPH_IDToSharedSettingsMap_Front(JPH_IDToSharedSettingsMap* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->front());
}

JPH_SoftBodySharedSettingsRef* JPH_IDToSharedSettingsMap_Back(JPH_IDToSharedSettingsMap* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->back());
}

void* JPH_IDToSharedSettingsMap_GetData(JPH_IDToSharedSettingsMap* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>>*>(self)->data());
}

void const* JPH_IDToSharedSettingsMap_GetDataConst(JPH_IDToSharedSettingsMap const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::SoftBodySharedSettings>> const*>(self)->data());
}

JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create() {
	return reinterpret_cast<JPH_WheelSettingsArray*>(new JPH::Array<JPH::Ref<JPH::WheelSettings>>());
}

JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_WheelSettingsArray*>(new JPH::Array<JPH::Ref<JPH::WheelSettings>>(inLength));
}

JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create2(size_t inLength, JPH_WheelSettingsRef const* inValue) {
	return reinterpret_cast<JPH_WheelSettingsArray*>(new JPH::Array<JPH::Ref<JPH::WheelSettings>>(
		inLength,
		*reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(inValue)
	));
}

JPH_WheelSettingsArray* JPH_WheelSettingsArray_Create3(JPH_WheelSettingsArray const* inRHS) {
	return reinterpret_cast<JPH_WheelSettingsArray*>(new JPH::Array<JPH::Ref<JPH::WheelSettings>>(
		*reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(inRHS)
	));
}

void JPH_WheelSettingsArray_Destroy(JPH_WheelSettingsArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self);
}

void JPH_WheelSettingsArray_Assign(JPH_WheelSettingsArray* self, JPH_WheelSettingsArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self) = *reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(inRHS);
}

void JPH_WheelSettingsArray_AssignRange(JPH_WheelSettingsArray* self, JPH_WheelSettingsRef const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->assign(first, first + inCount);
}

void JPH_WheelSettingsArray_Swap(JPH_WheelSettingsArray* self, JPH_WheelSettingsArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(inRHS));
}

void JPH_WheelSettingsArray_Clear(JPH_WheelSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->clear();
}

void JPH_WheelSettingsArray_Reserve(JPH_WheelSettingsArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->reserve(inNewCapacity);
}

void JPH_WheelSettingsArray_Resize(JPH_WheelSettingsArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->resize(inNewSize);
}

void JPH_WheelSettingsArray_Resize1(JPH_WheelSettingsArray* self, size_t inNewSize, JPH_WheelSettingsRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(inValue)
	);
}

void JPH_WheelSettingsArray_ShrinkToFit(JPH_WheelSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->shrink_to_fit();
}

void JPH_WheelSettingsArray_PushBack(JPH_WheelSettingsArray* self, JPH_WheelSettingsRef const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->push_back(
		*reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(inValue)
	);
}

void JPH_WheelSettingsArray_PopBack(JPH_WheelSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->pop_back();
}

void JPH_WheelSettingsArray_Insert(JPH_WheelSettingsArray* self, size_t inIndex, JPH_WheelSettingsRef const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Ref<JPH::WheelSettings> const*>(inValue));
}

void JPH_WheelSettingsArray_Erase(JPH_WheelSettingsArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_WheelSettingsArray_EraseRange(JPH_WheelSettingsArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_WheelSettingsArray_GetSize(JPH_WheelSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(self)->size();
}

size_t JPH_WheelSettingsArray_GetCapacity(JPH_WheelSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(self)->capacity();
}

bool JPH_WheelSettingsArray_IsEmpty(JPH_WheelSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(self)->empty();
}

JPH_WheelSettingsRef* JPH_WheelSettingsArray_Get(JPH_WheelSettingsArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_WheelSettingsRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->at(inIndex));
}

JPH_WheelSettingsRef const* JPH_WheelSettingsArray_GetConst(JPH_WheelSettingsArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_WheelSettingsRef const*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(self)->at(inIndex));
}

JPH_WheelSettingsRef* JPH_WheelSettingsArray_Front(JPH_WheelSettingsArray* self) {
	return reinterpret_cast<JPH_WheelSettingsRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->front());
}

JPH_WheelSettingsRef* JPH_WheelSettingsArray_Back(JPH_WheelSettingsArray* self) {
	return reinterpret_cast<JPH_WheelSettingsRef*>(&reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->back());
}

void* JPH_WheelSettingsArray_GetData(JPH_WheelSettingsArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>>*>(self)->data());
}

void const* JPH_WheelSettingsArray_GetDataConst(JPH_WheelSettingsArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Ref<JPH::WheelSettings>> const*>(self)->data());
}

JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create() {
	return reinterpret_cast<JPH_PhysicsMaterialList*>(new JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>());
}

JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create1(size_t inLength) {
	return reinterpret_cast<JPH_PhysicsMaterialList*>(new JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>(inLength));
}

JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create2(size_t inLength, JPH_PhysicsMaterialRefConst const* inValue) {
	return reinterpret_cast<JPH_PhysicsMaterialList*>(new JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>(
		inLength,
		*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inValue)
	));
}

JPH_PhysicsMaterialList* JPH_PhysicsMaterialList_Create3(JPH_PhysicsMaterialList const* inRHS) {
	return reinterpret_cast<JPH_PhysicsMaterialList*>(new JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>(
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(inRHS)
	));
}

void JPH_PhysicsMaterialList_Destroy(JPH_PhysicsMaterialList* self) {
	delete reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self);
}

void JPH_PhysicsMaterialList_Assign(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialList const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self) = *reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(inRHS);
}

void JPH_PhysicsMaterialList_AssignRange(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialRefConst const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->assign(first, first + inCount);
}

void JPH_PhysicsMaterialList_Swap(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialList* inRHS) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(inRHS));
}

void JPH_PhysicsMaterialList_Clear(JPH_PhysicsMaterialList* self) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->clear();
}

void JPH_PhysicsMaterialList_Reserve(JPH_PhysicsMaterialList* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->reserve(inNewCapacity);
}

void JPH_PhysicsMaterialList_Resize(JPH_PhysicsMaterialList* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->resize(inNewSize);
}

void JPH_PhysicsMaterialList_Resize1(JPH_PhysicsMaterialList* self, size_t inNewSize, JPH_PhysicsMaterialRefConst const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inValue)
	);
}

void JPH_PhysicsMaterialList_ShrinkToFit(JPH_PhysicsMaterialList* self) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->shrink_to_fit();
}

void JPH_PhysicsMaterialList_PushBack(JPH_PhysicsMaterialList* self, JPH_PhysicsMaterialRefConst const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->push_back(
		*reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inValue)
	);
}

void JPH_PhysicsMaterialList_PopBack(JPH_PhysicsMaterialList* self) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->pop_back();
}

void JPH_PhysicsMaterialList_Insert(JPH_PhysicsMaterialList* self, size_t inIndex, JPH_PhysicsMaterialRefConst const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::RefConst<JPH::PhysicsMaterial> const*>(inValue));
}

void JPH_PhysicsMaterialList_Erase(JPH_PhysicsMaterialList* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_PhysicsMaterialList_EraseRange(JPH_PhysicsMaterialList* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_PhysicsMaterialList_GetSize(JPH_PhysicsMaterialList const* self) {
	return reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(self)->size();
}

size_t JPH_PhysicsMaterialList_GetCapacity(JPH_PhysicsMaterialList const* self) {
	return reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(self)->capacity();
}

bool JPH_PhysicsMaterialList_IsEmpty(JPH_PhysicsMaterialList const* self) {
	return reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(self)->empty();
}

JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialList_Get(JPH_PhysicsMaterialList* self, size_t inIndex) {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->at(inIndex));
}

JPH_PhysicsMaterialRefConst const* JPH_PhysicsMaterialList_GetConst(JPH_PhysicsMaterialList const* self, size_t inIndex) {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst const*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(self)->at(inIndex));
}

JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialList_Front(JPH_PhysicsMaterialList* self) {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->front());
}

JPH_PhysicsMaterialRefConst* JPH_PhysicsMaterialList_Back(JPH_PhysicsMaterialList* self) {
	return reinterpret_cast<JPH_PhysicsMaterialRefConst*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->back());
}

void* JPH_PhysicsMaterialList_GetData(JPH_PhysicsMaterialList* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>>*>(self)->data());
}

void const* JPH_PhysicsMaterialList_GetDataConst(JPH_PhysicsMaterialList const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::RefConst<JPH::PhysicsMaterial>> const*>(self)->data());
}

JPH_ShapeList* JPH_ShapeList_Create() {
	return reinterpret_cast<JPH_ShapeList*>(new JPH::Array<JPH::RefConst<JPH::Shape>>());
}

JPH_ShapeList* JPH_ShapeList_Create1(size_t inLength) {
	return reinterpret_cast<JPH_ShapeList*>(new JPH::Array<JPH::RefConst<JPH::Shape>>(inLength));
}

JPH_ShapeList* JPH_ShapeList_Create2(size_t inLength, JPH_ShapeRefConst const* inValue) {
	return reinterpret_cast<JPH_ShapeList*>(new JPH::Array<JPH::RefConst<JPH::Shape>>(
		inLength,
		*reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inValue)
	));
}

JPH_ShapeList* JPH_ShapeList_Create3(JPH_ShapeList const* inRHS) {
	return reinterpret_cast<JPH_ShapeList*>(new JPH::Array<JPH::RefConst<JPH::Shape>>(
		*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(inRHS)
	));
}

void JPH_ShapeList_Destroy(JPH_ShapeList* self) {
	delete reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self);
}

void JPH_ShapeList_Assign(JPH_ShapeList* self, JPH_ShapeList const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self) = *reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(inRHS);
}

void JPH_ShapeList_AssignRange(JPH_ShapeList* self, JPH_ShapeRefConst const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inData);
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->assign(first, first + inCount);
}

void JPH_ShapeList_Swap(JPH_ShapeList* self, JPH_ShapeList* inRHS) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(inRHS));
}

void JPH_ShapeList_Clear(JPH_ShapeList* self) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->clear();
}

void JPH_ShapeList_Reserve(JPH_ShapeList* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->reserve(inNewCapacity);
}

void JPH_ShapeList_Resize(JPH_ShapeList* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->resize(inNewSize);
}

void JPH_ShapeList_Resize1(JPH_ShapeList* self, size_t inNewSize, JPH_ShapeRefConst const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inValue)
	);
}

void JPH_ShapeList_ShrinkToFit(JPH_ShapeList* self) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->shrink_to_fit();
}

void JPH_ShapeList_PushBack(JPH_ShapeList* self, JPH_ShapeRefConst const* inValue) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->push_back(
		*reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inValue)
	);
}

void JPH_ShapeList_PopBack(JPH_ShapeList* self) {
	reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->pop_back();
}

void JPH_ShapeList_Insert(JPH_ShapeList* self, size_t inIndex, JPH_ShapeRefConst const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::RefConst<JPH::Shape> const*>(inValue));
}

void JPH_ShapeList_Erase(JPH_ShapeList* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_ShapeList_EraseRange(JPH_ShapeList* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_ShapeList_GetSize(JPH_ShapeList const* self) {
	return reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(self)->size();
}

size_t JPH_ShapeList_GetCapacity(JPH_ShapeList const* self) {
	return reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(self)->capacity();
}

bool JPH_ShapeList_IsEmpty(JPH_ShapeList const* self) {
	return reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(self)->empty();
}

JPH_ShapeRefConst* JPH_ShapeList_Get(JPH_ShapeList* self, size_t inIndex) {
	return reinterpret_cast<JPH_ShapeRefConst*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->at(inIndex));
}

JPH_ShapeRefConst const* JPH_ShapeList_GetConst(JPH_ShapeList const* self, size_t inIndex) {
	return reinterpret_cast<JPH_ShapeRefConst const*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(self)->at(inIndex));
}

JPH_ShapeRefConst* JPH_ShapeList_Front(JPH_ShapeList* self) {
	return reinterpret_cast<JPH_ShapeRefConst*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->front());
}

JPH_ShapeRefConst* JPH_ShapeList_Back(JPH_ShapeList* self) {
	return reinterpret_cast<JPH_ShapeRefConst*>(&reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->back());
}

void* JPH_ShapeList_GetData(JPH_ShapeList* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>>*>(self)->data());
}

void const* JPH_ShapeList_GetDataConst(JPH_ShapeList const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::RefConst<JPH::Shape>> const*>(self)->data());
}

JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create() {
	return reinterpret_cast<JPH_AnimatedJointArray*>(new JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>());
}

JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_AnimatedJointArray*>(new JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>(inLength));
}

JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create2(size_t inLength, JPH_AnimatedJoint const* inValue) {
	return reinterpret_cast<JPH_AnimatedJointArray*>(new JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>(
		inLength,
		*reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(inValue)
	));
}

JPH_AnimatedJointArray* JPH_AnimatedJointArray_Create3(JPH_AnimatedJointArray const* inRHS) {
	return reinterpret_cast<JPH_AnimatedJointArray*>(new JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>(
		*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(inRHS)
	));
}

void JPH_AnimatedJointArray_Destroy(JPH_AnimatedJointArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self);
}

void JPH_AnimatedJointArray_Assign(JPH_AnimatedJointArray* self, JPH_AnimatedJointArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(inRHS);
}

void JPH_AnimatedJointArray_AssignRange(JPH_AnimatedJointArray* self, JPH_AnimatedJoint const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->assign(first, first + inCount);
}

void JPH_AnimatedJointArray_Swap(JPH_AnimatedJointArray* self, JPH_AnimatedJointArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(inRHS));
}

void JPH_AnimatedJointArray_Clear(JPH_AnimatedJointArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->clear();
}

void JPH_AnimatedJointArray_Reserve(JPH_AnimatedJointArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->reserve(inNewCapacity);
}

void JPH_AnimatedJointArray_Resize(JPH_AnimatedJointArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->resize(inNewSize);
}

void JPH_AnimatedJointArray_Resize1(JPH_AnimatedJointArray* self, size_t inNewSize, JPH_AnimatedJoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(inValue)
	);
}

void JPH_AnimatedJointArray_ShrinkToFit(JPH_AnimatedJointArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->shrink_to_fit();
}

void JPH_AnimatedJointArray_PushBack(JPH_AnimatedJointArray* self, JPH_AnimatedJoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(inValue)
	);
}

void JPH_AnimatedJointArray_PopBack(JPH_AnimatedJointArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->pop_back();
}

void JPH_AnimatedJointArray_Insert(JPH_AnimatedJointArray* self, size_t inIndex, JPH_AnimatedJoint const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletalAnimation::AnimatedJoint const*>(inValue));
}

void JPH_AnimatedJointArray_Erase(JPH_AnimatedJointArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_AnimatedJointArray_EraseRange(JPH_AnimatedJointArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_AnimatedJointArray_GetSize(JPH_AnimatedJointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(self)->size();
}

size_t JPH_AnimatedJointArray_GetCapacity(JPH_AnimatedJointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(self)->capacity();
}

bool JPH_AnimatedJointArray_IsEmpty(JPH_AnimatedJointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(self)->empty();
}

JPH_AnimatedJoint* JPH_AnimatedJointArray_Get(JPH_AnimatedJointArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_AnimatedJoint*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->at(inIndex));
}

JPH_AnimatedJoint const* JPH_AnimatedJointArray_GetConst(JPH_AnimatedJointArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_AnimatedJoint const*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(self)->at(inIndex));
}

JPH_AnimatedJoint* JPH_AnimatedJointArray_Front(JPH_AnimatedJointArray* self) {
	return reinterpret_cast<JPH_AnimatedJoint*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->front());
}

JPH_AnimatedJoint* JPH_AnimatedJointArray_Back(JPH_AnimatedJointArray* self) {
	return reinterpret_cast<JPH_AnimatedJoint*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->back());
}

void* JPH_AnimatedJointArray_GetData(JPH_AnimatedJointArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint>*>(self)->data());
}

void const* JPH_AnimatedJointArray_GetDataConst(JPH_AnimatedJointArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::AnimatedJoint> const*>(self)->data());
}

JPH_JointStateArray* JPH_JointStateArray_Create() {
	return reinterpret_cast<JPH_JointStateArray*>(new JPH::Array<JPH::SkeletalAnimation::JointState>());
}

JPH_JointStateArray* JPH_JointStateArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_JointStateArray*>(new JPH::Array<JPH::SkeletalAnimation::JointState>(inLength));
}

JPH_JointStateArray* JPH_JointStateArray_Create2(size_t inLength, JPH_SkeletalAnimationJointState const* inValue) {
	return reinterpret_cast<JPH_JointStateArray*>(new JPH::Array<JPH::SkeletalAnimation::JointState>(
		inLength,
		*reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(inValue)
	));
}

JPH_JointStateArray* JPH_JointStateArray_Create3(JPH_JointStateArray const* inRHS) {
	return reinterpret_cast<JPH_JointStateArray*>(new JPH::Array<JPH::SkeletalAnimation::JointState>(
		*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(inRHS)
	));
}

void JPH_JointStateArray_Destroy(JPH_JointStateArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self);
}

void JPH_JointStateArray_Assign(JPH_JointStateArray* self, JPH_JointStateArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(inRHS);
}

void JPH_JointStateArray_AssignRange(JPH_JointStateArray* self, JPH_SkeletalAnimationJointState const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->assign(first, first + inCount);
}

void JPH_JointStateArray_Swap(JPH_JointStateArray* self, JPH_JointStateArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(inRHS));
}

void JPH_JointStateArray_Clear(JPH_JointStateArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->clear();
}

void JPH_JointStateArray_Reserve(JPH_JointStateArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->reserve(inNewCapacity);
}

void JPH_JointStateArray_Resize(JPH_JointStateArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->resize(inNewSize);
}

void JPH_JointStateArray_Resize1(JPH_JointStateArray* self, size_t inNewSize, JPH_SkeletalAnimationJointState const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(inValue)
	);
}

void JPH_JointStateArray_ShrinkToFit(JPH_JointStateArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->shrink_to_fit();
}

void JPH_JointStateArray_PushBack(JPH_JointStateArray* self, JPH_SkeletalAnimationJointState const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(inValue)
	);
}

void JPH_JointStateArray_PopBack(JPH_JointStateArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->pop_back();
}

void JPH_JointStateArray_Insert(JPH_JointStateArray* self, size_t inIndex, JPH_SkeletalAnimationJointState const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletalAnimation::JointState const*>(inValue));
}

void JPH_JointStateArray_Erase(JPH_JointStateArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_JointStateArray_EraseRange(JPH_JointStateArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_JointStateArray_GetSize(JPH_JointStateArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(self)->size();
}

size_t JPH_JointStateArray_GetCapacity(JPH_JointStateArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(self)->capacity();
}

bool JPH_JointStateArray_IsEmpty(JPH_JointStateArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(self)->empty();
}

JPH_SkeletalAnimationJointState* JPH_JointStateArray_Get(JPH_JointStateArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->at(inIndex));
}

JPH_SkeletalAnimationJointState const* JPH_JointStateArray_GetConst(JPH_JointStateArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState const*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(self)->at(inIndex));
}

JPH_SkeletalAnimationJointState* JPH_JointStateArray_Front(JPH_JointStateArray* self) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->front());
}

JPH_SkeletalAnimationJointState* JPH_JointStateArray_Back(JPH_JointStateArray* self) {
	return reinterpret_cast<JPH_SkeletalAnimationJointState*>(&reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->back());
}

void* JPH_JointStateArray_GetData(JPH_JointStateArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState>*>(self)->data());
}

void const* JPH_JointStateArray_GetDataConst(JPH_JointStateArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletalAnimation::JointState> const*>(self)->data());
}

JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create() {
	return reinterpret_cast<JPH_SkeletonJointArray*>(new JPH::Array<JPH::Skeleton::Joint>());
}

JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkeletonJointArray*>(new JPH::Array<JPH::Skeleton::Joint>(inLength));
}

JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create2(size_t inLength, JPH_SkeletonJoint const* inValue) {
	return reinterpret_cast<JPH_SkeletonJointArray*>(new JPH::Array<JPH::Skeleton::Joint>(
		inLength,
		*reinterpret_cast<JPH::Skeleton::Joint const*>(inValue)
	));
}

JPH_SkeletonJointArray* JPH_SkeletonJointArray_Create3(JPH_SkeletonJointArray const* inRHS) {
	return reinterpret_cast<JPH_SkeletonJointArray*>(new JPH::Array<JPH::Skeleton::Joint>(
		*reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(inRHS)
	));
}

void JPH_SkeletonJointArray_Destroy(JPH_SkeletonJointArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self);
}

void JPH_SkeletonJointArray_Assign(JPH_SkeletonJointArray* self, JPH_SkeletonJointArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self) = *reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(inRHS);
}

void JPH_SkeletonJointArray_AssignRange(JPH_SkeletonJointArray* self, JPH_SkeletonJoint const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Skeleton::Joint const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->assign(first, first + inCount);
}

void JPH_SkeletonJointArray_Swap(JPH_SkeletonJointArray* self, JPH_SkeletonJointArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(inRHS));
}

void JPH_SkeletonJointArray_Clear(JPH_SkeletonJointArray* self) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->clear();
}

void JPH_SkeletonJointArray_Reserve(JPH_SkeletonJointArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->reserve(inNewCapacity);
}

void JPH_SkeletonJointArray_Resize(JPH_SkeletonJointArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->resize(inNewSize);
}

void JPH_SkeletonJointArray_Resize1(JPH_SkeletonJointArray* self, size_t inNewSize, JPH_SkeletonJoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Skeleton::Joint const*>(inValue)
	);
}

void JPH_SkeletonJointArray_ShrinkToFit(JPH_SkeletonJointArray* self) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->shrink_to_fit();
}

void JPH_SkeletonJointArray_PushBack(JPH_SkeletonJointArray* self, JPH_SkeletonJoint const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->push_back(
		*reinterpret_cast<JPH::Skeleton::Joint const*>(inValue)
	);
}

void JPH_SkeletonJointArray_PopBack(JPH_SkeletonJointArray* self) {
	reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->pop_back();
}

void JPH_SkeletonJointArray_Insert(JPH_SkeletonJointArray* self, size_t inIndex, JPH_SkeletonJoint const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Skeleton::Joint const*>(inValue));
}

void JPH_SkeletonJointArray_Erase(JPH_SkeletonJointArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkeletonJointArray_EraseRange(JPH_SkeletonJointArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkeletonJointArray_GetSize(JPH_SkeletonJointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(self)->size();
}

size_t JPH_SkeletonJointArray_GetCapacity(JPH_SkeletonJointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(self)->capacity();
}

bool JPH_SkeletonJointArray_IsEmpty(JPH_SkeletonJointArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(self)->empty();
}

JPH_SkeletonJoint* JPH_SkeletonJointArray_Get(JPH_SkeletonJointArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonJoint*>(&reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->at(inIndex));
}

JPH_SkeletonJoint const* JPH_SkeletonJointArray_GetConst(JPH_SkeletonJointArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonJoint const*>(&reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(self)->at(inIndex));
}

JPH_SkeletonJoint* JPH_SkeletonJointArray_Front(JPH_SkeletonJointArray* self) {
	return reinterpret_cast<JPH_SkeletonJoint*>(&reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->front());
}

JPH_SkeletonJoint* JPH_SkeletonJointArray_Back(JPH_SkeletonJointArray* self) {
	return reinterpret_cast<JPH_SkeletonJoint*>(&reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->back());
}

void* JPH_SkeletonJointArray_GetData(JPH_SkeletonJointArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Skeleton::Joint>*>(self)->data());
}

void const* JPH_SkeletonJointArray_GetDataConst(JPH_SkeletonJointArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Skeleton::Joint> const*>(self)->data());
}

JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create() {
	return reinterpret_cast<JPH_SkeletonMapperChainArray*>(new JPH::Array<JPH::SkeletonMapper::Chain>());
}

JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkeletonMapperChainArray*>(new JPH::Array<JPH::SkeletonMapper::Chain>(inLength));
}

JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create2(size_t inLength, JPH_SkeletonMapperChain const* inValue) {
	return reinterpret_cast<JPH_SkeletonMapperChainArray*>(new JPH::Array<JPH::SkeletonMapper::Chain>(
		inLength,
		*reinterpret_cast<JPH::SkeletonMapper::Chain const*>(inValue)
	));
}

JPH_SkeletonMapperChainArray* JPH_SkeletonMapperChainArray_Create3(JPH_SkeletonMapperChainArray const* inRHS) {
	return reinterpret_cast<JPH_SkeletonMapperChainArray*>(new JPH::Array<JPH::SkeletonMapper::Chain>(
		*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(inRHS)
	));
}

void JPH_SkeletonMapperChainArray_Destroy(JPH_SkeletonMapperChainArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self);
}

void JPH_SkeletonMapperChainArray_Assign(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChainArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(inRHS);
}

void JPH_SkeletonMapperChainArray_AssignRange(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChain const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletonMapper::Chain const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->assign(first, first + inCount);
}

void JPH_SkeletonMapperChainArray_Swap(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChainArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(inRHS));
}

void JPH_SkeletonMapperChainArray_Clear(JPH_SkeletonMapperChainArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->clear();
}

void JPH_SkeletonMapperChainArray_Reserve(JPH_SkeletonMapperChainArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->reserve(inNewCapacity);
}

void JPH_SkeletonMapperChainArray_Resize(JPH_SkeletonMapperChainArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->resize(inNewSize);
}

void JPH_SkeletonMapperChainArray_Resize1(JPH_SkeletonMapperChainArray* self, size_t inNewSize, JPH_SkeletonMapperChain const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletonMapper::Chain const*>(inValue)
	);
}

void JPH_SkeletonMapperChainArray_ShrinkToFit(JPH_SkeletonMapperChainArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->shrink_to_fit();
}

void JPH_SkeletonMapperChainArray_PushBack(JPH_SkeletonMapperChainArray* self, JPH_SkeletonMapperChain const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletonMapper::Chain const*>(inValue)
	);
}

void JPH_SkeletonMapperChainArray_PopBack(JPH_SkeletonMapperChainArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->pop_back();
}

void JPH_SkeletonMapperChainArray_Insert(JPH_SkeletonMapperChainArray* self, size_t inIndex, JPH_SkeletonMapperChain const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletonMapper::Chain const*>(inValue));
}

void JPH_SkeletonMapperChainArray_Erase(JPH_SkeletonMapperChainArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkeletonMapperChainArray_EraseRange(JPH_SkeletonMapperChainArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkeletonMapperChainArray_GetSize(JPH_SkeletonMapperChainArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(self)->size();
}

size_t JPH_SkeletonMapperChainArray_GetCapacity(JPH_SkeletonMapperChainArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(self)->capacity();
}

bool JPH_SkeletonMapperChainArray_IsEmpty(JPH_SkeletonMapperChainArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(self)->empty();
}

JPH_SkeletonMapperChain* JPH_SkeletonMapperChainArray_Get(JPH_SkeletonMapperChainArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperChain*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->at(inIndex));
}

JPH_SkeletonMapperChain const* JPH_SkeletonMapperChainArray_GetConst(JPH_SkeletonMapperChainArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperChain const*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(self)->at(inIndex));
}

JPH_SkeletonMapperChain* JPH_SkeletonMapperChainArray_Front(JPH_SkeletonMapperChainArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperChain*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->front());
}

JPH_SkeletonMapperChain* JPH_SkeletonMapperChainArray_Back(JPH_SkeletonMapperChainArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperChain*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->back());
}

void* JPH_SkeletonMapperChainArray_GetData(JPH_SkeletonMapperChainArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain>*>(self)->data());
}

void const* JPH_SkeletonMapperChainArray_GetDataConst(JPH_SkeletonMapperChainArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Chain> const*>(self)->data());
}

JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create() {
	return reinterpret_cast<JPH_SkeletonMapperLockedArray*>(new JPH::Array<JPH::SkeletonMapper::Locked>());
}

JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkeletonMapperLockedArray*>(new JPH::Array<JPH::SkeletonMapper::Locked>(inLength));
}

JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create2(size_t inLength, JPH_SkeletonMapperLocked const* inValue) {
	return reinterpret_cast<JPH_SkeletonMapperLockedArray*>(new JPH::Array<JPH::SkeletonMapper::Locked>(
		inLength,
		*reinterpret_cast<JPH::SkeletonMapper::Locked const*>(inValue)
	));
}

JPH_SkeletonMapperLockedArray* JPH_SkeletonMapperLockedArray_Create3(JPH_SkeletonMapperLockedArray const* inRHS) {
	return reinterpret_cast<JPH_SkeletonMapperLockedArray*>(new JPH::Array<JPH::SkeletonMapper::Locked>(
		*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(inRHS)
	));
}

void JPH_SkeletonMapperLockedArray_Destroy(JPH_SkeletonMapperLockedArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self);
}

void JPH_SkeletonMapperLockedArray_Assign(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLockedArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(inRHS);
}

void JPH_SkeletonMapperLockedArray_AssignRange(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLocked const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletonMapper::Locked const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->assign(first, first + inCount);
}

void JPH_SkeletonMapperLockedArray_Swap(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLockedArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(inRHS));
}

void JPH_SkeletonMapperLockedArray_Clear(JPH_SkeletonMapperLockedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->clear();
}

void JPH_SkeletonMapperLockedArray_Reserve(JPH_SkeletonMapperLockedArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->reserve(inNewCapacity);
}

void JPH_SkeletonMapperLockedArray_Resize(JPH_SkeletonMapperLockedArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->resize(inNewSize);
}

void JPH_SkeletonMapperLockedArray_Resize1(JPH_SkeletonMapperLockedArray* self, size_t inNewSize, JPH_SkeletonMapperLocked const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletonMapper::Locked const*>(inValue)
	);
}

void JPH_SkeletonMapperLockedArray_ShrinkToFit(JPH_SkeletonMapperLockedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->shrink_to_fit();
}

void JPH_SkeletonMapperLockedArray_PushBack(JPH_SkeletonMapperLockedArray* self, JPH_SkeletonMapperLocked const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletonMapper::Locked const*>(inValue)
	);
}

void JPH_SkeletonMapperLockedArray_PopBack(JPH_SkeletonMapperLockedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->pop_back();
}

void JPH_SkeletonMapperLockedArray_Insert(JPH_SkeletonMapperLockedArray* self, size_t inIndex, JPH_SkeletonMapperLocked const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletonMapper::Locked const*>(inValue));
}

void JPH_SkeletonMapperLockedArray_Erase(JPH_SkeletonMapperLockedArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkeletonMapperLockedArray_EraseRange(JPH_SkeletonMapperLockedArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkeletonMapperLockedArray_GetSize(JPH_SkeletonMapperLockedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(self)->size();
}

size_t JPH_SkeletonMapperLockedArray_GetCapacity(JPH_SkeletonMapperLockedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(self)->capacity();
}

bool JPH_SkeletonMapperLockedArray_IsEmpty(JPH_SkeletonMapperLockedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(self)->empty();
}

JPH_SkeletonMapperLocked* JPH_SkeletonMapperLockedArray_Get(JPH_SkeletonMapperLockedArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperLocked*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->at(inIndex));
}

JPH_SkeletonMapperLocked const* JPH_SkeletonMapperLockedArray_GetConst(JPH_SkeletonMapperLockedArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperLocked const*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(self)->at(inIndex));
}

JPH_SkeletonMapperLocked* JPH_SkeletonMapperLockedArray_Front(JPH_SkeletonMapperLockedArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperLocked*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->front());
}

JPH_SkeletonMapperLocked* JPH_SkeletonMapperLockedArray_Back(JPH_SkeletonMapperLockedArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperLocked*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->back());
}

void* JPH_SkeletonMapperLockedArray_GetData(JPH_SkeletonMapperLockedArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked>*>(self)->data());
}

void const* JPH_SkeletonMapperLockedArray_GetDataConst(JPH_SkeletonMapperLockedArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Locked> const*>(self)->data());
}

JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create() {
	return reinterpret_cast<JPH_SkeletonMapperMappingArray*>(new JPH::Array<JPH::SkeletonMapper::Mapping>());
}

JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkeletonMapperMappingArray*>(new JPH::Array<JPH::SkeletonMapper::Mapping>(inLength));
}

JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create2(size_t inLength, JPH_SkeletonMapperMapping const* inValue) {
	return reinterpret_cast<JPH_SkeletonMapperMappingArray*>(new JPH::Array<JPH::SkeletonMapper::Mapping>(
		inLength,
		*reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(inValue)
	));
}

JPH_SkeletonMapperMappingArray* JPH_SkeletonMapperMappingArray_Create3(JPH_SkeletonMapperMappingArray const* inRHS) {
	return reinterpret_cast<JPH_SkeletonMapperMappingArray*>(new JPH::Array<JPH::SkeletonMapper::Mapping>(
		*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(inRHS)
	));
}

void JPH_SkeletonMapperMappingArray_Destroy(JPH_SkeletonMapperMappingArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self);
}

void JPH_SkeletonMapperMappingArray_Assign(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMappingArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(inRHS);
}

void JPH_SkeletonMapperMappingArray_AssignRange(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMapping const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->assign(first, first + inCount);
}

void JPH_SkeletonMapperMappingArray_Swap(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMappingArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(inRHS));
}

void JPH_SkeletonMapperMappingArray_Clear(JPH_SkeletonMapperMappingArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->clear();
}

void JPH_SkeletonMapperMappingArray_Reserve(JPH_SkeletonMapperMappingArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->reserve(inNewCapacity);
}

void JPH_SkeletonMapperMappingArray_Resize(JPH_SkeletonMapperMappingArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->resize(inNewSize);
}

void JPH_SkeletonMapperMappingArray_Resize1(JPH_SkeletonMapperMappingArray* self, size_t inNewSize, JPH_SkeletonMapperMapping const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(inValue)
	);
}

void JPH_SkeletonMapperMappingArray_ShrinkToFit(JPH_SkeletonMapperMappingArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->shrink_to_fit();
}

void JPH_SkeletonMapperMappingArray_PushBack(JPH_SkeletonMapperMappingArray* self, JPH_SkeletonMapperMapping const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(inValue)
	);
}

void JPH_SkeletonMapperMappingArray_PopBack(JPH_SkeletonMapperMappingArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->pop_back();
}

void JPH_SkeletonMapperMappingArray_Insert(JPH_SkeletonMapperMappingArray* self, size_t inIndex, JPH_SkeletonMapperMapping const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletonMapper::Mapping const*>(inValue));
}

void JPH_SkeletonMapperMappingArray_Erase(JPH_SkeletonMapperMappingArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkeletonMapperMappingArray_EraseRange(JPH_SkeletonMapperMappingArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkeletonMapperMappingArray_GetSize(JPH_SkeletonMapperMappingArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(self)->size();
}

size_t JPH_SkeletonMapperMappingArray_GetCapacity(JPH_SkeletonMapperMappingArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(self)->capacity();
}

bool JPH_SkeletonMapperMappingArray_IsEmpty(JPH_SkeletonMapperMappingArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(self)->empty();
}

JPH_SkeletonMapperMapping* JPH_SkeletonMapperMappingArray_Get(JPH_SkeletonMapperMappingArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperMapping*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->at(inIndex));
}

JPH_SkeletonMapperMapping const* JPH_SkeletonMapperMappingArray_GetConst(JPH_SkeletonMapperMappingArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperMapping const*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(self)->at(inIndex));
}

JPH_SkeletonMapperMapping* JPH_SkeletonMapperMappingArray_Front(JPH_SkeletonMapperMappingArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperMapping*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->front());
}

JPH_SkeletonMapperMapping* JPH_SkeletonMapperMappingArray_Back(JPH_SkeletonMapperMappingArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperMapping*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->back());
}

void* JPH_SkeletonMapperMappingArray_GetData(JPH_SkeletonMapperMappingArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping>*>(self)->data());
}

void const* JPH_SkeletonMapperMappingArray_GetDataConst(JPH_SkeletonMapperMappingArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Mapping> const*>(self)->data());
}

JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create() {
	return reinterpret_cast<JPH_SkeletonMapperUnmappedArray*>(new JPH::Array<JPH::SkeletonMapper::Unmapped>());
}

JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SkeletonMapperUnmappedArray*>(new JPH::Array<JPH::SkeletonMapper::Unmapped>(inLength));
}

JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create2(size_t inLength, JPH_SkeletonMapperUnmapped const* inValue) {
	return reinterpret_cast<JPH_SkeletonMapperUnmappedArray*>(new JPH::Array<JPH::SkeletonMapper::Unmapped>(
		inLength,
		*reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(inValue)
	));
}

JPH_SkeletonMapperUnmappedArray* JPH_SkeletonMapperUnmappedArray_Create3(JPH_SkeletonMapperUnmappedArray const* inRHS) {
	return reinterpret_cast<JPH_SkeletonMapperUnmappedArray*>(new JPH::Array<JPH::SkeletonMapper::Unmapped>(
		*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(inRHS)
	));
}

void JPH_SkeletonMapperUnmappedArray_Destroy(JPH_SkeletonMapperUnmappedArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self);
}

void JPH_SkeletonMapperUnmappedArray_Assign(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmappedArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self) = *reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(inRHS);
}

void JPH_SkeletonMapperUnmappedArray_AssignRange(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmapped const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->assign(first, first + inCount);
}

void JPH_SkeletonMapperUnmappedArray_Swap(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmappedArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(inRHS));
}

void JPH_SkeletonMapperUnmappedArray_Clear(JPH_SkeletonMapperUnmappedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->clear();
}

void JPH_SkeletonMapperUnmappedArray_Reserve(JPH_SkeletonMapperUnmappedArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->reserve(inNewCapacity);
}

void JPH_SkeletonMapperUnmappedArray_Resize(JPH_SkeletonMapperUnmappedArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->resize(inNewSize);
}

void JPH_SkeletonMapperUnmappedArray_Resize1(JPH_SkeletonMapperUnmappedArray* self, size_t inNewSize, JPH_SkeletonMapperUnmapped const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(inValue)
	);
}

void JPH_SkeletonMapperUnmappedArray_ShrinkToFit(JPH_SkeletonMapperUnmappedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->shrink_to_fit();
}

void JPH_SkeletonMapperUnmappedArray_PushBack(JPH_SkeletonMapperUnmappedArray* self, JPH_SkeletonMapperUnmapped const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->push_back(
		*reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(inValue)
	);
}

void JPH_SkeletonMapperUnmappedArray_PopBack(JPH_SkeletonMapperUnmappedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->pop_back();
}

void JPH_SkeletonMapperUnmappedArray_Insert(JPH_SkeletonMapperUnmappedArray* self, size_t inIndex, JPH_SkeletonMapperUnmapped const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SkeletonMapper::Unmapped const*>(inValue));
}

void JPH_SkeletonMapperUnmappedArray_Erase(JPH_SkeletonMapperUnmappedArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SkeletonMapperUnmappedArray_EraseRange(JPH_SkeletonMapperUnmappedArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SkeletonMapperUnmappedArray_GetSize(JPH_SkeletonMapperUnmappedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(self)->size();
}

size_t JPH_SkeletonMapperUnmappedArray_GetCapacity(JPH_SkeletonMapperUnmappedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(self)->capacity();
}

bool JPH_SkeletonMapperUnmappedArray_IsEmpty(JPH_SkeletonMapperUnmappedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(self)->empty();
}

JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmappedArray_Get(JPH_SkeletonMapperUnmappedArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperUnmapped*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->at(inIndex));
}

JPH_SkeletonMapperUnmapped const* JPH_SkeletonMapperUnmappedArray_GetConst(JPH_SkeletonMapperUnmappedArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SkeletonMapperUnmapped const*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(self)->at(inIndex));
}

JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmappedArray_Front(JPH_SkeletonMapperUnmappedArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperUnmapped*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->front());
}

JPH_SkeletonMapperUnmapped* JPH_SkeletonMapperUnmappedArray_Back(JPH_SkeletonMapperUnmappedArray* self) {
	return reinterpret_cast<JPH_SkeletonMapperUnmapped*>(&reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->back());
}

void* JPH_SkeletonMapperUnmappedArray_GetData(JPH_SkeletonMapperUnmappedArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped>*>(self)->data());
}

void const* JPH_SkeletonMapperUnmappedArray_GetDataConst(JPH_SkeletonMapperUnmappedArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SkeletonMapper::Unmapped> const*>(self)->data());
}

JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create() {
	return reinterpret_cast<JPH_SoftBodyCreationSettingsArray*>(new JPH::Array<JPH::SoftBodyCreationSettings>());
}

JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodyCreationSettingsArray*>(new JPH::Array<JPH::SoftBodyCreationSettings>(inLength));
}

JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create2(size_t inLength, JPH_SoftBodyCreationSettings const* inValue) {
	return reinterpret_cast<JPH_SoftBodyCreationSettingsArray*>(new JPH::Array<JPH::SoftBodyCreationSettings>(
		inLength,
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inValue)
	));
}

JPH_SoftBodyCreationSettingsArray* JPH_SoftBodyCreationSettingsArray_Create3(JPH_SoftBodyCreationSettingsArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodyCreationSettingsArray*>(new JPH::Array<JPH::SoftBodyCreationSettings>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(inRHS)
	));
}

void JPH_SoftBodyCreationSettingsArray_Destroy(JPH_SoftBodyCreationSettingsArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self);
}

void JPH_SoftBodyCreationSettingsArray_Assign(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettingsArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(inRHS);
}

void JPH_SoftBodyCreationSettingsArray_AssignRange(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettings const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodyCreationSettingsArray_Swap(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettingsArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(inRHS));
}

void JPH_SoftBodyCreationSettingsArray_Clear(JPH_SoftBodyCreationSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->clear();
}

void JPH_SoftBodyCreationSettingsArray_Reserve(JPH_SoftBodyCreationSettingsArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodyCreationSettingsArray_Resize(JPH_SoftBodyCreationSettingsArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->resize(inNewSize);
}

void JPH_SoftBodyCreationSettingsArray_Resize1(JPH_SoftBodyCreationSettingsArray* self, size_t inNewSize, JPH_SoftBodyCreationSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inValue)
	);
}

void JPH_SoftBodyCreationSettingsArray_ShrinkToFit(JPH_SoftBodyCreationSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->shrink_to_fit();
}

void JPH_SoftBodyCreationSettingsArray_PushBack(JPH_SoftBodyCreationSettingsArray* self, JPH_SoftBodyCreationSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inValue)
	);
}

void JPH_SoftBodyCreationSettingsArray_PopBack(JPH_SoftBodyCreationSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->pop_back();
}

void JPH_SoftBodyCreationSettingsArray_Insert(JPH_SoftBodyCreationSettingsArray* self, size_t inIndex, JPH_SoftBodyCreationSettings const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodyCreationSettings const*>(inValue));
}

void JPH_SoftBodyCreationSettingsArray_Erase(JPH_SoftBodyCreationSettingsArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodyCreationSettingsArray_EraseRange(JPH_SoftBodyCreationSettingsArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodyCreationSettingsArray_GetSize(JPH_SoftBodyCreationSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(self)->size();
}

size_t JPH_SoftBodyCreationSettingsArray_GetCapacity(JPH_SoftBodyCreationSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(self)->capacity();
}

bool JPH_SoftBodyCreationSettingsArray_IsEmpty(JPH_SoftBodyCreationSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(self)->empty();
}

JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettingsArray_Get(JPH_SoftBodyCreationSettingsArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->at(inIndex));
}

JPH_SoftBodyCreationSettings const* JPH_SoftBodyCreationSettingsArray_GetConst(JPH_SoftBodyCreationSettingsArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(self)->at(inIndex));
}

JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettingsArray_Front(JPH_SoftBodyCreationSettingsArray* self) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->front());
}

JPH_SoftBodyCreationSettings* JPH_SoftBodyCreationSettingsArray_Back(JPH_SoftBodyCreationSettingsArray* self) {
	return reinterpret_cast<JPH_SoftBodyCreationSettings*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->back());
}

void* JPH_SoftBodyCreationSettingsArray_GetData(JPH_SoftBodyCreationSettingsArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings>*>(self)->data());
}

void const* JPH_SoftBodyCreationSettingsArray_GetDataConst(JPH_SoftBodyCreationSettingsArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodyCreationSettings> const*>(self)->data());
}

JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBendArray*>(new JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>());
}

JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBendArray*>(new JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>(inLength));
}

JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsDihedralBend const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBendArray*>(new JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsDihedralBendArray* JPH_SoftBodySharedSettingsDihedralBendArray_Create3(JPH_SoftBodySharedSettingsDihedralBendArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBendArray*>(new JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Destroy(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Assign(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBendArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_AssignRange(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBend const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Swap(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBendArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(inRHS));
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Clear(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Reserve(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Resize(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Resize1(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsDihedralBend const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_ShrinkToFit(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsDihedralBendArray_PushBack(JPH_SoftBodySharedSettingsDihedralBendArray* self, JPH_SoftBodySharedSettingsDihedralBend const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_PopBack(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Insert(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inIndex, JPH_SoftBodySharedSettingsDihedralBend const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::DihedralBend const*>(inValue));
}

void JPH_SoftBodySharedSettingsDihedralBendArray_Erase(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsDihedralBendArray_EraseRange(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsDihedralBendArray_GetSize(JPH_SoftBodySharedSettingsDihedralBendArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsDihedralBendArray_GetCapacity(JPH_SoftBodySharedSettingsDihedralBendArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsDihedralBendArray_IsEmpty(JPH_SoftBodySharedSettingsDihedralBendArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBendArray_Get(JPH_SoftBodySharedSettingsDihedralBendArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBend*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsDihedralBend const* JPH_SoftBodySharedSettingsDihedralBendArray_GetConst(JPH_SoftBodySharedSettingsDihedralBendArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBend const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBendArray_Front(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBend*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->front());
}

JPH_SoftBodySharedSettingsDihedralBend* JPH_SoftBodySharedSettingsDihedralBendArray_Back(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsDihedralBend*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsDihedralBendArray_GetData(JPH_SoftBodySharedSettingsDihedralBendArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsDihedralBendArray_GetDataConst(JPH_SoftBodySharedSettingsDihedralBendArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::DihedralBend> const*>(self)->data());
}

JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdgeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Edge>());
}

JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdgeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Edge>(inLength));
}

JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsEdge const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdgeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Edge>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsEdgeArray* JPH_SoftBodySharedSettingsEdgeArray_Create3(JPH_SoftBodySharedSettingsEdgeArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdgeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Edge>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsEdgeArray_Destroy(JPH_SoftBodySharedSettingsEdgeArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self);
}

void JPH_SoftBodySharedSettingsEdgeArray_Assign(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdgeArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsEdgeArray_AssignRange(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdge const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsEdgeArray_Swap(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdgeArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(inRHS));
}

void JPH_SoftBodySharedSettingsEdgeArray_Clear(JPH_SoftBodySharedSettingsEdgeArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsEdgeArray_Reserve(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsEdgeArray_Resize(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsEdgeArray_Resize1(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsEdge const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsEdgeArray_ShrinkToFit(JPH_SoftBodySharedSettingsEdgeArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsEdgeArray_PushBack(JPH_SoftBodySharedSettingsEdgeArray* self, JPH_SoftBodySharedSettingsEdge const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsEdgeArray_PopBack(JPH_SoftBodySharedSettingsEdgeArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsEdgeArray_Insert(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inIndex, JPH_SoftBodySharedSettingsEdge const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::Edge const*>(inValue));
}

void JPH_SoftBodySharedSettingsEdgeArray_Erase(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsEdgeArray_EraseRange(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsEdgeArray_GetSize(JPH_SoftBodySharedSettingsEdgeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsEdgeArray_GetCapacity(JPH_SoftBodySharedSettingsEdgeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsEdgeArray_IsEmpty(JPH_SoftBodySharedSettingsEdgeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdgeArray_Get(JPH_SoftBodySharedSettingsEdgeArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdge*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsEdge const* JPH_SoftBodySharedSettingsEdgeArray_GetConst(JPH_SoftBodySharedSettingsEdgeArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdge const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdgeArray_Front(JPH_SoftBodySharedSettingsEdgeArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdge*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->front());
}

JPH_SoftBodySharedSettingsEdge* JPH_SoftBodySharedSettingsEdgeArray_Back(JPH_SoftBodySharedSettingsEdgeArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsEdge*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsEdgeArray_GetData(JPH_SoftBodySharedSettingsEdgeArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsEdgeArray_GetDataConst(JPH_SoftBodySharedSettingsEdgeArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Edge> const*>(self)->data());
}

JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFaceArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Face>());
}

JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFaceArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Face>(inLength));
}

JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsFace const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFaceArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Face>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsFaceArray* JPH_SoftBodySharedSettingsFaceArray_Create3(JPH_SoftBodySharedSettingsFaceArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFaceArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Face>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsFaceArray_Destroy(JPH_SoftBodySharedSettingsFaceArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self);
}

void JPH_SoftBodySharedSettingsFaceArray_Assign(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFaceArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsFaceArray_AssignRange(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFace const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsFaceArray_Swap(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFaceArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(inRHS));
}

void JPH_SoftBodySharedSettingsFaceArray_Clear(JPH_SoftBodySharedSettingsFaceArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsFaceArray_Reserve(JPH_SoftBodySharedSettingsFaceArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsFaceArray_Resize(JPH_SoftBodySharedSettingsFaceArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsFaceArray_Resize1(JPH_SoftBodySharedSettingsFaceArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsFace const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsFaceArray_ShrinkToFit(JPH_SoftBodySharedSettingsFaceArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsFaceArray_PushBack(JPH_SoftBodySharedSettingsFaceArray* self, JPH_SoftBodySharedSettingsFace const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsFaceArray_PopBack(JPH_SoftBodySharedSettingsFaceArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsFaceArray_Insert(JPH_SoftBodySharedSettingsFaceArray* self, size_t inIndex, JPH_SoftBodySharedSettingsFace const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::Face const*>(inValue));
}

void JPH_SoftBodySharedSettingsFaceArray_Erase(JPH_SoftBodySharedSettingsFaceArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsFaceArray_EraseRange(JPH_SoftBodySharedSettingsFaceArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsFaceArray_GetSize(JPH_SoftBodySharedSettingsFaceArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsFaceArray_GetCapacity(JPH_SoftBodySharedSettingsFaceArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsFaceArray_IsEmpty(JPH_SoftBodySharedSettingsFaceArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFaceArray_Get(JPH_SoftBodySharedSettingsFaceArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsFace const* JPH_SoftBodySharedSettingsFaceArray_GetConst(JPH_SoftBodySharedSettingsFaceArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFaceArray_Front(JPH_SoftBodySharedSettingsFaceArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->front());
}

JPH_SoftBodySharedSettingsFace* JPH_SoftBodySharedSettingsFaceArray_Back(JPH_SoftBodySharedSettingsFaceArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsFace*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsFaceArray_GetData(JPH_SoftBodySharedSettingsFaceArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsFaceArray_GetDataConst(JPH_SoftBodySharedSettingsFaceArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Face> const*>(self)->data());
}

JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBindArray*>(new JPH::Array<JPH::SoftBodySharedSettings::InvBind>());
}

JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBindArray*>(new JPH::Array<JPH::SoftBodySharedSettings::InvBind>(inLength));
}

JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsInvBind const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBindArray*>(new JPH::Array<JPH::SoftBodySharedSettings::InvBind>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsInvBindArray* JPH_SoftBodySharedSettingsInvBindArray_Create3(JPH_SoftBodySharedSettingsInvBindArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBindArray*>(new JPH::Array<JPH::SoftBodySharedSettings::InvBind>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsInvBindArray_Destroy(JPH_SoftBodySharedSettingsInvBindArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self);
}

void JPH_SoftBodySharedSettingsInvBindArray_Assign(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBindArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsInvBindArray_AssignRange(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBind const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsInvBindArray_Swap(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBindArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(inRHS));
}

void JPH_SoftBodySharedSettingsInvBindArray_Clear(JPH_SoftBodySharedSettingsInvBindArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsInvBindArray_Reserve(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsInvBindArray_Resize(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsInvBindArray_Resize1(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsInvBind const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsInvBindArray_ShrinkToFit(JPH_SoftBodySharedSettingsInvBindArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsInvBindArray_PushBack(JPH_SoftBodySharedSettingsInvBindArray* self, JPH_SoftBodySharedSettingsInvBind const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsInvBindArray_PopBack(JPH_SoftBodySharedSettingsInvBindArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsInvBindArray_Insert(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inIndex, JPH_SoftBodySharedSettingsInvBind const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::InvBind const*>(inValue));
}

void JPH_SoftBodySharedSettingsInvBindArray_Erase(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsInvBindArray_EraseRange(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsInvBindArray_GetSize(JPH_SoftBodySharedSettingsInvBindArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsInvBindArray_GetCapacity(JPH_SoftBodySharedSettingsInvBindArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsInvBindArray_IsEmpty(JPH_SoftBodySharedSettingsInvBindArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBindArray_Get(JPH_SoftBodySharedSettingsInvBindArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBind*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsInvBind const* JPH_SoftBodySharedSettingsInvBindArray_GetConst(JPH_SoftBodySharedSettingsInvBindArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBind const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBindArray_Front(JPH_SoftBodySharedSettingsInvBindArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBind*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->front());
}

JPH_SoftBodySharedSettingsInvBind* JPH_SoftBodySharedSettingsInvBindArray_Back(JPH_SoftBodySharedSettingsInvBindArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsInvBind*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsInvBindArray_GetData(JPH_SoftBodySharedSettingsInvBindArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsInvBindArray_GetDataConst(JPH_SoftBodySharedSettingsInvBindArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::InvBind> const*>(self)->data());
}

JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRAArray*>(new JPH::Array<JPH::SoftBodySharedSettings::LRA>());
}

JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRAArray*>(new JPH::Array<JPH::SoftBodySharedSettings::LRA>(inLength));
}

JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsLRA const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRAArray*>(new JPH::Array<JPH::SoftBodySharedSettings::LRA>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsLRAArray* JPH_SoftBodySharedSettingsLRAArray_Create3(JPH_SoftBodySharedSettingsLRAArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRAArray*>(new JPH::Array<JPH::SoftBodySharedSettings::LRA>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsLRAArray_Destroy(JPH_SoftBodySharedSettingsLRAArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self);
}

void JPH_SoftBodySharedSettingsLRAArray_Assign(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRAArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsLRAArray_AssignRange(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRA const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsLRAArray_Swap(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRAArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(inRHS));
}

void JPH_SoftBodySharedSettingsLRAArray_Clear(JPH_SoftBodySharedSettingsLRAArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsLRAArray_Reserve(JPH_SoftBodySharedSettingsLRAArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsLRAArray_Resize(JPH_SoftBodySharedSettingsLRAArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsLRAArray_Resize1(JPH_SoftBodySharedSettingsLRAArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsLRA const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsLRAArray_ShrinkToFit(JPH_SoftBodySharedSettingsLRAArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsLRAArray_PushBack(JPH_SoftBodySharedSettingsLRAArray* self, JPH_SoftBodySharedSettingsLRA const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsLRAArray_PopBack(JPH_SoftBodySharedSettingsLRAArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsLRAArray_Insert(JPH_SoftBodySharedSettingsLRAArray* self, size_t inIndex, JPH_SoftBodySharedSettingsLRA const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::LRA const*>(inValue));
}

void JPH_SoftBodySharedSettingsLRAArray_Erase(JPH_SoftBodySharedSettingsLRAArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsLRAArray_EraseRange(JPH_SoftBodySharedSettingsLRAArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsLRAArray_GetSize(JPH_SoftBodySharedSettingsLRAArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsLRAArray_GetCapacity(JPH_SoftBodySharedSettingsLRAArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsLRAArray_IsEmpty(JPH_SoftBodySharedSettingsLRAArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRAArray_Get(JPH_SoftBodySharedSettingsLRAArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRA*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsLRA const* JPH_SoftBodySharedSettingsLRAArray_GetConst(JPH_SoftBodySharedSettingsLRAArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRA const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRAArray_Front(JPH_SoftBodySharedSettingsLRAArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRA*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->front());
}

JPH_SoftBodySharedSettingsLRA* JPH_SoftBodySharedSettingsLRAArray_Back(JPH_SoftBodySharedSettingsLRAArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsLRA*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsLRAArray_GetData(JPH_SoftBodySharedSettingsLRAArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsLRAArray_GetDataConst(JPH_SoftBodySharedSettingsLRAArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::LRA> const*>(self)->data());
}

JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwistArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>());
}

JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwistArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>(inLength));
}

JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsRodBendTwist const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwistArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsRodBendTwistArray* JPH_SoftBodySharedSettingsRodBendTwistArray_Create3(JPH_SoftBodySharedSettingsRodBendTwistArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwistArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Destroy(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Assign(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwistArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_AssignRange(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwist const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Swap(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwistArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(inRHS));
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Clear(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Reserve(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Resize(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Resize1(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsRodBendTwist const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_ShrinkToFit(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_PushBack(JPH_SoftBodySharedSettingsRodBendTwistArray* self, JPH_SoftBodySharedSettingsRodBendTwist const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_PopBack(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Insert(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inIndex, JPH_SoftBodySharedSettingsRodBendTwist const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::RodBendTwist const*>(inValue));
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_Erase(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsRodBendTwistArray_EraseRange(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsRodBendTwistArray_GetSize(JPH_SoftBodySharedSettingsRodBendTwistArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsRodBendTwistArray_GetCapacity(JPH_SoftBodySharedSettingsRodBendTwistArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsRodBendTwistArray_IsEmpty(JPH_SoftBodySharedSettingsRodBendTwistArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwistArray_Get(JPH_SoftBodySharedSettingsRodBendTwistArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwist*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsRodBendTwist const* JPH_SoftBodySharedSettingsRodBendTwistArray_GetConst(JPH_SoftBodySharedSettingsRodBendTwistArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwist const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwistArray_Front(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwist*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->front());
}

JPH_SoftBodySharedSettingsRodBendTwist* JPH_SoftBodySharedSettingsRodBendTwistArray_Back(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodBendTwist*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsRodBendTwistArray_GetData(JPH_SoftBodySharedSettingsRodBendTwistArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsRodBendTwistArray_GetDataConst(JPH_SoftBodySharedSettingsRodBendTwistArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodBendTwist> const*>(self)->data());
}

JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShearArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>());
}

JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShearArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>(inLength));
}

JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsRodStretchShear const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShearArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsRodStretchShearArray* JPH_SoftBodySharedSettingsRodStretchShearArray_Create3(JPH_SoftBodySharedSettingsRodStretchShearArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShearArray*>(new JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Destroy(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Assign(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShearArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_AssignRange(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShear const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Swap(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShearArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(inRHS));
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Clear(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Reserve(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Resize(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Resize1(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsRodStretchShear const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_ShrinkToFit(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_PushBack(JPH_SoftBodySharedSettingsRodStretchShearArray* self, JPH_SoftBodySharedSettingsRodStretchShear const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_PopBack(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Insert(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inIndex, JPH_SoftBodySharedSettingsRodStretchShear const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::RodStretchShear const*>(inValue));
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_Erase(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsRodStretchShearArray_EraseRange(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsRodStretchShearArray_GetSize(JPH_SoftBodySharedSettingsRodStretchShearArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsRodStretchShearArray_GetCapacity(JPH_SoftBodySharedSettingsRodStretchShearArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsRodStretchShearArray_IsEmpty(JPH_SoftBodySharedSettingsRodStretchShearArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShearArray_Get(JPH_SoftBodySharedSettingsRodStretchShearArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShear*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsRodStretchShear const* JPH_SoftBodySharedSettingsRodStretchShearArray_GetConst(JPH_SoftBodySharedSettingsRodStretchShearArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShear const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShearArray_Front(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShear*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->front());
}

JPH_SoftBodySharedSettingsRodStretchShear* JPH_SoftBodySharedSettingsRodStretchShearArray_Back(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsRodStretchShear*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsRodStretchShearArray_GetData(JPH_SoftBodySharedSettingsRodStretchShearArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsRodStretchShearArray_GetDataConst(JPH_SoftBodySharedSettingsRodStretchShearArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::RodStretchShear> const*>(self)->data());
}

JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinnedArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Skinned>());
}

JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinnedArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Skinned>(inLength));
}

JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsSkinned const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinnedArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Skinned>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsSkinnedArray* JPH_SoftBodySharedSettingsSkinnedArray_Create3(JPH_SoftBodySharedSettingsSkinnedArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinnedArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Skinned>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsSkinnedArray_Destroy(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self);
}

void JPH_SoftBodySharedSettingsSkinnedArray_Assign(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinnedArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsSkinnedArray_AssignRange(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinned const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsSkinnedArray_Swap(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinnedArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(inRHS));
}

void JPH_SoftBodySharedSettingsSkinnedArray_Clear(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsSkinnedArray_Reserve(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsSkinnedArray_Resize(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsSkinnedArray_Resize1(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsSkinned const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsSkinnedArray_ShrinkToFit(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsSkinnedArray_PushBack(JPH_SoftBodySharedSettingsSkinnedArray* self, JPH_SoftBodySharedSettingsSkinned const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsSkinnedArray_PopBack(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsSkinnedArray_Insert(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inIndex, JPH_SoftBodySharedSettingsSkinned const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::Skinned const*>(inValue));
}

void JPH_SoftBodySharedSettingsSkinnedArray_Erase(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsSkinnedArray_EraseRange(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsSkinnedArray_GetSize(JPH_SoftBodySharedSettingsSkinnedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsSkinnedArray_GetCapacity(JPH_SoftBodySharedSettingsSkinnedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsSkinnedArray_IsEmpty(JPH_SoftBodySharedSettingsSkinnedArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinnedArray_Get(JPH_SoftBodySharedSettingsSkinnedArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinned*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsSkinned const* JPH_SoftBodySharedSettingsSkinnedArray_GetConst(JPH_SoftBodySharedSettingsSkinnedArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinned const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinnedArray_Front(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinned*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->front());
}

JPH_SoftBodySharedSettingsSkinned* JPH_SoftBodySharedSettingsSkinnedArray_Back(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsSkinned*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsSkinnedArray_GetData(JPH_SoftBodySharedSettingsSkinnedArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsSkinnedArray_GetDataConst(JPH_SoftBodySharedSettingsSkinnedArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Skinned> const*>(self)->data());
}

JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertexArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Vertex>());
}

JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertexArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Vertex>(inLength));
}

JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsVertex const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertexArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Vertex>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Vertex const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsVertexArray* JPH_SoftBodySharedSettingsVertexArray_Create3(JPH_SoftBodySharedSettingsVertexArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertexArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Vertex>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsVertexArray_Destroy(JPH_SoftBodySharedSettingsVertexArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self);
}

void JPH_SoftBodySharedSettingsVertexArray_Assign(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertexArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsVertexArray_AssignRange(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertex const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::Vertex const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsVertexArray_Swap(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertexArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(inRHS));
}

void JPH_SoftBodySharedSettingsVertexArray_Clear(JPH_SoftBodySharedSettingsVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsVertexArray_Reserve(JPH_SoftBodySharedSettingsVertexArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsVertexArray_Resize(JPH_SoftBodySharedSettingsVertexArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsVertexArray_Resize1(JPH_SoftBodySharedSettingsVertexArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Vertex const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsVertexArray_ShrinkToFit(JPH_SoftBodySharedSettingsVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsVertexArray_PushBack(JPH_SoftBodySharedSettingsVertexArray* self, JPH_SoftBodySharedSettingsVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::Vertex const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsVertexArray_PopBack(JPH_SoftBodySharedSettingsVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsVertexArray_Insert(JPH_SoftBodySharedSettingsVertexArray* self, size_t inIndex, JPH_SoftBodySharedSettingsVertex const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::Vertex const*>(inValue));
}

void JPH_SoftBodySharedSettingsVertexArray_Erase(JPH_SoftBodySharedSettingsVertexArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsVertexArray_EraseRange(JPH_SoftBodySharedSettingsVertexArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsVertexArray_GetSize(JPH_SoftBodySharedSettingsVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsVertexArray_GetCapacity(JPH_SoftBodySharedSettingsVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsVertexArray_IsEmpty(JPH_SoftBodySharedSettingsVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsVertex* JPH_SoftBodySharedSettingsVertexArray_Get(JPH_SoftBodySharedSettingsVertexArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertex*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsVertex const* JPH_SoftBodySharedSettingsVertexArray_GetConst(JPH_SoftBodySharedSettingsVertexArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertex const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsVertex* JPH_SoftBodySharedSettingsVertexArray_Front(JPH_SoftBodySharedSettingsVertexArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertex*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->front());
}

JPH_SoftBodySharedSettingsVertex* JPH_SoftBodySharedSettingsVertexArray_Back(JPH_SoftBodySharedSettingsVertexArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVertex*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsVertexArray_GetData(JPH_SoftBodySharedSettingsVertexArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsVertexArray_GetDataConst(JPH_SoftBodySharedSettingsVertexArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Vertex> const*>(self)->data());
}

JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create() {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolumeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Volume>());
}

JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolumeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Volume>(inLength));
}

JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create2(size_t inLength, JPH_SoftBodySharedSettingsVolume const* inValue) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolumeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Volume>(
		inLength,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(inValue)
	));
}

JPH_SoftBodySharedSettingsVolumeArray* JPH_SoftBodySharedSettingsVolumeArray_Create3(JPH_SoftBodySharedSettingsVolumeArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolumeArray*>(new JPH::Array<JPH::SoftBodySharedSettings::Volume>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(inRHS)
	));
}

void JPH_SoftBodySharedSettingsVolumeArray_Destroy(JPH_SoftBodySharedSettingsVolumeArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self);
}

void JPH_SoftBodySharedSettingsVolumeArray_Assign(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolumeArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(inRHS);
}

void JPH_SoftBodySharedSettingsVolumeArray_AssignRange(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolume const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodySharedSettingsVolumeArray_Swap(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolumeArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(inRHS));
}

void JPH_SoftBodySharedSettingsVolumeArray_Clear(JPH_SoftBodySharedSettingsVolumeArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->clear();
}

void JPH_SoftBodySharedSettingsVolumeArray_Reserve(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodySharedSettingsVolumeArray_Resize(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->resize(inNewSize);
}

void JPH_SoftBodySharedSettingsVolumeArray_Resize1(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inNewSize, JPH_SoftBodySharedSettingsVolume const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsVolumeArray_ShrinkToFit(JPH_SoftBodySharedSettingsVolumeArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->shrink_to_fit();
}

void JPH_SoftBodySharedSettingsVolumeArray_PushBack(JPH_SoftBodySharedSettingsVolumeArray* self, JPH_SoftBodySharedSettingsVolume const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(inValue)
	);
}

void JPH_SoftBodySharedSettingsVolumeArray_PopBack(JPH_SoftBodySharedSettingsVolumeArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->pop_back();
}

void JPH_SoftBodySharedSettingsVolumeArray_Insert(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inIndex, JPH_SoftBodySharedSettingsVolume const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodySharedSettings::Volume const*>(inValue));
}

void JPH_SoftBodySharedSettingsVolumeArray_Erase(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodySharedSettingsVolumeArray_EraseRange(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodySharedSettingsVolumeArray_GetSize(JPH_SoftBodySharedSettingsVolumeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(self)->size();
}

size_t JPH_SoftBodySharedSettingsVolumeArray_GetCapacity(JPH_SoftBodySharedSettingsVolumeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(self)->capacity();
}

bool JPH_SoftBodySharedSettingsVolumeArray_IsEmpty(JPH_SoftBodySharedSettingsVolumeArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(self)->empty();
}

JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolumeArray_Get(JPH_SoftBodySharedSettingsVolumeArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolume*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsVolume const* JPH_SoftBodySharedSettingsVolumeArray_GetConst(JPH_SoftBodySharedSettingsVolumeArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolume const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(self)->at(inIndex));
}

JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolumeArray_Front(JPH_SoftBodySharedSettingsVolumeArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolume*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->front());
}

JPH_SoftBodySharedSettingsVolume* JPH_SoftBodySharedSettingsVolumeArray_Back(JPH_SoftBodySharedSettingsVolumeArray* self) {
	return reinterpret_cast<JPH_SoftBodySharedSettingsVolume*>(&reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->back());
}

void* JPH_SoftBodySharedSettingsVolumeArray_GetData(JPH_SoftBodySharedSettingsVolumeArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume>*>(self)->data());
}

void const* JPH_SoftBodySharedSettingsVolumeArray_GetDataConst(JPH_SoftBodySharedSettingsVolumeArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodySharedSettings::Volume> const*>(self)->data());
}

JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create() {
	return reinterpret_cast<JPH_SoftBodyVertexArray*>(new JPH::Array<JPH::SoftBodyVertex>());
}

JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_SoftBodyVertexArray*>(new JPH::Array<JPH::SoftBodyVertex>(inLength));
}

JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create2(size_t inLength, JPH_SoftBodyVertex const* inValue) {
	return reinterpret_cast<JPH_SoftBodyVertexArray*>(new JPH::Array<JPH::SoftBodyVertex>(
		inLength,
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inValue)
	));
}

JPH_SoftBodyVertexArray* JPH_SoftBodyVertexArray_Create3(JPH_SoftBodyVertexArray const* inRHS) {
	return reinterpret_cast<JPH_SoftBodyVertexArray*>(new JPH::Array<JPH::SoftBodyVertex>(
		*reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(inRHS)
	));
}

void JPH_SoftBodyVertexArray_Destroy(JPH_SoftBodyVertexArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self);
}

void JPH_SoftBodyVertexArray_Assign(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertexArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self) = *reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(inRHS);
}

void JPH_SoftBodyVertexArray_AssignRange(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertex const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::SoftBodyVertex const*>(inData);
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->assign(first, first + inCount);
}

void JPH_SoftBodyVertexArray_Swap(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertexArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(inRHS));
}

void JPH_SoftBodyVertexArray_Clear(JPH_SoftBodyVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->clear();
}

void JPH_SoftBodyVertexArray_Reserve(JPH_SoftBodyVertexArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->reserve(inNewCapacity);
}

void JPH_SoftBodyVertexArray_Resize(JPH_SoftBodyVertexArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->resize(inNewSize);
}

void JPH_SoftBodyVertexArray_Resize1(JPH_SoftBodyVertexArray* self, size_t inNewSize, JPH_SoftBodyVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inValue)
	);
}

void JPH_SoftBodyVertexArray_ShrinkToFit(JPH_SoftBodyVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->shrink_to_fit();
}

void JPH_SoftBodyVertexArray_PushBack(JPH_SoftBodyVertexArray* self, JPH_SoftBodyVertex const* inValue) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->push_back(
		*reinterpret_cast<JPH::SoftBodyVertex const*>(inValue)
	);
}

void JPH_SoftBodyVertexArray_PopBack(JPH_SoftBodyVertexArray* self) {
	reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->pop_back();
}

void JPH_SoftBodyVertexArray_Insert(JPH_SoftBodyVertexArray* self, size_t inIndex, JPH_SoftBodyVertex const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::SoftBodyVertex const*>(inValue));
}

void JPH_SoftBodyVertexArray_Erase(JPH_SoftBodyVertexArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_SoftBodyVertexArray_EraseRange(JPH_SoftBodyVertexArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_SoftBodyVertexArray_GetSize(JPH_SoftBodyVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(self)->size();
}

size_t JPH_SoftBodyVertexArray_GetCapacity(JPH_SoftBodyVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(self)->capacity();
}

bool JPH_SoftBodyVertexArray_IsEmpty(JPH_SoftBodyVertexArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(self)->empty();
}

JPH_SoftBodyVertex* JPH_SoftBodyVertexArray_Get(JPH_SoftBodyVertexArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodyVertex*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->at(inIndex));
}

JPH_SoftBodyVertex const* JPH_SoftBodyVertexArray_GetConst(JPH_SoftBodyVertexArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_SoftBodyVertex const*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(self)->at(inIndex));
}

JPH_SoftBodyVertex* JPH_SoftBodyVertexArray_Front(JPH_SoftBodyVertexArray* self) {
	return reinterpret_cast<JPH_SoftBodyVertex*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->front());
}

JPH_SoftBodyVertex* JPH_SoftBodyVertexArray_Back(JPH_SoftBodyVertexArray* self) {
	return reinterpret_cast<JPH_SoftBodyVertex*>(&reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->back());
}

void* JPH_SoftBodyVertexArray_GetData(JPH_SoftBodyVertexArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::SoftBodyVertex>*>(self)->data());
}

void const* JPH_SoftBodyVertexArray_GetDataConst(JPH_SoftBodyVertexArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::SoftBodyVertex> const*>(self)->data());
}

JPH_TriangleArray* JPH_TriangleArray_Create() {
	return reinterpret_cast<JPH_TriangleArray*>(new JPH::Array<JPH::Triangle>());
}

JPH_TriangleArray* JPH_TriangleArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_TriangleArray*>(new JPH::Array<JPH::Triangle>(inLength));
}

JPH_TriangleArray* JPH_TriangleArray_Create2(size_t inLength, JPH_Triangle const* inValue) {
	return reinterpret_cast<JPH_TriangleArray*>(new JPH::Array<JPH::Triangle>(
		inLength,
		*reinterpret_cast<JPH::Triangle const*>(inValue)
	));
}

JPH_TriangleArray* JPH_TriangleArray_Create3(JPH_TriangleArray const* inRHS) {
	return reinterpret_cast<JPH_TriangleArray*>(new JPH::Array<JPH::Triangle>(
		*reinterpret_cast<JPH::Array<JPH::Triangle> const*>(inRHS)
	));
}

void JPH_TriangleArray_Destroy(JPH_TriangleArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::Triangle>*>(self);
}

void JPH_TriangleArray_Assign(JPH_TriangleArray* self, JPH_TriangleArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Triangle>*>(self) = *reinterpret_cast<JPH::Array<JPH::Triangle> const*>(inRHS);
}

void JPH_TriangleArray_AssignRange(JPH_TriangleArray* self, JPH_Triangle const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Triangle const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->assign(first, first + inCount);
}

void JPH_TriangleArray_Swap(JPH_TriangleArray* self, JPH_TriangleArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Triangle>*>(inRHS));
}

void JPH_TriangleArray_Clear(JPH_TriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->clear();
}

void JPH_TriangleArray_Reserve(JPH_TriangleArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->reserve(inNewCapacity);
}

void JPH_TriangleArray_Resize(JPH_TriangleArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->resize(inNewSize);
}

void JPH_TriangleArray_Resize1(JPH_TriangleArray* self, size_t inNewSize, JPH_Triangle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Triangle const*>(inValue)
	);
}

void JPH_TriangleArray_ShrinkToFit(JPH_TriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->shrink_to_fit();
}

void JPH_TriangleArray_PushBack(JPH_TriangleArray* self, JPH_Triangle const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->push_back(
		*reinterpret_cast<JPH::Triangle const*>(inValue)
	);
}

void JPH_TriangleArray_PopBack(JPH_TriangleArray* self) {
	reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->pop_back();
}

void JPH_TriangleArray_Insert(JPH_TriangleArray* self, size_t inIndex, JPH_Triangle const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Triangle>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Triangle const*>(inValue));
}

void JPH_TriangleArray_Erase(JPH_TriangleArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Triangle>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_TriangleArray_EraseRange(JPH_TriangleArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Triangle>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_TriangleArray_GetSize(JPH_TriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Triangle> const*>(self)->size();
}

size_t JPH_TriangleArray_GetCapacity(JPH_TriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Triangle> const*>(self)->capacity();
}

bool JPH_TriangleArray_IsEmpty(JPH_TriangleArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::Triangle> const*>(self)->empty();
}

JPH_Triangle* JPH_TriangleArray_Get(JPH_TriangleArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_Triangle*>(&reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->at(inIndex));
}

JPH_Triangle const* JPH_TriangleArray_GetConst(JPH_TriangleArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_Triangle const*>(&reinterpret_cast<JPH::Array<JPH::Triangle> const*>(self)->at(inIndex));
}

JPH_Triangle* JPH_TriangleArray_Front(JPH_TriangleArray* self) {
	return reinterpret_cast<JPH_Triangle*>(&reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->front());
}

JPH_Triangle* JPH_TriangleArray_Back(JPH_TriangleArray* self) {
	return reinterpret_cast<JPH_Triangle*>(&reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->back());
}

void* JPH_TriangleArray_GetData(JPH_TriangleArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Triangle>*>(self)->data());
}

void const* JPH_TriangleArray_GetDataConst(JPH_TriangleArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Triangle> const*>(self)->data());
}

JPH_Vec3Array* JPH_Vec3Array_Create() {
	return reinterpret_cast<JPH_Vec3Array*>(new JPH::Array<JPH::Vec3>());
}

JPH_Vec3Array* JPH_Vec3Array_Create1(size_t inLength) {
	return reinterpret_cast<JPH_Vec3Array*>(new JPH::Array<JPH::Vec3>(inLength));
}

JPH_Vec3Array* JPH_Vec3Array_Create2(size_t inLength, JPH_Vec3 const* inValue) {
	return reinterpret_cast<JPH_Vec3Array*>(new JPH::Array<JPH::Vec3>(
		inLength,
		*reinterpret_cast<JPH::Vec3 const*>(inValue)
	));
}

JPH_Vec3Array* JPH_Vec3Array_Create3(JPH_Vec3Array const* inRHS) {
	return reinterpret_cast<JPH_Vec3Array*>(new JPH::Array<JPH::Vec3>(
		*reinterpret_cast<JPH::Array<JPH::Vec3> const*>(inRHS)
	));
}

void JPH_Vec3Array_Destroy(JPH_Vec3Array* self) {
	delete reinterpret_cast<JPH::Array<JPH::Vec3>*>(self);
}

void JPH_Vec3Array_Assign(JPH_Vec3Array* self, JPH_Vec3Array const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::Vec3>*>(self) = *reinterpret_cast<JPH::Array<JPH::Vec3> const*>(inRHS);
}

void JPH_Vec3Array_AssignRange(JPH_Vec3Array* self, JPH_Vec3 const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::Vec3 const*>(inData);
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->assign(first, first + inCount);
}

void JPH_Vec3Array_Swap(JPH_Vec3Array* self, JPH_Vec3Array* inRHS) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::Vec3>*>(inRHS));
}

void JPH_Vec3Array_Clear(JPH_Vec3Array* self) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->clear();
}

void JPH_Vec3Array_Reserve(JPH_Vec3Array* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->reserve(inNewCapacity);
}

void JPH_Vec3Array_Resize(JPH_Vec3Array* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->resize(inNewSize);
}

void JPH_Vec3Array_Resize1(JPH_Vec3Array* self, size_t inNewSize, JPH_Vec3 const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::Vec3 const*>(inValue)
	);
}

void JPH_Vec3Array_ShrinkToFit(JPH_Vec3Array* self) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->shrink_to_fit();
}

void JPH_Vec3Array_PushBack(JPH_Vec3Array* self, JPH_Vec3 const* inValue) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->push_back(
		*reinterpret_cast<JPH::Vec3 const*>(inValue)
	);
}

void JPH_Vec3Array_PopBack(JPH_Vec3Array* self) {
	reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->pop_back();
}

void JPH_Vec3Array_Insert(JPH_Vec3Array* self, size_t inIndex, JPH_Vec3 const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Vec3>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::Vec3 const*>(inValue));
}

void JPH_Vec3Array_Erase(JPH_Vec3Array* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Vec3>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_Vec3Array_EraseRange(JPH_Vec3Array* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::Vec3>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_Vec3Array_GetSize(JPH_Vec3Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Vec3> const*>(self)->size();
}

size_t JPH_Vec3Array_GetCapacity(JPH_Vec3Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Vec3> const*>(self)->capacity();
}

bool JPH_Vec3Array_IsEmpty(JPH_Vec3Array const* self) {
	return reinterpret_cast<JPH::Array<JPH::Vec3> const*>(self)->empty();
}

JPH_Vec3* JPH_Vec3Array_Get(JPH_Vec3Array* self, size_t inIndex) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->at(inIndex));
}

JPH_Vec3 const* JPH_Vec3Array_GetConst(JPH_Vec3Array const* self, size_t inIndex) {
	return reinterpret_cast<JPH_Vec3 const*>(&reinterpret_cast<JPH::Array<JPH::Vec3> const*>(self)->at(inIndex));
}

JPH_Vec3* JPH_Vec3Array_Front(JPH_Vec3Array* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->front());
}

JPH_Vec3* JPH_Vec3Array_Back(JPH_Vec3Array* self) {
	return reinterpret_cast<JPH_Vec3*>(&reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->back());
}

void* JPH_Vec3Array_GetData(JPH_Vec3Array* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::Vec3>*>(self)->data());
}

void const* JPH_Vec3Array_GetDataConst(JPH_Vec3Array const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::Vec3> const*>(self)->data());
}

JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create() {
	return reinterpret_cast<JPH_VehicleAntiRollBarArray*>(new JPH::Array<JPH::VehicleAntiRollBar>());
}

JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_VehicleAntiRollBarArray*>(new JPH::Array<JPH::VehicleAntiRollBar>(inLength));
}

JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create2(size_t inLength, JPH_VehicleAntiRollBar const* inValue) {
	return reinterpret_cast<JPH_VehicleAntiRollBarArray*>(new JPH::Array<JPH::VehicleAntiRollBar>(
		inLength,
		*reinterpret_cast<JPH::VehicleAntiRollBar const*>(inValue)
	));
}

JPH_VehicleAntiRollBarArray* JPH_VehicleAntiRollBarArray_Create3(JPH_VehicleAntiRollBarArray const* inRHS) {
	return reinterpret_cast<JPH_VehicleAntiRollBarArray*>(new JPH::Array<JPH::VehicleAntiRollBar>(
		*reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(inRHS)
	));
}

void JPH_VehicleAntiRollBarArray_Destroy(JPH_VehicleAntiRollBarArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self);
}

void JPH_VehicleAntiRollBarArray_Assign(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBarArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self) = *reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(inRHS);
}

void JPH_VehicleAntiRollBarArray_AssignRange(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBar const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::VehicleAntiRollBar const*>(inData);
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->assign(first, first + inCount);
}

void JPH_VehicleAntiRollBarArray_Swap(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBarArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(inRHS));
}

void JPH_VehicleAntiRollBarArray_Clear(JPH_VehicleAntiRollBarArray* self) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->clear();
}

void JPH_VehicleAntiRollBarArray_Reserve(JPH_VehicleAntiRollBarArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->reserve(inNewCapacity);
}

void JPH_VehicleAntiRollBarArray_Resize(JPH_VehicleAntiRollBarArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->resize(inNewSize);
}

void JPH_VehicleAntiRollBarArray_Resize1(JPH_VehicleAntiRollBarArray* self, size_t inNewSize, JPH_VehicleAntiRollBar const* inValue) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::VehicleAntiRollBar const*>(inValue)
	);
}

void JPH_VehicleAntiRollBarArray_ShrinkToFit(JPH_VehicleAntiRollBarArray* self) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->shrink_to_fit();
}

void JPH_VehicleAntiRollBarArray_PushBack(JPH_VehicleAntiRollBarArray* self, JPH_VehicleAntiRollBar const* inValue) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->push_back(
		*reinterpret_cast<JPH::VehicleAntiRollBar const*>(inValue)
	);
}

void JPH_VehicleAntiRollBarArray_PopBack(JPH_VehicleAntiRollBarArray* self) {
	reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->pop_back();
}

void JPH_VehicleAntiRollBarArray_Insert(JPH_VehicleAntiRollBarArray* self, size_t inIndex, JPH_VehicleAntiRollBar const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::VehicleAntiRollBar const*>(inValue));
}

void JPH_VehicleAntiRollBarArray_Erase(JPH_VehicleAntiRollBarArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_VehicleAntiRollBarArray_EraseRange(JPH_VehicleAntiRollBarArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_VehicleAntiRollBarArray_GetSize(JPH_VehicleAntiRollBarArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(self)->size();
}

size_t JPH_VehicleAntiRollBarArray_GetCapacity(JPH_VehicleAntiRollBarArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(self)->capacity();
}

bool JPH_VehicleAntiRollBarArray_IsEmpty(JPH_VehicleAntiRollBarArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(self)->empty();
}

JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBarArray_Get(JPH_VehicleAntiRollBarArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_VehicleAntiRollBar*>(&reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->at(inIndex));
}

JPH_VehicleAntiRollBar const* JPH_VehicleAntiRollBarArray_GetConst(JPH_VehicleAntiRollBarArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_VehicleAntiRollBar const*>(&reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(self)->at(inIndex));
}

JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBarArray_Front(JPH_VehicleAntiRollBarArray* self) {
	return reinterpret_cast<JPH_VehicleAntiRollBar*>(&reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->front());
}

JPH_VehicleAntiRollBar* JPH_VehicleAntiRollBarArray_Back(JPH_VehicleAntiRollBarArray* self) {
	return reinterpret_cast<JPH_VehicleAntiRollBar*>(&reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->back());
}

void* JPH_VehicleAntiRollBarArray_GetData(JPH_VehicleAntiRollBarArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar>*>(self)->data());
}

void const* JPH_VehicleAntiRollBarArray_GetDataConst(JPH_VehicleAntiRollBarArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::VehicleAntiRollBar> const*>(self)->data());
}

JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create() {
	return reinterpret_cast<JPH_VehicleDifferentialSettingsArray*>(new JPH::Array<JPH::VehicleDifferentialSettings>());
}

JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_VehicleDifferentialSettingsArray*>(new JPH::Array<JPH::VehicleDifferentialSettings>(inLength));
}

JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create2(size_t inLength, JPH_VehicleDifferentialSettings const* inValue) {
	return reinterpret_cast<JPH_VehicleDifferentialSettingsArray*>(new JPH::Array<JPH::VehicleDifferentialSettings>(
		inLength,
		*reinterpret_cast<JPH::VehicleDifferentialSettings const*>(inValue)
	));
}

JPH_VehicleDifferentialSettingsArray* JPH_VehicleDifferentialSettingsArray_Create3(JPH_VehicleDifferentialSettingsArray const* inRHS) {
	return reinterpret_cast<JPH_VehicleDifferentialSettingsArray*>(new JPH::Array<JPH::VehicleDifferentialSettings>(
		*reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(inRHS)
	));
}

void JPH_VehicleDifferentialSettingsArray_Destroy(JPH_VehicleDifferentialSettingsArray* self) {
	delete reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self);
}

void JPH_VehicleDifferentialSettingsArray_Assign(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettingsArray const* inRHS) {
	*reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self) = *reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(inRHS);
}

void JPH_VehicleDifferentialSettingsArray_AssignRange(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettings const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<JPH::VehicleDifferentialSettings const*>(inData);
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->assign(first, first + inCount);
}

void JPH_VehicleDifferentialSettingsArray_Swap(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettingsArray* inRHS) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->swap(*reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(inRHS));
}

void JPH_VehicleDifferentialSettingsArray_Clear(JPH_VehicleDifferentialSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->clear();
}

void JPH_VehicleDifferentialSettingsArray_Reserve(JPH_VehicleDifferentialSettingsArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->reserve(inNewCapacity);
}

void JPH_VehicleDifferentialSettingsArray_Resize(JPH_VehicleDifferentialSettingsArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->resize(inNewSize);
}

void JPH_VehicleDifferentialSettingsArray_Resize1(JPH_VehicleDifferentialSettingsArray* self, size_t inNewSize, JPH_VehicleDifferentialSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<JPH::VehicleDifferentialSettings const*>(inValue)
	);
}

void JPH_VehicleDifferentialSettingsArray_ShrinkToFit(JPH_VehicleDifferentialSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->shrink_to_fit();
}

void JPH_VehicleDifferentialSettingsArray_PushBack(JPH_VehicleDifferentialSettingsArray* self, JPH_VehicleDifferentialSettings const* inValue) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->push_back(
		*reinterpret_cast<JPH::VehicleDifferentialSettings const*>(inValue)
	);
}

void JPH_VehicleDifferentialSettingsArray_PopBack(JPH_VehicleDifferentialSettingsArray* self) {
	reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->pop_back();
}

void JPH_VehicleDifferentialSettingsArray_Insert(JPH_VehicleDifferentialSettingsArray* self, size_t inIndex, JPH_VehicleDifferentialSettings const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<JPH::VehicleDifferentialSettings const*>(inValue));
}

void JPH_VehicleDifferentialSettingsArray_Erase(JPH_VehicleDifferentialSettingsArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_VehicleDifferentialSettingsArray_EraseRange(JPH_VehicleDifferentialSettingsArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_VehicleDifferentialSettingsArray_GetSize(JPH_VehicleDifferentialSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(self)->size();
}

size_t JPH_VehicleDifferentialSettingsArray_GetCapacity(JPH_VehicleDifferentialSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(self)->capacity();
}

bool JPH_VehicleDifferentialSettingsArray_IsEmpty(JPH_VehicleDifferentialSettingsArray const* self) {
	return reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(self)->empty();
}

JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettingsArray_Get(JPH_VehicleDifferentialSettingsArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_VehicleDifferentialSettings*>(&reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->at(inIndex));
}

JPH_VehicleDifferentialSettings const* JPH_VehicleDifferentialSettingsArray_GetConst(JPH_VehicleDifferentialSettingsArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_VehicleDifferentialSettings const*>(&reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(self)->at(inIndex));
}

JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettingsArray_Front(JPH_VehicleDifferentialSettingsArray* self) {
	return reinterpret_cast<JPH_VehicleDifferentialSettings*>(&reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->front());
}

JPH_VehicleDifferentialSettings* JPH_VehicleDifferentialSettingsArray_Back(JPH_VehicleDifferentialSettingsArray* self) {
	return reinterpret_cast<JPH_VehicleDifferentialSettings*>(&reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->back());
}

void* JPH_VehicleDifferentialSettingsArray_GetData(JPH_VehicleDifferentialSettingsArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings>*>(self)->data());
}

void const* JPH_VehicleDifferentialSettingsArray_GetDataConst(JPH_VehicleDifferentialSettingsArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<JPH::VehicleDifferentialSettings> const*>(self)->data());
}

JPH_FloatArray* JPH_FloatArray_Create() {
	return reinterpret_cast<JPH_FloatArray*>(new JPH::Array<float>());
}

JPH_FloatArray* JPH_FloatArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_FloatArray*>(new JPH::Array<float>(inLength));
}

JPH_FloatArray* JPH_FloatArray_Create2(size_t inLength, float const* inValue) {
	return reinterpret_cast<JPH_FloatArray*>(new JPH::Array<float>(
		inLength,
		*reinterpret_cast<float const*>(inValue)
	));
}

JPH_FloatArray* JPH_FloatArray_Create3(JPH_FloatArray const* inRHS) {
	return reinterpret_cast<JPH_FloatArray*>(new JPH::Array<float>(
		*reinterpret_cast<JPH::Array<float> const*>(inRHS)
	));
}

void JPH_FloatArray_Destroy(JPH_FloatArray* self) {
	delete reinterpret_cast<JPH::Array<float>*>(self);
}

void JPH_FloatArray_Assign(JPH_FloatArray* self, JPH_FloatArray const* inRHS) {
	*reinterpret_cast<JPH::Array<float>*>(self) = *reinterpret_cast<JPH::Array<float> const*>(inRHS);
}

void JPH_FloatArray_AssignRange(JPH_FloatArray* self, float const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<float const*>(inData);
	reinterpret_cast<JPH::Array<float>*>(self)->assign(first, first + inCount);
}

void JPH_FloatArray_Swap(JPH_FloatArray* self, JPH_FloatArray* inRHS) {
	reinterpret_cast<JPH::Array<float>*>(self)->swap(*reinterpret_cast<JPH::Array<float>*>(inRHS));
}

void JPH_FloatArray_Clear(JPH_FloatArray* self) {
	reinterpret_cast<JPH::Array<float>*>(self)->clear();
}

void JPH_FloatArray_Reserve(JPH_FloatArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<float>*>(self)->reserve(inNewCapacity);
}

void JPH_FloatArray_Resize(JPH_FloatArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<float>*>(self)->resize(inNewSize);
}

void JPH_FloatArray_Resize1(JPH_FloatArray* self, size_t inNewSize, float const* inValue) {
	reinterpret_cast<JPH::Array<float>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<float const*>(inValue)
	);
}

void JPH_FloatArray_ShrinkToFit(JPH_FloatArray* self) {
	reinterpret_cast<JPH::Array<float>*>(self)->shrink_to_fit();
}

void JPH_FloatArray_PushBack(JPH_FloatArray* self, float const* inValue) {
	reinterpret_cast<JPH::Array<float>*>(self)->push_back(
		*reinterpret_cast<float const*>(inValue)
	);
}

void JPH_FloatArray_PopBack(JPH_FloatArray* self) {
	reinterpret_cast<JPH::Array<float>*>(self)->pop_back();
}

void JPH_FloatArray_Insert(JPH_FloatArray* self, size_t inIndex, float const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<float>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<float const*>(inValue));
}

void JPH_FloatArray_Erase(JPH_FloatArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<float>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_FloatArray_EraseRange(JPH_FloatArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<float>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_FloatArray_GetSize(JPH_FloatArray const* self) {
	return reinterpret_cast<JPH::Array<float> const*>(self)->size();
}

size_t JPH_FloatArray_GetCapacity(JPH_FloatArray const* self) {
	return reinterpret_cast<JPH::Array<float> const*>(self)->capacity();
}

bool JPH_FloatArray_IsEmpty(JPH_FloatArray const* self) {
	return reinterpret_cast<JPH::Array<float> const*>(self)->empty();
}

float* JPH_FloatArray_Get(JPH_FloatArray* self, size_t inIndex) {
	return reinterpret_cast<float*>(&reinterpret_cast<JPH::Array<float>*>(self)->at(inIndex));
}

float const* JPH_FloatArray_GetConst(JPH_FloatArray const* self, size_t inIndex) {
	return reinterpret_cast<float const*>(&reinterpret_cast<JPH::Array<float> const*>(self)->at(inIndex));
}

float* JPH_FloatArray_Front(JPH_FloatArray* self) {
	return reinterpret_cast<float*>(&reinterpret_cast<JPH::Array<float>*>(self)->front());
}

float* JPH_FloatArray_Back(JPH_FloatArray* self) {
	return reinterpret_cast<float*>(&reinterpret_cast<JPH::Array<float>*>(self)->back());
}

void* JPH_FloatArray_GetData(JPH_FloatArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<float>*>(self)->data());
}

void const* JPH_FloatArray_GetDataConst(JPH_FloatArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<float> const*>(self)->data());
}

JPH_IntArray* JPH_IntArray_Create() {
	return reinterpret_cast<JPH_IntArray*>(new JPH::Array<int>());
}

JPH_IntArray* JPH_IntArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IntArray*>(new JPH::Array<int>(inLength));
}

JPH_IntArray* JPH_IntArray_Create2(size_t inLength, int const* inValue) {
	return reinterpret_cast<JPH_IntArray*>(new JPH::Array<int>(
		inLength,
		*reinterpret_cast<int const*>(inValue)
	));
}

JPH_IntArray* JPH_IntArray_Create3(JPH_IntArray const* inRHS) {
	return reinterpret_cast<JPH_IntArray*>(new JPH::Array<int>(
		*reinterpret_cast<JPH::Array<int> const*>(inRHS)
	));
}

void JPH_IntArray_Destroy(JPH_IntArray* self) {
	delete reinterpret_cast<JPH::Array<int>*>(self);
}

void JPH_IntArray_Assign(JPH_IntArray* self, JPH_IntArray const* inRHS) {
	*reinterpret_cast<JPH::Array<int>*>(self) = *reinterpret_cast<JPH::Array<int> const*>(inRHS);
}

void JPH_IntArray_AssignRange(JPH_IntArray* self, int const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<int const*>(inData);
	reinterpret_cast<JPH::Array<int>*>(self)->assign(first, first + inCount);
}

void JPH_IntArray_Swap(JPH_IntArray* self, JPH_IntArray* inRHS) {
	reinterpret_cast<JPH::Array<int>*>(self)->swap(*reinterpret_cast<JPH::Array<int>*>(inRHS));
}

void JPH_IntArray_Clear(JPH_IntArray* self) {
	reinterpret_cast<JPH::Array<int>*>(self)->clear();
}

void JPH_IntArray_Reserve(JPH_IntArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<int>*>(self)->reserve(inNewCapacity);
}

void JPH_IntArray_Resize(JPH_IntArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<int>*>(self)->resize(inNewSize);
}

void JPH_IntArray_Resize1(JPH_IntArray* self, size_t inNewSize, int const* inValue) {
	reinterpret_cast<JPH::Array<int>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<int const*>(inValue)
	);
}

void JPH_IntArray_ShrinkToFit(JPH_IntArray* self) {
	reinterpret_cast<JPH::Array<int>*>(self)->shrink_to_fit();
}

void JPH_IntArray_PushBack(JPH_IntArray* self, int const* inValue) {
	reinterpret_cast<JPH::Array<int>*>(self)->push_back(
		*reinterpret_cast<int const*>(inValue)
	);
}

void JPH_IntArray_PopBack(JPH_IntArray* self) {
	reinterpret_cast<JPH::Array<int>*>(self)->pop_back();
}

void JPH_IntArray_Insert(JPH_IntArray* self, size_t inIndex, int const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<int>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<int const*>(inValue));
}

void JPH_IntArray_Erase(JPH_IntArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<int>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IntArray_EraseRange(JPH_IntArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<int>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IntArray_GetSize(JPH_IntArray const* self) {
	return reinterpret_cast<JPH::Array<int> const*>(self)->size();
}

size_t JPH_IntArray_GetCapacity(JPH_IntArray const* self) {
	return reinterpret_cast<JPH::Array<int> const*>(self)->capacity();
}

bool JPH_IntArray_IsEmpty(JPH_IntArray const* self) {
	return reinterpret_cast<JPH::Array<int> const*>(self)->empty();
}

int* JPH_IntArray_Get(JPH_IntArray* self, size_t inIndex) {
	return reinterpret_cast<int*>(&reinterpret_cast<JPH::Array<int>*>(self)->at(inIndex));
}

int const* JPH_IntArray_GetConst(JPH_IntArray const* self, size_t inIndex) {
	return reinterpret_cast<int const*>(&reinterpret_cast<JPH::Array<int> const*>(self)->at(inIndex));
}

int* JPH_IntArray_Front(JPH_IntArray* self) {
	return reinterpret_cast<int*>(&reinterpret_cast<JPH::Array<int>*>(self)->front());
}

int* JPH_IntArray_Back(JPH_IntArray* self) {
	return reinterpret_cast<int*>(&reinterpret_cast<JPH::Array<int>*>(self)->back());
}

void* JPH_IntArray_GetData(JPH_IntArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<int>*>(self)->data());
}

void const* JPH_IntArray_GetDataConst(JPH_IntArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<int> const*>(self)->data());
}

JPH_IntIntPairArray* JPH_IntIntPairArray_Create() {
	return reinterpret_cast<JPH_IntIntPairArray*>(new JPH::Array<std::pair<int, int>>());
}

JPH_IntIntPairArray* JPH_IntIntPairArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_IntIntPairArray*>(new JPH::Array<std::pair<int, int>>(inLength));
}

JPH_IntIntPairArray* JPH_IntIntPairArray_Create2(size_t inLength, JPH_IntIntPair const* inValue) {
	return reinterpret_cast<JPH_IntIntPairArray*>(new JPH::Array<std::pair<int, int>>(
		inLength,
		*reinterpret_cast<std::pair<int, int> const*>(inValue)
	));
}

JPH_IntIntPairArray* JPH_IntIntPairArray_Create3(JPH_IntIntPairArray const* inRHS) {
	return reinterpret_cast<JPH_IntIntPairArray*>(new JPH::Array<std::pair<int, int>>(
		*reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(inRHS)
	));
}

void JPH_IntIntPairArray_Destroy(JPH_IntIntPairArray* self) {
	delete reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self);
}

void JPH_IntIntPairArray_Assign(JPH_IntIntPairArray* self, JPH_IntIntPairArray const* inRHS) {
	*reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self) = *reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(inRHS);
}

void JPH_IntIntPairArray_AssignRange(JPH_IntIntPairArray* self, JPH_IntIntPair const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<std::pair<int, int> const*>(inData);
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->assign(first, first + inCount);
}

void JPH_IntIntPairArray_Swap(JPH_IntIntPairArray* self, JPH_IntIntPairArray* inRHS) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->swap(*reinterpret_cast<JPH::Array<std::pair<int, int>>*>(inRHS));
}

void JPH_IntIntPairArray_Clear(JPH_IntIntPairArray* self) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->clear();
}

void JPH_IntIntPairArray_Reserve(JPH_IntIntPairArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->reserve(inNewCapacity);
}

void JPH_IntIntPairArray_Resize(JPH_IntIntPairArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->resize(inNewSize);
}

void JPH_IntIntPairArray_Resize1(JPH_IntIntPairArray* self, size_t inNewSize, JPH_IntIntPair const* inValue) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<std::pair<int, int> const*>(inValue)
	);
}

void JPH_IntIntPairArray_ShrinkToFit(JPH_IntIntPairArray* self) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->shrink_to_fit();
}

void JPH_IntIntPairArray_PushBack(JPH_IntIntPairArray* self, JPH_IntIntPair const* inValue) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->push_back(
		*reinterpret_cast<std::pair<int, int> const*>(inValue)
	);
}

void JPH_IntIntPairArray_PopBack(JPH_IntIntPairArray* self) {
	reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->pop_back();
}

void JPH_IntIntPairArray_Insert(JPH_IntIntPairArray* self, size_t inIndex, JPH_IntIntPair const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<std::pair<int, int> const*>(inValue));
}

void JPH_IntIntPairArray_Erase(JPH_IntIntPairArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_IntIntPairArray_EraseRange(JPH_IntIntPairArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_IntIntPairArray_GetSize(JPH_IntIntPairArray const* self) {
	return reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(self)->size();
}

size_t JPH_IntIntPairArray_GetCapacity(JPH_IntIntPairArray const* self) {
	return reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(self)->capacity();
}

bool JPH_IntIntPairArray_IsEmpty(JPH_IntIntPairArray const* self) {
	return reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(self)->empty();
}

JPH_IntIntPair* JPH_IntIntPairArray_Get(JPH_IntIntPairArray* self, size_t inIndex) {
	return reinterpret_cast<JPH_IntIntPair*>(&reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->at(inIndex));
}

JPH_IntIntPair const* JPH_IntIntPairArray_GetConst(JPH_IntIntPairArray const* self, size_t inIndex) {
	return reinterpret_cast<JPH_IntIntPair const*>(&reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(self)->at(inIndex));
}

JPH_IntIntPair* JPH_IntIntPairArray_Front(JPH_IntIntPairArray* self) {
	return reinterpret_cast<JPH_IntIntPair*>(&reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->front());
}

JPH_IntIntPair* JPH_IntIntPairArray_Back(JPH_IntIntPairArray* self) {
	return reinterpret_cast<JPH_IntIntPair*>(&reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->back());
}

void* JPH_IntIntPairArray_GetData(JPH_IntIntPairArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<std::pair<int, int>>*>(self)->data());
}

void const* JPH_IntIntPairArray_GetDataConst(JPH_IntIntPairArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<std::pair<int, int>> const*>(self)->data());
}

JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create() {
	return reinterpret_cast<JPH_UnsignedCharArray*>(new JPH::Array<unsigned char>());
}

JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_UnsignedCharArray*>(new JPH::Array<unsigned char>(inLength));
}

JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create2(size_t inLength, unsigned char const* inValue) {
	return reinterpret_cast<JPH_UnsignedCharArray*>(new JPH::Array<unsigned char>(
		inLength,
		*reinterpret_cast<unsigned char const*>(inValue)
	));
}

JPH_UnsignedCharArray* JPH_UnsignedCharArray_Create3(JPH_UnsignedCharArray const* inRHS) {
	return reinterpret_cast<JPH_UnsignedCharArray*>(new JPH::Array<unsigned char>(
		*reinterpret_cast<JPH::Array<unsigned char> const*>(inRHS)
	));
}

void JPH_UnsignedCharArray_Destroy(JPH_UnsignedCharArray* self) {
	delete reinterpret_cast<JPH::Array<unsigned char>*>(self);
}

void JPH_UnsignedCharArray_Assign(JPH_UnsignedCharArray* self, JPH_UnsignedCharArray const* inRHS) {
	*reinterpret_cast<JPH::Array<unsigned char>*>(self) = *reinterpret_cast<JPH::Array<unsigned char> const*>(inRHS);
}

void JPH_UnsignedCharArray_AssignRange(JPH_UnsignedCharArray* self, unsigned char const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<unsigned char const*>(inData);
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->assign(first, first + inCount);
}

void JPH_UnsignedCharArray_Swap(JPH_UnsignedCharArray* self, JPH_UnsignedCharArray* inRHS) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->swap(*reinterpret_cast<JPH::Array<unsigned char>*>(inRHS));
}

void JPH_UnsignedCharArray_Clear(JPH_UnsignedCharArray* self) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->clear();
}

void JPH_UnsignedCharArray_Reserve(JPH_UnsignedCharArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->reserve(inNewCapacity);
}

void JPH_UnsignedCharArray_Resize(JPH_UnsignedCharArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->resize(inNewSize);
}

void JPH_UnsignedCharArray_Resize1(JPH_UnsignedCharArray* self, size_t inNewSize, unsigned char const* inValue) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<unsigned char const*>(inValue)
	);
}

void JPH_UnsignedCharArray_ShrinkToFit(JPH_UnsignedCharArray* self) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->shrink_to_fit();
}

void JPH_UnsignedCharArray_PushBack(JPH_UnsignedCharArray* self, unsigned char const* inValue) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->push_back(
		*reinterpret_cast<unsigned char const*>(inValue)
	);
}

void JPH_UnsignedCharArray_PopBack(JPH_UnsignedCharArray* self) {
	reinterpret_cast<JPH::Array<unsigned char>*>(self)->pop_back();
}

void JPH_UnsignedCharArray_Insert(JPH_UnsignedCharArray* self, size_t inIndex, unsigned char const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<unsigned char>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<unsigned char const*>(inValue));
}

void JPH_UnsignedCharArray_Erase(JPH_UnsignedCharArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<unsigned char>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_UnsignedCharArray_EraseRange(JPH_UnsignedCharArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<unsigned char>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_UnsignedCharArray_GetSize(JPH_UnsignedCharArray const* self) {
	return reinterpret_cast<JPH::Array<unsigned char> const*>(self)->size();
}

size_t JPH_UnsignedCharArray_GetCapacity(JPH_UnsignedCharArray const* self) {
	return reinterpret_cast<JPH::Array<unsigned char> const*>(self)->capacity();
}

bool JPH_UnsignedCharArray_IsEmpty(JPH_UnsignedCharArray const* self) {
	return reinterpret_cast<JPH::Array<unsigned char> const*>(self)->empty();
}

unsigned char* JPH_UnsignedCharArray_Get(JPH_UnsignedCharArray* self, size_t inIndex) {
	return reinterpret_cast<unsigned char*>(&reinterpret_cast<JPH::Array<unsigned char>*>(self)->at(inIndex));
}

unsigned char const* JPH_UnsignedCharArray_GetConst(JPH_UnsignedCharArray const* self, size_t inIndex) {
	return reinterpret_cast<unsigned char const*>(&reinterpret_cast<JPH::Array<unsigned char> const*>(self)->at(inIndex));
}

unsigned char* JPH_UnsignedCharArray_Front(JPH_UnsignedCharArray* self) {
	return reinterpret_cast<unsigned char*>(&reinterpret_cast<JPH::Array<unsigned char>*>(self)->front());
}

unsigned char* JPH_UnsignedCharArray_Back(JPH_UnsignedCharArray* self) {
	return reinterpret_cast<unsigned char*>(&reinterpret_cast<JPH::Array<unsigned char>*>(self)->back());
}

void* JPH_UnsignedCharArray_GetData(JPH_UnsignedCharArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<unsigned char>*>(self)->data());
}

void const* JPH_UnsignedCharArray_GetDataConst(JPH_UnsignedCharArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<unsigned char> const*>(self)->data());
}

JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create() {
	return reinterpret_cast<JPH_UnsignedIntArray*>(new JPH::Array<unsigned int>());
}

JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create1(size_t inLength) {
	return reinterpret_cast<JPH_UnsignedIntArray*>(new JPH::Array<unsigned int>(inLength));
}

JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create2(size_t inLength, unsigned int const* inValue) {
	return reinterpret_cast<JPH_UnsignedIntArray*>(new JPH::Array<unsigned int>(
		inLength,
		*reinterpret_cast<unsigned int const*>(inValue)
	));
}

JPH_UnsignedIntArray* JPH_UnsignedIntArray_Create3(JPH_UnsignedIntArray const* inRHS) {
	return reinterpret_cast<JPH_UnsignedIntArray*>(new JPH::Array<unsigned int>(
		*reinterpret_cast<JPH::Array<unsigned int> const*>(inRHS)
	));
}

void JPH_UnsignedIntArray_Destroy(JPH_UnsignedIntArray* self) {
	delete reinterpret_cast<JPH::Array<unsigned int>*>(self);
}

void JPH_UnsignedIntArray_Assign(JPH_UnsignedIntArray* self, JPH_UnsignedIntArray const* inRHS) {
	*reinterpret_cast<JPH::Array<unsigned int>*>(self) = *reinterpret_cast<JPH::Array<unsigned int> const*>(inRHS);
}

void JPH_UnsignedIntArray_AssignRange(JPH_UnsignedIntArray* self, unsigned int const* inData, size_t inCount) {
	auto const* first = reinterpret_cast<unsigned int const*>(inData);
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->assign(first, first + inCount);
}

void JPH_UnsignedIntArray_Swap(JPH_UnsignedIntArray* self, JPH_UnsignedIntArray* inRHS) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->swap(*reinterpret_cast<JPH::Array<unsigned int>*>(inRHS));
}

void JPH_UnsignedIntArray_Clear(JPH_UnsignedIntArray* self) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->clear();
}

void JPH_UnsignedIntArray_Reserve(JPH_UnsignedIntArray* self, size_t inNewCapacity) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->reserve(inNewCapacity);
}

void JPH_UnsignedIntArray_Resize(JPH_UnsignedIntArray* self, size_t inNewSize) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->resize(inNewSize);
}

void JPH_UnsignedIntArray_Resize1(JPH_UnsignedIntArray* self, size_t inNewSize, unsigned int const* inValue) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->resize(
		inNewSize,
		*reinterpret_cast<unsigned int const*>(inValue)
	);
}

void JPH_UnsignedIntArray_ShrinkToFit(JPH_UnsignedIntArray* self) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->shrink_to_fit();
}

void JPH_UnsignedIntArray_PushBack(JPH_UnsignedIntArray* self, unsigned int const* inValue) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->push_back(
		*reinterpret_cast<unsigned int const*>(inValue)
	);
}

void JPH_UnsignedIntArray_PopBack(JPH_UnsignedIntArray* self) {
	reinterpret_cast<JPH::Array<unsigned int>*>(self)->pop_back();
}

void JPH_UnsignedIntArray_Insert(JPH_UnsignedIntArray* self, size_t inIndex, unsigned int const* inValue) {
	auto* array = reinterpret_cast<JPH::Array<unsigned int>*>(self);
	array->insert(array->begin() + inIndex, *reinterpret_cast<unsigned int const*>(inValue));
}

void JPH_UnsignedIntArray_Erase(JPH_UnsignedIntArray* self, size_t inIndex) {
	auto* array = reinterpret_cast<JPH::Array<unsigned int>*>(self);
	array->erase(array->begin() + inIndex);
}

void JPH_UnsignedIntArray_EraseRange(JPH_UnsignedIntArray* self, size_t inFirstIndex, size_t inLastIndex) {
	auto* array = reinterpret_cast<JPH::Array<unsigned int>*>(self);
	array->erase(array->begin() + inFirstIndex, array->begin() + inLastIndex);
}

size_t JPH_UnsignedIntArray_GetSize(JPH_UnsignedIntArray const* self) {
	return reinterpret_cast<JPH::Array<unsigned int> const*>(self)->size();
}

size_t JPH_UnsignedIntArray_GetCapacity(JPH_UnsignedIntArray const* self) {
	return reinterpret_cast<JPH::Array<unsigned int> const*>(self)->capacity();
}

bool JPH_UnsignedIntArray_IsEmpty(JPH_UnsignedIntArray const* self) {
	return reinterpret_cast<JPH::Array<unsigned int> const*>(self)->empty();
}

unsigned int* JPH_UnsignedIntArray_Get(JPH_UnsignedIntArray* self, size_t inIndex) {
	return reinterpret_cast<unsigned int*>(&reinterpret_cast<JPH::Array<unsigned int>*>(self)->at(inIndex));
}

unsigned int const* JPH_UnsignedIntArray_GetConst(JPH_UnsignedIntArray const* self, size_t inIndex) {
	return reinterpret_cast<unsigned int const*>(&reinterpret_cast<JPH::Array<unsigned int> const*>(self)->at(inIndex));
}

unsigned int* JPH_UnsignedIntArray_Front(JPH_UnsignedIntArray* self) {
	return reinterpret_cast<unsigned int*>(&reinterpret_cast<JPH::Array<unsigned int>*>(self)->front());
}

unsigned int* JPH_UnsignedIntArray_Back(JPH_UnsignedIntArray* self) {
	return reinterpret_cast<unsigned int*>(&reinterpret_cast<JPH::Array<unsigned int>*>(self)->back());
}

void* JPH_UnsignedIntArray_GetData(JPH_UnsignedIntArray* self) {
	return reinterpret_cast<void*>(reinterpret_cast<JPH::Array<unsigned int>*>(self)->data());
}

void const* JPH_UnsignedIntArray_GetDataConst(JPH_UnsignedIntArray const* self) {
	return reinterpret_cast<void const*>(reinterpret_cast<JPH::Array<unsigned int> const*>(self)->data());
}

//----------------------------------------------------------------

