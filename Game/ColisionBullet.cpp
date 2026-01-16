#include "ColisionBullet.h"
#include "iostream"
#include "Engine.h"
#include "SceneModule.h"
#include "Bullet.h"
#include "Entity.h"
#include "Score.h"
void ColisionBullet::Collide(ColisionBox* other)
{
	Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
	Bullet* it = static_cast<Bullet*>(owner);
	if(other->owner->GetName() != it->GetOwnerBullet().GetName())
	{
		if (other->owner->GetName() == "Ennemie")
		{
			mainScene->DestroyObject(owner);
			Entity* at = static_cast<Entity*>(other->owner);
			at->TakeDammage(it->GetOwnerBullet().GetDamage());
			
			if (at->GetHealth() <= 0) {
				mainScene->DestroyObject(at);
				Score* score = it->GetOwnerBullet().GetComponent<Score>();
				if(score != nullptr)
				{
					score->AddScore(100);
				}
			}
			std::cout << at->GetHealth() << std::endl;
		}
		else if (other->owner->GetName() == "Player")
		{
			mainScene->DestroyObject(owner);
			Entity* at = static_cast<Entity*>(other->owner);
			at->TakeDammage(it->GetOwnerBullet().GetDamage());
			if (at->GetHealth() <= 0) {
				SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
				sceneModule->SetMain(sceneModule->GetScene("GameOver"));
			}
			std::cout << at->GetHealth() << std::endl;
		}
	}
	
}


	
