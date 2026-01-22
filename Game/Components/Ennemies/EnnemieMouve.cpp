#include "EnnemieMouve.h"
#include "Entity.h"
#include <Engine.h>
#include <SceneModule.h>
void EnnemieMouve::Update(TimeModule* timeModule)
{ 
	Entity* ennemie = static_cast<Entity*>(owner);
	if (ennemie->IsActivate())
	{
		MoveForward(timeModule, ennemie->GetSpeed());
	}
	if (ennemie->GetActivationCooldown() == ennemie->GetActivationCooldownMax() + 15)
		Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene()->DestroyObject(owner);
}

void EnnemieMouve::MoveForward(TimeModule* timeModule, float speed)
{
	float angle = owner->GetRotation();
	float rad = angle * 3.14159265f / 180.f;
	sf::Vector2f direction(std::cos(rad), std::sin(rad));
	owner->SetPosition(owner->GetPosition().x - direction.x * speed * timeModule->GetDeltaTime(), owner->GetPosition().y - direction.y * speed * timeModule->GetDeltaTime());
}
