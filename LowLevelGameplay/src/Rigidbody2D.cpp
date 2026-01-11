#include "Rigidbody2D.h"
#include "GameObject.h"

Rigidbody2D::Rigidbody2D() : velocity(0,0)
{
	// mass and drag are initialised in the header
}

void Rigidbody2D::Update(float dt)
{
	// 1. Apply drag
	if (drag > 0) {
		velocity -= velocity * drag * dt;
	}

	// 2. Move the GameObject
	// we can access "gameObject" because we included GameObject.h
	gameObject->transform += velocity * dt;
}

void Rigidbody2D::AddForce(LLGP::Vector2f force)
{
	if (mass > 0) {
		velocity += force / mass;
	}
}
