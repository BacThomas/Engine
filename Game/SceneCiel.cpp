#include "SceneCiel.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SpriteRender.h"
#include "SpawnerGrandeEtoile.h"
#include "SpawnerPetiteEtoile.h"
SceneCiel::SceneCiel()
{
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("etoile", "Asset/image/etoile.png");
	AddCalque();
	AddCalque();
	AddCalque();
	AddCalque();
	GameObject* Background2 = new GameObject();
	AddGameObject(Background2,0);
	SpriteRender* Texturebackgroud2 = Background2->CreateComponent< SpriteRender>();
	Texturebackgroud2->LoadTexture("Asset/image/ciel.png");
	Background2->SetPosition(0, 0);
	Background2->SetScale(2.3, 2.4);

	GameObject* spawnerGrandeEtoile = new GameObject("SpawnerEtoile");
	spawnerGrandeEtoile->CreateComponent<SpawnerGrandeEtoile>(10);
	AddGameObject(spawnerGrandeEtoile, 2);
	GameObject* spawnerPetiteEtoile = new GameObject("SpawnerEtoile");
	spawnerPetiteEtoile->CreateComponent<SpawnerPetiteEtoile>(2);
	AddGameObject(spawnerPetiteEtoile, 0);
}
