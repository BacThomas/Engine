#pragma once
#include "string"
#include"vector"
#include "Component.h"
class Component;
class Transform {
public:
	float position_x;
	float position_y;

	float scale_x;
	float scale_y;

	float rotation;
};
class GameObject
{
private:
	std::vector<Component*> components;

public:
	Transform transform;
	void Start();
	void Update();
	void Render(sf::RenderWindow* window);
	void Destroy();
	template<typename T>
	T* CreateComponent() {
		T* component = new T();
		component->SetOwner(this);
		if(component != nullptr)
		{
			components.push_back(component);
			return component;
		}
		return nullptr;
	}

	template<typename T>
	T* GetComponent() {
		for (Component* component : components)
		{
			T* result = dynamic_cast<T*>(component);
			if (result != nullptr)
				return result;
		}
		return nullptr;
	}

};
