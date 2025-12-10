#include "pch.h"
#include "Engine.h"

void Engine::Start() {
	window = new sf::RenderWindow(sf::VideoMode({ 200,200 }), "window");
	scene = new Scene();

	scene->Start();
}
void Engine::Run() {
	{
		while (window->isOpen()) {
			scene->Update();
			scene->Render(window);
		}
	}
}