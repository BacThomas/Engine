#include "ColisionBoxEnnemie.h"
#include "Bullet.h"
#include "Engine.h"
#include "Components/Score.h"
#include <SpriteRender.h>
#include "Components/ColisionBoxPowerUp.h"
#include <RessourceModule.h>
#include <Components/FrameInvincible.h>

void ColisionBoxEnnemie::Collide(ColisionBox* other)
{
	
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Entity* ennemie = static_cast<Entity*>(owner);

	if(ennemie->IsActivate())
	{
		if (other->owner->GetName() == "Player" && !other->owner->GetComponent<FrameInvincible>()->IsInvincible())
		{
			if(mainScene->GetName() != "GameOver")
				mainScene->DestroyObject(ennemie);
			GameObject* scoreObj = mainScene->GetGameObject("Score");
			if(scoreObj != nullptr)
			{
				Score* score = scoreObj->GetComponent<Score>();
				if (score != nullptr)
				{
					score->AddScore(50);
				}
			}

		}
		else if (other->owner->GetName() == "PlayerBullet") {
			Bullet* bullet = static_cast<Bullet*>(other->owner);
			ennemie->TakeDammage(bullet->GetOwnerBullet().GetDamage());
			std::cout << ennemie->GetHealth() << std::endl;
			if(ennemie->GetHealth() <= 0)
			{
				if (rand() % 4 == 0) {
					int choice = rand()%4;
					if(choice == 0){
						std::cout << "heal" << std::endl;
						GameObject* heal = new GameObject();
						heal->SetScale(0.8, 0.8);
						SpriteRender* spriteHeal = heal->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Heal"), sf::IntRect({ 0,0 }, { 68,68 }));
						ColisionBoxPowerUp* powerHeal = heal->CreateComponent<ColisionBoxPowerUp>();
						powerHeal->Init({ 68* 0.8,68* 0.8 });
						powerHeal->health = 15;
						mainScene->AddGameObject(heal, 1);
						heal->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
					}
					else if (choice == 1) {
						std::cout << "healthmax" << std::endl;
						GameObject* healthmax = new GameObject();
						healthmax->SetScale(0.7, 0.7);
						SpriteRender* spriteHealthmax = healthmax->CreateComponent<SpriteRender>(ressourceModule->GetTexture("healthmax"), sf::IntRect({ 0,0 }, { 70,70 }));
						ColisionBoxPowerUp* powerHealthmax = healthmax->CreateComponent<ColisionBoxPowerUp>();
						powerHealthmax->Init({ 70*0.7,70*0.7 });
						powerHealthmax->healthMax = 20;
						powerHealthmax->health = 20;
						mainScene->AddGameObject(healthmax, 1);
						healthmax->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
					}
					else if (choice == 2) {
						std::cout << "speedbullet" << std::endl;
						GameObject* speedbullet = new GameObject();
						speedbullet->SetScale(0.6, 0.6);
						SpriteRender* spriteSpeedBullet = speedbullet->CreateComponent<SpriteRender>(ressourceModule->GetTexture("speedBullet"), sf::IntRect({ 0,0 }, { 70,68 }));
						ColisionBoxPowerUp* powerSpeedBullet = speedbullet->CreateComponent<ColisionBoxPowerUp>();
						powerSpeedBullet->Init({ 70* 0.6,68* 0.6 });
						powerSpeedBullet->bulletSpeed = 150;
						powerSpeedBullet->shootCooldownMax = 0.2;
						mainScene->AddGameObject(speedbullet, 1);
						speedbullet->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
					}
					else {
						std::cout << "damage" << std::endl;
						GameObject* damage = new GameObject();
						damage->SetScale(0.7, 0.7);
						SpriteRender* spriteDamage = damage->CreateComponent<SpriteRender>(ressourceModule->GetTexture("damage"), sf::IntRect({ 0,0 }, { 70,70 }));
						ColisionBoxPowerUp* powerDamage = damage->CreateComponent<ColisionBoxPowerUp>();
						powerDamage->Init({ 70 * 0.7,70 * 0.7 });
						powerDamage->damage = 5;
						mainScene->AddGameObject(damage, 1);
						damage->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
					}
				}
				mainScene->DestroyObject(ennemie);
				GameObject* scoreObj = mainScene->GetGameObject("Score");
				if (scoreObj != nullptr)
				{
					Score* score = scoreObj->GetComponent<Score>();
					if (score != nullptr)
					{
						score->AddScore(100);
					}
				}
			}
			mainScene->DestroyObject(other->owner);
		}
	}
}