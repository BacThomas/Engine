#include "pch.h"
#include "Scene.h"
#include <iostream>

void Scene::Start() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Start();
	}
}
void Scene::Update(float deltaTime) {
	for (GameObject* &gameObject : gameObjects) {
		gameObject->Update(deltaTime);
	}
}
void Scene::Render(sf::RenderWindow* window) {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Render(window);
	}
}
void Scene::Destroy() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Destroy();
	}
}

