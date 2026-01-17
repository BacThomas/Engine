#pragma once
#include "ColisionBox.h"
class ColisionBoxEnnemie : public ColisionBox
{
public:
	void Collide(ColisionBox* other)override;
};

