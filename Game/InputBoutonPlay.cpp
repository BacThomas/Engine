#include "InputBoutonPlay.h"
#include "Engine.h"
#include <iostream>

void InputBoutonPlay::Start()
{
	input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
	bouton = owner->GetComponent<Bouton>();
}
void InputBoutonPlay::Update(TimeModule* timeModule)
{
	if (input->GetMouseButtonDown(sf::Mouse::Button::Left) && bouton->square.getGlobalBounds().contains(input->GetMousePosition())) {
		std::cout << "play";
	}
}