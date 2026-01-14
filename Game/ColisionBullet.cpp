#include "ColisionBullet.h"
#include "iostream"
#include "Engine.h"
#include "SceneModule.h"
#include "Bullet.h"
#include "Entity.h"
void ColisionBullet::Collide(ColisionBox* other)
{
	Bullet* it = static_cast<Bullet*>(owner);
	if(other->owner->GetName() != it->GetOwnerBullet()->GetName())
	{
		if (other->owner->GetName() == "Ennemie")
		{
			Entity* at = static_cast<Entity*>(other->owner);
			at->TakeDammage(it->GetOwnerBullet()->GetDamage());
			
			if (at->GetHealth() <= 0) {
				Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
				mainScene->DestroyObject(at);
			}
			std::cout << at->GetHealth() << std::endl;
			Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
			mainScene->DestroyObject(owner);

		}
		else if (other->owner->GetName() == "Player")
		{
			Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
			mainScene->DestroyObject(owner);
			Entity* at = static_cast<Entity*>(other->owner);
			at->TakeDammage(it->GetOwnerBullet()->GetDamage());
			if (at->GetHealth() <= 0) {
				SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
				sceneModule->SetMain(sceneModule->GetScene("GameOver"));
			}
			std::cout << at->GetHealth() << std::endl;
		}
	}
	
}


	
