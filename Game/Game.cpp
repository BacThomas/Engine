#include <SFML/Graphics.hpp>
#include "Engine.h"
#include "SceneModule.h"
#include "level1.h"
#include "SceneMenu.h"
#include "Pause.h"
#include "LevelEditeur.h"
int main()
{
    /*shoot-em Up 2D
    Aleksei Jaquemet
    Thomas Backhusen*/
    Engine* engine = Engine::GetInstance();
    engine->Init();
    ModuleManager* moduleManger = engine->GetModuleManager();
    WindowModule* windowModule = moduleManger->GetModule<WindowModule>();
    windowModule->SetWindowSize({ 800,800 });
    windowModule->SetWindowName("window");

    SceneModule* sceneModule = moduleManger->GetModule<SceneModule>();

    sceneModule->AddScene<SceneMenu>("SceneMenu");
    sceneModule->AddScene<Level1>("Level1");
    sceneModule->AddScene <Pause>("Pause");
    sceneModule->AddScene<LevelEditeur>("LevelEditeur");
    sceneModule->SetMain(sceneModule->GetScene("SceneMenu"));
    engine->Start();
    engine->Run();
    return 0;
}