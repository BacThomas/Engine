#include "Entity.h"

Entity::Entity() {
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
}

Entity::Entity(std::string name) :GameObject(name) {
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
}

Entity::Entity(float _activationCooldownMax, std::string name) :GameObject(name)
{
	activationCooldownMax = _activationCooldownMax;
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
}

Entity::Entity(std::string name, float _healthmax, float _damage, float _speed, float _bulletSpeed) :GameObject(name) {
	healthMax = _healthmax;
	health = _healthmax;
	damage = _damage;
	speed = _speed;
	bulletSpeed = _bulletSpeed;
	shootCooldownMax = 3;
	activationCooldownMax = 0;

}
