#ifndef GAMEENGINE_BULLETPATTERNS_H
#define GAMEENGINE_BULLETPATTERNS_H

#include <vector>

#include "Bullets/bullet.h"

/*
class BulletPatterns {
public:
	Vector2 spawnOffset{ 0.0f, 0.0f };	// Spawnpoint of each bullet (default is centred)
	const float PI{ 3.1416f };
	float radians{};
	float eraseTimer{};					// Controls erasing bullets intervals
	float shootTimer{};					// Controls firing intervals
	float currentAngle{};				// Tracks current spiral rotation
	float angleIncrement{};				// Controls how much the angle changes per shot

	std::vector<Bullet> bullets;

	void SetSpawnOffset(Vector2 offset);
};
*/

namespace BP_utilities {
	Vector2 SetSpawnOffset(
		Vector2 spawnOffset
	);

	// ---------------------------- Spawn bullets ----------------------------
	void S_once(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float secondsInterval,
		float deltaTime,
		float maxSpeed
	);

	void S_multiple(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float secondsInterval,
		float deltaTime,
		float maxSpeed,
		int bulletAmount
	);

	// ---------------------------- Spawn bullets continuously ---------------
	void S_onecontinuously(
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

	void S_multiplecontinuously(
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

	// ----------------------------- Erase bullets ---------------------------
	void E_offscreen(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime
	);

	void E_lifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime
	);
}

#endif