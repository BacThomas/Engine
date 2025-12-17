#include "Bouton.h"

void Bouton::Render(WindowModule* windowModule) {
	windowModule->GetWindow()->draw(square);
}

void Bouton::Init(float size_x, float size_y)
{
	square.setSize({ size_x, size_y });
	square.setOrigin(square.getGeometricCenter());
	square.setPosition(owner->GetPosition());
}