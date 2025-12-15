#pragma once

#include "Component.h"
#include <iostream>
class Text : public Component
{private:
	sf::Font font;
	sf::Text text;
public:
	void Render(sf::RenderWindow* window) override {

		window->draw(text);
	}

	void LoadFont(std::string path) {
		if (!font.openFromFile(path)) {
			std::cout << "error loading" << std::endl;
		}

		text.setFont(font);
	}
	Text() :text(font) {};

	void Init(std::string message) {
		text.setCharacterSize(22); 
		text.setString(message);
		text.setPosition({ owner->transform.position_x, owner->transform.position_y });
	}

};

