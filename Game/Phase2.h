#pragma once
#include "Component.h"
class Phase2 : public Component
{
private:
	bool changed = false;
	bool cinematic = false;
	float changeCooldown = 0;
	float changeCooldownMax = 10;
public:
	void Update(TimeModule* timeModule)override;
};

