#include "SceneMenu.h"
#include "Bouton.h"
#include "Text.h"
#include "SpriteRender.h"
SceneMenu::SceneMenu() {
	GameObject* Background = new GameObject();
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/water.jpg");
	Background->SetPosition(400, 400);
	Background->SetScale(1,1);
	Texturebackgroud->tex.setRepeated(true);
	GameObject* bouton2 = new GameObject();
	Bouton* square2 = bouton2->CreateComponent<Bouton>();
	square2->SetOwner(bouton2);
	bouton2->SetPosition(400, 400);
	square2->Init(80, 40);
	GameObject* bouton1 = new GameObject();
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	square1->SetOwner(bouton1);
	bouton1->SetPosition(400, 450);
	square1->Init(80, 40);
	gameObjects.push_back(Background);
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