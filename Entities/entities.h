#ifndef GAMEENGINE_ENTITY_H
#define GAMEENGINE_ENTITY_H

#include "Core/renderer.h"
#include "Vector/vector2.h"

class Entities {
protected:
	ID2D1SolidColorBrush* brush{ nullptr };
	Vector2 position{};
	Vector2 hitboxSize{};
	Vector2 velocity{};
	float maxSpeed{};
	float health{};
	float damage{};

public:
	ID2D1SolidColorBrush* GetBrush()	const { return brush; }

	Vector2& GetPosition()					  { return position; }
	Vector2& GetVelocity()					  { return velocity; }

	Vector2 GetHitboxSize()				const { return hitboxSize; }
	float GetMaxSpeed()					const { return maxSpeed; }
	float GetHealth()					const { return health; }
	float GetDamage()					const { return damage; }

	void TakeDamage(float damageTaken);
	void Heal(float healAmount);

	virtual void Update(float deltaTime);
	virtual void Render();

	void DebugRender();

	virtual ~Entities() = default;
};

#endif