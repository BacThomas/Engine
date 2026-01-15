#include "Ennemie.h"
#include "SceneModule.h"
#include "Engine.h"
Ennemie::Ennemie(){
	activationcountdownmax = 0;
	shootcountdown = 0;
	shootcountdownmax = 5;
}

Ennemie::Ennemie(float countdown) {
	activationcountdownmax = countdown;
	shootcountdown = 0;
	shootcountdownmax = 5;
}

Ennemie::Ennemie(float countdown, std::string name): Entity(name){
	activationcountdownmax = countdown;
	shootcountdown = 0;
	shootcountdownmax = 5;

}


