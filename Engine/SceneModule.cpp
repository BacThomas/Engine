#include "pch.h"
#include "SceneModule.h"

void SceneModule::Start()
{
	/*timeModule = moduleManager->GetModule<TimeModule>();
	windowModule = moduleManager->GetModule<WindowModule>();*/
	for (Scene* scene : scenes) {
		scene->Start();
	}
}

void SceneModule::Update()
{
	for (Scene* scene : scenes) {
		scene->Update(timeModule);
	}
}

void SceneModule::Render()
{
	for (Scene* scene : scenes) {
		scene->Render(windowModule);
	}
}

void SceneModule::Destroy()
{
	for (Scene* scene : scenes) {
		scene->Destroy();
	}
}
