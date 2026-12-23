#include "Entities/Enemy/enemy.h"

/*
void Enemy::TestAttackSpiral(float deltaTime) {
	spiral.Continuous(
		deltaTime,
		0.001f,
		spiral.bullets,
		position,
		hitboxSize,
		Vector2(2.5f, 2.5f),
		1,
		200.0f,
		angleIncrement
	);
	spiral.Update(deltaTime, spiral.bullets, 1.0f);
	angleIncrement += angleIncrementOffset;
}
*/

void Enemy::Update(float deltaTime) {
	attackController.Update(deltaTime);
}

void Enemy::Render() {}