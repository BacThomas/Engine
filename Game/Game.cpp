#include <SFML/Graphics.hpp>
#include "Engine.h"
int main()
{
    Engine* engine = Engine::GetInstance();
    engine->Start();
    engine->Run();
    return 0;
}