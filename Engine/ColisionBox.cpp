#include "pch.h"
#include "ColisionBox.h"



void ColisionBox::Init(sf::Vector2f size)
{

	rect.size = size;
}

void ColisionBox::Update(TimeModule* timeModule) {
	rect.position = { owner->GetPosition().x - rect.size.x / 2, owner->GetPosition().y - rect.size.y / 2 };
}

bool ColisionBox::IsColliding(ColisionBox other) {
	if (rect.findIntersection(other.rect)) {
		return true;
	}
	return false;
}