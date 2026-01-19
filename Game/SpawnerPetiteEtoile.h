#pragma once
#include "Component.h"

class SpawnerPetiteEtoile:public Component
{
private:
	float countdown = 0;
	float countdownMax = 10;
public:
	void Update(TimeModule* timeModule)override;
	void Spawn();
	SpawnerPetiteEtoile(float _countdownMax);
};

