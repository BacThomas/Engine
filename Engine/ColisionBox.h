#pragma once
#include <SFML/Graphics.hpp>
#include "Component.h"


class ColisionBox : public Component
{
	/*Component de bases dans le moteur
	cette classe permet de creer une boite de colision
	faite la herite sur une autre classe pour donner une action particulier à l'objet parent*/
protected:
	sf::FloatRect rect;
public:
	std::string name;
	void Init(sf::Vector2f size);
	void Start() override;
	void Update(TimeModule* timeModule) override;
	bool IsColliding(ColisionBox other);
	virtual void Collide(ColisionBox* other) {};
};



