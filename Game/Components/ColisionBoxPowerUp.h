#pragma once
#include "ColisionBox.h"
class ColisionBoxPowerUp: public ColisionBox
{

	
public:
	float healthMax;
	float health;
	float damage;
	float bulletSpeed;
	float shootCooldownMax;
	void Collide(ColisionBox* other) override;
	
};

