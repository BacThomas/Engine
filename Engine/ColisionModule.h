#pragma once
#include "Module.h"
#include "SceneModule.h"

class ColisionModule : public Module
{
public:
	void Awake()override;
	void Update()override;
private:
	SceneModule* sceneModule = nullptr;
};

