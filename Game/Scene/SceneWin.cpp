#include "SceneWin.h"
#include "Components/Score.h"
#include "Components/HUD.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SpriteRender.h"
#include "Components/SpawnerGrandeEtoile.h"
#include "Components/SpawnerPetiteEtoile.h"

SceneWin::SceneWin()
{
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("etoile", "Asset/image/etoile.png");
	ressourceModule->AddTexture("Win", "Asset/image/win.png");
	AddCalque();
	AddCalque();
	AddCalque();
	AddCalque();
	GameObject* Background2 = new GameObject();
	AddGameObject(Background2, 0);
	SpriteRender* Texturebackgroud2 = Background2->CreateComponent< SpriteRender>();
	Texturebackgroud2->LoadTexture("Asset/image/ciel.png");
	Background2->SetPosition(0, 0);
	Background2->SetScale(2.3, 2.4);

	GameObject* texture = new GameObject();
	AddGameObject(texture, 3);
	SpriteRender* Texture = texture->CreateComponent< SpriteRender>(ressourceModule->GetTexture("Win"), sf::IntRect({0,0},{500,500}));
	texture->SetPosition(400, 350);

	GameObject* spawnerGrandeEtoile = new GameObject("SpawnerEtoile");
	spawnerGrandeEtoile->CreateComponent<SpawnerGrandeEtoile>(10);
	AddGameObject(spawnerGrandeEtoile, 2);
	GameObject* spawnerPetiteEtoile = new GameObject("SpawnerEtoile");
	spawnerPetiteEtoile->CreateComponent<SpawnerPetiteEtoile>(2);
	AddGameObject(spawnerPetiteEtoile, 0);
}
