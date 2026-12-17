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

namespace BP {
	Vector2 SetSpawnOffset(
		Vector2 spawnOffset
	);

	// ---------------------------- Spawn bullets ----------------------------
	void SpawnOne(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float maxSpeed
	);

	void SpawnMultiple(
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

	// ----------------------------- Erase bullets ---------------------------
	void EraseOffscreen(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime
	);

	void EraseLifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime
	);

	void EraseOffscreen_PlayerHit(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Player* player
	);

	void EraseLifetime_PlayerHit(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Player* player
	);
}

#endif