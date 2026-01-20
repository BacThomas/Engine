#include "Phase2.h"
#include "Entity.h"
#include <Engine.h>
#include <SceneModule.h>
void Phase2::Update(TimeModule* timeModule) {
	Entity* it = static_cast<Entity*>(owner);
	if (it->GetHealth() <= it->GetHealthMax() / 2) {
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
			std::cout << "probleme";
	}
}