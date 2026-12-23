#include "bp_utilities.h"

namespace BP {
	Vector2 SetSpawnOffset(
		Vector2 offset) {
		return offset;
	}

	// ---------------------------- Spawn bullets ----------------------------

	void SpawnOnEnemy(
		std::vector<Bullet>& bullets,
		Vector2 enemyPosition,
		Vector2 enemyHitboxSize,
		Vector2 bulletHitboxSize,
		Vector2 spawnOffset,
		float maxSpeed,
		ID2D1SolidColorBrush* b) {
		Vector2 spawn(
			enemyPosition.x + enemyHitboxSize.x / 2.0f
			+ spawnOffset.x - bulletHitboxSize.x / 2.0f,

			enemyPosition.y + enemyHitboxSize.y / 2.0f
			+ spawnOffset.y
		);
		bullets.emplace_back();
		Bullet& bullet = bullets.back();
		bullet.Init(
			spawn,
			bulletHitboxSize,
			maxSpeed,
			0.0f,
			b
		);
	}

	// ----------------------------- Erase bullets ----------------------------

	void EraseOffscreen(
		std::vector<Bullet>& bullets,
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
			if (it->GetLifetime() >= secondsInterval) {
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
			if (it->GetLifetime() >= secondsInterval || it->IsHitPlayer(player)) {
				it = bullets.erase(it);
			}
			else {
				++it;
			}
		}
	}
}