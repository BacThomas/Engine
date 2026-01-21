#include "Phase2.h"
#include "Entity.h"
#include <Engine.h>
#include <SceneModule.h>
#include <SpriteRender.h>
void Phase2::Update(TimeModule* timeModule) {
	Entity* it = static_cast<Entity*>(owner);
	if (it->GetHealth() <= it->GetHealthMax() / 2 && !changed) {
		cinematic = true;
		
	}
	if (cinematic == true) {
		changeCooldown += timeModule->GetDeltaTime();
		//std::cout << changeCooldown << std::endl;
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
		else if (changeCooldown <= 12) {
			owner->SetPosition(400, 100);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 481,73 }, { 618 - 481,206 - 73 }));
			owner->SetScale(owner->GetScale().x + 2*timeModule->GetDeltaTime(), owner->GetScale().y + 2*timeModule->GetDeltaTime());
			owner->SetRotation(owner->GetRotation() + 150*timeModule->GetDeltaTime());
		}
		else if (changeCooldown <= 15) {
			owner->SetPosition(400, 100);
			owner->SetRotation(90);
			owner->SetScale(1, 1);
			owner->GetComponent<SpriteRender>()->SetTextureRect(sf::IntRect({ 640,11 }, { 784 - 640,246 }));
		}
		else if (changeCooldown <= 16) {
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
			BossSceneCiel->SetScale(BossLevel1->GetScale().x, BossLevel1->GetScale().y);
			BossSceneCiel->CopyAttribute(BossLevel1);
			BossSceneCiel->GetComponent<Phase2>()->changeCooldown = changeCooldown;
			BossSceneCiel->GetComponent<Phase2>()->changed = true;
			BossSceneCiel->GetComponent<Phase2>()->cinematic = true;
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