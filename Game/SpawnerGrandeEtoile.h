#pragma once

#include "Component.h"
class SpawnerGrandeEtoile: public Component
{ 
	
private:
	float countdown = 0;
	float countdownMax = 10;
public:
	void Update(TimeModule* timemodule)override;
	void Spawn();
	SpawnerGrandeEtoile(float _countdownMax);
};


