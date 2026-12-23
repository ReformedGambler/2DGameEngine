#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include "Entities/enemies.h"
#include "Entities/Enemy/Attacks/enemyattackcontroller.h"

class Enemy : public Enemies {
private:
	EnemyAttackController attackController;

public:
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

	void Update(float deltaTime) override;
	void Render() override;
};

#endif