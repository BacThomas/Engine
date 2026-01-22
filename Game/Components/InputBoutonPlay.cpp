#include "InputBoutonPlay.h"
#include "SceneModule.h"
#include "Engine.h"
#include "Scene/Level1.h"
#include <iostream>

void InputBoutonPlay::Start()
{
	input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
	bouton = owner->GetComponent<Bouton>();
}
void InputBoutonPlay::Update(TimeModule* timeModule)
{
	if (input->GetMouseButtonDown(sf::Mouse::Button::Left) && bouton->square.getGlobalBounds().contains(input->GetMousePosition())) {
		SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
		if (sceneModule->GetMainScene() == sceneModule->GetScene("Pause")) {
			sceneModule->SetMain(sceneModule->GetScene("Level1"));
		}
		else
		{
			sceneModule->DestroyScene(sceneModule->GetScene("Level1"));
			sceneModule->AddScene<Level1>("Level1");
			sceneModule->GetScene("Level1")->Start();
			sceneModule->SetMain(sceneModule->GetScene("Level1"));
		}
	}
}