#include "Level1.h"
#include "Entity.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBox.h"
#include "ColisionBoxDefaut.h"
#include "ColisionBoxEnnemie.h"
#include "PlayerShoot.h"
#include "Audio.h"
#include "Scrolling.h"
#include "SpawnerNuage.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "ShootEnemie.h"
#include "EnnemieMouve.h"
#include "ColisionModule.h"
#include "BarreHP.h"
#include "Score.h"
#include "ColisionBoxPlayer.h"
#include "FrameInvincible.h"
#include "TimerUpdater.h"
#include "SpawnerCochon.h"
#include "HUD.h"
#include "EnnemieMouve2.h"
#include "EnnemieTir2.h"
#include "BossMouve.h"
#include "BossTir.h"
#include "Phase2.h"
#include "PowerUp.h"
Level1::Level1() {

	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("Player", "Asset/image/Player.png");
	ressourceModule->AddTexture("Balles", "Asset/image/balle.png");
	ressourceModule->AddTexture("Enemies", "Asset/image/Enemies.png");
	ressourceModule->AddTexture("Boss", "Asset/image/Boss.png");
	ressourceModule->AddTexture("Obstacle", "Asset/image/Obstacle.png");
	ressourceModule->AddTexture("Nuage", "Asset/image/nuage.png");
	ressourceModule->AddFont("Arial", "Asset/font/light-arial.ttf");
	ressourceModule->AddTexture("Heal", "Asset/Bonus/Heal.png");
	ressourceModule->AddTexture("speedBullet", "Asset/Bonus/speedBullet.png");
	ressourceModule->AddTexture("invicible", "Asset/Bonus/invicible.png");
	ressourceModule->AddTexture("damage", "Asset/Bonus/damage.png");
	ressourceModule->AddTexture("healthmax", "Asset/Bonus/healthmax.png");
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


	Entity* player = new Entity("Player");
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
	
	AddGameObject(player, 1);

	HUD* barreHp = new HUD(player);
	barreHp->SetPosition(10, 765);
	barreHp->CreateComponent<BarreHP>(200.f, 20.f);
	AddGameObject(barreHp, 3);

	

	/*Entity* ennemie = new Entity(5,"Ennemie");
	ennemie->SetBulletSpeed(500);
	ennemie->SetScale(1, 1);
	ennemie->SetDamage(15);
	ennemie->SetHealthMax(30);
	ennemie->Heal(30);
	ennemie->SetSpeed(40);
	ennemie->SetRotation(-90);
	EnnemieMouve* ennemiemouve = ennemie->CreateComponent<EnnemieMouve>();
	ColisionBoxEnnemie* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxEnnemie>();
	colisionBoxEnemie1->Init({ 102,88 });
	ennemie->SetPosition(300, 100);
	SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 0,0 }, { 102,88 }));
	spriteEnemie->rotation = -90;
	ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
	AddGameObject(ennemie, 1);

	Entity* ennemie2 = new Entity(5, "Ennemie");
	ennemie2->SetBulletSpeed(500);
	ennemie2->SetScale(1, 1);
	ennemie2->SetDamage(14);
	ennemie2->SetHealthMax(45);
	ennemie2->Heal(45);
	ennemie2->SetSpeed(30);
	ennemie2->SetRotation(-90);
	EnnemieMouve2* ennemiemouve2 = ennemie2->CreateComponent<EnnemieMouve2>(sf::Vector2f({ 400,400 }));
	ColisionBoxEnnemie* colisionBoxEnemie2 = ennemie2->CreateComponent<ColisionBoxEnnemie>();
	colisionBoxEnemie2->Init({ 218 - 112,89 });
	ennemie2->SetPosition(400, 100);
	SpriteRender* spriteEnemie2 = ennemie2->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 112,0 }, { 218-112,89 }));
	spriteEnemie2->rotation = -90;
	ShootEnemie* shootEnemie2 = ennemie2->CreateComponent<ShootEnemie>();
	AddGameObject(ennemie2, 1);

	Entity* ennemie3 = new Entity(5, "Ennemie");
	ennemie3->SetBulletSpeed(500);
	ennemie3->SetScale(1, 1);
	ennemie3->SetDamage(16);
	ennemie3->SetHealthMax(15);
	ennemie3->Heal(15);
	ennemie3->SetSpeed(55);
	ennemie3->SetRotation(-90);
	EnnemieMouve* ennemiemouve3 = ennemie3->CreateComponent<EnnemieMouve>();
	ColisionBoxEnnemie* colisionBoxEnemie3 = ennemie3->CreateComponent<ColisionBoxEnnemie>();
	colisionBoxEnemie3->Init({ 541 - 456,68 });
	ennemie3->SetPosition(500, 100);
	SpriteRender* spriteEnemie3 = ennemie3->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 456,0 }, { 541-456,68 })); 
	spriteEnemie3->rotation = -90;
	ennemie3->CreateComponent<EnnemieTir2>();
	AddGameObject(ennemie3, 1);*/

	Entity* Boss = new Entity(5, "Ennemie",2);
	Boss->SetBulletSpeed(1000);
	Boss->SetScale(1, 1);
	Boss->SetDamage(30);
	Boss->SetHealthMax(249.9);
	Boss->Heal(249.9);
	Boss->SetSpeed(40);
	Boss->SetRotation(-90);
	Boss->CreateComponent<BossMouve>(sf::Vector2f(400,100));
	ColisionBoxEnnemie* colisionBoxBoss = Boss->CreateComponent<ColisionBoxEnnemie>();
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

	GameObject* heal = new GameObject();
	SpriteRender* spriteHeal = heal->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Heal"), sf::IntRect({ 0,0 }, { 68,68 }));
	PowerUp* powerHeal = heal->CreateComponent<PowerUp>();
	powerHeal->Init({ 68,68 });
	powerHeal->health = 10;
	AddGameObject(heal, 3);
	heal->SetPosition(200, 100);

	GameObject* healthmax = new GameObject();
	SpriteRender* spriteHealthmax = healthmax->CreateComponent<SpriteRender>(ressourceModule->GetTexture("healthmax"), sf::IntRect({ 0,0 }, { 70,70 }));
	PowerUp* powerHealthmax = healthmax->CreateComponent<PowerUp>();
	powerHealthmax->Init({ 70,70 });
	powerHealthmax->healthMax = 15;
	powerHealthmax->health = 15;
	AddGameObject(healthmax, 3);
	healthmax->SetPosition(200, 170);

	GameObject* speedbullet = new GameObject();
	SpriteRender* spriteSpeedBullet = speedbullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("speedBullet"), sf::IntRect({ 0,0 }, { 70,68 }));
	PowerUp* powerSpeedBullet = speedbullet->CreateComponent<PowerUp>();
	powerSpeedBullet->Init({ 70,68 });
	powerSpeedBullet->bulletSpeed = 150;
	powerSpeedBullet->shootCooldownMax = 0.2;
	AddGameObject(speedbullet, 3);
	speedbullet->SetPosition(200, 200);

	GameObject* damage = new GameObject();
	SpriteRender* spriteDamage = damage->CreateComponent<SpriteRender>(ressourceModule->GetTexture("damage"), sf::IntRect({ 0,0 }, { 70,70 }));
	PowerUp* powerDamage = damage->CreateComponent<PowerUp>();
	powerDamage->Init({ 70,70 });
	powerDamage->damage = 50;
	AddGameObject(damage, 3);
	damage->SetPosition(200, 270);

	/*Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");*/

	

}
