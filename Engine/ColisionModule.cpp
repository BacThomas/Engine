#include "pch.h"
#include "ColisionModule.h"
#include "ColisionBox.h"

void ColisionModule::Awake()
{
	sceneModule = moduleManager->GetModule<SceneModule>();

}

void ColisionModule::Update()
{
	/*Prends une colisionBox et regarde toute les autre colisionBox pour voir s'ils se touchent*/
	for (ColisionBox* colisionBoxi : colisionBoxs) {
		for (ColisionBox* colisionBoxj : colisionBoxs) {
			if (colisionBoxi != colisionBoxj) {
				if (colisionBoxi->IsColliding(*colisionBoxj)) {
					colisionBoxi->Collide(colisionBoxj);
				}
			}
		}
	}
	colisionBoxs.clear();
}
								colisionBoxi->Collide(colisionBoxj);
							}
						}
					}
				}
			}
		}
	}
}
