#pragma once
#include "Component.h"

class Spawner: public Component
{
public:
	float countdown = 0;
	float countdownmax = 10;
	void Update(TimeModule* timemodule)override;
	void Spawn();
};

