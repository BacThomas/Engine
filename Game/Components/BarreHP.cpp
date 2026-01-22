#include "BarreHP.h"
#include "Entity.h"
#include "HUD.h"

BarreHP::BarreHP(float longeur, float hauteur)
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
	fond.setPosition(owner->GetPosition());
	barre.setPosition(owner->GetPosition());
}



void BarreHP::Update(TimeModule* timemodule)
{
	HUD* hud = static_cast<HUD*>(owner);
	
	valeur = hud->GetEntity().GetHealth() / hud->GetEntity().GetHealthMax();

	barre.setSize({ longeuremax * valeur, barre.getSize().y });
	
}

void BarreHP::Render(WindowModule* windowmodule)
{
	HUD* hud = static_cast<HUD*>(owner);
	if (hud->GetEntity().IsActivate())
	{
		windowmodule->GetWindow()->draw(fond);
		windowmodule->GetWindow()->draw(barre);
	}
}