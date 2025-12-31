#include "pch.h"
#include "RessourceModule.h"

void RessourceModule::AddTexture(std::string name, std::string path)
{
	textures[name] = new sf::Texture();
	if (!textures[name]->loadFromFile(path))
		std::cout << "erreur chargement de : " << name << " avec " << path;
}
