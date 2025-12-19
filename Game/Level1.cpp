#include "Level1.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBoxPlayer.h"
#include "Audio.h"

Level1::Level1() {
	GameObject* Background = new GameObject();
	gameObjects.push_back(Background);
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/chemin.png");
	Background->SetPosition(400, -631);
	Background->SetScale(8.4, 6);
	// boss map pour phase 2

	/* GameObject* Background2 = new GameObject();
	gameObjects.push_back(Background2);
	SpriteRender* Texturebackgroud2 = Background2->CreateComponent< SpriteRender>();
	Texturebackgroud2->LoadTexture("Asset/image/ciel.png");
	Background2->SetPosition(400, 400);
	Background2->SetScale(2.3, 2.4);*/

	GameObject* player = new GameObject();
	player->SetScale(0.25, 0.25);
	gameObjects.push_back(player);
	SpriteRender* sprite = player->CreateComponent<SpriteRender>("Asset/image/Player.png", sf::IntRect({ 55,20 }, { 405,420 }));
	
	GameObject* effet = new GameObject();
	gameObjects.push_back(effet);
	SpriteRender* textureEffet = effet->CreateComponent< SpriteRender>();
	textureEffet->LoadTexture("Asset/image/nuage.png");
	effet->SetPosition(400, 400);
	effet->SetScale(0.8, 0.4);

	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 20,20 });
	InputPlayer* input = player->CreateComponent<InputPlayer>();


	Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");

	GameObject* box = new GameObject();
	ColisionBox* colision = box->CreateComponent<ColisionBox>();
	colision->Init({ 20,20 });
}


