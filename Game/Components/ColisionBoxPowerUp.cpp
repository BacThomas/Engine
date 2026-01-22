#include "ColisionBoxPowerUp.h"
#include "Engine.h"
#include "Score.h"
#include "Entity.h"

void ColisionBoxPowerUp::Collide(ColisionBox* other)
{

	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	
	if (other->owner->GetName() == "Player")
	{
		Entity* player = static_cast<Entity*>(other->owner);
		mainScene->DestroyObject(owner);
		Score* score = player->GetComponent<Score>();
		if (score != nullptr)
		{
			score->AddScore(5);
		}
		
		
		player->SetHealthMax(player->GetHealthMax() + healthMax);
		player->Heal(health);
		player->SetBulletSpeed(player->GetBulletSpeed() + bulletSpeed);
		player->SetShootCooldownMax(player->GetShootCooldownMax() - shootCooldownMax);
		player->SetDamage(player->GetDamage() + damage);
	}

}
