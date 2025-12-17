#pragma once
#include "Component.h"

class InputPlayer : public Component {
public:
	void Update(TimeModule* timeModule)override;
};

