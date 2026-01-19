#include "SpawnerEtoile.h"
#include "SceneModule.h"
#include "SpriteRender.h"
#include "GameObject.h"
#include "Scrolling.h"
#include "Engine.h"
#include "time.h"
#include "DestructeurCloud.h"
#include <iostream>
#include <RessourceModule.h>

void SpawnerEtoile::Update(TimeModule* timeModule) {

	countdown += timeModule->GetDeltaTime();
	if (countdown > countdownMax )
	{
		countdown = 0;
		Spawn();
	}
}

void SpawnerEtoile::Spawn()
{
	//srand(std::time(NULL));
	int pos_x = rand();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	if (mainScene != nullptr)
	{
		GameObject* grandetoile = new GameObject();

		SpriteRender* textureEffet = grandetoile->CreateComponent<SpriteRender>(ressourceModule->GetTexture("etoile"), sf::IntRect({ 0,0 }, { 337,212 }));
		pos_x = rand() % 1000 - 100;
		grandetoile->SetPosition(pos_x, -300);
		sf::Vector2f tabScale[] = { {0.3,0.5},{0.6,0.2 },{0.1,0.1},{1,1},{0.5,0.5},{0.3,0.5},{0.6,0.2 }};
		grandetoile->SetScale(0.3, 0.5);
		//effet->SetScale((rand() % 3 + 6) / 10.f, (rand() % 3 + 4) / 10.f);
		Scrolling* scrollingEffet = grandetoile->CreateComponent<Scrolling>(1.5, 20);
		DestructeurCloud* destructeur = grandetoile->CreateComponent<DestructeurCloud>();
		mainScene->AddGameObject(grandetoile, 2);

		GameObject* petitetoile = new GameObject();

		SpriteRender* textureEffet2 = petitetoile->CreateComponent<SpriteRender>(ressourceModule->GetTexture("etoile"), sf::IntRect({ 0,0 }, { 337,212 }));
		pos_x = rand() % 1000 - 100;
		petitetoile->SetPosition(pos_x, -300);
		sf::Vector2f tabScale2[] = {{0.08,0.08},{0.08,0.08},{0.08,0.08},{0.07,0.09},{0.07,0.09},{0.07,0.09},{0.06,0.06},{0.06,0.06},{0.06,0.06}};
		petitetoile->SetScale(0.07, 0.09);
		//effet->SetScale((rand() % 3 + 6) / 10.f, (rand() % 3 + 4) / 10.f);
		Scrolling* scrollingEffet2 = petitetoile->CreateComponent<Scrolling>(1.5, 100);
		DestructeurCloud* destructeur2 = petitetoile->CreateComponent<DestructeurCloud>();
		mainScene->AddGameObject(petitetoile, 0);
	}
	else {
		std::cout << "probleme mainScene" << std::endl;
	}
}


SpawnerEtoile::SpawnerEtoile(float _countdownMax)
{
	countdownMax = _countdownMax;

}
