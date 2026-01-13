#include "Level1.h"
#include "Entity.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBox.h"
#include "ColisionBoxPlayer.h"
#include "PlayerShoot.h"
#include "Audio.h"
#include "Scrolling.h"
#include "Spawner.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "Enemie.h"
#include "ShootEnemie.h"
Level1::Level1() {

	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("Player", "Asset/image/Player.png");
	ressourceModule->AddTexture("Balles", "Asset/image/balle.png");
	ressourceModule->AddTexture("Enemies", "Asset/image/Enemies.png");
	AddCalque();
	AddCalque();
	AddCalque();
	GameObject* Background = new GameObject();
	gameObjects[0].push_back(Background);
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/chemin.png");
	Background->SetPosition(0, -2000);
	Background->SetScale(8.4, 6);
	Scrolling* scrolling = Background->CreateComponent<Scrolling>();

	// boss map pour phase 2

	/* GameObject* Background2 = new GameObject();
	gameObjects.push_back(Background2);
	SpriteRender* Texturebackgroud2 = Background2->CreateComponent< SpriteRender>();
	Texturebackgroud2->LoadTexture("Asset/image/ciel.png");
	Background2->SetPosition(400, 400);
	Background2->SetScale(2.3, 2.4);*/

	Entity* player = new Entity();
	player->SetBulletSpeed(500);
	player->SetScale(0.25, 0.25);
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 20,20 });
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({0,0}, {414,370}));
	PlayerShoot* shoot = player->CreateComponent<PlayerShoot>();
	gameObjects[1].push_back(player);
	

	Enemie* enemie = new Enemie(5);
	enemie->SetBulletSpeed(-500);
	enemie->SetScale(1, 1);
	ColisionBox* colisionBoxEnemie1 = enemie->CreateComponent<ColisionBoxPlayer>();
	colisionBoxEnemie1->Init({ 102,88 });
	colisionBoxEnemie1->name = "Ennemie";
	enemie->SetPosition(300, 100);
	SpriteRender* spriteEnemie = enemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 0,0 }, { 102,88 }));
	enemie->SetRotation(180);
	ShootEnemie* shootEnemie = enemie->CreateComponent<ShootEnemie>();
	gameObjects[1].push_back(enemie);

	Enemie* enemie2 = new Enemie(5);
	enemie2->SetBulletSpeed(-500);
	enemie2->SetScale(1, 1);
	//ColisionBoxPlayer* colisionBoxEnemie = enemie2->CreateComponent<ColisionBoxPlayer>();
	//colisionBoxEnemie->Init({ 20,20 });
	enemie2->SetPosition(400, 100);
	SpriteRender* spriteEnemie2 = enemie2->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 112,0 }, { 218-112,89 }));//112, 218;h89
	enemie2->SetRotation(180);
	ShootEnemie* shootEnemie2 = enemie2->CreateComponent<ShootEnemie>();
	gameObjects[1].push_back(enemie2);

	Enemie* enemie3 = new Enemie(5);
	enemie3->SetBulletSpeed(-500);
	enemie3->SetScale(1, 1);
	//ColisionBoxPlayer* colisionBoxEnemie = enemie3->CreateComponent<ColisionBoxPlayer>();
	//colisionBoxEnemie->Init({ 20,20 });
	enemie3->SetPosition(500, 100);
	SpriteRender* spriteEnemie3 = enemie3->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 456,0 }, { 541-456,68 })); //456, 541;h 68
	enemie3->SetRotation(180);
	ShootEnemie* shootEnemie3 = enemie3->CreateComponent<ShootEnemie>();
	gameObjects[1].push_back(enemie3);

	GameObject* spawnerCloud = new GameObject();
	Spawner* spawn = spawnerCloud->CreateComponent<Spawner>();
	gameObjects[2].push_back(spawnerCloud);

	/*Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");*/

	
}


