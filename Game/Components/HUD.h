#pragma once
#include "Entity.h"
class HUD:public GameObject
{
private:
	Entity* entity;
public:
	Entity GetEntity();
	void SetEntity(Entity* _entity);
	HUD(){ }
	HUD(Entity* _entity);
};

