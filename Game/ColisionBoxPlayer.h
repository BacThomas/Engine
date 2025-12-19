#pragma once
#include "ColisionBox.h"
class ColisionBoxPlayer : public ColisionBox
{
	void Collide()override;
	void Render(WindowModule* windowModule)override;
};

