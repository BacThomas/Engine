#include <SFML/Graphics.hpp>
#include "Engine.h"
#include "SceneModule.h"
#include "level1.h"
#include "SceneMenu.h"
#include "Pause.h"
#include "LevelEditeur.h"
#include"GameOverScene.h"
#include "SceneCiel.h"
#include "SceneWin.h"
#include "SceneIntro.h"
int main()
{
    /*shoot-em Up 2D
    Aleksey Jaquemet
    Thomas Backhusen
    nom Backem up
    */
    Engine* engine = Engine::GetInstance();
    engine->Init();
    ModuleManager* moduleManger = engine->GetModuleManager();
    WindowModule* windowModule = moduleManger->GetModule<WindowModule>();
    windowModule->SetWindowSize({ 800,800 });
    windowModule->SetWindowName("window");

   // SceneModule* sceneModule = moduleManger->GetModule<SceneModule>();

    sceneModule->AddScene<SceneMenu>("SceneMenu");
    sceneModule->AddScene<Level1>("Level1");
    sceneModule->AddScene <Pause>("Pause");
    sceneModule->AddScene<LevelEditeur>("LevelEditeur");
    sceneModule->AddScene<GameOverScene>("GameOver");
    sceneModule->AddScene<SceneCiel>("SceneCiel");
    sceneModule->AddScene<SceneWin>("SceneWin");
    sceneModule->AddScene<SceneIntro>("SceneIntro");
    sceneModule->SetMain(sceneModule->GetScene("SceneMenu"));
    engine->Start();
    engine->Run();
    return 0;
}// tu es ou le prof est la 