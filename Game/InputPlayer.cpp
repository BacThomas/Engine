#include "InputPlayer.h"
#include "Engine.h"

void InputPlayer::Update(TimeModule* timeModule) {
    sf::RenderWindow* window = Engine::GetInstance()->GetWindow();
    sf::Vector2f mousePos = window->mapPixelToCoords(sf::Mouse::getPosition(*window));
    owner->SetPosition(mousePos.x, mousePos.y);
    
}