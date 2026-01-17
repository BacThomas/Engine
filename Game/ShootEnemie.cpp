#include "ShootEnemie.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "Engine.h"
#include "SceneModule.h"
#include "BulletMovement.h"
#include "RessourceModule.h"
#include "ColisionBullet.h"
#include "ColisionModule.h"
#include "ColisionBoxDefaut.h"
void ShootEnemie::Start()
{
	Entity* it = static_cast<Entity*>(owner);
	shootCooldownMax = it->GetShootCooldownMax();
}
void ShootEnemie::Update(TimeModule* timeModule)
{
	shootCooldown += timeModule->GetDeltaTime();
	if (shootCooldown > shootCooldownMax) {
		shootCooldown = 0;
		Shoot();

	}

}
void ShootEnemie::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Bullet* bullet = new Bullet("EnnemieBullet");
	Entity* it = static_cast<Entity*>(owner);
	bullet->SetOwnerBullet(*it);
	SpriteRender* spriteRender = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 22,56 }));
	BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
	ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
	colision->Init({ 22,56 });
	mainScene->AddGameObject(bullet, 1);
}
