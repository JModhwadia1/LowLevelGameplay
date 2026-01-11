#pragma once
#include "Component.h"


class Rigidbody2D : public Component {
public:
	
	LLGP::Vector2f velocity;
	float mass = 1.0f;
	float drag = 0.0f; // Simple linear drag to slow things down if needed

	Rigidbody2D();
	void Update(float dt) override;
	void AddForce(LLGP::Vector2f force);

};
