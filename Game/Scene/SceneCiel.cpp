#include "SceneCiel.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SpriteRender.h"
#include "Components/SpawnerGrandeEtoile.h"
#include "Components/SpawnerPetiteEtoile.h"
#include "Entity.h"
#include "Components/Player/InputPlayer.h"
#include "Components/Player/ColisionBoxPlayer.h"
#include "Components/FrameInvincible.h"
#include "Components/Player/PlayerShoot.h"
#include "Components/Score.h"
#include "Components/HUD.h"
#include "Components/BarreHP.h"
#include "Components/Boss/BossMouve.h"
#include "Components/Ennemies/ColisionBoxEnnemie.h"
#include "Components/Boss/BossTir.h"
#include "Components/Boss/Phase2.h"
#include "Components/Boss/ColisionBoxBoss.h"
#include <Audio.h>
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
	SpriteRender* Texturebackgroud2 = Background2->CreateComponent<SpriteRender>();
	Texturebackgroud2->LoadTexture("Asset/image/ciel.png");
	Background2->SetPosition(0, 0);
	Background2->SetScale(2.3, 2.4);

	Entity* player = new Entity("Player",1);
	player->SetScale(0.25, 0.25);
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({ 0,0 }, { 414,370 }));
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	ColisionBoxPlayer* colisionBoxPlayer2 = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 10,70 });
	colisionBoxPlayer2->Init({ 60,10 });
	player->CreateComponent<FrameInvincible>();
	player->CreateComponent<PlayerShoot>();
	Audio* audioPlayer = player->CreateComponent<Audio>();
	audioPlayer->load("music");
	audioPlayer->loop("music");
	audioPlayer->load("laser");
	AddGameObject(player, 1);

	GameObject* score = new GameObject("Score", 3);
	score->CreateComponent<Score>(600, 700, ressourceModule->GetFont("Arial"));
	AddGameObject(score, 3);

	HUD* barreHp = new HUD(player);
	barreHp->SetPosition(10, 785);
	barreHp->CreateComponent<BarreHP>(200.f, 20.f);
	AddGameObject(barreHp, 3);

	Entity* Boss = new Entity(5, "Ennemie",2);
	Boss->SetRotation(-90);
	Boss->CreateComponent<BossMouve>(sf::Vector2f(400, 100));
	ColisionBoxBoss* colisionBoxBoss = Boss->CreateComponent<ColisionBoxBoss>();
	colisionBoxBoss->Init({ 165 - 18,225 - 77 });
	Boss->SetPosition(400, 100);
	SpriteRender* spriteBoss = Boss->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Boss"), sf::IntRect({ 18,77 }, { 165 - 18,225 - 77 }));
	spriteBoss->rotation = 90;
	Boss->CreateComponent<BossTir>();
	Boss->CreateComponent<Phase2>();
	Audio* audioBoss = Boss->CreateComponent<Audio>();
	audioBoss->load("Beam");
	audioBoss->load("laser");

	HUD* barreHpBoss = new HUD(Boss);
	barreHpBoss->SetPosition(5, 10);
	barreHpBoss->CreateComponent<BarreHP>(790.f, 10.f);
	AddGameObject(barreHpBoss, 3);
	AddGameObject(Boss, 1);


	GameObject* spawnerGrandeEtoile = new GameObject("SpawnerEtoile");
	spawnerGrandeEtoile->CreateComponent<SpawnerGrandeEtoile>(10);
	AddGameObject(spawnerGrandeEtoile, 2);
	GameObject* spawnerPetiteEtoile = new GameObject("SpawnerEtoile");
	spawnerPetiteEtoile->CreateComponent<SpawnerPetiteEtoile>(2);
	AddGameObject(spawnerPetiteEtoile, 0);
}
