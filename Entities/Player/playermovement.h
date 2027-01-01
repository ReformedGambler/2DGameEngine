#ifndef GAMEENGINE_PLAYERMOVEMENT_H
#define GAMEENGINE_PLAYERMOVEMENT_H

#include <algorithm>

#include "Vector/vector2.h"
#include "Physics/physics.h"

class Player;

class PlayerMovement {
private:
	const Vector2 acceleration{ 800.0f, 5.0f };
	const Vector2 deceleration{ 400.0f, 400.0f };
	const float maxFlightSpeed{ 250.0f };
	const float maxFallSpeed{ 300.0f };
	const float gravity{ 500.0f };

public:
	void UpdatePlayerMovement(
		float deltaTime,
		Player& player
	);
};

#endif