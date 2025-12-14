#include <SFML/Graphics.hpp>
#include "Engine.h"
#include "level1.h"
int main()
{
    sf::RenderWindow* window = new sf::RenderWindow(sf::VideoMode({ 800,800 }), "window");
    Level1* level1 = new Level1();
    Engine* engine = Engine::GetInstance();
    engine->Init(level1, window);
    engine->Start();
    engine->Run();
    return 0;
}