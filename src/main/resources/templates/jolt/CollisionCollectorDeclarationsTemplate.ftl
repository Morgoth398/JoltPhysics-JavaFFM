<#assign ResultTypeArg = arguments?first>
<#assign TraitsType = arguments[1]>
<#assign structName = "JPH_" + collectorName + "Functions">
typedef struct ${structName} {
	void(*AddHit)(${ResultTypeArg.opaqueHandle} const* inResult);
} ${structName};

JPH_CAPI ${opaqueHandle}* ${opaqueHandle}_Create(${structName} functions);

JPH_CAPI void ${opaqueHandle}_Destroy(${opaqueHandle}* self);

/// If you want to reuse this collector, call Reset()
JPH_CAPI void ${opaqueHandle}_Reset(${opaqueHandle}* self);

/// Update the early out fraction (should be lower than before)
JPH_CAPI void ${opaqueHandle}_UpdateEarlyOutFraction(${opaqueHandle}* self, float inFraction);

/// Reset the early out fraction to a specific value.
JPH_CAPI void ${opaqueHandle}_ResetEarlyOutFraction(${opaqueHandle}* self);

/// Reset the early out fraction to a specific value.
JPH_CAPI void ${opaqueHandle}_ResetEarlyOutFraction1(${opaqueHandle}* self, float inFraction);

/// Force the collision detection algorithm to terminate as soon as possible. Call this from the AddHit function when a satisfying hit is found.
JPH_CAPI void ${opaqueHandle}_ForceEarlyOut(${opaqueHandle}* self);

/// When true, the collector will no longer accept any additional hits and the collision detection routine should early out as soon as possible.
JPH_CAPI bool ${opaqueHandle}_ShouldEarlyOut(${opaqueHandle} const* self);

/// Get the current early out value.
JPH_CAPI float ${opaqueHandle}_GetEarlyOutFraction(${opaqueHandle} const* self);

/// Get the current early out value but make sure it's bigger than zero, this is used for shape casting as negative values are used for penetration.
JPH_CAPI float ${opaqueHandle}_GetPositiveEarlyOutFraction(${opaqueHandle} const* self);