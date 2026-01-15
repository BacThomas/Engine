#include "BarreHP.h"
#include "Entity.h"
BarreHP::BarreHP(float longeur, float hauteur )
{
	longeuremax = longeur;

	fond.setSize({ longeur, hauteur });
	fond.setFillColor(sf::Color::Red);
	fond.setOutlineThickness(2.f); 
	fond.setOutlineColor(sf::Color::Black);

	barre.setSize({ longeur, hauteur }); 
	barre.setFillColor(sf::Color::Blue);

}

void BarreHP::Start()
{
	fond.setPosition({ 8,775 });
	barre.setPosition({ 8,775 });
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