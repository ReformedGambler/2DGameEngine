#ifndef GAMEENGINE_ENEMYATTACKCONTROLLER_H
#define GAMEENGINE_ENEMYATTACKCONTROLLER_H

#include <functional>

#include "Systems/attackmanagementsystem.h"

class EnemyAttackController {
private:
	ID2D1SolidColorBrush* brush{ nullptr };
	AttackManagementSystem* attackSystem{ nullptr };
	Enemy* owner{ nullptr };
	Player* player{ nullptr };

	int phaseProgress{};
	float currentDelay{};

public:
	void SetAttackControllerConfig(
		AttackManagementSystem* system,
		Enemy* o,
		Player* p,
		ID2D1SolidColorBrush* b) {
		attackSystem = system;
		owner = o;
		player = p;
		brush = b;
	}

	void DelayedExecute(
		float requiredDelay,
		std::function<void()> function,
		int nextPhase
	);
	
	void Update(float deltaTime);
};

#endif