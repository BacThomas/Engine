#include "ColisionBoxPlayer.h"
#include "Components/FrameInvincible.h"
#include "Components/Score.h"
#include "Entity.h"
#include "Bullet.h"
#include <Engine.h>



void ColisionBoxPlayer::Collide(ColisionBox* other)
{
	FrameInvincible* invincible = owner->GetComponent< FrameInvincible>();
	Entity* player = static_cast<Entity*>(owner);
	SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
	if (!invincible->IsInvincible())
	{
		
		if (other->owner->GetName() == "Obstacle") {

			GameObject* scoreObj = sceneModule->GetMainScene()->GetGameObject("Score");
			if (scoreObj != nullptr)
			{
				Score* score = scoreObj->GetComponent<Score>();
				if (score != nullptr)
				{
					score->AddScore(100);
				}
			}
			invincible->SwitchIsInvincible();
			invincible->Setinvincible(3);
		}
		else if (other->owner->GetName() == "Ennemie")
		{
			Entity* ennemie = static_cast<Entity*>(other->owner);
			player->TakeDammage(ennemie->GetDamage());
			invincible->SwitchIsInvincible();
			invincible->Setinvincible(5);
			if (player->GetHealth() <= 0) {
				sceneModule->SetMain(sceneModule->GetScene("GameOver"));
			}
		}
		
	}
	if (other->owner->GetName() == "EnnemieBullet") {
		if(!invincible->IsInvincible())
		{
			invincible->SwitchIsInvincible();
			invincible->Setinvincible(1);

			Bullet* bullet = static_cast<Bullet*>(other->owner);
			player->TakeDammage(bullet->GetOwnerBullet().GetDamage());
		}
		sceneModule->GetMainScene()->DestroyObject(other->owner);
		if (player->GetHealth() <= 0) {
			sceneModule->SetMain(sceneModule->GetScene("GameOver"));
		}
	}
}

