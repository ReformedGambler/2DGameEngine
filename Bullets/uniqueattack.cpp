#include "Bullets/uniqueattack.h"

void UniqueAttack::Update(float deltaTime) {}

void UniqueAttack::Render() {}

void UniqueAttack::DebugRender() {
	for (auto& bullet : bullets) {
		bullet.DebugRender();
	}
}