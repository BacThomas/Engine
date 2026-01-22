#include "GameOverScene.h"
#include "Components/Bouton.h"
#include "Components/Text.h"
#include "SpriteRender.h"
#include "Components/InputBoutonPlay.h"
#include "Components/InputBoutonQuit.h"

GameOverScene::GameOverScene() {
	GameObject* Background = new GameObject();
	SpriteRender* Texturebackgroud = Background->CreateComponent<SpriteRender>("Asset/image/GameOver.jpg");
	Background->SetPosition(400, 400);
	Texturebackgroud->SetTextureRect(sf::IntRect ({ 0, 0 },{3200,2560}));
	Background->SetScale(0.4, 0.4);

	GameObject* bouton2 = new GameObject();
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	bouton2->SetPosition(350, 500);
	square2->Init(80, 40);
	InputBoutonPlay* input2 = bouton2->CreateComponent<InputBoutonPlay>();
	GameObject* bouton1 = new GameObject();
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	bouton1->SetPosition(450, 500);
	square1->Init(80, 40);
	InputBoutonQuit* input1 = bouton1->CreateComponent<InputBoutonQuit>();
	AddCalque();
	gameObjects[0].push_back(Background);
	gameObjects[0].push_back(bouton2);
	gameObjects[0].push_back(bouton1);


	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("again", -15, -18);
	Text* text1 = bouton1->CreateComponent<Text>();
	text1->SetOwner(bouton1);
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);

}

