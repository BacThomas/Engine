#include "Scrolling.h"

void Scrolling::Update(TimeModule* timeModule)
{
	owner->SetPosition(0, owner->GetPosition().y + speed * timeModule->GetDeltaTime() * parallax);
}
