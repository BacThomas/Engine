#include "pch.h"
#include "Level1.h"
#include "SpriteRender.h"
#include "Player.h"

Level1::Level1() {
	GameObject* player = new GameObject();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>();
	sprite->LoadTexture("Asset/Player.png");

	Player* input = player->CreateComponent<Player>();


}


