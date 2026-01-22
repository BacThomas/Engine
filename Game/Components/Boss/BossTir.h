#pragma once
#include "Component.h"
class BossTir : public Component
{
private:
	GameObject* player;
public:
	void Start()override;
	void Update(TimeModule* timeModule) override;
	void Shoot(float pos_x, float pos_y);
	void ShootLaser();
};

