#include "EnnemieMouve2.h"
#include "Entity.h"

EnnemieMouve2::EnnemieMouve2(sf::Vector2f _objectif)
{
	objectif = _objectif;
}

void EnnemieMouve2::Update(TimeModule* timeModule)
{
	Entity* it = static_cast<Entity*>(owner);
	if(it->IsActivate())
	{
		if (!fuite)
		{
			sf::Vector2f direction = owner->GetPosition() - objectif;
			float distance = std::sqrt(direction.x * direction.x + direction.y * direction.y);
			direction /= distance; // Normalisation
			//Calcul de l'angle à viser (pour tourner le corps)
			float desiredAngle = std::atan2(direction.y, direction.x) * 180.f / 3.14159f;
			float currentAngle = owner->GetRotation();

			float rotationSpeed = 20.f * timeModule->GetDeltaTime(); // vitesse de rotation (degrés/frame)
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
		else {
			float desiredAngle = 90;
			float currentAngle = owner->GetRotation();

			float rotationSpeed = 20.f * timeModule->GetDeltaTime(); // vitesse de rotation (degrés/frame)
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
		MoveForward(timeModule, it->GetSpeed());
	}
}
void EnnemieMouve2::MoveForward(TimeModule* timeModule, float speed)
{
	if (owner->GetPosition().x >= objectif.x - speed && owner->GetPosition().x <= objectif.x + speed && owner->GetPosition().y >= objectif.y - speed && owner->GetPosition().y <= objectif.y + speed) {
		fuite = true;
	}
	float angle = owner->GetRotation();
	float rad = angle * 3.14159265f / 180.f;
	sf::Vector2f direction(std::cos(rad), std::sin(rad));
	owner->SetPosition(owner->GetPosition().x - direction.x * speed * timeModule->GetDeltaTime(), owner->GetPosition().y - direction.y * speed * timeModule->GetDeltaTime());
}

