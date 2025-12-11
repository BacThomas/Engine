#pragma once
#include "Component.h"

class Player : public Component {
public:
	sf::RenderWindow* window;
	void SetWindow(sf::RenderWindow* _window);
	void Update()override;
};
