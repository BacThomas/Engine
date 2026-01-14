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
#include "Ennemie.h"
#include "ShootEnemie.h"
#include "EnnemieMouve.h"
#include "ColisionModule.h"
Level1::Level1() {

	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ColisionModule* colisionModule = Engine::GetInstance()->GetModuleManager()->GetModule<ColisionModule>();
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

	Entity* player = new Entity("Player");
	player->SetBulletSpeed(500);
	player->SetScale(0.25, 0.25);
	player->SetHealthMax(100);
	player->Heal(100);
	player->SetDamage(10);
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({0,0}, {414,370}));
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	ColisionBoxPlayer* colisionBoxPlayer2 = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 10,70 });
	colisionBoxPlayer2->Init({ 60,10 });
	colisionModule->colisionBoxs.push_back(colisionBoxPlayer);
	colisionModule->colisionBoxs.push_back(colisionBoxPlayer2);
	PlayerShoot* shoot = player->CreateComponent<PlayerShoot>();
	gameObjects[1].push_back(player);
	

	Ennemie* ennemie = new Ennemie(5,"Ennemie");
	ennemie->SetBulletSpeed(-500);
	ennemie->SetScale(1, 1);
	ennemie->SetDamage(15);
	ennemie->SetHealthMax(30);
	ennemie->Heal(30);
	ennemie->SetSpeed(40);
	ennemie->SetRotation(90);
	EnnemieMouve* ennemiemouve = ennemie->CreateComponent<EnnemieMouve>();
	ColisionBox* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxPlayer>();
	colisionBoxEnemie1->Init({ 102,88 });
	colisionModule->colisionBoxs.push_back(colisionBoxEnemie1);
	ennemie->SetPosition(300, 100);
	SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 0,0 }, { 102,88 }));
	spriteEnemie->rotation = 90;
	ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
	gameObjects[1].push_back(ennemie);

	Ennemie* ennemie2 = new Ennemie(5, "Ennemie");
	ennemie2->SetBulletSpeed(-500);
	ennemie2->SetScale(1, 1);
	ennemie2->SetDamage(14);
	ennemie2->SetHealthMax(45);
	ennemie2->Heal(45);
	ennemie2->SetSpeed(30);
	ennemie2->SetRotation(90);
	EnnemieMouve* ennemiemouve2 = ennemie2->CreateComponent<EnnemieMouve>();
	ColisionBoxPlayer* colisionBoxEnemie2 = ennemie2->CreateComponent<ColisionBoxPlayer>();
	colisionBoxEnemie2->Init({ 218 - 112,89 });
	colisionModule->colisionBoxs.push_back(colisionBoxEnemie2);
	ennemie2->SetPosition(400, 100);
	SpriteRender* spriteEnemie2 = ennemie2->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 112,0 }, { 218-112,89 }));
	spriteEnemie2->rotation = 90;
	ShootEnemie* shootEnemie2 = ennemie2->CreateComponent<ShootEnemie>();
	gameObjects[1].push_back(ennemie2);

	Ennemie* ennemie3 = new Ennemie(5, "Ennemie");
	ennemie3->SetBulletSpeed(-500);
	ennemie3->SetScale(1, 1);
	ennemie3->SetDamage(16);
	ennemie3->SetHealthMax(15);
	ennemie3->Heal(15);
	ennemie3->SetSpeed(55);
	ennemie3->SetRotation(90);
	EnnemieMouve* ennemiemouve3 = ennemie3->CreateComponent<EnnemieMouve>();
	ColisionBoxPlayer* colisionBoxEnemie3 = ennemie3->CreateComponent<ColisionBoxPlayer>();
	colisionBoxEnemie3->Init({ 541 - 456,68 });
	colisionModule->colisionBoxs.push_back(colisionBoxEnemie3);
	ennemie3->SetPosition(500, 100);
	SpriteRender* spriteEnemie3 = ennemie3->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 456,0 }, { 541-456,68 })); 
	spriteEnemie3->rotation = 90;
	ShootEnemie* shootEnemie3 = ennemie3->CreateComponent<ShootEnemie>();
	gameObjects[1].push_back(ennemie3);

	GameObject* spawnerCloud = new GameObject();
	Spawner* spawn = spawnerCloud->CreateComponent<Spawner>();
	gameObjects[2].push_back(spawnerCloud);

	/*Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");*/

	
}


