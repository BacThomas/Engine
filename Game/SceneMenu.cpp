#include "SceneMenu.h"
#include "Bouton.h"
#include "Text.h"
SceneMenu::SceneMenu() {
	GameObject* Bouton2 = new GameObject();
	Bouton* Square2 = Bouton2->CreateComponent<Bouton>();
	Square2->SetOwner(Bouton2);
	Bouton2->transform.position_x = 400.f;
	Bouton2->transform.position_y = 400.f;
	Square2->Init();
	GameObject* bouton1 = new GameObject();
	Bouton* square1 = bouton1->CreateComponent<Bouton>();
	square1->SetOwner(bouton1);
	bouton1->transform.position_x = 400.f;
	bouton1->transform.position_y = 450.f;
	square1->Init();
	gameObjects.push_back(Bouton2);
	gameObjects.push_back(bouton1);

	Text* text = Bouton2->CreateComponent<Text>();
	text->SetOwner(Bouton2);
	text->Init("play");
}