#include "Spawner.h"
#include "SceneModule.h"
#include "SpriteRender.h"
#include "GameObject.h"
#include "Scrolling.h"
#include "Bouton.h"
#include "Engine.h"
#include "time.h"
#include "DestructeurCloud.h"
#include <iostream>

void Spawner::Update(TimeModule* timeModule) {
	
	countdown += timeModule->GetDeltaTime();
	if(countdown > countdownMax)
	{
		countdown = 0;
		Spawn();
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
		effet->SetScale((rand() % 3 + 6)/10.f, (rand() % 3 + 4) / 10.f);
		Scrolling* scrollingEffet = effet->CreateComponent<Scrolling>(1.5,20);
		DestructeurCloud* destructeur = effet->CreateComponent<DestructeurCloud>();
		mainScene->AddGameObject(effet,2);
	}
	else {
		std::cout << "probleme mainScene" << std::endl;
	}
}

Spawner::Spawner(float _countdownMax)
{
	countdownMax = _countdownMax;
}
