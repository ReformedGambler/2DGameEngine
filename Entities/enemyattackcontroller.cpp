#include "Entities/enemyattackcontroller.h"

void EnemyAttackController::Execute(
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
		Execute(
			0.0f,
			[this]() {	// Use lambda: [this] allows lambda to access EnemyAttackController object's members by capturing the object's ptr
				attackSystem->AddAttack(
					std::make_unique<RightBarrage>(),
					owner,
					player
				);
			},
			1
		);
		break;
	case 1:
		Execute(
			5.0f,
			[this]() {
				attackSystem->AddAttack(
					std::make_unique<RightBarrage>(),
					owner,
					player
				);
			},
			2
		);
		break;
	case 2:
		break;
	}
}