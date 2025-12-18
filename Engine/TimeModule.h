#pragma once
#include "Module.h"
#include "SFML/System.hpp"
class TimeModule : public Module
{
public:
	void Update() override;
	sf::Clock GetClock() { return clock; }
	float GetDeltaTime() { return deltaTime; }
	
private:
	sf::Clock clock;
	float deltaTime;
};

