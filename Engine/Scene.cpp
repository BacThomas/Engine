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
		gameObject->Update(timeModule);
	}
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

void Scene::FlushPending()
{
	for (GameObject* object : pendingObjects) {
		gameObjects.push_back(object);
		object->Start();
	}
	pendingObjects.clear();
}

