#include "ColisionBullet.h"
#include "iostream"
#include "Engine.h"
#include "SceneModule.h"
void ColisionBullet::Collide(ColisionBox* other)
{
	if(other->name == "Ennemie")
	{
		Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		mainScene->DestroyObject(owner);
	}
	
	std::cout << "oui" << std::endl;
}


	
