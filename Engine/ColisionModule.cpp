#include "pch.h"
#include "ColisionModule.h"
#include "ColisionBox.h"

void ColisionModule::Awake()
{
	sceneModule = moduleManager->GetModule<SceneModule>();
}

void ColisionModule::Update()
{
	std::vector<GameObject*> gameObjects = sceneModule->GetMainScene()->GetGameObjects();
	for (int i = 0; i < gameObjects.size(); i++) {
		for (int j = 0; j < gameObjects.size(); j++) {
			if (i != j) {
				ColisionBox* colisionBoxi = gameObjects[i]->GetComponent<ColisionBox>();
				ColisionBox* colisionBoxj = gameObjects[j]->GetComponent< ColisionBox>();
				if (colisionBoxi != nullptr && colisionBoxj != nullptr) {
					if (colisionBoxi->IsColliding(*colisionBoxj)) {
						colisionBoxi->Collide();
					}
				}
			}
		}
	}
}
