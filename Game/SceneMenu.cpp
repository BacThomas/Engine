#include "SceneMenu.h"
#include "Bouton.h"
#include "Text.h"
#include "SpriteRender.h"
#include "InputBoutonPlay.h"
#include "InputBoutonQuit.h"
SceneMenu::SceneMenu() {
	GameObject* Background = new GameObject();
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/water.jpg");
	Background->SetPosition(226, 226);

	Texturebackgroud->Repeated();
	Texturebackgroud->sprite.setTextureRect(sf::IntRect({ (int) Background->GetPosition().x,(int) Background->GetPosition().y }, { 800, 800 }));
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
	gameObjects.push_back(Background);
	gameObjects.push_back(bouton2);
	gameObjects.push_back(bouton1);

	Text* text2 = bouton2->CreateComponent<Text>();
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("play", -15, -18);
	Text* text1 = bouton1->CreateComponent<Text>();
	text1->SetOwner(bouton1);
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);
}