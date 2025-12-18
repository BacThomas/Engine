#include "pch.h"
#include "TimeModule.h"

void TimeModule::Update()
{
	sf::Time delta = clock.restart();
	deltaTime = delta.asSeconds();
}
