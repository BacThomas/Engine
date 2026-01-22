#pragma once
#include "Scene.h"
#include "Include/Module/InputModule.h"
#include "SFML/Graphics.hpp"
class Engine {
	/*moteur de jeu 2D
	-pour lancer le moteur utiliser Init() pour initialise les modules de base et lancer le en appelent Start() et Run()
	-Avec SceneModule deffinissez different scene où à l'interieur on ajoute des GameObject, 
	 la mainScene est la scene qu'on affiche actuellement et qu'on update()
	-ajoutez des Components avec CreateComponent<T>() pour pouvoir donner des plus caracteristique a vos GameObjects
	-vous pouvez recuperer un les Components d'un GameObject avec GetComponent<T>()*/
public:
	static Engine* GetInstance() {
		/*Singleton d'Engine*/
		if(instance == nullptr)
		{
			instance = new Engine();
		}

		return instance;
	}
	void Init();	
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


