#pragma once
#include "Scene.h"
#include "SFML/Graphics.hpp"
class Engine {
public:
	static Engine* GetInstance() {
		if(instance == nullptr)
		{
			instance = new Engine();
		}

		return instance;
	}
	void Init(Scene* _scene, sf::RenderWindow* _window);
	void Start();
	void Run();
	static Engine* instance;

	sf::RenderWindow* GetWindow() { return window; }
private:

	Scene* scene;
	sf::RenderWindow* window;
	Engine() { }
};


