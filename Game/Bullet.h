#pragma once
#include "Entity.h"
class Bullet : public GameObject
{
public:
	void SetOwnerBullet(Entity* owner) { ownerBullet = owner; }
	Entity* GetOwnerBullet() { return ownerBullet; }
private:
	Entity* ownerBullet;
};

