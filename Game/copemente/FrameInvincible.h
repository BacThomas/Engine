#pragma once
#include "Component.h"
class FrameInvincible: public Component
{
private:
	bool isinvincible = false;
	float invincible;
	float blinkInterval = 0.1f;
	float blinkTimer = 0.f;

public:

	void Update(TimeModule* timemodule)override;
	float Getinvincible() { return invincible; }
	float GetblinkInterval() { return blinkInterval;  }
	bool IsInvincible() { return isinvincible; }
	void Setinvincible(float _invincible) { invincible = _invincible; }
	void SwitchIsInvincible() { isinvincible = !isinvincible; }
	
};

