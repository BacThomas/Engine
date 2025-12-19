#include "Spawner.h"
#include "SceneModule.h"
#include "SpriteRender.h"

void Spawner::Update(TimeModule* timeModule) {
	/*if(timeModule->GetClock().getElapsedTime().asSeconds()%100 == 0)
	{
		Scene* mainScene = timeModule->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		GameObject* effet = new GameObject();

		mainScene->AddGameObject(effet);
		SpriteRender* textureEffet = effet->CreateComponent< SpriteRender>();
		textureEffet->LoadTexture("Asset/image/nuage.png");
		effet->SetPosition(400, 400);
		effet->SetScale(0.8, 0.4);
	}*/
}