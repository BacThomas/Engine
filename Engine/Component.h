#pragma once
#include"SFML/Graphics.hpp"
#include "GameObject.h"

class GameObject{};
class Component
{
protected:
	Entite* owner;
public:
	GameObject* owner;
	void SetOwner(GameObject* Component);
	virtual void Start();
	virtual void Update();
	virtual void Render(sf::RenderWindow* window);
	virtual void Destroy();
};

