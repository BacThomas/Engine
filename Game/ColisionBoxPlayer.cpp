#include "ColisionBoxPlayer.h"
#include "iostream"

void ColisionBoxPlayer::Collide()
{
	std::cout << "oui" << std::endl;
}

void ColisionBoxPlayer::Render(WindowModule* windowModule)
{
	sf::RectangleShape rectangle(rect.size);
	rectangle.setPosition(rect.position);
	windowModule->GetWindow()->draw(rectangle);
}
