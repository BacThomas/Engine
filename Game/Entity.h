#pragma once
#include "GameObject.h"

class Entity : public GameObject
{
protected:
	float healthMax;
	float health;
	float damage;
	float speed;
	float bulletSpeed;
	float activationCooldown;
	float activationCooldownMax;
	float shootCooldown;
	float shootCooldownMax;
public:
	Entity();
	Entity(std::string name);
	Entity(int ID);
	Entity(std::string name, int ID);
	Entity(float _activationCooldownMax, std::string name);
	Entity(float _activationCooldownMax, std::string name, int id);
	Entity(std::string name, float _healthmax, float _damage, float _speed, float _bulletSpeed);

	float GetHealthMax() { return healthMax; }
	float GetHealth() { return health; }
	float GetDamage() { return damage; }
	float GetSpeed() { return speed; }
	float GetBulletSpeed() { return bulletSpeed; }
	float GetActivationCooldown() { return activationCooldown; }
	float GetActivationCooldownMax() { return activationCooldownMax; }
	float GetShootCooldownMax() { return shootCooldownMax; }
	void Heal(float heal) { health += heal; if (health > healthMax)health = healthMax; }
	void TakeDammage(float dmg) { health -= dmg; }
	void SetHealth(float hp) { health = hp; }
	void SetHealthMax(float _healtmax) { healthMax = _healtmax; }
	void SetDamage(float _damage) { damage = _damage; }
	void SetSpeed(float _speed) { speed = _speed; }
	void SetBulletSpeed(float _bulletSpeed) { bulletSpeed = _bulletSpeed; }
	void SetActivationCooldownMax(float _activationCooldownMax) { activationCooldownMax = _activationCooldownMax; }
	void SetShootCooldownMax(float _shootCooldownMax) { shootCooldownMax = _shootCooldownMax; }
	void SetShootCooldown(float _shootCooldown) { shootCooldown = _shootCooldown; }
	void AddTime(float dt);
	void CopyAttribute(Entity* other);
	bool IsActivate();
	bool IsShooting();
};

