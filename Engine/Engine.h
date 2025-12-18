#pragma once
#include "Scene.h"
#include "InputModule.h"
#include "SFML/Graphics.hpp"
class Engine {
	/*moteur de jeu 2D
	-pour lancer le moteur ajoute une scene et une fenetre avec Init()
	-dans la scene definissez des GameObjects pour pouvoir ajouter divers objets dans le jeu
	-ajoutez des Components avec CreateComponent<T>() pour pouvoir donner des plus caracteristique a vos GameObjects
	-vous pouvez recuperer un les Components d'un GameObject avec GetComponent<T>()*/
public:
	static Engine* GetInstance() {
		if(instance == nullptr)
		{
			instance = new Engine();
		}

		return instance;
	}
	void Init();	//ajoutez votre scene et votre fenetre
	void Start();	
	void Run();
	void Quit() { shouldQuit = true; }
	ModuleManager* GetModuleManager() { return moduleManager; }
	static Engine* instance;

private:

	ModuleManager* moduleManager = new ModuleManager;
	bool shouldQuit = false;
	Engine() { }
};


