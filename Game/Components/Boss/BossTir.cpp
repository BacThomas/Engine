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

void BossTir::Start()
{
	player = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene()->GetGameObject(1);
}

void BossTir::Update(TimeModule* timeModule)
{
	Entity* it = static_cast<Entity*>(owner);
	if (it->IsShooting() && it->IsActivate() && !owner->GetComponent<Phase2>()->cinematic) {
		it->SetShootCooldown(0);
		if (owner->GetComponent<Phase2>()->changed) {
			
			Shoot(owner->GetPosition().x - 50, owner->GetPosition().y);
			Shoot(owner->GetPosition().x + 50, owner->GetPosition().y);
		}
		else
			Shoot(owner->GetPosition().x, owner->GetPosition().y);
	}
	if (owner->GetComponent<Phase2>()->changed && !owner->GetComponent<Phase2>()->cinematic && rand() % 100 == 0)
		ShootLaser();
	
	
}

void BossTir::Shoot(float pos_x,float pos_y) {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* it = static_cast<Entity*>(owner);
	if (rand() % 5 != 0) {
		Bullet* bullet = new Bullet("EnnemieBullet");
		bullet->SetOwnerBullet(*it);
		bullet->SetRotation(-90);
		SpriteRender* spriteRender = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
		spriteRender->rotation = 90;
		BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
		ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
		colision->Init({ 22,56 });
		mainScene->AddGameObject(bullet, 1);
	}
	else {
		for (int i = 0; i < 3; i++)
		{
			Bullet* bullet = new Bullet("EnnemieBullet");
			bullet->SetOwnerBullet(*it);
			bullet->SetRotation(bullet->GetOwnerBullet().GetRotation() - (30 - 30 * i));
			SpriteRender* spriteRender1 = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
			spriteRender1->rotation = 90;
			BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
			ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
			colision->Init({ 22,56 });
			mainScene->AddGameObject(bullet, 1);
		}
	}
}

void BossTir::ShootLaser()
{
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* it = static_cast<Entity*>(owner);
	Bullet* laser = new Bullet("EnnemieBullet");
	laser->SetOwnerBullet(*it);
	laser->SetPosition(player->GetPosition().x,100);
	SpriteRender* spriteRender1 = laser->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 58,42 }, { 76,0 }));
	ColisionBoxDefaut* colision = laser->CreateComponent<ColisionBoxDefaut>();
	colision->Init({ 76,0 });
	laser->CreateComponent<LaserMove>();
	mainScene->AddGameObject(laser, 1);
	std::cout << "fuego" << std::endl;
}
