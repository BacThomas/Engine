#include "Ennemie.h"
#include "SceneModule.h"
#include "Engine.h"
Ennemie::Ennemie(){
	activationcountdown = 0;
	activationcountdownmax = 0;
	shootcountdown = 0;
	shootcountdownmax = 5;
}

Ennemie::Ennemie(float countdown) {
	activationcountdown = 0;
	activationcountdownmax = countdown;
	shootcountdown = 0;
	shootcountdownmax = 5;
}

Ennemie::Ennemie(float countdown, std::string name): Entity(name){
	activationcountdown = 0;
	activationcountdownmax = countdown;
	shootcountdown = 0;
	shootcountdownmax = 5;

}


