#include "pch.h"
#include "ModuleManager.h"
#include "InputModule.h"
#include "SceneModule.h"
#include "WindowModule.h"
#include "TimeModule.h"
#include "ColisionModule.h"
#include "RessourceModule.h"


void ModuleManager::CreateDefaultModule()
{
	CreateModule<SceneModule>();
	CreateModule<InputModule>();
	CreateModule<WindowModule>();
	CreateModule<TimeModule>();
	CreateModule<ColisionModule>();
	CreateModule<RessourceModule>();
}
void ModuleManager::Awake() {
	for (Module* module : modules) {
		module->Awake();
	}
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
void ModuleManager::Clear()
{
	for (Module* module : modules) {
		module->Clear();
	}
}
void ModuleManager::Render() {
	for (Module* module : modules) {
		module->Render();
	}
}
void ModuleManager::Display()
{
	for (Module* module : modules) {
		module->Display();
	}
}
void ModuleManager::Destroy() {
	for (Module* module : modules) {
		module->Destroy();
		delete module;
	}
	modules.clear();
}