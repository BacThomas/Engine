#pragma once
#include"SFML/Graphics.hpp"
#include "Component.h"
class Score : public Component
{
private:
	int score;
	sf::Font font;
	sf::Text text;
public:
	void Render(WindowModule* windowModule)override;
	void Update(TimeModule* timeModule)override;

	void LoadFont(std::string path);
	Score(): text(font){}
	Score(float pos_x = 0, float pos_y = 0);
	Score(float pos_x, float pos_y, sf::Font _font);
};

