#pragma once
#include "Component.h"
#include "Score.h"
class CopieScore:public Component
{
private:
	Score* score;
public:
	void Start()override;
	void Update(TimeModule* timeModule)override;
};

