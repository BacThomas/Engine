#include "ColisionBullet.h"
#include "iostream"
#include "Engine.h"
#include "SceneModule.h"
#include "Bullet.h"
void ColisionBullet::Collide(ColisionBox* other)
{
	Bullet* it = static_cast<Bullet*>(owner);
	if(other->owner->GetName() != it->GetOwnerBullet()->GetName())
	{
		if (other->owner->GetName() == "Ennemie")
		{
			std::cout << "Ennemie toucher!" << std::endl;
			Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
			mainScene->DestroyObject(owner);
		}
		else if (other->owner->GetName() == "Player")
		{
			std::cout << "Joueur toucher!" << std::endl;
			Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
			mainScene->DestroyObject(owner);
		}
	}
	
}


	
