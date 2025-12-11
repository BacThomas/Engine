#include "pch.h"
#include <iostream>
#include "SpriteRender.h"

void SpriteRender::LoadTexture(std::string path) {
	if (!tex.loadFromFile(path)) {
		std::cout << "error loading" << std::endl;
	}

	sprite = sf::Sprite(tex);
}
SpriteRender::SpriteRender() :sprite(tex) {};
void SpriteRender::Render(sf::RenderWindow* window) {
	window->draw(sprite);
}

void SpriteRender::Update() {
	owner->transform.position_x;
}

