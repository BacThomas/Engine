#include "EnnemieTir2.h"
#include "RessourceModule.h"
#include "Engine.h"
#include "SceneModule.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "BulletMovement.h"
#include "ColisionBoxDefaut.h"
#include "Entity.h"

void EnnemieTir2::Update(TimeModule* timeModule)
{
	Entity* it = static_cast<Entity*>(owner);
	if (it->IsShooting() && it->IsActivate()) {
		it->SetShootCooldown(0);
		Shoot();
	}
}

void EnnemieTir2::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* it = static_cast<Entity*>(owner);
	Bullet* bullet1 = new Bullet("EnnemieBullet");
	bullet1->SetOwnerBullet(*it);
	bullet1->SetRotation(bullet1->GetOwnerBullet().GetRotation());
	SpriteRender* spriteRender1 = bullet1->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
	spriteRender1->rotation = 90;
	BulletMovement* movement = bullet1->CreateComponent<BulletMovement>();
	ColisionBoxDefaut* colision = bullet1->CreateComponent<ColisionBoxDefaut>();
	colision->Init({ 22,56 });
	Bullet* bullet2 = new Bullet("EnnemieBullet");
	bullet2->SetOwnerBullet(*it);
	bullet2->SetRotation(bullet2->GetOwnerBullet().GetRotation()+30);
	SpriteRender* spriteRender2 = bullet2->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
	spriteRender2->rotation = 90;
	bullet2->CreateComponent<BulletMovement>();
	ColisionBoxDefaut* colision2 = bullet2->CreateComponent<ColisionBoxDefaut>();
	colision2->Init({ 22,56 });
	Bullet* bullet3 = new Bullet("EnnemieBullet");
	bullet3->SetOwnerBullet(*it);
	bullet3->SetRotation(bullet3->GetOwnerBullet().GetRotation()-30);
	SpriteRender* spriteRender3 = bullet3->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
	spriteRender3->rotation = 90;
	bullet3->CreateComponent<BulletMovement>();
	ColisionBoxDefaut* colision3 = bullet3->CreateComponent<ColisionBoxDefaut>();
	colision3->Init({ 22,56 });
	mainScene->AddGameObject(bullet1, 1);
	mainScene->AddGameObject(bullet2, 1);
	mainScene->AddGameObject(bullet3, 1);
}
