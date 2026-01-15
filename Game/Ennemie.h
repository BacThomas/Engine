#pragma once
#include "Entity.h"


class Ennemie : public Entity
{


private:
	float activationcountdownmax;
	
	
public:
	Ennemie();
	Ennemie(float countdown);
	Ennemie(float countdown, std::string name);
	float shootcountdown;
	float shootcountdownmax;
	float Getactivationmove() { return activationcountdownmax;}

};

