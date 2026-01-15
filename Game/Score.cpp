#include "Score.h"
#include <iostream>

void Score::Render(WindowModule* windowModule)
{
	windowModule->GetWindow()->draw(text);
}

void Score::Update(TimeModule* timeModule)
{
	text.setString(std::to_string(score));
}
void Score::LoadFont(std::string path)
{
	if (!font.openFromFile(path)) {
		std::cout << "error loading" << std::endl;
	}

	text.setFont(font);
}
void Score::AddScore(int points)
{
	score += points;
}
Score::Score(float pos_x, float pos_y): text(font)
{
	text.setPosition({ pos_x,pos_y });
	score = 0;
}
Score::Score(float pos_x, float pos_y, sf::Font* _font):font(*_font), text(font)
{
	text.setPosition({ pos_x,pos_y });
	score = 0;
}
