#pragma once
#include "Component.h"
class Scrolling : public Component
{
private:
	float parallax = 1;
	float speed = 20;
public:
	Scrolling(float parallax, float _speed);
	void Update(TimeModule* timeModule);
	
};

