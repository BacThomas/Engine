#pragma once
#include "GameObject.h"
#include <vector>
#include "TimeModule.h"
#include "WindowModule.h"
class Scene
{
	/*les secene contient des gameObjects les scenes fonctionnes avec des calques pour pouvoir donner un ordre d'affichage*/
public:
	void Start();
	void Update(TimeModule* deltaTime);
	void Render(WindowModule* window);
	void Destroy();
	std::string GetName() { return name; }
	GameObject* GetGameObject(std::string name);
	GameObject* GetGameObject(int id);
	std::vector<std::vector<GameObject*>> GetGameObjects() { return gameObjects; }
	void SetName(std::string _name) { name = _name; }
	void AddGameObject(GameObject* gameObject, int calque);
	void DestroyObject(GameObject* gameObject);
	void AddCalque();

protected:
	std::vector<std::vector<GameObject*>> pendingObjects;
	std::vector<std::vector<GameObject*>> pendingDestroy;
	std::vector<std::vector<GameObject*>> gameObjects;

	void FlushPending();
private:
	std::string name;
};

