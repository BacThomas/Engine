#pragma once
#include "GameObject.h"
#include <vector>
#include "TimeModule.h"
#include "WindowModule.h"
class Scene
{
public:
	void Start();
	void Update(TimeModule* deltaTime);
	void Render(WindowModule* window);
	void Destroy();

protected:
	std::vector<GameObject*> gameObjects;
};

