#pragma once
#include "Component.h"
class Bouton: public Component
{
public:
	
	void Render(sf::RenderWindow* window) override {

		window->draw(square);
	}

	
	sf::RectangleShape square;
	
	void Init() {
		square.setPosition({ owner->transform.position_x, owner->transform.position_y });
		square.setSize({ 40.f, 20.f });                                                                                                                                                    
	}
	

};

