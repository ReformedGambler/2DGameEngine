#include "Bullets/straight.h"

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

	void Update_offscreen(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction) {
		for (auto& bullet : bullets) {
			bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
			bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
			bullet.lifetime += deltaTime;
		}
		BP_utilities::E_offscreen(
			bullets,
			secondsInterval,
			deltaTime
		);
	}

	void Update_lifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction) {
		for (auto& bullet : bullets) {
			bullet.position.x += direction.x * bullet.maxSpeed * deltaTime;
			bullet.position.y += direction.y * bullet.maxSpeed * deltaTime;
			bullet.lifetime += deltaTime;
		}
		BP_utilities::E_lifetime(
			bullets,
			secondsInterval,
			deltaTime
		);
	}
}