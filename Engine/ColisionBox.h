#pragma once
#include <SFML/Graphics.hpp>
#include "Component.h"


class ColisionBox : public Component
{
protected:
	sf::FloatRect rect;
public:
	void Init(sf::Vector2f size);
	void Update(TimeModule* timeModule) override;
	bool IsColliding(ColisionBox other);
	virtual void Collide() {};
};



