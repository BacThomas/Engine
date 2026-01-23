#include "SceneWin.h"
#include "Components/Score.h"
#include "Components/HUD.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SpriteRender.h"
#include "Components/SpawnerGrandeEtoile.h"
#include "Components/SpawnerPetiteEtoile.h"
#include <Components/Bouton.h>
#include <Components/InputBouton.h>
#include <Components/Text.h>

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

	GameObject* bouton2 = new GameObject("Menu");
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	bouton2->SetPosition(400, 400);
	square2->Init(80, 40);
	InputBouton* input2 = bouton2->CreateComponent<InputBouton>();
	GameObject* bouton1 = new GameObject("Quit");
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	bouton1->SetPosition(400, 450);
	square1->Init(80, 40);
	InputBouton* input1 = bouton1->CreateComponent<InputBouton>();

	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("play", -15, -18);
	Text* text1 = bouton1->CreateComponent<Text>();
	text1->SetOwner(bouton1);
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);
	GameObject* score = new GameObject("Score");
	Score* scoring = score->CreateComponent<Score>(600, 700, ressourceModule->GetFont("Arial"));
	AddGameObject(score, 0);

	GameObject* spawnerGrandeEtoile = new GameObject("SpawnerEtoile");
	spawnerGrandeEtoile->CreateComponent<SpawnerGrandeEtoile>(10);
	AddGameObject(spawnerGrandeEtoile, 2);
	GameObject* spawnerPetiteEtoile = new GameObject("SpawnerEtoile");
	spawnerPetiteEtoile->CreateComponent<SpawnerPetiteEtoile>(2);
	AddGameObject(spawnerPetiteEtoile, 0);

	AddGameObject(score, 0);
	AddGameObject(bouton2, 0);
	AddGameObject(bouton1, 0);
}
