#pragma once
#include"ColisionBox.h"
class ColisionBoxPlayer: public ColisionBox
{
private:
	

public: 
	
	void Collide(ColisionBox* other) override;
};

