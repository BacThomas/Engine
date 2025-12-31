#pragma once
#include "SFML/Graphics.hpp"
#include "Module.h"
#include <map>
#include <iostream>

class RessourceModule : public Module
{
private:
	std::map<std::string, sf::Texture*>textures;
	std::map<std::string, sf::Font*>fonts;

public:
	sf::Texture* GetTexture(std::string name) {	return textures[name]; }
	void AddTexture(std::string name, std::string path);
	sf::Font* GetFont(std::string name) { return fonts[name]; }
	void AddFont(std::string name, std::string path) { if (!fonts[name]->openFromFile(path)) std::cout << "erreur chargement de : " << name << " avec " << path; }
};

