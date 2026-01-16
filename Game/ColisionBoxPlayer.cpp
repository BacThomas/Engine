#include "ColisionBoxPlayer.h"
#include "FrameInvincible.h"
#include "Score.h"
#include "Entity.h"


void ColisionBoxPlayer::Collide(ColisionBox* other)
{
	FrameInvincible* invincible = owner->GetComponent< FrameInvincible>();
	Entity* it = static_cast<Entity*>(owner);
	if (!invincible->IsInvincible())
	{
		
		if (other->owner->GetName() == "Obstacle") {

			Score* score = owner->GetComponent<Score>();
			score->AddScore(-100);
			invincible->SwitchIsInvincible();
			invincible->Setinvincible(3);
		}
		else if (other->owner->GetName() == "Ennemie")
		{
			Entity* at = static_cast<Entity*>(other->owner);
			it->TakeDammage(at->GetDamage());
			invincible->Setinvincible(5);
		}
	}
}

