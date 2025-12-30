#include "Level1.h"
#include "Entity.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBoxPlayer.h"
#include "PlayerShoot.h"
#include "Audio.h"
#include "Scrolling.h"
#include "Spawner.h"

Level1::Level1() {
	GameObject* Background = new GameObject();
	gameObjects.push_back(Background);
	SpriteRender* Texturebackgroud = Background->CreateComponent< SpriteRender>();
	Texturebackgroud->LoadTexture("Asset/image/chemin.png");
	Background->SetPosition(0, -2000);
	Background->SetScale(8.4, 6);
	Scrolling* scrolling = Background->CreateComponent<Scrolling>();

	// boss map pour phase 2

	/* GameObject* Background2 = new GameObject();
	gameObjects.push_back(Background2);
	SpriteRender* Texturebackgroud2 = Background2->CreateComponent< SpriteRender>();
	Texturebackgroud2->LoadTexture("Asset/image/ciel.png");
	Background2->SetPosition(400, 400);
	Background2->SetScale(2.3, 2.4);*/

	Entity* player = new Entity();
	player->SetScale(0.25, 0.25);
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 20,20 });
	InputPlayer* input = player->CreateComponent<InputPlayer>();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>("Asset/image/balle.png", sf::IntRect({ 305,54 }, { 20,56 }));
	PlayerShoot* shoot = player->CreateComponent<PlayerShoot>();
	gameObjects.push_back(player);
	
	/*GameObject* effet = new GameObject();
	gameObjects.push_back(effet);
	SpriteRender* textureEffet = effet->CreateComponent< SpriteRender>();
	textureEffet->LoadTexture("Asset/image/nuage.png");
	effet->SetPosition(400, 0);
	effet->SetScale(0.8, 0.4);
	Scrolling* scrollingEffet = effet->CreateComponent<Scrolling>();
	scrollingEffet->parallax = 1.5;*/

	GameObject* spawnerCloud = new GameObject();
	Spawner* spawn = spawnerCloud->CreateComponent<Spawner>();
	gameObjects.push_back(spawnerCloud);

	/*Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");*/

	
}


