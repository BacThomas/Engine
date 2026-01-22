#pragma once
#include "Component.h"
class BarreHP : public Component
{
private:
	float valeur = 100;
	float longeuremax;

	sf::RectangleShape fond; 
	sf::RectangleShape barre;
public:
	BarreHP(float longeur = 200.f, float hauteur = 20.f);
	void Start()override;
	void Render(WindowModule* windowmodule) override;
	void Update(TimeModule* timemodule) override;
	void ChangeColor();
};

