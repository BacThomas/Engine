#include "FrameInvincible.h"
#include "SpriteRender.h"
void FrameInvincible::Update(TimeModule* timemodule)
{
	if (isinvincible) {
		invincible -= timemodule->GetDeltaTime(); 
		blinkTimer += timemodule->GetDeltaTime();
		SpriteRender* spriterender = owner->GetComponent<SpriteRender>();

		if (invincible <= 0)
		{
			isinvincible = false;
			spriterender->sprite.setColor(sf::Color(255, 255, 255, 255));
		}
		else { 
			if (blinkTimer >= blinkInterval) {
				blinkTimer = 0.f;
				
				sf::Color c = spriterender->sprite.getColor();
				c.a = (c.a == 255 ? 0 : 255);
				spriterender->sprite.setColor(c);
			}
		}
	}
	 
	
}

