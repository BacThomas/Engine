#pragma once
#include "Component.h"
class PlayerShoot : public Component
{
private:
	float shootCooldownMax = 3;
	float shootCoolDown = 0;
public:
	void Update(TimeModule* timeModule)override;
	void Shoot();
};

