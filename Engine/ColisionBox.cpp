#include "pch.h"
#include "ColisionBox.h"

ColisionBox::ColisionBox(FloatRect colision) {
	rect = colision;

}

void ColisionBox::Update(Vector2f pos) {
	rect.position = pos;
}

bool ColisionBox::IsColliding(ColisionBox other) {
	if (rect.findIntersection(other.rect)) {
		return true;
	}
	return false;
}