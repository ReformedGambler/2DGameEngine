#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include <vector>
#include <cmath>

#include "Entities/entity.h"
#include "Systems/attackmanagementsystem.h"

class Enemy : public Entity {
private:
	ID2D1SolidColorBrush* brush{};
	AttackManagementSystem* attackSystem{ nullptr };
	Player* player{ nullptr };

public:
	float attackDelay{};

	Enemy(
		Vector2 position,
		Vector2 hitboxSize,
		float maxSpeed,
		float health,
		float damage
	);

	void SetAttackSystem(AttackManagementSystem* system) {
		attackSystem = system;
	}

	void SetPlayer(Player* p) {
		player = p;
	}

	Vector2 GetPosition();
	Vector2 GetHitboxSize();

	void Update(float deltaTime);
	void Render();
	void DebugRender();
};

#endif