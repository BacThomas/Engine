#pragma once
#include "Module.h"
#include "SFML/Graphics.hpp"
#include <string>
class WindowModule : public Module
{
public:
	void Awake() override;
	void Clear() override;
	void Display() override;
	void SetWindowSize(sf::Vector2u size);
	void SetWindowName(std::string name);
	sf::RenderWindow* GetWindow();
private:
	sf::RenderWindow* window;
};

