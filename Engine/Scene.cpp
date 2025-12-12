#include "pch.h"
#include "Scene.h"
#include <iostream>

void Scene::Start() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Start();
	}
}
void Scene::Update() {
	for (GameObject* &gameObject : gameObjects) {
		std::cout << "gut" << std::endl;
		gameObject->Update();
	}
}
void Scene::Render(sf::RenderWindow* window) {
	for (GameObject* &gameObject : gameObjects) {
		gameObject->Render(window);
	}
}
void Scene::Destroy() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Destroy();
	}
}

