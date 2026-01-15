#pragma once
#include "Module.h"
#include "SceneModule.h"
#include "ColisionBox.h"

class ColisionBox;
class ColisionModule : public Module
{
	/*Un Module de base du moteur
	il s'occupe de verifier toute les boites de colision qui se trouve dans la scene*/
public:
	void Awake()override;
	void Update()override;
	std::vector<ColisionBox*>colisionBoxs;
private:
	SceneModule* sceneModule = nullptr;
};

