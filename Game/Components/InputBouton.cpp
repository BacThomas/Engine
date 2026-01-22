#include "InputBouton.h"
#include "SceneModule.h"
#include "Engine.h"
#include "Scene/LevelTest.h"
#include <iostream>
#include <Scene/LevelEditeur.h>

void InputBouton::Start()
{
	input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
	bouton = owner->GetComponent<Bouton>();
}
void InputBouton::Update(TimeModule* timeModule)
{
	if (input->GetMouseButtonUp(sf::Mouse::Button::Left) && bouton->square.getGlobalBounds().contains(input->GetMousePosition())) {
		SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
		if (owner->GetName() == "Continue") {
			sceneModule->SetMain(sceneModule->GetLastScene());
		}
		else if(owner->GetName() == "Menu")
		{
			sceneModule->SetMain(sceneModule->GetScene("SceneMenu"));
		}
		else if (owner->GetName() == "Play")
		{
			sceneModule->DestroyScene(sceneModule->GetScene("LevelEditeur"));
			sceneModule->AddScene<LevelEditeur>("LevelEditeur");
			sceneModule->GetScene("LevelEditeur")->Start();
			sceneModule->SetMain(sceneModule->GetScene("LevelEditeur"));
		}
		else if(owner->GetName() == "Test")
		{
			sceneModule->DestroyScene(sceneModule->GetScene("LevelTest"));
			sceneModule->AddScene<LevelTest>("LevelTest");
			sceneModule->GetScene("LevelTest")->Start();
			sceneModule->SetMain(sceneModule->GetScene("LevelTest"));
		}
		else if (owner->GetName() == "Quit") {
			Engine::GetInstance()->Quit();
		}
	}
}