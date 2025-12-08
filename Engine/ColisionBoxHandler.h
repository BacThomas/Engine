#pragma once
#include <vector>

class ColisionBox;
class ColisionBoxHandler
{
private:
	std::vector<ColisionBox*> vecteur_colision;
public:
	void Add(ColisionBox* colisionBox);
	void Update();
};

class ColisionBoxHandler
{
};

