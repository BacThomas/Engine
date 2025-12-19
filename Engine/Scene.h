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
	std::string GetName() { return name; }
	std::vector<GameObject*> GetGameObjects() { return gameObjects; }
	void SetName(std::string _name) { name = _name; }
	void AddGameObject(GameObject* gameObject) { gameObjects.push_back(gameObject); }

protected:
	std::vector<GameObject*> gameObjects;
private:
	std::string name;
};

