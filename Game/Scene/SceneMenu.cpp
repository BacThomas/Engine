#include "SceneMenu.h"
#include "Components/Bouton.h"
#include "Components/Text.h"
#include "SpriteRender.h"
#include "Components/InputBouton.h"
#include <fstream>
SceneMenu::SceneMenu() {
	
	GameObject* Background = new GameObject();
	SpriteRender* Texturebackgroud = Background->CreateComponent<SpriteRender>("Asset/image/water.jpg");
	Background->SetPosition(400, 400);
	Texturebackgroud->Repeated();
	Texturebackgroud->SetTextureRect(sf::IntRect({ (int)Background->GetPosition().x, (int)Background->GetPosition().y }, { 800, 800 }));

	GameObject* bouton2 = new GameObject("Play");
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	bouton2->SetPosition(400, 400);
	square2->Init(80, 40);
	bouton2->CreateComponent<InputBouton>();
	GameObject* bouton1 = new GameObject("Quit");
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	bouton1->SetPosition(400, 450);
	square1->Init(80, 40);
	bouton1->CreateComponent<InputBouton>();

	Text* text1 = bouton1->CreateComponent<Text>();
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);
	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("play", -15, -18);

	AddCalque();

	gameObjects[0].push_back(Background);
	gameObjects[0].push_back(bouton1);
	gameObjects[0].push_back(bouton2);
	

}