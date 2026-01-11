#pragma once
#include <SFML/Graphics.hpp>
#include "Vector2.h"

// forward declaration 
class GameObject;

class Component {
public: 
	GameObject* gameObject; // Reference to the owner (like Unity's "this.gameobject")
	bool hasStarted = false;  // Add this flag

	virtual ~Component() {}
	virtual void Awake() {}
	virtual void Start() {}
	virtual void Update(float dt) {}
	virtual void Render (sf::RenderWindow& window){}

};
