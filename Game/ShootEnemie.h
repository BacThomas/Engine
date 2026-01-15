#pragma once
#include "Component.h"
class ShootEnemie : public Component
{
private:
	float shootCooldown;
	float shootCooldownMax;
public:
	void Start()override;
	void Update(TimeModule* timeModule) override;
	void Shoot();

};

