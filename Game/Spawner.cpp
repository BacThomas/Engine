#include "Spawner.h"
#include "SceneModule.h"
#include "SpriteRender.h"
#include "GameObject.h"
#include "Scrolling.h"
#include <iostream>

void Spawner::Update(TimeModule* timeModule) {
	
	if(countdown > countdownmax)
	{
		countdown = 0;
		Scene* mainScene = timeModule->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		GameObject* effet = new GameObject();

		SpriteRender* textureEffet = effet->CreateComponent< SpriteRender>();
		textureEffet->LoadTexture("Asset/image/nuage.png");
		effet->SetPosition(400, -100);
		effet->SetScale(0.8, 0.4);
		Scrolling* scrollEffect = effet->CreateComponent<Scrolling>();
		scrollEffect->parallax = 1.50;
		mainScene->AddGameObject(effet);
	}
	else {
		countdown += timeModule->GetDeltaTime();
		std::cout << countdown << std::endl;
	}
}