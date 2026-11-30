#include "straight.h"

void Straight::SpawnOneContinuously(
	std::vector<Bullet>& bullets,
	Vector2 enemyPosition,
	Vector2 enemyHitboxSize,
	Vector2 bulletHitboxSize,
	Vector2 spawnOffset,
	float secondsInterval,
	float deltaTime,
	float& shootTimer,
	float maxSpeed) {
	BP_utilities::S_onecontinuously(
		bullets,
		enemyPosition,
		enemyHitboxSize,
		bulletHitboxSize,
		spawnOffset,
		secondsInterval,
		deltaTime,
		shootTimer,
		maxSpeed
	);
}

void Straight::SpawnMultipleContinuously(
	std::vector<Bullet>& bullets,
	Vector2 enemyPosition,
	Vector2 enemyHitboxSize,
	Vector2 bulletHitboxSize,
	Vector2 spawnOffset,
	float secondsInterval,
	float deltaTime,
	float& shootTimer,
	float maxSpeed,
	int bulletAmount) {
	BP_utilities::S_multiplecontinuously(
		bullets,
		enemyPosition,
		enemyHitboxSize,
		bulletHitboxSize,
		spawnOffset,
		secondsInterval,
		deltaTime,
		shootTimer,
		maxSpeed,
		bulletAmount
	);
}

void Straight::Update_offscreen(
	std::vector<Bullet>& bullets,
	float secondsInterval,
	float deltaTime,
	Vector2 direction) {
	for (auto& bullet : bullets) {
		bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
		bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
		bullet.lifetime += deltaTime;
	}
	BP_utilities::EB_offscreen(
		bullets,
		secondsInterval,
		deltaTime
	);
}

void Straight::Update_lifetime(
	std::vector<Bullet>& bullets,
	float secondsInterval,
	float deltaTime,
	Vector2 direction) {
	for (auto& bullet : bullets) {
		bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
		bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
		bullet.lifetime += deltaTime;
	}
	BP_utilities::EB_lifetime(
		bullets,
		secondsInterval,
		deltaTime
	);
}