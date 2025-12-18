#pragma once
#include"SFML/Graphics.hpp"
#include "WindowModule.h"
#include "Component.h"
#include <iostream>
class Text : public Component
{private:
	sf::Font font;
	sf::Text text;
public:
	void Render(WindowModule* window) override;

	void LoadFont(std::string path);
	Text() :text(font) {};

	void Init(std::string message, float offset_x = 0, float offset_y = 0);

};

