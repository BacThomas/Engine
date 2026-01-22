#include "EnnemieTir2.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SceneModule.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "Components/BulletMovement.h"
#include "Components/ColisionBoxDefaut.h"
#include "Entity.h"

void EnnemieTir2::Update(TimeModule* timeModule)
{
	Entity* ennemie = static_cast<Entity*>(owner);
	if (ennemie->IsShooting() && ennemie->IsActivate()) {
		ennemie->SetShootCooldown(0);
		Shoot();
	}
}

void EnnemieTir2::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* ennemie = static_cast<Entity*>(owner);
	for(int i = 0; i < 3; i++)
	{
		Bullet* bullet = new Bullet("EnnemieBullet");
		bullet->SetOwnerBullet(*ennemie);
		bullet->SetRotation(bullet->GetOwnerBullet().GetRotation() - (30 - 30 * i));
		SpriteRender* spriteRender1 = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
		spriteRender1->rotation = 90;
		BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
		ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
		colision->Init({ 22,56 });
		mainScene->AddGameObject(bullet, 1);
	}
}
