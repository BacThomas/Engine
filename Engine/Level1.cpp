#include "pch.h"
#include "Level1.h"
#include "SpriteRender.h"

Level1::Level1() {
	GameObject* player = new GameObject();
	SpriteRender* sprite = player->CreateComponent<SpriteRender>();

}


