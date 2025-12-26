#pragma once
#include "Component.h"
class Scrolling : public Component
{
public:
	void Update(TimeModule* timeModule);
	float parallax = 1;
	float speed = 20;
};

