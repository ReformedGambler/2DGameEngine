#ifndef GAMEENGINE_BULLET_H
#define GAMEENGINE_BULLET_H

#include "Vector/vector2.h"
#include "Core/window.h"		// For IsOffScreen()
#include "Core/renderer.h"
#include "Entities/player.h"
#include "Collision/collision.h"

#include <wrl/client.h>

class Player;

class Bullet {
public:
	Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> brush{ nullptr };
	
	Vector2 position;
	Vector2 hitboxSize;
	float maxSpeed;
	float damage;
	float velocityX{};
	float velocityY{};
	float lifetime{};

	Bullet(Vector2 position,
		   Vector2 hitboxSize,
		   float maxSpeed,
		   float damage
	);

	bool IsOffScreen() const;

	bool IsHitPlayer(Player* player);

	void DebugRender();
};

#endif