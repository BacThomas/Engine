#pragma once
#include "Component.h"
#include "string"
class SpriteRender : public Component
{
public:
	sf::Texture tex;
	sf::Sprite sprite;
	sf::RectangleShape border;
	SpriteRender();
	SpriteRender(std::string path);
	SpriteRender(std::string path, sf::IntRect textureRect);
	SpriteRender(sf::Texture* texture, sf::IntRect textureRect);
	void LoadTexture(std::string path);
	void Repeated();
	void SetTextureRect(sf::IntRect textureRect);
	void Render(WindowModule* windowModule) override;
	void Update(TimeModule* timeModule) override;
};

