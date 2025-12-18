#include "InputBoutonQuit.h"
#include "Engine.h"
#include <iostream>

void InputBoutonQuit::Start()
{
	input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
	bouton = owner->GetComponent<Bouton>();
}
void InputBoutonQuit::Update(TimeModule* timeModule)
{
	if (input->GetMouseButtonDown(sf::Mouse::Button::Left) && bouton->square.getGlobalBounds().contains(input->GetMousePosition())) {
		Engine::GetInstance()->Quit();
	}
}