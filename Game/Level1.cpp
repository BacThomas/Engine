#include "Level1.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "Audio.h"

Level1::Level1() {
	GameObject* player = new GameObject();
	player->transform.scale_x = 0.25;
	player->transform.scale_y = 0.25;
	gameObjects.push_back(player);
	SpriteRender* sprite = player->CreateComponent<SpriteRender>();
	sprite->SetOwner(player);
	sprite->LoadTexture("Asset/image/Player.png");

	InputPlayer* input = player->CreateComponent<InputPlayer>();
	input->SetOwner(player);

	Audio* bruit = player->CreateComponent<Audio>();
	bruit->SetOwner(player);
	bruit->load("explosion", "Asset/son/explosion.wav");


}


