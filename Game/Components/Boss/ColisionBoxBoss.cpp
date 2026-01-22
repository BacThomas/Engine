#include "ColisionBoxBoss.h"
#include "Bullet.h"
#include "Engine.h"
#include "Components/Score.h"
#include <SpriteRender.h>
#include "Components/ColisionBoxPowerUp.h"
#include <RessourceModule.h>
#include "Phase2.h"

void ColisionBoxBoss::Collide(ColisionBox* other)
{
	SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Entity* it = static_cast<Entity*>(owner);
	if (it->IsActivate() && !owner->GetComponent<Phase2>()->cinematic)
	{
		if (other->owner->GetName() == "PlayerBullet") {
			Bullet* at = static_cast<Bullet*>(other->owner);
			it->TakeDammage(at->GetOwnerBullet().GetDamage());
			sceneModule->GetMainScene()->DestroyObject(at);
			if (it->GetHealth() <= 0)
			{
				sceneModule->GetMainScene()->DestroyObject(it);
				sceneModule->SetMain(sceneModule->GetScene("SceneWin"));
			}

		}
	}
}


/*if (rand() % 4 == 0) {
	int choice = rand() % 4;
	if (choice == 0) {
		std::cout << "heal" << std::endl;
		GameObject* heal = new GameObject();
		SpriteRender* spriteHeal = heal->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Heal"), sf::IntRect({ 0,0 }, { 68,68 }));
		ColisionBoxPowerUp* powerHeal = heal->CreateComponent<ColisionBoxPowerUp>();
		powerHeal->Init({ 68,68 });
		powerHeal->health = 10;
		sceneModule->GetMainScene()->AddGameObject(heal, 1);
		heal->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
	}
	else if (choice == 1) {
		std::cout << "healthmax" << std::endl;
		GameObject* healthmax = new GameObject();
		SpriteRender* spriteHealthmax = healthmax->CreateComponent<SpriteRender>(ressourceModule->GetTexture("healthmax"), sf::IntRect({ 0,0 }, { 70,70 }));
		ColisionBoxPowerUp* powerHealthmax = healthmax->CreateComponent<ColisionBoxPowerUp>();
		powerHealthmax->Init({ 70,70 });
		powerHealthmax->healthMax = 15;
		powerHealthmax->health = 15;
		sceneModule->GetMainScene()->AddGameObject(healthmax, 1);
		healthmax->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
	}
	else if (choice == 2) {
		std::cout << "speedbullet" << std::endl;
		GameObject* speedbullet = new GameObject();
		SpriteRender* spriteSpeedBullet = speedbullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("speedBullet"), sf::IntRect({ 0,0 }, { 70,68 }));
		ColisionBoxPowerUp* powerSpeedBullet = speedbullet->CreateComponent<ColisionBoxPowerUp>();
		powerSpeedBullet->Init({ 70,68 });
		powerSpeedBullet->bulletSpeed = 150;
		powerSpeedBullet->shootCooldownMax = 0.2;
		sceneModule->GetMainScene()->AddGameObject(speedbullet, 1);
		speedbullet->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
	}
	else {
		std::cout << "damage" << std::endl;
		GameObject* damage = new GameObject();
		SpriteRender* spriteDamage = damage->CreateComponent<SpriteRender>(ressourceModule->GetTexture("damage"), sf::IntRect({ 0,0 }, { 70,70 }));
		ColisionBoxPowerUp* powerDamage = damage->CreateComponent<ColisionBoxPowerUp>();
		powerDamage->Init({ 70,70 });
		powerDamage->damage = 50;
		sceneModule->GetMainScene()->AddGameObject(damage, 1);
		damage->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
	}
}*/
