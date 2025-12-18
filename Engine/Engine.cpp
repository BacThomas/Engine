#include "pch.h"
#include "Engine.h"
#include <iostream>

Engine* Engine::instance = nullptr;
void Engine::Init() {
	moduleManager->CreateDefaultModule();
	moduleManager->Awake();
}
void Engine::Start() {
	moduleManager->Start();
}
void Engine::Run() {
	while (!shouldQuit) {
		
		moduleManager->Clear();
		moduleManager->Update();
		moduleManager->Render();
		moduleManager->Display();
	}
	moduleManager->Destroy();
}