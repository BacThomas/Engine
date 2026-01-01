#include "pch.h"
#include "ColisionBox.h"



void ColisionBox::Init(sf::Vector2f size)
{

	rect.size = size;
}

void ColisionBox::Start()
{
	rect.position = { owner->GetPosition().x - rect.size.x / 2, owner->GetPosition().y - rect.size.y / 2 };
}

void ColisionBox::Update(TimeModule* timeModule) {
	rect.position = { owner->GetPosition().x - rect.size.x / 2, owner->GetPosition().y - rect.size.y / 2 };
}

bool ColisionBox::IsColliding(ColisionBox other) {
	/*Utilise la methode AABB pour triuver les colisions avec une autre colisionBox
	input:
		Une autre boite de colision
	output:
		renvoie True si les 2 boite se touche
		sinon False
	*/
	if (rect.findIntersection(other.rect)) {
		return true;
	}
	return false;
}