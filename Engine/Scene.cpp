#include "pch.h"
#include "Scene.h"
#include <iostream>

void Scene::Start() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Start();
	}
}
void Scene::Update(TimeModule* timeModule) {
	for (GameObject* gameObject : gameObjects) {
		if(!gameObject->destroyed)
		{
			gameObject->Update(timeModule);
		}
	}
	std::cout << std::endl;
	FlushPending();
}
void Scene::Render(WindowModule* windowModule) {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Render(windowModule);
	}
}
void Scene::Destroy() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Destroy();
		delete gameObject;
	}
	gameObjects.clear();
}
void Scene::AddGameObject(GameObject* gameObject)
{
	pendingObjects.push_back(gameObject);
}

void Scene::DestroyObject(GameObject* gameObject)
{
	if (gameObject->destroyed) {
		return;
	}
	gameObject->destroyed = true;
	pendingDestroy.push_back(gameObject);
}

void Scene::FlushPending()
{
	for (GameObject* object : pendingObjects) {
		gameObjects.push_back(object);
		object->Start();
	}
	pendingObjects.clear();
	for (GameObject* obj : pendingDestroy)
	{
		obj->Destroy();

		auto it = std::find(gameObjects.begin(), gameObjects.end(), obj);
		if (it != gameObjects.end())
		{
			gameObjects.erase(it);
		}

		delete obj;
	}

	pendingDestroy.clear();
}

