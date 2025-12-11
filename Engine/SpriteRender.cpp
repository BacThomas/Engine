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
	std::cout << "no problemo" << std::endl;
	window->draw(sprite);
}

void SpriteRender::Update() {
	sprite.setPosition({ owner->transform.position_x, owner->transform.position_y });
	sprite.setScale({ owner->transform.scale_x,owner->transform.scale_y });
	sprite.setRotation(sf::degrees(owner->transform.rotation));
}

