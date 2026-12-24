#include "Entities/attackcontroller.h"

void AttackController::SetAttackControllerConfig(
	AttackManagementSystem* system,
	Enemies* o,
	Player* p,
	ID2D1SolidColorBrush* b) {
	attackSystem = system;
	owner = o;
	player = p;
	brush = b;
}

void AttackController::DelayedExecute(
	float requiredDelay,
	std::function<void()> action,
	int nextPhase) {
	if (currentDelay >= requiredDelay) {
		action();
		phaseProgress = nextPhase;
		currentDelay = 0.0f;
	}
}

void AttackController::Update(float deltaTime) {}