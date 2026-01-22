#include "SceneIntro.h"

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
#include "ColisionBoxPowerUp.h"
SceneIntro::SceneIntro() {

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
	/*	GameObject* Background = new GameObject();
		gameObjects[0].push_back(Background);
		SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
		Texturebackgroud->LoadTexture("Asset/image/chemin.png");
		Background->SetPosition(0, -2000);
		Background->SetScale(8.45, 6);*/


		Entity* player = new Entity("Player");
		player->SetScale(0.25, 0.25);
		player->SetHealthMax(100);
		player->Heal(50);
		InputPlayer* input = player->CreateComponent<InputPlayer>();
		SpriteRender* sprite = player->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Player"), sf::IntRect({ 0,0 }, { 414,370 }));
		player->SetPosition(400, 700);
		AddGameObject(player, 1);

		HUD* barreHp = new HUD(player);
		barreHp->SetPosition(10, 765);
		barreHp->CreateComponent<BarreHP>(200.f, 20.f);
		AddGameObject(barreHp, 3);



		Entity* ennemie = new Entity(5,"Ennemie");

		ennemie->SetRotation(-90);
		ennemie->SetPosition(250, 100);
		SpriteRender* spriteEnemie = ennemie->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 0,0 }, { 102,88 }));
		spriteEnemie->rotation = -90;
		AddGameObject(ennemie, 1);

		Entity* ennemie2 = new Entity(5, "Ennemie");
		ennemie2->SetRotation(-90);
		ennemie2->SetPosition(370, 100);
		SpriteRender* spriteEnemie2 = ennemie2->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 112,0 }, { 218-112,89 }));
		spriteEnemie2->rotation = -90;
		AddGameObject(ennemie2, 1);

		Entity* ennemie3 = new Entity(5, "Ennemie");
		ennemie3->SetRotation(-90);
		ennemie3->SetPosition(490, 100);
		SpriteRender* spriteEnemie3 = ennemie3->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Enemies"), sf::IntRect({ 456,0 }, { 541-456,68 }));
		spriteEnemie3->rotation = -90;
		AddGameObject(ennemie3, 1);

		Entity* Boss = new Entity(5, "Ennemie", 2);
		Boss->SetPosition(90, 100);
		SpriteRender* spriteBoss = Boss->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Boss"), sf::IntRect({ 18,77 }, { 165 - 18,225 - 77 }));

		AddGameObject(Boss, 1);

		Entity* Obstacle = new Entity("Obstacle");
		Obstacle->SetRotation(90);
		Obstacle->SetScale(0.5, 0.5);
		Obstacle->SetPosition(700, 100);
		SpriteRender* spriteObstacle = Obstacle->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Obstacle"), sf::IntRect({ 0,2 }, { 203,196 - 2 }));
		spriteObstacle->rotation = -90;
		AddGameObject(Obstacle, 1);


		GameObject* heal = new GameObject();
		heal->SetScale(0.8, 0.8);
		SpriteRender* spriteHeal = heal->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Heal"), sf::IntRect({ 0,0 }, { 68,68 }));
		ColisionBoxPowerUp* powerHeal = heal->CreateComponent<ColisionBoxPowerUp>();
		powerHeal->Init({ 68,68 });
		powerHeal->health = 10;
		AddGameObject(heal, 3);
		heal->SetPosition(200, 400);

		GameObject* healthmax = new GameObject();
		healthmax->SetScale(0.7, 0.7);
		SpriteRender* spriteHealthmax = healthmax->CreateComponent<SpriteRender>(ressourceModule->GetTexture("healthmax"), sf::IntRect({ 0,0 }, { 70,70 }));
		ColisionBoxPowerUp* powerHealthmax = healthmax->CreateComponent<ColisionBoxPowerUp>();
		powerHealthmax->Init({ 70,70 });
		powerHealthmax->healthMax = 15;
		powerHealthmax->health = 15;
		AddGameObject(healthmax, 3);
		healthmax->SetPosition(200, 470);

		GameObject* speedbullet = new GameObject();
		speedbullet->SetScale(0.6, 0.6);
		SpriteRender* spriteSpeedBullet = speedbullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("speedBullet"), sf::IntRect({ 0,0 }, { 70,68 }));
		ColisionBoxPowerUp* powerSpeedBullet = speedbullet->CreateComponent<ColisionBoxPowerUp>();
		powerSpeedBullet->Init({ 70,68 });
		powerSpeedBullet->bulletSpeed = 150;
		powerSpeedBullet->shootCooldownMax = 0.2;
		AddGameObject(speedbullet, 3);
		speedbullet->SetPosition(200, 540);

		GameObject* damage = new GameObject();
		damage->SetScale(0.7, 0.7);
		SpriteRender* spriteDamage = damage->CreateComponent<SpriteRender>(ressourceModule->GetTexture("damage"), sf::IntRect({ 0,0 }, { 70,70 }));
		ColisionBoxPowerUp* powerDamage = damage->CreateComponent<ColisionBoxPowerUp>();
		powerDamage->Init({ 70,70 });
		powerDamage->damage = 50;
		AddGameObject(damage, 3);
		damage->SetPosition(200, 630);

		/*Audio* bruit = player->CreateComponent<Audio>();
		bruit->load("explosion", "Asset/son/explosion.wav");*/

};
