#include "Entities/enemyattackcontroller.h"

void EnemyAttackController::Update(float deltaTime) {
	switch (phaseProgress) {
	case 0:
		attackSystem->AddAttack(
			std::make_unique<RightBarrage>(),
			owner,
			player
		);
		phaseProgress = 1;
	case 1:
		break;
	}
}