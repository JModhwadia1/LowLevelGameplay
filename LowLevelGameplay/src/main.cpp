#include <SFML/Graphics.hpp>
#include <chrono>
#include "GameObject.h"
#include "SpriteRenderer.h"
#include "PlayerController.h"
#include "Rigidbody2D.h"

int main() 
{
	sf::RenderWindow window(sf::VideoMode(1200, 1200), "Component System");

	// Load Texture
	sf::Texture playerTexture;

	if (!playerTexture.loadFromFile("Textures/player.png")) return -1;


	// 1. Create the empty object
	GameObject* myPlayer = new GameObject();

	myPlayer->AddComponent<SpriteRenderer>(playerTexture);
	myPlayer->AddComponent<PlayerController>();
	myPlayer->AddComponent<Rigidbody2D>();

	auto timePoint = std::chrono::steady_clock::now();

	while (window.isOpen())
	{
		sf::Event event;
		while (window.pollEvent(event))
		{
			if (event.type == sf::Event::Closed) {
				window.close();
			}
		}

		float dt;
		{
			const auto newTimePoint = std::chrono::steady_clock::now();
			dt = std::chrono::duration<float>(newTimePoint - timePoint).count();
			timePoint = newTimePoint;
		}

		// Update the GameObject (which updates all attached components)
		myPlayer->Update(dt);

		window.clear();
		myPlayer->Render(window);
		window.display();
	}

	delete myPlayer;
	return 0;


}
