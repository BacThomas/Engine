#pragma once
#include "Component.h"
#include "string"
class SpriteRender : public Component
{
public:
	sf::Texture tex;
	sf::Sprite sprite;
	void LoadTexture(std::string path);
	SpriteRender();
	void Render(WindowModule* windowModule) override;
	void Update(TimeModule* timeModule) override;
	void Repeated();
};

