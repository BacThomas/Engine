#include "pch.h"
#include "Level1.h"
#include "SpriteRender.h"
#include "Player.h"

Level1::Level1(sf::RenderWindow* _window) {
	window = _window;
	GameObject* player = new GameObject();
	gameObjects.push_back(player);
	SpriteRender* sprite = player->CreateComponent<SpriteRender>();
	sprite->SetOwner(player);
	sprite->LoadTexture("Asset/Player.png");

	Player* input = player->CreateComponent<Player>();
	input->SetOwner(player);
	input->SetWindow(window);


}


