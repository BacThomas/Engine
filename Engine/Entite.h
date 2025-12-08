#pragma once
#include <SFML/Graphics.hpp>
#include "string"
#include "ColisionBox.h"
using namespace std;
using namespace sf;

class Entite
{ 
private:
	string name;
	Vector2<float>position;
	Vector2<float>scale;
	float rotation;

public:
	virtual void Update() = 0;
	
	Entite(string entitiName);

};

class Entite
{
};

