#pragma once
#include "Component.h"

// Forward declares
class Rigidbody2D; // so we don't need to include the heavy header

class PlayerController : public Component {

public:
	float m_Speed;

	// Functions
	PlayerController();
	void Start() override;
	void Update(float dt) override;

private:
	Rigidbody2D* rb; 
};
