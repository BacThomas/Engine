#pragma once
#include "Component.h"
class DestructeurCloud : public Component
{
public:
	void Update(TimeModule* timeModule)override;
};

