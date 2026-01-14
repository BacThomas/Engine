#include "pch.h"
#include "ColisionModule.h"
#include "ColisionBox.h"

void ColisionModule::Awake()
{
	sceneModule = moduleManager->GetModule<SceneModule>();

}

void ColisionModule::Update()
{
	/*Prends une colisionBox et regarde toute les autre colisionBox pour voir s'ils se touchent
	Amelioration possible : faire une list avec que les colisionBox pour qu'on est a chercher dans tout les GameObject*/
	std::vector<std::vector<GameObject*>> gameObjects = sceneModule->GetMainScene()->GetGameObjects();
	for (std::vector<GameObject*> calquei : gameObjects) {
		for (int i = 0; i < calquei.size(); i++) {
			for (std::vector<GameObject*> calquej : gameObjects) {
				for (int j = 0; j < calquej.size(); j++) {
					if (i != j) {
						ColisionBox* colisionBoxi = calquei[i]->GetComponent<ColisionBox>();
						ColisionBox* colisionBoxj = calquej[j]->GetComponent< ColisionBox>();
						if (colisionBoxi != nullptr && colisionBoxj != nullptr) {
							if (colisionBoxi->IsColliding(*colisionBoxj)) {
								colisionBoxi->Collide(colisionBoxj);
							}
						}
					}
				}
			}
		}
	}
}
