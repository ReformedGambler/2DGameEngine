#ifndef GAMEENGINE_STRAIGHT_H
#define GAMEENGINE_STRAIGHT_H

#include <vector>

#include "Utilities/bp_utilities.h"
#include "Bullets/attacksequence.h"

namespace Straight {
	void SpawnOneContinuously(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float secondsInterval,
		float deltaTime,
		float& shootTimer,
		float maxSpeed
	);

	void SpawnMultipleContinuously(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float secondsInterval,
		float deltaTime,
		float& shootTimer,
		float maxSpeed,
		int bulletAmount
	);

	void Update_offscreen(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction
	);

	void Update_lifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction
	);
};

#endif