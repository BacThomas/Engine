#pragma once
#include "ColisionBox.h"
class ColisionBullet: public ColisionBox
{
public:
	void Collide(ColisionBox* other)override;
};

