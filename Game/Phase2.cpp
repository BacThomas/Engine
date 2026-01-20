#include "Phase2.h"
#include "Entity.h"
#include <Engine.h>
#include <SceneModule.h>
void Phase2::Update(TimeModule* timeModule) {
	Entity* it = static_cast<Entity*>(owner);
	if (it->GetHealth() <= it->GetHealthMax() / 2) {
		SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
		Entity* playerLevel1 = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject("Player"));
		sceneModule->SetMain(sceneModule->GetScene("SceneCiel"));
		sceneModule->GetMainScene()->Update(timeModule);
		Entity* playerSceneCiel = static_cast<Entity*>(sceneModule->GetMainScene()->GetGameObject("Player2"));
		if (playerSceneCiel != nullptr)
			playerSceneCiel->SetHealth(playerLevel1->GetHealth());
		else
			std::cout << "probleme";
	}
}