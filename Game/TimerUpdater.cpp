#include "TimerUpdater.h"
#include "Entity.h"

void TimerUpdater::Update(TimeModule* timeModule)
{
	Entity* it = static_cast<Entity*>(owner);
	it->AddTime(timeModule->GetDeltaTime());
}
