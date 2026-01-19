#include "SceneCiel.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SpriteRender.h"
#include "SpawnerEtoile.h"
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

	GameObject* spawnerCloud = new GameObject("SpawnerNuage");
	SpawnerEtoile* spawn = spawnerCloud->CreateComponent<SpawnerEtoile>(10);
	AddGameObject(spawnerCloud, 2);
}
