#include "SceneMenu.h"
#include "Components/Bouton.h"
#include "Components/Text.h"
#include "SpriteRender.h"
#include "Components/InputBoutonPlay.h"
#include "Components/InputBoutonQuit.h"
#include "Components/InputBoutonTest.h"
#include <fstream>
SceneMenu::SceneMenu() {
	
	GameObject* Background = new GameObject();
	SpriteRender* Texturebackgroud = Background->CreateComponent<SpriteRender>("Asset/image/water.jpg");
	Background->SetPosition(400, 400);
	Texturebackgroud->Repeated();
	Texturebackgroud->SetTextureRect(sf::IntRect({ (int)Background->GetPosition().x, (int)Background->GetPosition().y }, { 800, 800 }));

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
	GameObject* bouton3 = new GameObject();
	Bouton* square3 = bouton3->CreateComponent<Bouton>();
	bouton3->SetPosition(400, 500);
	square3->Init(80, 40);
	InputBoutonTest* input3 = bouton3->CreateComponent<InputBoutonTest>();

	Text* text1 = bouton1->CreateComponent<Text>();
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);
	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("play", -15, -18);
	Text* text3 = bouton3->CreateComponent<Text>();
	text3->LoadFont("Asset/font/light-arial.ttf");
	text3->Init("Test", -15, -18);

	AddCalque();

	gameObjects[0].push_back(Background);
	gameObjects[0].push_back(bouton1);
	gameObjects[0].push_back(bouton2);
	gameObjects[0].push_back(bouton3);
	

}