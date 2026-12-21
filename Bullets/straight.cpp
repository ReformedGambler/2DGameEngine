#include "Bullets/straight.h"

namespace Straight {

	// ----------------------------- Erase bullets -----------------------------
													
	void UpdateOffscreen(
		std::vector<Bullet>& bullets,
		float deltaTime,
		Vector2 direction) {
		for (auto& bullet : bullets) {
			bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
			bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
		}
		BP::EraseOffscreen(
			bullets,
			deltaTime
		);
	}

	void UpdateLifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction) {
		for (auto& bullet : bullets) {
			bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
			bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
			bullet.lifetime += deltaTime;
		}
		BP::EraseLifetime(
			bullets,
			secondsInterval,
			deltaTime
		);
	}

	// ----------------------------- Erase bullets (PlayerHit) -----------------

	void UpdateOffscreen_PlayerHit(
		std::vector<Bullet>& bullets,
		float deltaTime,
		Vector2 direction,
		Player* player) {
		for (auto& bullet : bullets) {
			bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
			bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
		}
		BP::EraseOffscreen_PlayerHit(
			bullets,
			deltaTime,
			player
		);
	}

	void UpdateLifetime_PlayerHit(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction,
		Player* player) {
		for (auto& bullet : bullets) {
			bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
			bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
			bullet.lifetime += deltaTime;
		}
		BP::EraseLifetime_PlayerHit(
			bullets,
			secondsInterval,
			deltaTime,
			player
		);
	}
}