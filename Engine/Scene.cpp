#include "pch.h"
#include "Scene.h"

void Scene::Start() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Start();
	}
}
void Scene::Update() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Update();
	}
}
void Scene::Render(sf::RenderWindow* window) {

}
void Scene::Destroy() {
	for (GameObject* gameObject : gameObjects) {
		gameObject->Destroy();
	}
}
