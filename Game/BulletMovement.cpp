#include "BulletMovement.h"
#include "Bullet.h"
#include "SceneModule.h"
#include "Engine.h"

void BulletMovement::Start()
{
	Bullet* it = static_cast<Bullet*>(owner);
	owner->SetPosition(it->GetOwnerBullet()->GetPosition().x, it->GetOwnerBullet()->GetPosition().y);
}

void BulletMovement::Update(TimeModule* timeModule)
{
	Bullet* it = static_cast<Bullet*>(owner);
	owner->SetPosition(owner->GetPosition().x, owner->GetPosition().y - it->GetOwnerBullet()->GetBulletSpeed() * timeModule->GetDeltaTime());
	if (owner->GetPosition().y < -50 || owner->GetPosition().y > 850 || owner->GetPosition().x < -50 || owner->GetPosition().x > 850) {
		Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		mainScene->DestroyObject(owner);
	}
}
