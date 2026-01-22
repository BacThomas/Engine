#include "TimerUpdater.h"
#include "Entity.h"

void TimerUpdater::Update(TimeModule* timeModule)
{
	Entity* entity = static_cast<Entity*>(owner);
	entity->AddTime(timeModule->GetDeltaTime());
}
