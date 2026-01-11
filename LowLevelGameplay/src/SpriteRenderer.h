#pragma once
#include "Component.h"
#include "GameObject.h"

class SpriteRenderer : public Component
{
public:
	sf::Sprite sprite;
public:
	SpriteRenderer(const sf::Texture& texture);
	void Update(float dt) override;
	void Render(sf::RenderWindow& window) override;

private:
};
