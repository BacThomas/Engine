#pragma once
#include "Component.h"

class Spawner: public Component
{
public:
	
	Spawner();
	void Update(TimeModule* timemodule)override;
};

