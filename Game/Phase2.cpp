#include "Phase2.h"
#include "Entity.h"
#include <Engine.h>
#include <SceneModule.h>
void Phase2::Update(TimeModule* timeModule) {
	Entity* it = static_cast<Entity*>(owner);
	if (it->GetHealth() <= it->GetHealthMax() / 2) {
		SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
		GameObject* player = sceneModule->GetMainScene()->GetGameObject("Player");
		sceneModule->SetMain(sceneModule->GetScene("SceneCiel"));
		sceneModule->GetMainScene()->AddGameObject(player, player->GetCalque());
	}
}