#pragma once
#include <vector>
#include <memory>
#include <SFML/Graphics.hpp>
#include "Component.h"
#include "Vector2.h"

class GameObject {
public: 
	
	// -------------- VARIABLES -----------------//
	LLGP::Vector2f transform;
	
	// --------------- FUNCTIONS ----------------//
	GameObject();
	~GameObject();
	void Update(float dt);
	void Render(sf::RenderWindow& window);
	
	// AddComponent
	template <typename T, typename... Args>
	T* AddComponent(Args&&... args) {
		T* newComp = new T(std::forward<Args>(args)...);
		newComp->gameObject = this;
		components.push_back(newComp);
		newComp->Awake();
		return newComp;
	}

	// GetComponent
	template <typename T>
	T* GetComponent() {
		for (auto* comp : components) {
			if (dynamic_cast<T*>(comp)) return static_cast<T*>(comp);
		}
		return nullptr;
	}


private:

	// List of all components that this gameobject has
	std::vector<Component*> components;
};
