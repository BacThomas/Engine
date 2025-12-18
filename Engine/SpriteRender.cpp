#include "pch.h"
#include <iostream>
#include "SpriteRender.h"

void SpriteRender::LoadTexture(std::string path) {
	if (!tex.loadFromFile(path)) {
		std::cout << "error loading" << std::endl;
	}

	sprite.setTexture(tex,true);
	sprite.setOrigin({ (float)sprite.getTextureRect().size.x / 2,(float)sprite.getTextureRect().size.y / 2 });
}
SpriteRender::SpriteRender() :sprite(tex) {};

void SpriteRender::Render(WindowModule* windowModule) {
	windowModule->GetWindow()->draw(sprite);
}

void SpriteRender::Update(TimeModule* timeModule) {
	sprite.setPosition(owner->GetPosition());
	sprite.setScale(owner->GetScale());
	sprite.setRotation(sf::degrees(owner->GetRotation()));
}

void SpriteRender::Repeated() {
	tex.setRepeated(true);
	sprite.setTexture(tex, true);
}