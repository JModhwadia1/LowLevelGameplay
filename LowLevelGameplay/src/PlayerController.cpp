#include "PlayerController.h"
#include "GameObject.h"
#include "Rigidbody2D.h"


PlayerController::PlayerController()
{
	m_Speed = 500.0f;
	rb = nullptr;
}

void PlayerController::Start()
{
	// We can use GetComponent here because we included GameObject.h above
	rb = gameObject->GetComponent<Rigidbody2D>();
}

void PlayerController::Update(float dt)
{
	// make sure the gameobject has a rigidbody
	if (!rb) return;

	LLGP::Vector2f input(0, 0);

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) input.y -= 1;
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) input.y += 1;
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) input.x -= 1;
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) input.x += 1;

	if (input.GetSqrMagnitude() > 0) input.Normalise();

	rb->velocity = input * m_Speed;
}
