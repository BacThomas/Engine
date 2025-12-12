#include "pch.h"
#include "Engine.h"
#include "Level1.h"
#include <iostream>

Engine* Engine::instance = nullptr;

void Engine::Start() {
	window = new sf::RenderWindow(sf::VideoMode({ 800,800 }), "window");
	window->setFramerateLimit(60);
	scene = new Level1();
	scene->Start();
}
void Engine::Run() {
	{
		while (window->isOpen()) {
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