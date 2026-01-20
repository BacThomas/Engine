#include "ColisionBoxEnnemie.h"
#include "Bullet.h"
#include "Engine.h"
#include "Score.h"

void ColisionBoxEnnemie::Collide(ColisionBox* other)
{
	
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Entity* it = static_cast<Entity*>(owner);

	if(it->IsActivate())
	{
		if (other->owner->GetName() == "Player")
		{
			Entity* at = static_cast<Entity*>(other->owner);
			mainScene->DestroyObject(it);
			Score* score = at->GetComponent<Score>();
			if (score != nullptr)
			{
				score->AddScore(50);
			}

		}
		else if (other->owner->GetName() == "PlayerBullet") {
			Bullet* at = static_cast<Bullet*>(other->owner);
			it->TakeDammage(at->GetOwnerBullet().GetDamage());
			std::cout << it->GetHealth() << std::endl;
			if(it->GetHealth() <= 0)
				mainScene->DestroyObject(it);
			mainScene->DestroyObject(at);
		}
	}
}