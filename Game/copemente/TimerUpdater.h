#pragma once
#include "Component.h"
class TimerUpdater : public Component
{
public:
	void Update(TimeModule* timeModule)override;
};

