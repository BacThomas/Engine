#include "InputPlayer.h"
#include "Audio.h"
#include "Engine.h"

void InputPlayer::Update(float deltaTime) {
    sf::RenderWindow* window = Engine::GetInstance()->GetWindow();
    sf::Vector2f mousePos = window->mapPixelToCoords(sf::Mouse::getPosition(*window));
    owner->SetPosition(mousePos.x, mousePos.y);
    /*while (const std::optional event = window->pollEvent())
    {
        if (event->is<sf::Event::Closed>())
        {
            window->close();
        }
        else if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
        {
            if (keyPressed->scancode == sf::Keyboard::Scancode::Escape)
                window->close();
        }
    }*/
}