#pragma once
template<typename T>
inline T* SceneModule::AddScene(std::string name)
{
	for (Scene* scene : scenes) {
		if (scene->GetName() == name) {
			DestroyScene(scene);
		}
	}
	T* NewScene = new T();
	NewScene->SetName(name);
	if (NewScene != nullptr) {
		scenes.push_back(NewScene);
		NewScene->Start();
	}
	return NewScene;
}