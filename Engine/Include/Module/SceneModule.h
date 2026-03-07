#pragma once
#include "Include/Module.h"
#include "vector"
#include "Include/Scene.h"
#include "WindowModule.h"
#include "TimeModule.h"
#include <iostream>
class SceneModule :public Module
{
	/*gere les scenes et affiche et update uniqument la mainScene
	2 scene ne peut pas avoir le meme nom donc il supprimera celle déjà en place*/
public:
	void Awake()override;
	void Start()override;
	void Update()override;
	void Render()override;
	void Destroy()override;
	template<typename T>
	T* AddScene(std::string name);
	void AddScene(Scene* scene);
	void DestroyScene(Scene* scene);
	
	void SetMain(Scene* scene);
	Scene* GetScene(std::string name);
	std::vector<Scene*> GetScenes();
	Scene* GetMainScene() { return mainScene; }
	Scene* GetLastScene() { return lastScene; }
private:
	WindowModule* windowModule = nullptr;
	TimeModule* timeModule = nullptr;

	Scene* mainScene = nullptr;
	Scene* lastScene = nullptr;
	std::vector<Scene*>scenes;
};

#include "SceneModule.inl"


