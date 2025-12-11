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
	void Start();
	void Run();
	static Engine* instance;
private:

	Scene* scene;
	sf::RenderWindow* window;
	Engine() { }
};


