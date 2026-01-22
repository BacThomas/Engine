#include "InputBoutonTest.h"
#include "SceneModule.h"
#include "Engine.h"
#include "Scene/LevelEditeur.h"
#include <iostream>
void InputBoutonTest::Start()
{
	input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
	bouton = owner->GetComponent<Bouton>();
}
void InputBoutonTest::Update(TimeModule* timeModule)
{
	if (input->GetMouseButtonDown(sf::Mouse::Button::Left) && bouton->square.getGlobalBounds().contains(input->GetMousePosition())) {
		SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
		sceneModule->SetMain(sceneModule->GetScene("LevelEditeur"));
	}
}