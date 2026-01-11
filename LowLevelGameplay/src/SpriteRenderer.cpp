#include "SpriteRenderer.h"
#include "GameObject.h"

SpriteRenderer::SpriteRenderer(const sf::Texture& texture)
{
	sprite.setTexture(texture);
	sprite.setScale(5, 5);
}

void SpriteRenderer::Update(float dt)
{
	// Sync sprite position with GameObject transform
	// We can safely access 'gameObject' here because we included it in the header above 
	sprite.setPosition(gameObject->transform.x, gameObject->transform.y);
}

void SpriteRenderer::Render(sf::RenderWindow& window)
{
	window.draw(sprite);
}
