#include "SceneMenu.h"
#include "Bouton.h"
#include "Text.h"
SceneMenu::SceneMenu() {
	GameObject* bouton2 = new GameObject();
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	square2->SetOwner(bouton2);
	bouton2->SetPosition(400, 400);
	square2->Init(40, 20);
	GameObject* bouton1 = new GameObject();
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	square1->SetOwner(bouton1);
	bouton1->SetPosition(400, 450);
	square1->Init(40, 20);
	gameObjects.push_back(bouton2);
	gameObjects.push_back(bouton1);

	Text* text2 = bouton2->CreateComponent<Text>();
	text2->SetOwner(bouton2);
	text2->LoadFont("Asset/font/light-arial.ttf");
	text2->Init("play", -15, -18);
	Text* text1 = bouton1->CreateComponent<Text>();
	text1->SetOwner(bouton1);
	text1->LoadFont("Asset/font/light-arial.ttf");
	text1->Init("quit", -15, -18);
}