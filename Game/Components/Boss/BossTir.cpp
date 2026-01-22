#include "BossTir.h"
#include "Entity.h"
#include <RessourceModule.h>
#include <Engine.h>
#include <SceneModule.h>
#include "Bullet.h"
#include <SpriteRender.h>
#include "Components/BulletMovement.h"
#include "Components/ColisionBoxDefaut.h"
#include "Phase2.h"
#include "LaserMove.h"
#include <Audio.h>

void BossTir::Start()
{
	player = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene()->GetGameObject(1);
}

void BossTir::Update(TimeModule* timeModule)
{
	Entity* boss = static_cast<Entity*>(owner);
	if (boss->IsShooting() && boss->IsActivate() && !owner->GetComponent<Phase2>()->cinematic) {
		boss->SetShootCooldown(0);
		if (owner->GetComponent<Phase2>()->changed) {
			
			Shoot(50, 0);
			Shoot(-50, 0);
			if (rand()%5 == 0)
				ShootLaser();
		}
		else
			Shoot(0,0);
	}
	if (owner->GetComponent<Phase2>()->changed && !owner->GetComponent<Phase2>()->cinematic && rand() % 10000 == 0)
		ShootLaser();
	
	
}

void BossTir::Shoot(float pos_x,float pos_y) {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* boss = static_cast<Entity*>(owner);
	if (rand() % 5 != 0) {
		Bullet* bullet = new Bullet("EnnemieBullet");
		bullet->SetOwnerBullet(*boss);
		bullet->SetRotation(-90);
		SpriteRender* spriteRender = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
		spriteRender->rotation = 90;
		BulletMovement* movement = bullet->CreateComponent<BulletMovement>(pos_x,pos_y);
		ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
		colision->Init({ 22,56 });
		mainScene->AddGameObject(bullet, 1);
	}
	else {
		for (int i = 0; i < 3; i++)
		{
			Bullet* bullet = new Bullet("EnnemieBullet");
			bullet->SetOwnerBullet(*boss);
			bullet->SetRotation(bullet->GetOwnerBullet().GetRotation() - (30 - 30 * i));
			SpriteRender* spriteRender1 = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
			spriteRender1->rotation = 90;
			BulletMovement* movement = bullet->CreateComponent<BulletMovement>(pos_x, pos_y);
			ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
			colision->Init({ 22,56 });
			mainScene->AddGameObject(bullet, 1);
		}
		owner->GetComponent<Audio>()->play("laser");
	}
}

void BossTir::ShootLaser()
{
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* boss = static_cast<Entity*>(owner);
	Bullet* laser = new Bullet("EnnemieBullet");
	laser->SetOwnerBullet(*boss);
	laser->SetPosition(player->GetPosition().x,100);
	SpriteRender* spriteRender1 = laser->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 58,42 }, { 76,0 }));
	ColisionBoxDefaut* colision = laser->CreateComponent<ColisionBoxDefaut>();
	colision->Init({ 76,0 });
	laser->CreateComponent<LaserMove>();
	mainScene->AddGameObject(laser, 1);

	owner->GetComponent<Audio>()->play("Beam");
}
