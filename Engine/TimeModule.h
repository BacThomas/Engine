#pragma once
#include "Module.h"
#include "SFML/System/Clock.hpp"
class TimeModule : public Module
{
public:
	sf::Clock GetClock() { return clock; }
	float GetDeltaTime() { return clock.getElapsedTime().asSeconds(); }
	void RestartClock() { clock.restart(); }
private:
	sf::Clock clock;
};

