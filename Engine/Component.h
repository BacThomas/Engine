#pragma once
#include"SFML/Graphics.hpp"
#include "GameObject.h"

class GameObject;
class Component
{
public:
	GameObject* owner;
	void SetOwner(GameObject* _owner);
	virtual void Start() {};
	virtual void Update(float deltaTime) {};
	virtual void Render(sf::RenderWindow* window) {};
	virtual void Destroy() {};
};

