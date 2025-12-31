#include "DestructeurCloud.h"
#include "Engine.h"
#include "SceneModule.h"

void DestructeurCloud::Update(TimeModule* timeModule)
{
	if (owner->GetPosition().y > 800) {
		Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		mainScene->DestroyObject(owner,2);
	}
}
