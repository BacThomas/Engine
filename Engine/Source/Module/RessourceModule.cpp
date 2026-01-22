#include "pch.h"
#include "Include/Module/RessourceModule.h"

void RessourceModule::AddTexture(std::string name, std::string path)
{
	textures[name] = new sf::Texture();
	if (!textures[name]->loadFromFile(path))
		std::cout << "erreur chargement de : " << name << " avec " << path;
}

void RessourceModule::AddFont(std::string name, std::string path)
{
	fonts[name] = new sf::Font();
	if (!fonts[name]->openFromFile(path))
		std::cout << "erreur chargement de : " << name << " avec " << path;
}