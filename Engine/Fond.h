#pragma once
#include <SFML/Graphics.hpp>
#include "string"
using namespace std;
using namespace sf;
class Fond
{
private:
	string name;
	Texture texture;
	Sprite sprite;
public:

	Fond(string fileName, Vector2u windowSize);
};

class Fond
{
};

