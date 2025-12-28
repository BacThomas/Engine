#pragma once
#include "Component.h"
#include "InputModule.h"
class Bouton : public Component
{
public:
	sf::RectangleShape square;
	void Render(WindowModule* window) override;
	void Init(float size_x, float size_y);
	void Start()override;
	void Update(TimeModule* timeModule)override;
private:
	float size_x, size_y;
};