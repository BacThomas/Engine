#pragma once
#include "ColisionBox.h"
class ColisionBoxBoss : public ColisionBox
{
	void Collide(ColisionBox* other)override;
};

