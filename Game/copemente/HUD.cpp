#include "HUD.h"

Entity HUD::GetEntity()
{
	return *entity;
}

void HUD::SetEntity(Entity* _entity)
{
	entity = _entity;
}

HUD::HUD(Entity* _entity)
{
	entity = _entity;
}
