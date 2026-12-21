#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include <vector>
#include <cmath>

#include "Entities/entity.h"
#include "Entities/Enemy/Attacks/enemyattackcontroller.h"

class Enemy : public Entity {
private:
	ID2D1SolidColorBrush* brush{};
	EnemyAttackController attackController;

public:
	Enemy(
		Vector2 position,
		Vector2 hitboxSize,
		float maxSpeed,
		float health,
		float damage
	);

	void SetAttackControllerConfig(
		AttackManagementSystem* attackSystem,
		Enemy* o,
		Player* p) {
		attackController.SetAttackControllerConfig(
			attackSystem,
			o,
			p
		);
	}

	Vector2 GetPosition();
	Vector2 GetHitboxSize();

	void Update(float deltaTime);
	void Render();
	void DebugRender();
};

#endif