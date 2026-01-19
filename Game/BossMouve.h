#pragma once
#include "Component.h"
class BossMouve : public Component
{
private:
	sf::Vector2f objectif;
public:
	BossMouve(sf::Vector2f _objectif);
	void Update(TimeModule* timeModule)override;
	void MoveForward(TimeModule* timeModule, float speed);
};

