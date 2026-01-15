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
public:
	Entity();
	Entity(std::string name, float _healthmax, float _damage, float _speed, float _bulletSpeed);
	Entity(std::string name);
	float GetHealth() { return health; }
	float GetHealthMax() { return healthMax; }
	float GetDamage() { return damage; }
	float GetSpeed() { return speed; }
	float GetBulletSpeed() { return bulletSpeed; }
	void Heal(float heal) { health += heal; if (health > healthMax)health = healthMax; }
	void TakeDammage(float dmg) { health -= dmg; }
	void SetHealthMax(float _healtmax) { healthMax = _healtmax; }
	void SetDamage(float _damage) { damage = _damage; }
	void SetSpeed(float _speed) { speed = _speed; }
	void SetBulletSpeed(float _bulletSpeed) { bulletSpeed = _bulletSpeed; }

};

