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
	void AddGameObject(GameObject* gameObject);
	void DestroyObject(GameObject* gameObject);

protected:
	std::vector<GameObject*> pendingObjects;
	std::vector<GameObject*> pendingDestroy;
	std::vector<GameObject*> gameObjects;

	void FlushPending();
private:
	std::string name;
};

