#pragma once
#include "Entity.h"


class Enemie : public Entity
{


private:
	float activationcountdown = 0;
	float activationcountdownmax = 10;
	
	
public:
	Enemie(float countdown);
	float shootcountdown = 0;
	float shootcountdownmax = 5;
};

