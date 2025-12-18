#include <SFML/Graphics.hpp>
#include "Engine.h"
#include "SceneModule.h"
#include "level1.h"
#include "SceneMenu.h"
int main()
{
    SceneMenu* level1 = new SceneMenu();
    Engine* engine = Engine::GetInstance();
    engine->Init();
    ModuleManager* moduleManger = engine->GetModuleManager();
    WindowModule* windowModule = moduleManger->GetModule<WindowModule>();
    windowModule->SetWindowSize({ 800,800 });
    windowModule->SetWindowName("window");

    SceneModule* sceneModule = moduleManger->GetModule<SceneModule>();

    sceneModule->AddScene<SceneMenu>();
    sceneModule->AddScene<Level1>();

    sceneModule->SetMain(sceneModule->GetScene<SceneMenu>());
    engine->Start();
    engine->Run();
    return 0;
}