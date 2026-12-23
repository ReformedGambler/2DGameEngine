#include "Entities/Enemy/Attacks/enemyattackcontroller.h"

void EnemyAttackController::DelayedExecute(
	float requiredDelay,
	std::function<void()> action,
	int nextPhase) {
	if (currentDelay >= requiredDelay) {
		action();
		phaseProgress = nextPhase;
		currentDelay = 0.0f;
	}
}

void EnemyAttackController::Update(float deltaTime) {
	currentDelay += deltaTime;

	switch (phaseProgress) {
	case 0:
		DelayedExecute(
			0.0f,
			[this]() {
				attackSystem->AddAttack(
					std::make_unique<RightBarrage>(),
					owner,
					player,
					brush
				);
			},
			1
		);
		break;

	case 1:
		DelayedExecute(
			1.0f,
			[this]() {
				attackSystem->AddAttack(
					std::make_unique<RightBarrage>(),
					owner,
					player,
					brush
				);
			},
			2
		);
		break;

	case 2:
		break;
	}
}