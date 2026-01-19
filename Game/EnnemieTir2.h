#pragma once
#include "Component.h"
class EnnemieTir2:public Component
{
public:
	void Update(TimeModule* timeModule)override;
	void Shoot();
};

