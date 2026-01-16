#include "CopieScore.h"
#include "Engine.h"
#include "SceneModule.h"

void CopieScore::Start()
{
	GameObject* player = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>()->GetScene("Level1")->GetGameObject("Player");
	score = player->GetComponent<Score>();
}

void CopieScore::Update(TimeModule* timeModule)
{
	Score* scoreOwner = owner->GetComponent<Score>();
	scoreOwner->SetScore(score->GetScore());
}
