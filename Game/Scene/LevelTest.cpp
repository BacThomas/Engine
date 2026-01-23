#include "LevelTest.h"
#include "Entity.h"
#include "SpriteRender.h"
#include "Components/player/InputPlayer.h"
#include "ColisionBox.h"
#include "Components/ColisionBoxDefaut.h"
#include "Components/Ennemies/ColisionBoxEnnemie.h"
#include "Components/Player/PlayerShoot.h"
#include "Audio.h"
#include "Components/Scrolling.h"
#include "Components/SpawnerNuage.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "Components/Ennemies/ShootEnemie.h"
#include "Components/Ennemies/EnnemieMouve.h"
#include "ColisionModule.h"
#include "Components/BarreHP.h"
#include "Components/Score.h"
#include "Components/Player/ColisionBoxPlayer.h"
#include "Components/FrameInvincible.h"
#include "Components/TimerUpdater.h"
#include "Components/SpawnerCochon.h"
#include "Components/HUD.h"
#include "Components/Ennemies/EnnemieMouve2.h"
#include "Components/Ennemies/EnnemieTir2.h"
#include "Components/Boss/BossMouve.h"
#include "Components/Boss/BossTir.h"
#include "Components/Boss/Phase2.h"
#include "Components/Boss/ColisionBoxBoss.h"

LevelTest::LevelTest() {

	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("Player", "Asset/image/Player.png");
	ressourceModule->AddTexture("Balles", "Asset/image/balle.png");
	ressourceModule->AddTexture("Enemies", "Asset/image/Enemies.png");
	ressourceModule->AddTexture("Boss", "Asset/image/Boss.png");
	ressourceModule->AddTexture("Obstacle", "Asset/image/Obstacle.png");
	ressourceModule->AddTexture("Nuage", "Asset/image/nuage.png");
	ressourceModule->AddTexture("Heal", "Asset/Bonus/Heal.png");
	ressourceModule->AddTexture("speedBullet", "Asset/Bonus/speedBullet.png");
	ressourceModule->AddTexture("invicible", "Asset/Bonus/invicible.png");
	ressourceModule->AddTexture("damage", "Asset/Bonus/damage.png");
	ressourceModule->AddTexture("healthmax", "Asset/Bonus/healthmax.png");
	ressourceModule->AddFont("Arial", "Asset/font/light-arial.ttf");
	ressourceModule->AddBuffer("Beam", "Asset/son/laserBeam.mp3");
	ressourceModule->AddBuffer("laser", "Asset/son/laser.mp3");
	ressourceModule->AddBuffer("music", "Asset/son/Ground.mp3");
	AddCalque();
	AddCalque();
	AddCalque();
	AddCalque();
	GameObject* Background = new GameObject();
	gameObjects[0].push_back(Background);
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/chemin.png");
	Background->SetPosition(0, -2000);
	Background->SetScale(8.45, 6);
	Scrolling* scrolling = Background->CreateComponent<Scrolling>(1,20);


	Entity* player = new Entity("Player",1);
	player->SetBulletSpeed(500);
	player->SetScale(0.25, 0.25);
	player->SetHealthMax(100);
	player->Heal(100);
	player->SetDamage(50);
	player->SetShootCooldownMax(1);
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({0,0}, {414,370}));
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	ColisionBoxPlayer* colisionBoxPlayer2 = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 10,70 });
	colisionBoxPlayer2->Init({ 60,10 });
	player->CreateComponent<FrameInvincible>();
	player->CreateComponent<PlayerShoot>();
	player->CreateComponent<Score>(600,700,ressourceModule->GetFont("Arial"));
	Audio* audioPlayer = player->CreateComponent<Audio>();
	audioPlayer->load("music");
	audioPlayer->loop("music");
	audioPlayer->load("laser");
	
	AddGameObject(player, 1);

	HUD* barreHp = new HUD(player);
	barreHp->SetPosition(10, 765);
	barreHp->CreateComponent<BarreHP>(200.f, 20.f);
	AddGameObject(barreHp, 3);

	Entity* Boss = new Entity(5, "Ennemie",2);
	Boss->SetBulletSpeed(1000);
	Boss->SetScale(1, 1);
	Boss->SetDamage(30);
	Boss->SetHealthMax(249.9);
	Boss->Heal(249.9);
	Boss->SetSpeed(40);
	Boss->SetRotation(-90);
	Boss->CreateComponent<BossMouve>(sf::Vector2f(400,100));
	ColisionBoxBoss* colisionBoxBoss = Boss->CreateComponent<ColisionBoxBoss>();
	colisionBoxBoss->Init({ 165 - 18,225 - 77 });
	Boss->SetPosition(400, -100);
	SpriteRender* spriteBoss = Boss->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Boss"), sf::IntRect({ 18,77 }, { 165-18,225-77 }));
	spriteBoss->rotation = 90;
	Boss->CreateComponent<BossTir>();
	Boss->CreateComponent<Phase2>();
	AddGameObject(Boss, 1);

	Entity* Obstacle = new Entity("Obstacle");
	Obstacle->SetRotation(90);
	Obstacle->SetScale(0.5,0.5);
	Obstacle->CreateComponent<Scrolling>(1.10,20);
	ColisionBoxDefaut* colisionBoxObstacle = Obstacle->CreateComponent<ColisionBoxDefaut>();
	colisionBoxObstacle->Init({ 203,194 });
	Obstacle->SetPosition(600, 100);
	SpriteRender* spriteObstacle = Obstacle->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Obstacle"), sf::IntRect({ 0,2 }, { 203,196-2 }));
	spriteObstacle->rotation = -90;
	AddGameObject(Obstacle, 1);

	
	GameObject* spawnerCloud = new GameObject("SpawnerNuage");
	SpawnerNuage* spawn = spawnerCloud->CreateComponent<SpawnerNuage>(10);
	AddGameObject(spawnerCloud, 2);
	GameObject* spawnerPig = new GameObject("SpawnerCochon");
	spawnerPig->CreateComponent<SpawnerCochon>(30);
	AddGameObject(spawnerPig, 1);
}
