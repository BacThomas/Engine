#pragma once
#include "Component.h"

class SpawnerNuage: public Component
{
private:
	float countdown = 0;
	float countdownMax = 10;
public:
	void Update(TimeModule* timemodule)override;
	void Spawn();
	SpawnerNuage(float _countdownMax);
};

