#include "ShootEnemie.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "Engine.h"
#include "SceneModule.h"
#include "Components/BulletMovement.h"
#include "RessourceModule.h"
#include "ColisionModule.h"
#include "Components/ColisionBoxDefaut.h"

void ShootEnemie::Update(TimeModule* timeModule)
{
	Entity* it = static_cast<Entity*>(owner);
	if (it->IsShooting() && it->IsActivate()) {
		it->SetShootCooldown(0);
		Shoot();

	}

}
void ShootEnemie::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* it = static_cast<Entity*>(owner);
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
