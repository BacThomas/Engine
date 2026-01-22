#include "Bouton.h"
#include "Engine.h"
#include <iostream>

void Bouton::Render(WindowModule* windowModule) {
	windowModule->GetWindow()->draw(square);
}

void Bouton::Init(float _size_x, float _size_y)
{
	size_x = _size_x;
	size_y = _size_y;
}

void Bouton::Start()
{
	square.setSize({ size_x, size_y });
	square.setOrigin(square.getGeometricCenter());
	square.setPosition(owner->GetPosition());
}

void Bouton::Update(TimeModule* timeModule)
{
	square.setPosition(owner->GetPosition());
}


