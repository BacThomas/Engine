#include "BarreHP.h"
#include "Entity.h"
#include "HUD.h"
#include <iostream>

BarreHP::BarreHP(float longeur, float hauteur) : text(font)
{
	longeuremax = longeur;

	fond.setSize({ longeur, hauteur });
	fond.setFillColor(sf::Color::Red);
	fond.setOutlineThickness(2.f); 
	fond.setOutlineColor(sf::Color::Black);

	barre.setSize({ longeur, hauteur }); 
	barre.setFillColor(sf::Color::Blue);
	

}

BarreHP::BarreHP(float longeur, float hauteur, sf::Font* _font):font(*_font), text(font)
{
	longeuremax = longeur;

	fond.setSize({ longeur, hauteur });
	fond.setFillColor(sf::Color::Red);
	fond.setOutlineThickness(2.f);
	fond.setOutlineColor(sf::Color::Black);

	barre.setSize({ longeur, hauteur });
	barre.setFillColor(sf::Color::Blue);

	text.setCharacterSize(18);
	text.setFillColor(sf::Color::White);
	
}

void BarreHP::Start()
{
	fond.setPosition(owner->GetPosition());
	barre.setPosition(owner->GetPosition());
	text.setPosition({ owner->GetPosition().x + longeuremax/2,owner->GetPosition().y });
}



void BarreHP::Update(TimeModule* timemodule)
{
	HUD* hud = static_cast<HUD*>(owner);
	
	valeur = hud->GetEntity().GetHealth() / hud->GetEntity().GetHealthMax();

	barre.setSize({ longeuremax * valeur, barre.getSize().y });
	text.setString(std::to_string((int)hud->GetEntity().GetHealth()) + "/" + std::to_string((int)hud->GetEntity().GetHealthMax()));
}

void BarreHP::Render(WindowModule* windowmodule)
{
	HUD* hud = static_cast<HUD*>(owner);
	if (hud->GetEntity().IsActivate())
	{
		windowmodule->GetWindow()->draw(fond);
		windowmodule->GetWindow()->draw(barre);
		windowmodule->GetWindow()->draw(text);
	}
}