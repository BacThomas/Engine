#pragma once
#include "Component.h"
class BossTir : public Component
{
private:
	GameObject* player;
public:
	void Start()override;
	void Update(TimeModule* timeModule) override;
	void Shoot();
	void ShootLaser();
};

