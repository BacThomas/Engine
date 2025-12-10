#pragma once
#include "GameObject.h"
#include <vector>
class Scene
{
public:
	void Start();
	void Update();
	void Render(sf::RenderWindow* window);
	void Destroy();
private:
	std::vector<GameObject*> gameObjects;
};

