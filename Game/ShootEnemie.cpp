#include "ShootEnemie.h"
#include "Ennemie.h"
#include "Bullet.h"
#include "SpriteRender.h"
#include "Engine.h"
#include "SceneModule.h"
#include "BulletMovement.h"
#include "RessourceModule.h"
#include "ColisionBullet.h"
#include "ColisionModule.h"
void ShootEnemie::Update(TimeModule* timeModule)
{
	Ennemie* it = static_cast<Ennemie*>(owner);


	it->shootcountdown += timeModule->GetDeltaTime();
	if (it->shootcountdown > it->shootcountdownmax) {
		it->shootcountdown = 0;
		Shoot();

	}

}
void ShootEnemie::Shoot() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Bullet* bullet = new Bullet();
	Entity* it = static_cast<Entity*>(owner);
	bullet->SetOwnerBullet(*it);
	SpriteRender* spriteRender = bullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Balles"), sf::IntRect({ 174,54 }, { 196-174,56 }));
	BulletMovement* movement = bullet->CreateComponent<BulletMovement>();
	ColisionBullet* colision = bullet->CreateComponent< ColisionBullet>();
	colision->Init({ 196 - 174,56 });
	mainScene->AddGameObject(bullet, 1);
}
