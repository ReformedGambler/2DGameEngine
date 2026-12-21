#ifndef GAMEENGINE_ENEMYATTACKCONTROLLER_H
#define GAMEENGINE_ENEMYATTACKCONTROLLER_H

#include <functional>

#include "Systems/attackmanagementsystem.h"

class EnemyAttackController {
private:
	AttackManagementSystem* attackSystem{ nullptr };
	Enemy* owner{ nullptr };
	Player* player{ nullptr };

	int phaseProgress{};
	float currentDelay{};

public:
	void SetAttackControllerConfig(
		AttackManagementSystem* system,
		Enemy* o,
		Player* p) {
		attackSystem = system;
		owner = o;
		player = p;
	}

	void DelayedExecute(
		float requiredDelay,
		std::function<void()> function,
		int nextPhase
	);
	
	void Update(float deltaTime);
};

#endif