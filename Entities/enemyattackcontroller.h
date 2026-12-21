#ifndef GAMEENGINE_ENEMYATTACKCONTROLLER_H
#define GAMEENGINE_ENEMYATTACKCONTROLLER_H

#include "Systems/attackmanagementsystem.h"

class EnemyAttackController {
private:
	AttackManagementSystem* attackSystem{ nullptr };
	Enemy* owner{ nullptr };
	Player* player{ nullptr };

	int phaseProgress{};
	float delay{};

public:
	void SetAttackControllerConfig(
		AttackManagementSystem* system,
		Enemy* o,
		Player* p) {
		attackSystem = system;
		owner = o;
		player = p;
	}

	void Update(float deltaTime);
};

#endif