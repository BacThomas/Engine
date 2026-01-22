#include "PlayerShoot.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "Engine.h"
#include "SceneModule.h"
#include "Components/BulletMovement.h"
#include "RessourceModule.h"
#include "ColisionModule.h"
#include "Components/ColisionBoxDefaut.h"
#include <Audio.h>
void PlayerShoot::Update(TimeModule* timeModule)
{

	Entity* player = static_cast<Entity*>(owner);
	if (player->IsShooting()) {
		player->SetShootCooldown(0);
		Shoot();
	}
}
void PlayerShoot::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Bullet* bullet = new Bullet("PlayerBullet");
	Entity* player = static_cast<Entity*>(owner);
	bullet->SetOwnerBullet(*player);
	bullet->SetRotation(90);
	SpriteRender* spriteRender = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({305,54}, {20,56}));
	spriteRender->rotation = -90;
	ColisionBoxDefaut* colision = bullet->CreateComponent<ColisionBoxDefaut>();
	colision->Init({ 196 - 174,56 });
	BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
	mainScene->AddGameObject(bullet,1);
	owner->GetComponent<Audio>()->play("laser");
}

