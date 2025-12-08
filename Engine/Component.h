#pragma once
#include "Entite.h"
class Component
{
protected:
	Entite* owner;
public:
	void Start();
	void Update();
};

