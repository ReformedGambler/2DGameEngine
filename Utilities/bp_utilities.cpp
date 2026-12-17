#include "bp_utilities.h"

namespace BP {
	// ---------------------------- Spawn bullets ----------------------------
	Vector2 SetSpawnOffset(
		Vector2 offset) {
		return offset;
	}

	void SpawnOne(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float maxSpeed) {
		Vector2 spawn(
			enemyPosition.x + enemyHitboxSize.x / 2.0f
			+ spawnOffset.x - bulletHitboxSize.x / 2.0f,

			enemyPosition.y + enemyHitboxSize.y / 2.0f
			+ spawnOffset.y
		);
		bullets.emplace_back(
			spawn,
			Vector2(
				bulletHitboxSize.x,
				bulletHitboxSize.y),
			maxSpeed,
			0.0f
		);
	}

	void SpawnMultiple(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float secondsInterval,
		float deltaTime,
		float maxSpeed,
		int bulletAmount) {
		for (int i = 0; i < bulletAmount; i++) {
			Vector2 spawn(
				enemyPosition.x + enemyHitboxSize.x / 2.0f
				+ spawnOffset.x - bulletHitboxSize.x / 2.0f,

				enemyPosition.y + enemyHitboxSize.y / 2.0f
				+ spawnOffset.y
			);
			bullets.emplace_back(
				spawn,
				Vector2(
					bulletHitboxSize.x,
					bulletHitboxSize.y),
				maxSpeed,
				0.0f
			);
		}
	}

	void SpawnOneContinuously(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float secondsInterval,
		float deltaTime,
		float& shootTimer,
		float maxSpeed) {
		shootTimer += deltaTime;
		if (shootTimer >= secondsInterval) {
			SpawnOne(
				bullets,
				enemyPosition,
				enemyHitboxSize,
				bulletHitboxSize,
				spawnOffset,
				maxSpeed
			);
			shootTimer = { 0.0f };
		}
	}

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
		int bulletAmount) {
		shootTimer += deltaTime;
		if (shootTimer >= secondsInterval) {
			SpawnMultiple(
				bullets,
				enemyPosition,
				enemyHitboxSize,
				bulletHitboxSize,
				spawnOffset,
				secondsInterval,
				deltaTime,
				maxSpeed,
				bulletAmount
			);
			shootTimer = { 0.0f };
		}
	}

	// ----------------------------- Erase bullets ----------------------------
	void EraseOffscreen(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime) {
		for (auto it = bullets.begin(); it != bullets.end();) {
			if (it->IsOffScreen()) {
				it = bullets.erase(it);
			}
			else {
				++it;
			}
		}
	};

	void EraseLifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime) {
		for (auto it = bullets.begin(); it != bullets.end();) {
			if (it->lifetime >= secondsInterval) {
				it = bullets.erase(it);
			}
			else {
				++it;
			}
		}
	}

	// ----------------------------- Erase bullets (PlayerHit) -----------------

	void EraseOffscreen_PlayerHit(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Player* player) {
		for (auto it = bullets.begin(); it != bullets.end();) {
			if (it->IsOffScreen() || it->IsHitPlayer(player)) {
				it = bullets.erase(it);
			}
			else {
				++it;
			}
		}
	};

	void EraseLifetime_PlayerHit(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Player* player) {
		for (auto it = bullets.begin(); it != bullets.end();) {
			if (it->lifetime >= secondsInterval || it->IsHitPlayer(player)) {
				it = bullets.erase(it);
			}
			else {
				++it;
			}
		}
	}
}