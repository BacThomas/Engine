#include "LevelEditeur.h"
#include "Entity.h"
#include "SpriteRender.h"
#include "Components/Player/InputPlayer.h"
#include "Components/ColisionBoxDefaut.h"
#include "Components/Player/PlayerShoot.h"
#include "Components/Ennemies/ShootEnemie.h"
#include "Audio.h"
#include "Components/Scrolling.h"
#include "Components/SpawnerNuage.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "Components/Ennemies/EnnemieMouve.h"
#include <fstream>
#include <sstream>
#include "Components/Ennemies/EnnemieMouve2.h"
#include "Components/Ennemies/ColisionBoxEnnemie.h"
#include "Components/Ennemies/EnnemieTir2.h"
#include "Components/Player/ColisionBoxPlayer.h"
#include "Components/HUD.h"
#include "Components/BarreHP.h"
#include "Components/FrameInvincible.h"
#include <Components/Score.h>
#include <Components/Boss/BossMouve.h>
#include <Components/Boss/ColisionBoxBoss.h>
#include <Components/Boss/BossTir.h>
#include <Components/Boss/Phase2.h>
#include <Components/SpawnerCochon.h>
LevelEditeur::LevelEditeur()
{
	srand(time(NULL));
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddTexture("Player", "Asset/image/Player.png");
	ressourceModule->AddTexture("Balles", "Asset/image/balle.png");
	ressourceModule->AddTexture("Boss", "Asset/image/Boss.png");
	ressourceModule->AddTexture("Ennemies", "Asset/image/Enemies.png");
	ressourceModule->AddTexture("Nuage", "Asset/image/nuage.png");
	ressourceModule->AddTexture("Obstacle", "Asset/image/obstacle.png");
	ressourceModule->AddFont("Arial", "Asset/font/light-arial.ttf");
	ressourceModule->AddBuffer("Beam", "Asset/son/laserBeam.mp3");
	ressourceModule->AddBuffer("laser", "Asset/son/laser.mp3");
	ressourceModule->AddBuffer("music", "Asset/son/Ground.mp3");
	sf::Vector2f lst_pos[] = { {100,-200},{700,-200},{-200,300},{900,300} };
	AddCalque();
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

	std::string ligne;
	std::string type;
	float activationCooldown;
	int nb_ennemie;
	int k;
	float rotation;
	float rotation_offset;
	Entity* ennemie;
	while (std::getline(fichier,ligne)) {
		if (ligne == "")continue;
		if (ligne[0] == '#')continue;

		std::stringstream sstream(ligne);
		if(sstream >> type >> activationCooldown >> nb_ennemie)
		{
			for (int i = 0; i < nb_ennemie; i++) {
				k = rand() % 4;
				if (k <= 1)
				{
					rotation = -90;
				}
				else if (k == 2)
				{
					rotation = 180;
				}
				else
				{
					rotation = 0;
				}
				if (type == "E1") {
					ennemie = new Entity(activationCooldown + i, "Ennemie");
					ennemie->SetBulletSpeed(500);
					ennemie->SetScale(1, 1);
					ennemie->SetDamage(15);
					ennemie->SetHealthMax(30);
					ennemie->Heal(30);
					ennemie->SetSpeed(40);
					ennemie->SetRotation(rotation);
					EnnemieMouve* ennemiemouve = ennemie->CreateComponent<EnnemieMouve>();
					ColisionBoxEnnemie* colisionBoxEnemie1 = ennemie->CreateComponent<ColisionBoxEnnemie>();
					colisionBoxEnemie1->Init({ 102,88 });
					ennemie->SetPosition(lst_pos[k].x + rand() % 100 - 50, lst_pos[k].y + rand() % 100 - 50);
					SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Ennemies"), sf::IntRect({ 0,0 }, { 102,88 }));
					spriteEnemie->rotation = -90;
					ShootEnemie* shootEnemie = ennemie->CreateComponent<ShootEnemie>();
					AddGameObject(ennemie, 1);

				}
				else if (type == "E2") {
					ennemie = new Entity(activationCooldown + i, "Ennemie");
					ennemie->SetBulletSpeed(500);
					ennemie->SetScale(1, 1);
					ennemie->SetDamage(12);
					ennemie->SetHealthMax(45);
					ennemie->Heal(45);
					ennemie->SetSpeed(30);
					ennemie->SetRotation(rotation);
					EnnemieMouve2* ennemiemouve2 = ennemie->CreateComponent<EnnemieMouve2>(sf::Vector2f({ 400,400 }));
					ColisionBoxEnnemie* colisionBoxEnemie2 = ennemie->CreateComponent<ColisionBoxEnnemie>();
					colisionBoxEnemie2->Init({ 218 - 112,89 });
					ennemie->SetPosition(lst_pos[k].x + rand() % 100 - 50, lst_pos[k].y + rand() % 100 - 50);
					SpriteRender* spriteEnemie2 = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Ennemies"), sf::IntRect({ 112,0 }, { 218 - 112,89 }));
					spriteEnemie2->rotation = -90;
					ShootEnemie* shootEnemie2 = ennemie->CreateComponent<ShootEnemie>();
					AddGameObject(ennemie, 1);
				}
				else if (type == "E3") {
					ennemie = new Entity(activationCooldown + i, "Ennemie");
					ennemie->SetBulletSpeed(500);
					ennemie->SetScale(1, 1);
					ennemie->SetDamage(20);
					ennemie->SetHealthMax(15);
					ennemie->Heal(15);
					ennemie->SetSpeed(55);
					ennemie->SetRotation(rotation);
					EnnemieMouve* ennemiemouve3 = ennemie->CreateComponent<EnnemieMouve>();
					ColisionBoxEnnemie* colisionBoxEnemie3 = ennemie->CreateComponent<ColisionBoxEnnemie>();
					colisionBoxEnemie3->Init({ 541 - 456,68 });
					ennemie->SetPosition(lst_pos[k].x + rand() % 100 - 50, lst_pos[k].y + rand() % 100 - 50);
					SpriteRender* spriteEnemie3 = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Ennemies"), sf::IntRect({ 456,0 }, { 541 - 456,68 }));
					spriteEnemie3->rotation = -90;
					ennemie->CreateComponent<EnnemieTir2>();
					AddGameObject(ennemie, 1);
				}
				else if (type == "Boss") {
					ennemie = new Entity(activationCooldown, "Boss", 2);
					ennemie->SetBulletSpeed(1000);
					ennemie->SetScale(1, 1);
					ennemie->SetDamage(25);
					ennemie->SetHealthMax(999);
					ennemie->Heal(999);
					ennemie->SetSpeed(50);
					ennemie->SetRotation(-90);
					ennemie->CreateComponent<BossMouve>(sf::Vector2f(400, 100));
					ColisionBoxBoss* colisionBoxBoss = ennemie->CreateComponent<ColisionBoxBoss>();
					colisionBoxBoss->Init({ 165 - 18,225 - 77 });
					ennemie->SetPosition(400, -100);
					SpriteRender* spriteBoss = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Boss"), sf::IntRect({ 18,77 }, { 165 - 18,225 - 77 }));
					spriteBoss->rotation = 90;
					ennemie->CreateComponent<BossTir>();
					ennemie->CreateComponent<Phase2>();
					Audio* audioEnnemie = ennemie->CreateComponent<Audio>();
					audioEnnemie->load("Beam");
					audioEnnemie->load("laser");
					AddGameObject(ennemie, 1);

					HUD* barreHp = new HUD(ennemie);
					barreHp->SetPosition(5, 10);
					barreHp->CreateComponent<BarreHP>(790.f, 10.f, ressourceModule->GetFont("Arial"));
					AddGameObject(barreHp, 3);
				}
				else if (type == "S1") {
					GameObject* spawner = new GameObject("SpawnerNuage");
					SpawnerNuage* spawn = spawner->CreateComponent<SpawnerNuage>(activationCooldown);
					AddGameObject(spawner, 2);
				}
				else if (type == "S2") {
					GameObject* spawner = new GameObject("SpawnerCochon");
					spawner->CreateComponent<SpawnerCochon>(activationCooldown);
					AddGameObject(spawner, 2);
				}
			}
		}
		else {
			std::cout << "erreur mauvais format";
		}
	}

	fichier.close(); // fermeture du fichier


	Entity* player = new Entity("Player",1);
	player->SetBulletSpeed(500);
	player->SetScale(0.25, 0.25);
	player->SetHealthMax(100);
	player->Heal(100);
	player->SetDamage(10);
	player->SetShootCooldownMax(1);
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	ColisionBoxPlayer* colisionBoxPlayer2 = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 10,70 });
	colisionBoxPlayer2->Init({ 60,10 });
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({ 0,0 }, { 414,370 }));
	Audio* audioPlayer = player->CreateComponent<Audio>();
	audioPlayer->load("music");
	audioPlayer->loop("music");
	audioPlayer->load("laser");
	player->CreateComponent<FrameInvincible>();
	PlayerShoot* shoot = player->CreateComponent<PlayerShoot>();
	AddGameObject(player, 1);

	GameObject* score = new GameObject("Score",3);
	score->CreateComponent<Score>(600, 700, ressourceModule->GetFont("Arial"));
	AddGameObject(score, 3);
	HUD* barreHp = new HUD(player);
	barreHp->SetPosition(10, 765);
	barreHp->CreateComponent<BarreHP>(200.f, 20.f, ressourceModule->GetFont("Arial"));
	AddGameObject(barreHp, 3);
}
