#include "SpawnerCochon.h"
#include "SceneModule.h"
#include "RessourceModule.h"
#include "SpriteRender.h"
#include "GameObject.h"
#include "Scrolling.h"
#include "Engine.h"
#include "time.h"
#include "DestructeurCloud.h"
#include <iostream>
#include "ColisionBoxDefaut.h"

void SpawnerCochon::Update(TimeModule* timeModule) {

	countdown += timeModule->GetDeltaTime();
	if (countdown > countdownMax)
	{
		countdown = 0;
		Spawn();
	}

}

void SpawnerCochon::Spawn()
{
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	if (mainScene != nullptr)
	{
		GameObject* effet = new GameObject("Obstacle");
		SpriteRender* textureEffet = effet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Obstacle"),sf::IntRect({0,0},{205,199}));
		int pos_x = rand() % 900 - 300;
		effet->SetPosition(pos_x, -300);
		effet->SetScale(0.5, 0.5);
		Scrolling* scrollingEffet = effet->CreateComponent<Scrolling>(1.5, 20);
		ColisionBoxDefaut* colisionBoxObstacle = effet->CreateComponent<ColisionBoxDefaut>();
		colisionBoxObstacle->Init({ 203,194 });
		DestructeurCloud* destructeur = effet->CreateComponent<DestructeurCloud>();
		mainScene->AddGameObject(effet, 1);
	}
	else {
		std::cout << "probleme mainScene" << std::endl;
	}
}

SpawnerCochon::SpawnerCochon(float _countdownMax)
{
	countdownMax = _countdownMax;
}
