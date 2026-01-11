#include "GameObject.h"
#include "Component.h"

GameObject::GameObject() : transform(0, 0) 
{

}

GameObject::~GameObject() 
{
	// Clean up memory when GameObject is destroyed
	for (auto* comp : components) 
	{
		delete comp;
	}
	components.clear();
}

void GameObject::Update(float dt) 
{
	for (auto* comp : components) 
	{
		// Delayed start logic 
		if (!comp->hasStarted) 
		{
			comp->Start();
			comp->hasStarted = true;
		}

		comp->Update(dt);
	}
}

void GameObject::Render(sf::RenderWindow& window) 
{
	for (auto* comp : components) 
	{
		comp->Render(window);
	}
}
