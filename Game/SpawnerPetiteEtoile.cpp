#include "SpawnerPetiteEtoile.h"
#include "SceneModule.h"
#include "SpriteRender.h"
#include "GameObject.h"
#include "Scrolling.h"
#include "Engine.h"
#include "time.h"
#include "DestructeurCloud.h"
#include <iostream>
#include <RessourceModule.h>
void SpawnerPetiteEtoile::Update(TimeModule* timeModule) {
	countdown += timeModule->GetDeltaTime();
	if (countdown >= countdownMax) {
		countdown = 0;
		Spawn();
	}
}
void SpawnerPetiteEtoile::Spawn() {
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	if (mainScene != nullptr)
	{
		GameObject* petiteEtoile = new GameObject();

		petiteEtoile->CreateComponent<SpriteRender>(ressourceModule->GetTexture("etoile"), sf::IntRect({ 0,0 }, { 337,212 }));
		int pos_x = rand() % 1000 - 100;
		petiteEtoile->SetPosition(pos_x, -300);
		sf::Vector2f tabScale[] = { {0.08,0.08},{0.08,0.08},{0.08,0.08},{0.07,0.09},{0.07,0.09},{0.07,0.09},{0.06,0.06},{0.06,0.06},{0.06,0.06} };
		int i = rand() % 9;
		petiteEtoile->SetScale(tabScale[i].x,tabScale[i].y);
		petiteEtoile->CreateComponent<Scrolling>(1.5, 100);
		petiteEtoile->CreateComponent<DestructeurCloud>();
		mainScene->AddGameObject(petiteEtoile, 0);
	}
	else {
		std::cout << "probleme mainScene" << std::endl;
	}
}

SpawnerPetiteEtoile::SpawnerPetiteEtoile(float _countdownMax)
{
	countdownMax = _countdownMax;
}
