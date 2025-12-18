#include "InputPlayer.h"
#include "Engine.h"

void InputPlayer::Start()
{
    input = Engine::GetInstance()->GetModuleManager()->GetModule<InputModule>();
}

void InputPlayer::Update(TimeModule* timeModule) {
    owner->SetPosition(input->GetMousePosition().x, input->GetMousePosition().y);
}