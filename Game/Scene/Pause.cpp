#include "Pause.h"
#include "Components/Bouton.h"
#include "Components/Text.h"
#include "Components/InputBoutonPlay.h"
#include "Components/InputBoutonQuit.h"
#include "Components/Score.h"
#include <RessourceModule.h>
#include <Engine.h>

Pause::Pause() {

	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	ressourceModule->AddFont("Arial", "Asset/font/light-arial.ttf");
	GameObject* bouton2 = new GameObject();
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	bouton2->SetPosition(400, 400);
	square2->Init(80, 40);
	InputBoutonPlay* input2 = bouton2->CreateComponent<InputBoutonPlay>();
	GameObject* bouton1 = new GameObject();
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	bouton1->SetPosition(400, 450);
	square1->Init(80, 40);
	InputBoutonQuit* input1 = bouton1->CreateComponent<InputBoutonQuit>();

	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("play", -15, -18);
	Text* text1 = bouton1->CreateComponent<Text>();
	text1->SetOwner(bouton1);
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);
	GameObject* score = new GameObject();
	Score* scoring = score->CreateComponent<Score>(600, 700,ressourceModule->GetFont("Arial"));
	

	AddCalque();
	AddGameObject(score, 0);
	AddGameObject(bouton2, 0);
	AddGameObject(bouton1, 0);
}
