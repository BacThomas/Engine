#include "pch.h"
#include "Engine.h"
#include <iostream>

Engine* Engine::instance = nullptr;
void Engine::Init(Scene* _scene, sf::RenderWindow* _window) {
	scene = _scene;
	window = _window;
	input = new InputModule();
}
void Engine::Start() {
	scene->Start();
	input->Start();
}
void Engine::Run() {
	
		/*float deltaTime;
		sf::Clock clock;
		while (window->isOpen()) {
			deltaTime = clock.getElapsedTime().asSeconds();
			clock.restart();
			
			window->clear();
			input->Update();
			scene->Update(deltaTime);
			scene->Render(window);
			window->display();
	}*/
}