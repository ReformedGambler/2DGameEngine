#ifndef GAMEENGINE_STRAIGHTDOWN_H
#define GAMEENGINE_STRAIGHTDOWN_H

#include <vector>

#include "Utilities/bp_utilities.h"

class Straight {
public:
	std::vector<Bullet> bullets;		// Bullet-pattern stores its own bullet collection
	Vector2 spawnOffset{ 0.0f, 0.0f };	// Spawnpoint of each bullet (default is centred)
	float eraseTimer{};					// Controls erasing bullets intervals
	float shootTimer{};					// Controls firing intervals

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