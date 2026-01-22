#include "InputPlayer.h"
#include "Engine.h"
#include "SceneModule.h"
#include <SpriteRender.h>
#include <Audio.h>
void InputPlayer::Start()
{
    input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
}

void InputPlayer::Update(TimeModule* timeModule) {
    sf::Vector2f mousePos = input->GetMousePosition();
    sf::FloatRect bounds = owner->GetComponent<SpriteRender>()->sprite.getGlobalBounds();

    float halfWidth = bounds.size.x / 2.f;
    float halfHeight = bounds.size.y / 2.f;

    // Clamp de la position
    mousePos.x = std::clamp(
        mousePos.x,
        halfWidth,
        input->GetWindowSize().x - halfWidth
    );

    mousePos.y = std::clamp(
        mousePos.y,
        halfHeight,
        input->GetWindowSize().y - halfHeight
    );
    owner->SetPosition(mousePos.x, mousePos.y);
    if (input->GetKeyDown(sf::Keyboard::Scancode::Escape)) {
        owner->GetComponent<Audio>()->stop("music");
        SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
        sceneModule->SetMain(sceneModule->GetScene("Pause"));
    }
}
