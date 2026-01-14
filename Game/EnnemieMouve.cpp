#include "EnnemieMouve.h"
#include "Entity.h"
void EnnemieMouve::Update(TimeModule* timemodule)
{
	Entity* it = static_cast<Entity*>(owner);
	float angle = owner->GetRotation();
    float rad = angle * 3.14159265f / 180.f;
	sf::Vector2f direction(std::cos(rad), std::sin(rad));
	it->SetPosition(it->GetPosition().x + direction.x * it->GetSpeed()*timemodule->GetDeltaTime(), it->GetPosition().y + direction.y * it->GetSpeed()* timemodule->GetDeltaTime());
}
