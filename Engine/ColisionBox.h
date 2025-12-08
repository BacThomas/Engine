#pragma once
#include <SFML/Graphics.hpp>

using namespace std;
using namespace sf;

class ColisionBox
{
private:
	FloatRect rect;
public:
	ColisionBox(FloatRect colision);
	void Update(Vector2f pos);
	bool IsColliding(ColisionBox other);
};

class ColisionBox
{
};

