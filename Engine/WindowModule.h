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
	void SetWindowSize(sf::Vector2u size) { window->setSize(size); }
	void SetWindowName(std::string name) { window->setTitle(name); }
	sf::RenderWindow* GetWindow();
private:
	sf::RenderWindow* window;
};

