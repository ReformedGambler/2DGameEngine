#include "Bullets/uniqueattack.h"

void UniqueAttack::DelayedExecute(
	float requiredDelay,
	std::function<void()> action,
	int nextPhase) {
	if (currentDelay >= requiredDelay) {
		action();
		attackProgress = nextPhase;
		currentDelay = 0.0f;
	}
}

void UniqueAttack::Update(float deltaTime) {}

void UniqueAttack::Render() {}

void UniqueAttack::DebugRender() {
	for (auto& bullet : bullets) {
		bullet.DebugRender();
	}
}