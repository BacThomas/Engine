#include <SFML/Graphics.hpp>
#include "Engine.h"
#include "level1.h"
#include "SceneMenu.h"
int main()
{
    sf::RenderWindow* window = new sf::RenderWindow(sf::VideoMode({ 800,800 }), "window");
    SceneMenu* level1 = new SceneMenu();
    Engine* engine = Engine::GetInstance();
    engine->Init(level1, window);
    engine->Start();
    engine->Run();
    return 0;
}