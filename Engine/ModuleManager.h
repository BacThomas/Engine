#pragma once
#include <vector>
#include "Module.h"
class ModuleManager
{
public:
	void CreateDefaultModule();
	void Start();
	void Update();
	void Render();
	void Destroy();
	template<typename T>
	T* CreateModule() {
		T* newModule = new T();
		newModule->SetModuleManager(this);
		if (newModule != nullptr) {
			modules.push_back(newModule);
			return newModule;
		}
		return nullptr;
	}
	template<typename T>
	T* GetModule() {
		for (Module* module : modules) {
			T* result = dynamic_cast<T*>(module);
			if (result != nullptr) {
				return result;
			}
			return nullptr;
		}
	}
private:
	std::vector<Module*>modules;
};

