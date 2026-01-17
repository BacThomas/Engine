#include "Bullet.h"

Bullet::Bullet():GameObject("") { }

Bullet::Bullet(std::string name):GameObject(name) { }

Bullet::Bullet(std::string name, Entity _ownerBullet) :GameObject(name)
{
	ownerBullet = _ownerBullet;
}
