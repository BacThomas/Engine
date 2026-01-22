#pragma once
#include "Entity.h"
class HUD:public GameObject
{
private:
	Entity* entity = nullptr;
public:
	Entity GetEntity();
	void SetEntity(Entity* _entity);
	HUD(){ }
	HUD(Entity* _entity);
};

