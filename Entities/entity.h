#ifndef GAMEENGINE_ENTITY_H
#define GAMEENGINE_ENTITY_H

#include "Core/renderer.h"
#include "Vector/vector2.h"

class Entity {
public:
	Vector2 position;
	Vector2 hitboxSize;
	float maxSpeed;
	float health;
	float damage;

	Entity(
		Vector2 position,
		Vector2 hitboxSize,
		float maxSpeed,
		float health,
		float damage
	);

	void TakeDamage(float damageTaken);
	void Heal(float healAmount);

	void Update(float deltaTime);
	void Render();
	void DebugRender();
};

#endif