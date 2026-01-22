#include "Scrolling.h"

Scrolling::Scrolling(float _parallax, float _speed)
{
	parallax = _parallax;
	speed = _speed;
}

void Scrolling::Update(TimeModule* timeModule)
{
	owner->SetPosition(owner->GetPosition().x, owner->GetPosition().y + speed * timeModule->GetDeltaTime() * parallax);
}
