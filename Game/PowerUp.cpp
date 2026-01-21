#include "PowerUp.h"
#include "Engine.h"
#include "Score.h"
#include "Entity.h"

void PowerUp::Collide(ColisionBox* other)
{

	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* it = static_cast<Entity*>(owner);

	if (other->owner->GetName() == "Player")
	{
		Entity* at = static_cast<Entity*>(other->owner);
		mainScene->DestroyObject(it);
		Score* score = at->GetComponent<Score>();
		if (score != nullptr)
		{
			score->AddScore(5);
		}
		
		
		at->SetHealthMax(at->GetHealthMax() + healthMax);
		at->SetHealth(at->GetHealth() + health);
		at->SetBulletSpeed(at->GetBulletSpeed() + bulletSpeed);
		at->SetShootCooldownMax(at->GetShootCooldownMax() - shootCooldownMax);
		at->SetDamage(at->GetDamage() + damage);
	}

}
