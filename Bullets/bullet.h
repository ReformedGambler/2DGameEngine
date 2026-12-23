#ifndef GAMEENGINE_BULLET_H
#define GAMEENGINE_BULLET_H

#include <wrl/client.h>
#include "Vector/vector2.h"
#include "Core/window.h"
#include "Core/renderer.h"
#include "Collision/collision.h"

class Player;

class Bullet {
private:
	ID2D1SolidColorBrush* brush{ nullptr };

	Vector2 position{};
	Vector2 hitboxSize{};
	float maxSpeed{};
	float damage{};
	float velocityX{};
	float velocityY{};
	float lifetime{};

public:
	void Init(
		Vector2 Position,
		Vector2 HitboxSize,
		float MaxSpeed,
		float Damage,
		ID2D1SolidColorBrush* b) {
		position = Position;
		hitboxSize = HitboxSize;
		maxSpeed = MaxSpeed;
		damage = Damage;
		brush = b;
	}

	Vector2& GetPosition()					{ return position; }
	Vector2& GetHitboxSize()				{ return hitboxSize; }
	float GetMaxSpeed()				  const	{ return maxSpeed; }
	float GetDamage()				  const	{ return damage; }
	float GetVelocityX()			  const	{ return velocityX; }
	float GetVelocityY()			  const	{ return velocityY; }
	float& GetLifetime()					{ return lifetime; }

	void SetMaxSpeed(float Speed)			{ maxSpeed = Speed; }
	void SetDamage(float Damage)			{ damage = Damage; }

	bool IsOffScreen() const;
	bool IsHitPlayer(Player* player);
	void DebugRender();
};

#endif