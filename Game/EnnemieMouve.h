#pragma once
#include "Component.h"
class EnnemieMouve: public Component
{
public:
	

	void Update(TimeModule* timeModule)override;
	void MoveForward(TimeModule* timeModule, float speed);

};

