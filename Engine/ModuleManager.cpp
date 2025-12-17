#include "pch.h"
#include "ModuleManager.h"
#include "InputModule.h"
#include "SceneModule.h"
#include "WindowModule.h"
#include "TimeModule.h"


void ModuleManager::CreateDefaultModule()
{
	CreateModule<SceneModule>();
	CreateModule<InputModule>();
	CreateModule<WindowModule>();
	CreateModule<TimeModule>();
}

void ModuleManager::Start() {
	for (Module* module : modules) {
		module->Start();
	}
}
void ModuleManager::Update() {
	for (Module* module : modules) {
		module->Update();
	}
}
void ModuleManager::Render() {
	for (Module* module : modules) {
		module->Render();
	}
}
void ModuleManager::Destroy() {
	for (Module* module : modules) {
		module->Destroy();
	}
}