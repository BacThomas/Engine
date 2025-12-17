#include "pch.h"
#include "GameObject.h"
#include <iostream>

void GameObject::Start() {
	for (Component* component : components)
	{
		component->Start();
	}
}
void GameObject::Update(float deltaTime) {
	for (Component* component : components)
	{
		component->Update(deltaTime);
	}
}
void GameObject::Render(sf::RenderWindow* window) {
	for(Component* component: components)
	{
		component->Render(window);
	}
}
void GameObject::Destroy() {
	for (Component* component : components)
	{
		component->Destroy();
	}
}


