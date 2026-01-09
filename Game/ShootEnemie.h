#pragma once
#include "Component.h"
class ShootEnemie : public Component
{
public:
	 void Update(TimeModule* timeModule) override;
	 void Shoot();

};

