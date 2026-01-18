#pragma once
#include "Component.h"
class EnnemieMouve2 : public Component
{
private:
	bool fuite = false;
	sf::Vector2f objectif;
public:
	EnnemieMouve2(sf::Vector2f _objectif);
	void Update(TimeModule* timeModule)override;
	void MoveForward(TimeModule* timeModule, float speed);
};

