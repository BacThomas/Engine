#pragma once
#include "Component.h"
#include "InputModule.h"
#include "Bouton.h"
class InputBoutonPlay : public Component
{
public:
	void Start()override;
	void Update(TimeModule* timeModule)override;
private:
	InputModule* input;
	Bouton* bouton;
};

