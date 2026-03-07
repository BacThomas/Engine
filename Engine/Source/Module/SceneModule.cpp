#include "pch.h"
#include "Include/Module/SceneModule.h"

void SceneModule::Awake()
{
	timeModule = moduleManager->GetModule<TimeModule>();
	windowModule = moduleManager->GetModule<WindowModule>();
}

void SceneModule::Start()
{
	for (Scene* scene : scenes) {
		scene->Start();
	}
}

void SceneModule::Update()
{
	mainScene->Update(timeModule);
}

void SceneModule::Render()
{
	mainScene->Render(windowModule);
}

void SceneModule::Destroy()
{
	for (Scene* scene : scenes) {
		scene->Destroy();
		delete scene;
	}
	scenes.clear();
}

void SceneModule::AddScene(Scene* newScene)
{
	for (Scene* scene : scenes) {
		if (scene->GetName() == newScene->GetName()) {
			DestroyScene(scene);
		}
	}
	scenes.push_back(newScene);
	newScene->Start();
}

void SceneModule::DestroyScene(Scene* scene)
{
	scene->Destroy();
	auto it = std::find(scenes.begin(), scenes.end(), scene);
	if (it != scenes.end())
	{

		scenes.erase(it);
	}
	delete scene;
}

void SceneModule::SetMain(Scene* scene)
{
	lastScene = mainScene;
	if (scene == nullptr) {
		std::cout << "scene == nullptr";
	}
	mainScene = scene;
}

Scene* SceneModule::GetScene(std::string name)
{
	for (Scene* scene : scenes) {
		if (scene->GetName() == name) {
			return scene;
		}
	}
	return nullptr;
}

std::vector<Scene*> SceneModule::GetScenes()
{
		return scenes;
}