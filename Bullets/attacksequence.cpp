#include "Bullets/attacksequence.h"

void AttackSequence::Update(float deltaTime) {}

void AttackSequence::Render() {}

void AttackSequence::DebugRender() {
	for (auto& bullet : bullets) {
		bullet.DebugRender();
	}
}