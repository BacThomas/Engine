#pragma once
#include "Component.h"
class Bouton : public Component
{
public:
	sf::RectangleShape square;
	void Render(sf::RenderWindow* window) override;
	void Init(float size_x, float size_y);
};