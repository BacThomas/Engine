#include "InputPlayer.h"
#include "Audio.h"
#include <iostream>

void InputPlayer::Update() {
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Up)) {
        owner->transform.position_y -= 0.01;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Down)) {
        owner->transform.position_y += 0.01;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Right)) {
        owner->transform.position_x += 0.01;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Left)) {
        owner->transform.position_x -= 0.01;
    }
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Scancode::Space)) {
        Audio* bruit = owner->GetComponent<Audio>();
        bruit->play("explosion");
    }
}