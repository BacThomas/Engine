#include "Spawner.h"
#include "SceneModule.h"

void Spawner::Update(TimeModule* timemodule) {
	Scene* mainScene = timemodule->getModuleManager()->GetModule<SceneModule>()->getMainScene();
	GameObject* effet = new GameObject();

	mainScene->gameObjects.push_back(effet);
	SpriteRender* textureEffet = effet->CreateComponent< SpriteRender>();
	textureEffet->LoadTexture("Asset/image/nuage.png");
	effet->SetPosition(400, 400);
	effet->SetScale(0.8, 0.4);
}