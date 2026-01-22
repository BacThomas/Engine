#include "Entity.h"
#include "Components/TimerUpdater.h"

Entity::Entity() {
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
}

Entity::Entity(std::string name) :GameObject(name) {
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
}
Entity::Entity(int ID) : GameObject(ID)
{
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
}

Entity::Entity(std::string name, int ID) : GameObject(name,ID)
{
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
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
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
}
Entity::Entity(float _activationCooldownMax, std::string name, int id) :GameObject(name,id)
{
	activationCooldownMax = _activationCooldownMax;
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
	shootCooldownMax = 3;
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
}

Entity::Entity(std::string name, float _healthmax, float _damage, float _speed, float _bulletSpeed) :GameObject(name) {
	healthMax = _healthmax;
	health = _healthmax;
	damage = _damage;
	speed = _speed;
	bulletSpeed = _bulletSpeed;
	shootCooldownMax = 3;
	activationCooldownMax = 0;
	activationCooldown = 0;
	shootCooldown = 0;
	CreateComponent<TimerUpdater>();
}

void Entity::AddTime(float dt)
{
	activationCooldown += dt;
	shootCooldown += dt;
}

void Entity::CopyAttribute(Entity* other)
{
	healthMax = other->GetHealthMax();
	health = other->GetHealth();
	damage = other->GetDamage();
	speed = other->GetSpeed();
	bulletSpeed = other->GetBulletSpeed();
	shootCooldownMax = other->GetShootCooldownMax();
	activationCooldownMax = other->GetActivationCooldownMax();
	transform = other->transform;
}

bool Entity::IsActivate()
{
	return activationCooldown > activationCooldownMax;
}

bool Entity::IsShooting()
{
	return shootCooldown > shootCooldownMax;
}
