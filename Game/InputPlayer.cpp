#include "InputPlayer.h"
#include "Engine.h"
#include "SceneModule.h"
void InputPlayer::Start()
{
    input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
}

void InputPlayer::Update(TimeModule* timeModule) {
    if (input->GetMousePosition().x > 800) {
        owner->SetPosition(800, owner->GetPosition().y);
    }
    owner->SetPosition(input->GetMousePosition().x, input->GetMousePosition().y);
    if (input->GetKeyDown(sf::Keyboard::Scancode::Escape)) {
        SceneModule* sceneModule = Engine::GetInstance()->GetModuleManager()->GetModule<SceneModule>();
        sceneModule->SetMain(sceneModule->GetScene("Pause"));
    }
}
