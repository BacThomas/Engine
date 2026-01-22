#pragma once
#include "Component.h"
class BarreHP : public Component
{
private:
	float valeur = 100;
	float longeuremax;
	sf::Font font;
	sf::Text text;
	sf::RectangleShape fond; 
	sf::RectangleShape barre;
public:
	BarreHP(float longeur = 200.f, float hauteur = 20.f);
	BarreHP(float longeur, float hauteur, sf::Font* font);
	void Start()override;
	void Render(WindowModule* windowmodule) override;
	void Update(TimeModule* timemodule) override;
};

