#pragma once
#include"SFML/Graphics.hpp"
#include "GameObject.h"
#include "TimeModule.h"
#include "WindowModule.h"


class GameObject;
class Component
{
public:
	GameObject* owner;
	void SetOwner(GameObject* _owner);
	virtual void Start() {};
	virtual void Update(TimeModule* timeModule) {};
	virtual void Render(WindowModule* windowModule) {};
	virtual void Destroy() {};
};

