#include "Level1.h"
#include "SpriteRender.h"
#include "InputPlayer.h"
#include "ColisionBoxPlayer.h"
#include "Audio.h"

Level1::Level1() {
	GameObject* player = new GameObject();
	player->SetScale(0.25, 0.25);
	gameObjects.push_back(player);
	SpriteRender* sprite = player->CreateComponent<SpriteRender>("Asset/image/Player.png", sf::IntRect({ 55,20 }, { 405,420 }));
	sprite->SetOwner(player);
	ColisionBoxPlayer* colisionBoxPlayer = player->CreateComponent<ColisionBoxPlayer>();
	colisionBoxPlayer->Init({ 20,20 });
	InputPlayer* input = player->CreateComponent<InputPlayer>();

	Audio* bruit = player->CreateComponent<Audio>();
	bruit->load("explosion", "Asset/son/explosion.wav");

	GameObject* box = new GameObject();
	ColisionBoxbox->CreateComponent<ColisionBox*>()
}


