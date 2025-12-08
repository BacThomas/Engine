#pragma once
#include <string>
#include <vector>
#include "Entite.h"
class Scene
{
private:
	std::string name;
	std::vector<Entite>entites;
public:
	void AddEntite(Entite entite);
	void Start();
	void Update();
};

