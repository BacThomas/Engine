#include "pch.h"
#include "Player.h"
#include <iostream>

void Player::Update() {
    while (const std::optional event = window->pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window->close();
        }
        else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
        {
            if (keyPressed->scancode == sf::Keyboard::Scancode::Escape)
                //std::cout << "problemo" << std::endl;
                window->close();
        }
    }
}

void Player::SetWindow(sf::RenderWindow* _window) {
    window = _window;
}