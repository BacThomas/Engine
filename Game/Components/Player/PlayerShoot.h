#pragma once
#include "Component.h"
class PlayerShoot : public Component
{

public:
	void Update(TimeModule* timeModule)override;
	void Shoot();
};

