#include "PlayerShoot.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "Engine.h"
#include "SceneModule.h"
#include "BulletMovement.h"
#include "RessourceModule.h"
#include "ColisionBullet.h"
#include "ColisionModule.h"
void PlayerShoot::Update(TimeModule* timeModule)
{
	shootCoolDown += timeModule->GetDeltaTime();
	if (shootCoolDown > shootCooldownMax) {
		shootCoolDown = 0;
		Shoot();
	}
}
void PlayerShoot::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ColisionModule* colisionModule = Engine::GetInstance()->GetModuleManager()->GetModule<ColisionModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Bullet* bullet = new Bullet();
	Entity* it = static_cast<Entity*>(owner);
	bullet->SetOwnerBullet(it);
	SpriteRender* spriteRender = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({305,54}, {20,56}));
	ColisionBullet* colision = bullet->CreateComponent< ColisionBullet>();
	colision->Init({ 196 - 174,56 });
	colisionModule->colisionBoxs.push_back(colision);
	BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
	mainScene->AddGameObject(bullet,1);
}
