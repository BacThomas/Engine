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