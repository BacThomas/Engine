#pragma once
#include "Component.h"
class BulletMovement : public Component
{
private:
	float offset_x;
	float offset_y;
public:
	BulletMovement();
	BulletMovement(float offset_x, float offset_y);
	void Start()override;
	void Update(TimeModule* timeModule)override;

};

