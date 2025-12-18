#pragma once
#include "Module.h"
#include "vector"
#include "Scene.h"
#include "WindowModule.h"
#include "TimeModule.h"
class SceneModule :public Module
{
public:
	void Awake()override;
	void Start()override;
	void Update()override;
	void Render()override;
	void Destroy()override;
	template<typename T>
	void AddScene() {
		T* NewScene = new T();
		if (NewScene != nullptr) {
			scenes.push_back(NewScene);
		}
	}
	void SetMain(Scene* scene) {
		mainScene = scene;
		
	}
	template<typename T>
	T* GetScene() {
		for (Scene* scene : scenes) {
			T* result = static_cast<T*>(scene);
			if (result != nullptr) {
				return result;
			}
		}
		return nullptr;
	}
private:
	WindowModule* windowModule = nullptr;
	TimeModule* timeModule = nullptr;

	Scene* mainScene;
	std::vector<Scene*>scenes;
};

