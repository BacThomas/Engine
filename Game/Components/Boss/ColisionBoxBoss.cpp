#include "ColisionBoxBoss.h"
#include "Bullet.h"
#include "Engine.h"
#include "Components/Score.h"
#include <SpriteRender.h>
#include "Components/ColisionBoxPowerUp.h"
#include <RessourceModule.h>
#include "Phase2.h"
#include <Components/Scrolling.h>

void ColisionBoxBoss::Collide(ColisionBox* other)
{
	SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	Entity* boss = static_cast<Entity*>(owner);
	if (boss->IsActivate() && !owner->GetComponent<Phase2>()->cinematic)
	{
		if (other->owner->GetName() == "PlayerBullet") {
			Bullet* bullet = static_cast<Bullet*>(other->owner);
			boss->TakeDammage(bullet->GetOwnerBullet().GetDamage());
			sceneModule->GetMainScene()->DestroyObject(bullet);
			if (boss->GetHealth() <= 0)
			{
				GameObject* scoreActuel = sceneModule->GetMainScene()->GetGameObject("Score");
				sceneModule->SetMain(sceneModule->GetScene("SceneWin"));
				sceneModule->GetMainScene()->Update(sceneModule->GetModuleManager()->GetModule<TimeModule>());
				GameObject* score = sceneModule->GetMainScene()->GetGameObject("Score");
				score->GetComponent<Score>()->SetScore(scoreActuel->GetComponent<Score>()->GetScore());
			}
			if (rand() % 8 == 0) {
				std::cout << "heal" << std::endl;
				GameObject* heal = new GameObject();
				heal->SetScale(0.8, 0.8);
				SpriteRender* spriteHeal = heal->CreateComponent<SpriteRender>(ressourceModule->GetTexture("Heal"), sf::IntRect({ 0,0 }, { 68,68 }));
				ColisionBoxPowerUp* powerHeal = heal->CreateComponent<ColisionBoxPowerUp>();
				heal->CreateComponent<Scrolling>(1.10,20);
				powerHeal->Init({ 68 * 0.8,68 * 0.8 });
				powerHeal->health = 15;
				heal->SetPosition(owner->GetPosition().x, owner->GetPosition().y);
				sceneModule->GetMainScene()->AddGameObject(heal, 1);
			}

		}
	}
}

