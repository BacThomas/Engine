#include "pch.h"
#include "Scene.h"
#include <iostream>

void Scene::Start() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Start();
	}
}
void Scene::Update(TimeModule* timeModule) {
	for (GameObject* &gameObject : gameObjects) {
		gameObject->Update(timeModule);
	}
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

