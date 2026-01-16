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
	void AddScore(int points);
	int GetScore() { return score; }
	void SetScore(int _score) { score = _score; }
	Score(): text(font),score(0){}
	Score(float pos_x, float pos_y);
	Score(float pos_x, float pos_y, sf::Font* _font);
};

