#include "Spawner.h"
#include "SceneModule.h"
#include "SpriteRender.h"
#include "GameObject.h"
#include "Scrolling.h"
#include "Bouton.h"
#include "Engine.h"
#include "time.h"
#include <iostream>

void Spawner::Update(TimeModule* timeModule) {
	
	countdown += timeModule->GetDeltaTime();
	if(countdown > countdownmax)
	{
		countdown = 0;
		Spawn();
	}
	else {
		std::cout << countdown << std::endl;
	}
}

void Spawner::Spawn()
{
	srand(std::time(NULL));
	int pos_x = rand();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	if (mainScene != nullptr)
	{
		GameObject* effet = new GameObject();

		SpriteRender* textureEffet = effet->CreateComponent<SpriteRender>();
		textureEffet->LoadTexture("Asset/image/nuage.png");
		pos_x = rand()%900 - 300;
		effet->SetPosition(pos_x, -300);
		effet->SetScale(0.8, 0.4);
		Scrolling* scrollingEffet = effet->CreateComponent<Scrolling>();
		scrollingEffet->parallax = 1.5;
		mainScene->AddGameObject(effet);
	}
	else {
		std::cout << "probleme mainScene" << std::endl;
	}
}
