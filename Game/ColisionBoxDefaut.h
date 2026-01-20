#pragma once
#include "ColisionBox.h"
class ColisionBoxDefaut : public ColisionBox
{
	void Collide(ColisionBox* other)override;
};

