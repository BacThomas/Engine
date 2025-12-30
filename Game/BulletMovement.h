#pragma once
#include "Component.h"
class BulletMovement : public Component
{
public:
	void Start()override;
	void Update(TimeModule* timeModule)override;

};

