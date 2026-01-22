#include "GameOverScene.h"
#include "Components/Bouton.h"
#include "Components/Text.h"
#include "SpriteRender.h"
#include "Components/InputBouton.h"
#include <Components/Score.h>
#include <RessourceModule.h>
#include <Engine.h>

GameOverScene::GameOverScene() {
	RessourceModule* ressourceModule = Engine::GetInstance()->GetModuleManager()->GetModule<RessourceModule>();
	GameObject* Background = new GameObject();
	SpriteRender* Texturebackgroud = Background->CreateComponent<SpriteRender>("Asset/image/GameOver.jpg");
	Background->SetPosition(400, 400);
	Texturebackgroud->SetTextureRect(sf::IntRect ({ 0, 0 },{3200,2560}));
	Background->SetScale(0.4, 0.4);

	GameObject* bouton2 = new GameObject("Menu");
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	bouton2->SetPosition(350, 500);
	square2->Init(80, 40);
	InputBouton* input2 = bouton2->CreateComponent<InputBouton>();
	GameObject* bouton1 = new GameObject("Quit");
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	bouton1->SetPosition(450, 500);
	square1->Init(80, 40);
	InputBouton* input1 = bouton1->CreateComponent<InputBouton>();
	AddCalque();
	gameObjects[0].push_back(Background);
	gameObjects[0].push_back(bouton2);
	gameObjects[0].push_back(bouton1);

	GameObject* score = new GameObject("Score",3);
	score->CreateComponent<Score>(600, 700, ressourceModule->GetFont("Arial"));
	AddGameObject(score,0);


	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("again", -15, -18);
	Text* text1 = bouton1->CreateComponent<Text>();
	text1->SetOwner(bouton1);
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);

}

