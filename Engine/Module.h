#pragma once
#include "ModuleManager.h"
class ModuleManager;
class Module
{
public:
	void SetModuleManager(ModuleManager* _moduleManager) { moduleManager = _moduleManager; }
	virtual void Awake() {};
	virtual void Start() {};
	virtual void Update() {};
	virtual void Clear() {};
	virtual void Render() {};
	virtual void Display() {};
	virtual void Destroy() {};
	ModuleManager* getModuleManager() {
		return moduleManager;
	}
protected:
	ModuleManager* moduleManager;
};

