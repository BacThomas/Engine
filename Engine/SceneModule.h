#pragma once
#include "Module.h"
#include "vector"
#include "Scene.h"
#include "WindowModule.h"
#include "TimeModule.h"
class SceneModule :public Module
{
	/*gere les scenes et affiche et update uniqument la mainScene*/
public:
	void Awake()override;
	void Start()override;
	void Update()override;
	void Render()override;
	void Destroy()override;
	template<typename T>
	void AddScene(std::string name) {
		T* NewScene = new T();
		NewScene->SetName(name);
		if (NewScene != nullptr) {
			scenes.push_back(NewScene);
		}
	}
	void SetMain(Scene* scene) {
		mainScene = scene;
		
	}
	Scene* GetScene(std::string name) {
		for (Scene* scene : scenes) {
			if (scene->GetName() == name) {
				return scene;
			}
		}
		return nullptr;
	}
	std::vector<Scene*> GetScenes() {
		return scenes;
	}
	Scene* GetMainScene() { return mainScene; }
private:
	WindowModule* windowModule = nullptr;
	TimeModule* timeModule = nullptr;

	Scene* mainScene = nullptr;
	std::vector<Scene*>scenes;
};

