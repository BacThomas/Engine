#pragma once
#include"Bouton.h"
class InputBoutonTest : public Component
{
public:
	void Start()override;
	void Update(TimeModule* timeModule)override;
private:
	InputModule* input;
	Bouton* bouton;
};