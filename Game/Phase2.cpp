#include "Phase2.h"
#include "Entity.h"
#include <Engine.h>
#include <SceneModule.h>
#include <SpriteRender.h>
void Phase2::Update(TimeModule* timeModule) {
	Entity* it = static_cast<Entity*>(owner);
	if (it->GetHealth() <= it->GetHealthMax() / 2) {
		cinematic = true;
		
	}
	if (cinematic == true) {
		changeCooldown += timeModule->GetDeltaTime();
		if (changeCooldown <= 2) {
			owner->SetPosition(400, 100);
			owner->SetRotation(90);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 171,11 }, { 316 - 171,214 }));
		}
		else if (changeCooldown <= 5) {
			owner->SetPosition(400, 100);
			owner->SetRotation(90);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 329,9 }, { 474 - 329,225 }));
		}
		else if (changeCooldown <= 7) {
			owner->SetPosition(400, 100);
			owner->SetRotation(90);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 481,73 }, { 618 - 481,206 - 73 }));
		}
		else if (changeCooldown <= 11) {
			owner->SetPosition(400, 100);
			owner->SetRotation(90);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 640,11 }, { 784 - 640,246 }));
		}
		else if (changeCooldown <= 12) {
			owner->SetPosition(400, 100);
			owner->SetRotation(90);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 798,79 }, { 942 - 798,225 - 79 }));
			cinematic = false;
		}
	}
	if (changeCooldown >= changeCooldownMax && !changed) {
		SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
		Entity* playerLevel1 = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject("Player"));
		Entity* BossLevel1 = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject(2));
		sceneModule->SetMain(sceneModule->GetScene("SceneCiel"));
		sceneModule->GetMainScene()->Update(timeModule);
		Entity* playerSceneCiel = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject("Player"));
		Entity* BossSceneCiel = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject(2));
		if (playerSceneCiel != nullptr)
		{
			playerSceneCiel->CopyAttribute(playerLevel1);
			BossSceneCiel->CopyAttribute(BossLevel1);
			//BossSceneCiel->GetComponent<Phase2>
		}
		else
			std::cout << "probleme";
	}

	
}
/*
SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
Entity* playerLevel1 = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject("Player"));
Entity* BossLevel1 = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject(2));
sceneModule->SetMain(sceneModule->GetScene("SceneCiel"));
sceneModule->GetMainScene()->Update(timeModule);
Entity* playerSceneCiel = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject("Player"));
Entity* BossSceneCiel = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject(2));
if (playerSceneCiel != nullptr)
{
	playerSceneCiel->CopyAttribute(playerLevel1);
	BossSceneCiel->CopyAttribute(BossLevel1);
}
else
std::cout << "probleme";*/