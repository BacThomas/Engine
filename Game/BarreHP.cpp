#include "BarreHP.h"
#include "Entity.h"
BarreHP::BarreHP(float longeur, float hauteur, float x, float y )
{
	longeuremax = longeur;

	fond.setSize({ longeur, hauteur });
	fond.setFillColor(sf::Color::Red);
	fond.setOutlineThickness(2.f); 
	fond.setOutlineColor(sf::Color::Black);

	barre.setSize({ longeur, hauteur }); 
	barre.setFillColor(sf::Color::Blue);
	fond.setPosition({ x,y });
	barre.setPosition({ x,y });

}



void BarreHP::Update(TimeModule* timemodule)
{
	Entity* it = static_cast<Entity*>(owner);
	valeur = it->GetHealth() / it->GetHealthMax();

	barre.setSize({ longeuremax * valeur, barre.getSize().y });
}

void BarreHP::Render(WindowModule* windowmodule)
{
	windowmodule->GetWindow()->draw(fond);
	windowmodule->GetWindow()->draw(barre);
}