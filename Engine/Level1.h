#pragma once
#include "Scene.h"
#include <SFML/Graphics.hpp>
class Level1 : public Scene
{
public:
	sf::RenderWindow* window;
	Level1(sf::RenderWindow* _window);
};

