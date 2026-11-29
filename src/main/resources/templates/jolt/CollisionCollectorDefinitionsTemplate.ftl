<#assign ResultTypeArg = arguments?first>
<#assign TraitsType = arguments[1]>
<#assign structName = "JPH_" + collectorName + "Functions">
<#assign implementationClassName = "JPH_" + collectorName + "_Implementation">
class ${implementationClassName} : public JPH::${collectorName} {

private:
	${structName} functions;

public:
	${implementationClassName}(${structName} functions) : functions(functions) {

	}

	~${implementationClassName}() override = default;

	void AddHit(ResultType const& inResult) override {
		functions.AddHit(
			reinterpret_cast<${ResultTypeArg.opaqueHandle} const*>(&inResult)
		);
	}
};

${opaqueHandle}* ${opaqueHandle}_Create(${structName} functions) {
	JPH::${collectorName}* callback = new ${implementationClassName}(functions);
	return reinterpret_cast<${opaqueHandle}*>(callback);
}

void ${opaqueHandle}_Destroy(${opaqueHandle}* self) {
	delete reinterpret_cast<JPH::${collectorName}*>(self);
}

void ${opaqueHandle}_Reset(${opaqueHandle}* self) {
	reinterpret_cast<JPH::${collectorName}*>(self)->Reset();
}

void ${opaqueHandle}_UpdateEarlyOutFraction(${opaqueHandle}* self, float inFraction) {
	reinterpret_cast<JPH::${collectorName}*>(self)->UpdateEarlyOutFraction(inFraction);
}

void ${opaqueHandle}_ResetEarlyOutFraction(${opaqueHandle}* self) {
	reinterpret_cast<JPH::${collectorName}*>(self)->ResetEarlyOutFraction();
}

void ${opaqueHandle}_ResetEarlyOutFraction1(${opaqueHandle}* self, float inFraction) {
	reinterpret_cast<JPH::${collectorName}*>(self)->ResetEarlyOutFraction(inFraction);
}

void ${opaqueHandle}_ForceEarlyOut(${opaqueHandle}* self) {
	reinterpret_cast<JPH::${collectorName}*>(self)->ForceEarlyOut();
}

bool ${opaqueHandle}_ShouldEarlyOut(${opaqueHandle} const* self) {
	return (reinterpret_cast<JPH::${collectorName} const*>(self)->ShouldEarlyOut());
}

float ${opaqueHandle}_GetEarlyOutFraction(${opaqueHandle} const* self) {
	return (reinterpret_cast<JPH::${collectorName} const*>(self)->GetEarlyOutFraction());
}

float ${opaqueHandle}_GetPositiveEarlyOutFraction(${opaqueHandle} const* self) {
	return (reinterpret_cast<JPH::${collectorName} const*>(self)->GetPositiveEarlyOutFraction());
}