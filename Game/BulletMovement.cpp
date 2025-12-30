#include "BulletMovement.h"
#include "Bullet.h"

void BulletMovement::Start()
{
	Bullet* it = static_cast<Bullet*>(owner);
	owner->SetPosition(it->GetOwnerBullet()->GetPosition().x, it->GetOwnerBullet()->GetPosition().y);
}

void BulletMovement::Update(TimeModule* timeModule)
{
	Bullet* it = static_cast<Bullet*>(owner);
	owner->SetPosition(owner->GetPosition().x, owner->GetPosition().y + it->GetOwnerBullet()->GetBulletSpeed() * timeModule->GetDeltaTime());
}
