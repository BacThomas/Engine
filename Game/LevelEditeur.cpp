#include "LevelEditeur.h"
#include "Entity.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBoxDefaut.h"
#include "PlayerShoot.h"
#include "ShootEnemie.h"
#include "Audio.h"
#include "Scrolling.h"
#include "SpawnerNuage.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "EnnemieMouve.h"
#include <fstream>
#include "EnnemieMouve2.h"

LevelEditeur::LevelEditeur()
{
	srand(time(NULL));
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("Player", "Asset/image/Player.png");
	ressourceModule->AddTexture("Balles", "Asset/image/balle.png");
	sf::Vector2f lst_pos[] = { {100,-200},{700,-200},{-200,300},{900,300} };
	AddCalque();
	AddCalque();
	AddCalque();
	GameObject* Background = new GameObject();
	gameObjects[0].push_back(Background);
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/chemin.png");
	Background->SetPosition(0, -2000);
	Background->SetScale(8.4, 6);
	Scrolling* scrolling = Background->CreateComponent<Scrolling>(1,20);
	std::ifstream fichier("Asset/Test.txt");
	if (!fichier) { // vérifier si le fichier s'est bien ouvert
		std::cerr << "Erreur : impossible d'ouvrir le fichier." << std::endl;
	}

	std::string mot;
	float activationCooldown;
	int nb_ennemie;
	int k;
	float rotation;
	float rotation_offset;
	Entity* ennemie;
	while (fichier >> mot) {

		fichier >> activationCooldown;
		fichier >> nb_ennemie;
		for (int i = 0; i < nb_ennemie; i++) {
			k = rand() % 4;
			if (k <= 1)
			{
				rotation = -90;
				rotation_offset = 0;
			}
			else if (k == 2)
			{
				rotation = 180;
				rotation_offset = 90;
			}

			else
			{
				rotation = 0;
				rotation_offset = -90;
			}
			if (mot == "E1") {
				ennemie = new Entity(activationCooldown + i+3, "Ennemie");
				ennemie->SetSpeed(50);
				ennemie->SetBulletSpeed(-500);
				ennemie->SetScale(1, 1);
				ColisionBox* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxDefaut>();
				colisionBoxEnemie1->Init({ 102,88 });
				ennemie->SetPosition(lst_pos[k].x + rand()%100-50, lst_pos[k].y + rand() % 100 - 50);
				SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 0,0 }, { 102,88 }));
				spriteEnemie->rotation = rotation + rotation_offset;
				EnnemieMouve* ennemiemouve = ennemie->CreateComponent<EnnemieMouve>();
				ennemie->SetRotation(rotation);
				ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
				AddGameObject(ennemie, 1);

			}
			else if (mot == "E2") {
				fichier >> activationCooldown;
				ennemie = new Entity(activationCooldown + i+3, "Ennemie");
				ennemie->SetSpeed(50);
				ennemie->SetBulletSpeed(-250);
				ennemie->SetScale(1, 1);
				ColisionBox* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxDefaut>();
				colisionBoxEnemie1->Init({ 102,88 });
				ennemie->SetPosition(lst_pos[k].x + rand() % 100 - 50, lst_pos[k].y + rand() % 100 - 50);
				SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 112,0 }, { 218 - 112,89 }));
				spriteEnemie->rotation = rotation + rotation_offset;
				EnnemieMouve2* ennemiemouve = ennemie->CreateComponent<EnnemieMouve2>(sf::Vector2f({400,400}));
				ennemie->SetRotation(rotation);
				ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
				AddGameObject(ennemie, 1);
			}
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

	Entity* player = new Entity("Player");
	player->SetBulletSpeed(500);
	player->SetScale(0.25, 0.25);
	ColisionBoxDefaut* colisionBoxPlayer = player->CreateComponent<ColisionBoxDefaut>();
	ColisionBoxDefaut* colisionBoxPlayer2 = player->CreateComponent<ColisionBoxDefaut>();
	colisionBoxPlayer->Init({ 10,70 });
	colisionBoxPlayer2->Init({ 60,10 });
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({ 0,0 }, { 414,370 }));
	PlayerShoot* shoot = player->CreateComponent<PlayerShoot>();
	AddGameObject(player, 1);

	

	
	GameObject* spawnerCloud = new GameObject("SpawnerNuage");
	SpawnerNuage* spawn = spawnerCloud->CreateComponent<SpawnerNuage>(10);
	AddGameObject(spawnerCloud, 2);

	/*Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");*/
}
