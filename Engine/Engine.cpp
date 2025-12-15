#include "pch.h"
#include "Engine.h"
#include <iostream>

Engine* Engine::instance = nullptr;
void Engine::Init(Scene* _scene, sf::RenderWindow* _window) {
	scene = _scene;
	window = _window;
}
void Engine::Start() {
	scene->Start();
}
void Engine::Run() {
	{
		float deltaTime;
		sf::Clock clock;
		while (window->isOpen()) {
			deltaTime = clock.getElapsedTime().asSeconds();
			clock.restart();
			while (const std::optional event = window->pollEvent())
			{
				if (event->is<sf::Event::Closed>())
				{
					window->close();
				}
			}
			window->clear();
			scene->Update();
			scene->Render(window);
			window->display();
		}
	}
}