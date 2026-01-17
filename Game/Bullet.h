#pragma once
#include "Entity.h"
class Bullet : public GameObject
{
public:
	Bullet();
	Bullet(std::string name);
	Bullet(std::string name, Entity _ownerBullet);
	void SetOwnerBullet(Entity owner) { ownerBullet = owner; }
	Entity GetOwnerBullet() { return ownerBullet; }
private:
	Entity ownerBullet;
};

