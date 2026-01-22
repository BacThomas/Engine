#include "BulletMovement.h"
#include "Bullet.h"
#include "SceneModule.h"
#include "Engine.h"

BulletMovement::BulletMovement()
{
	offset_x = 0;
	offset_y = 0;
}

BulletMovement::BulletMovement(float offsetX, float offsetY)
{
	offset_x = offsetX;
	offset_y = offsetY;
}

void BulletMovement::Start()
{
	Bullet* bullet = static_cast<Bullet*>(owner);
	owner->SetPosition(bullet->GetOwnerBullet().GetPosition().x + offset_x, bullet->GetOwnerBullet().GetPosition().y + offset_y);
}

void BulletMovement::Update(TimeModule* timeModule)
{
	Bullet* bullet = static_cast<Bullet*>(owner);
	float angle = owner->GetRotation();
	float rad = angle * 3.14159265f / 180.f;
	sf::Vector2f direction(std::cos(rad), std::sin(rad));
	owner->SetPosition(owner->GetPosition().x - direction.x * bullet->GetOwnerBullet().GetBulletSpeed() * timeModule->GetDeltaTime(), owner->GetPosition().y - direction.y * bullet->GetOwnerBullet().GetBulletSpeed() * timeModule->GetDeltaTime());
	if (owner->GetPosition().y < -50 || owner->GetPosition().y > 850 || owner->GetPosition().x < -50 || owner->GetPosition().x > 850) {
		Scene* mainScene = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene();
		mainScene->DestroyObject(owner);
	}
}
