#pragma once
#include "Component.h"
#include "InputModule.h"

class InputPlayer : public Component {
public:
	void Start() override;
	void Update(TimeModule* timeModule)override;
private:
	InputModule* input;
};

