#pragma once
#include"Component.h"
class LaserMove : public Component
{
private:
	float pos_y;
public:
	void Update(TimeModule* timeModule)override;
};

