#pragma once
#include "GameObject.h"
#include <vector>
class Scene
{
public:
	void Start();
	void Update(float deltaTime);
	void Render(sf::RenderWindow* window);
	void Destroy();

protected:
	std::vector<GameObject*> gameObjects;
};

