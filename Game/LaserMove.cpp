#include "LaserMove.h"
#include "Bullet.h"
#include <SpriteRender.h>
#include "Components/ColisionBoxDefaut.h"
#include "Engine.h"

void LaserMove::Update(TimeModule* timeModule)
{
	pos_y += 300*timeModule->GetDeltaTime();
	if(pos_y < 676)
	{
		SpriteRender* sprite = owner->GetComponent<SpriteRender>();
		sprite->SetTextureRect(sf::IntRect({ 58,42 }, { 76,(int)pos_y }));
		sprite->sprite.setOrigin({ 38,0 });
		ColisionBoxDefaut* colision = owner->GetComponent<ColisionBoxDefaut>();
		colision->rect.size = { 76,pos_y };
		colision->rect.position = { owner->GetPosition().x - 38,owner->GetPosition().y };
	}
	else {
		Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetMainScene()->DestroyObject(owner);
	}
}
