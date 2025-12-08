#include "pch.h"
#include "Fond.h"


Fond::Fond(string fileName, Vector2u windowSize) 
	: sprite (texture)
{
	name = fileName;
	if (!texture.loadFromFile("assets/" + fileName)) {
		throw std::runtime_error("Impossible de charger la texture !");
	}
	texture.setRepeated(true);
	sprite.setTexture(texture);
}