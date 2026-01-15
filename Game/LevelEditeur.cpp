#include "LevelEditeur.h"
#include "Entity.h"
#include "Ennemie.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBoxPlayer.h"
#include "PlayerShoot.h"
#include "ShootEnemie.h"
#include "Audio.h"
#include "Scrolling.h"
#include "Spawner.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "EnnemieMouve.h"
#include <fstream>

LevelEditeur::LevelEditeur()
{
	srand(time(NULL));
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("Player", "Asset/image/Player.png");
	ressourceModule->AddTexture("Balles", "Asset/image/balle.png");
	sf::Vector2f lst_pos[] = { {100,100},{700,100},{100,400},{700,400} };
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
	std::ifstream fichier("Asset/Test.txt");
	if (!fichier) { // vérifier si le fichier s'est bien ouvert
		std::cerr << "Erreur : impossible d'ouvrir le fichier." << std::endl;
	}

	std::string mot;
	float activationCooldown;
	int nb;
	float rotation;
	Ennemie* ennemie;
	while (fichier >> mot) { 
		nb = rand() % 4;
		if (nb <= 1)
			rotation = 180;
		else if (nb == 2)
			rotation = 90;
		else
			rotation = -90;
		if (mot == "E1") {
			fichier >> activationCooldown;
			ennemie = new Ennemie(activationCooldown, "Ennemie");
			ennemie->SetSpeed(50);
			ennemie->SetBulletSpeed(-500);
			ennemie->SetScale(1, 1);
			ColisionBox* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxPlayer>();
			colisionBoxEnemie1->Init({ 102,88 });
			ennemie->SetPosition(lst_pos[nb].x, lst_pos[nb].y);
			SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 0,0 }, { 102,88 }));
			EnnemieMouve* ennemiemouve = ennemie->CreateComponent<EnnemieMouve>();
			ennemie->SetRotation(rotation);
			ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
			AddGameObject(ennemie, 1);
		}
		else if (mot == "E2") {
			fichier >> activationCooldown;
			ennemie = new Ennemie(activationCooldown, "Ennemie");
			ennemie->SetSpeed(50);
			ennemie->SetBulletSpeed(-250);
			ennemie->SetScale(1, 1);
			ColisionBox* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxPlayer>();
			colisionBoxEnemie1->Init({ 102,88 });
			ennemie->SetPosition(lst_pos[nb].x, lst_pos[nb].y);
			SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 112,0 }, { 218 - 112,89 }));
			EnnemieMouve* ennemiemouve = ennemie->CreateComponent<EnnemieMouve>();
			ennemie->SetRotation(rotation);
			ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
			AddGameObject(ennemie, 1);
		}
		std::cout << std::endl;
	}

	fichier.close(); // fermeture du fichier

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
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({ 0,0 }, { 414,370 }));
	PlayerShoot* shoot = player->CreateComponent<PlayerShoot>();
	gameObjects[1].push_back(player);

	

	GameObject* spawnerCloud = new GameObject();
	Spawner* spawn = spawnerCloud->CreateComponent<Spawner>();
	gameObjects[2].push_back(spawnerCloud);

	/*Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");*/
}
