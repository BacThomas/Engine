#pragma once
class ModuleManager;
class Module
{
public:
	void SetModuleManager(ModuleManager* _moduleManager) { moduleManager = _moduleManager; }
	virtual void Start() {};
	virtual void Update() {};
	virtual void Render() {};
	virtual void Destroy() {};
protected:
	ModuleManager* moduleManager = nullptr;
};

