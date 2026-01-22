#include "pch.h"
#include "Include/Module/RessourceModule.h"

void RessourceModule::AddTexture(std::string name, std::string path)
{
	if(textures[name] == nullptr)
	{
		textures[name] = new sf::Texture();
		if (!textures[name]->loadFromFile(path))
			std::cout << "erreur chargement de : " << name << " avec " << path;
	}
	else
		std::cout << "oui";
}

void RessourceModule::AddFont(std::string name, std::string path)
{
	if (fonts[name] == nullptr)
	{
		fonts[name] = new sf::Font();
		if (!fonts[name]->openFromFile(path))
			std::cout << "erreur chargement de : " << name << " avec " << path;
	}
}