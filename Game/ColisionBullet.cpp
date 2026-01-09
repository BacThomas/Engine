#include "ColisionBullet.h"
#include "iostream"
#include "Engine.h"
#include "SceneModule.h"
void ColisionBullet::Collide()
{
		Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		mainScene->DestroyObject(owner);
	
	std::cout << "oui" << std::endl;
}


	
