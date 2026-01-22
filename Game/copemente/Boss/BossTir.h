#pragma once
#include "Component.h"
class BossTir : public Component
{
public:
	void Update(TimeModule* timeModule) override;
	void Shoot();
};

