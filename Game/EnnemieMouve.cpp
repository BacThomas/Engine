#include "EnnemieMouve.h"
#include "Entity.h"
void EnnemieMouve::Update(TimeModule* timeModule)
{ 
	Entity* it = static_cast<Entity*>(owner);
	if (it->IsActivate())
	{
		MoveForward(timeModule, it->GetSpeed());
	}
}

void EnnemieMouve::MoveForward(TimeModule* timeModule, float speed)
{
	float angle = owner->GetRotation();
	float rad = angle * 3.14159265f / 180.f;
	sf::Vector2f direction(std::cos(rad), std::sin(rad));
	owner->SetPosition(owner->GetPosition().x - direction.x * speed * timeModule->GetDeltaTime(), owner->GetPosition().y - direction.y * speed * timeModule->GetDeltaTime());
}
