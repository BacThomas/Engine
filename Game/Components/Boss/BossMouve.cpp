#include "BossMouve.h"
#include "Entity.h"
#include "Phase2.h"

BossMouve::BossMouve(sf::Vector2f _objectif)
{
	objectif = _objectif;
}

void BossMouve::Update(TimeModule* timeModule)
{
	Entity* boss = static_cast<Entity*>(owner);
	if (boss->IsActivate() && !owner->GetComponent<Phase2>()->cinematic)
	{
		sf::Vector2f direction = owner->GetPosition() - objectif;
		float distance = std::sqrt(direction.x * direction.x + direction.y * direction.y);
		if(distance != 0)
		{
			direction /= distance; // Normalisation
			//Calcul de l'angle à viser (pour tourner le corps)
			float desiredAngle = std::atan2(direction.y, direction.x) * 180.f / 3.14159f;
			float currentAngle = owner->GetRotation();

			float rotationSpeed = 40.f * timeModule->GetDeltaTime(); // vitesse de rotation (degrés/frame)
			float angleDiff = desiredAngle - currentAngle;

			//Normalisation de l'angle (-180° à +180°)
			while (angleDiff > 180.f)
			{
				angleDiff -= 360.f;
			}
			while (angleDiff < -180.f)
			{
				angleDiff += 360.f;
			}

			// Tourner vers la cible
			if (std::abs(angleDiff) > rotationSpeed)
			{
				owner->SetRotation((angleDiff > 0 ? owner->GetRotation() + rotationSpeed : owner->GetRotation() - rotationSpeed));
			}
			else
			{
				owner->SetRotation(desiredAngle);
			}
		}
		MoveForward(timeModule, boss->GetSpeed());
	}
}

void BossMouve::MoveForward(TimeModule* timeModule, float speed)
{
	float angle = owner->GetRotation();
	float rad = angle * 3.14159265f / 180.f;
	sf::Vector2f direction(std::cos(rad), std::sin(rad));
	owner->SetPosition(owner->GetPosition().x - direction.x * speed * timeModule->GetDeltaTime(), owner->GetPosition().y - direction.y * speed * timeModule->GetDeltaTime());
	if (owner->GetPosition().x >= objectif.x - speed && owner->GetPosition().x <= objectif.x + speed && owner->GetPosition().y >= objectif.y - speed && owner->GetPosition().y <= objectif.y + speed) {
		objectif = sf::Vector2f(rand() % 600 + 100, rand() % 500 + 100);
	}
}
