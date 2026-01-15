#pragma once
#include "Component.h"
class EnnemieMouve: public Component
{
private:
	float activationmouve;
	float activationmovemax;
public:
	

	void Update(TimeModule*timemodule)override;
	void Start()override;

};

