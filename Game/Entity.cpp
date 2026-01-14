#include "Entity.h"

Entity::Entity() {
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
}

Entity::Entity(std::string name) :GameObject(name) {
	healthMax = 0;
	health = 0;
	damage = 0;
	speed = 0;
	bulletSpeed = 0;
}
