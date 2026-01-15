#include "Text.h"
#include "Score.h"

void Text::Render(WindowModule* window)
{
	window->GetWindow()->draw(text);
}

void Text::LoadFont(std::string path)
{
	if (!font.openFromFile(path)) {
		std::cout << "error loading" << std::endl;
	}

	text.setFont(font);
}


void Text::Init(std::string message, float offset_x, float offset_y)
{
	text.setCharacterSize(22);
	text.setString(message);
	text.setPosition({ owner->GetPosition().x + offset_x,  owner->GetPosition().y + offset_y });
	text.setFillColor(sf::Color::Red);
}