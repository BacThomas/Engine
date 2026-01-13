#include "ColisionBullet.h"
#include "iostream"
#include "Engine.h"
#include "SceneModule.h"
void ColisionBullet::Collide(ColisionBox* other)
{
	if(other->name == "Ennemie")
	{
		std::cout << "Ennemie toucher!";
		Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		mainScene->DestroyObject(owner);
	}
	
}


	
