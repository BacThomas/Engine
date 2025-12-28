#include "Scrolling.h"

void Scrolling::Update(TimeModule* timeModule)
{
	owner->SetPosition(owner->GetPosition().x, owner->GetPosition().y + speed * timeModule->GetDeltaTime() * parallax);
}
