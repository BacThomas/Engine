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

void BossTir::Update(TimeModule* timeModule)
{
	Entity* it = static_cast<Entity*>(owner);
	if (it->IsShooting() && it->IsActivate() && !owner->GetComponent<Phase2>()->cinematic) {
		it->SetShootCooldown(0);
		Shoot();
	}
}

void BossTir::Shoot() {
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
