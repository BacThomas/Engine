#include "pch.h"
#include "Level1.h"
#include "SpriteRender.h"
#include "Player.h"

Level1::Level1() {
	GameObject* player = new GameObject();
	gameObjects.push_back(player);
	SpriteRender* sprite = player->CreateComponent<SpriteRender>();
	sprite->SetOwner(player);
	sprite->LoadTexture("Asset/image/Player.png");

	Player* input = player->CreateComponent<Player>();
	input->SetOwner(player);


}


