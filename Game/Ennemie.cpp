#include "Ennemie.h"

Ennemie::Ennemie(){
	activationcountdown = 0;
	activationcountdownmax = 0;
	shootcountdown = 0;
	shootcountdownmax = 0;
}

Ennemie::Ennemie(float countdown) {
	activationcountdownmax = countdown;
	

}

Ennemie::Ennemie(float countdown, std::string name): Entity(name){
	activationcountdown = 0;
	activationcountdownmax = countdown;
	shootcountdown = 0;
	shootcountdownmax = 0;
}


