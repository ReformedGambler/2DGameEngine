#include "Entities/enemy.h"

Enemy::Enemy(
	Vector2 position,
	Vector2 hitboxSize,
	float maxSpeed,
	float health,
	float damage)
	:
	Entity(position,
		hitboxSize,
		maxSpeed,
		health,
		damage) {
	// Initialize brush to solid red brush
	renderTarget->CreateSolidColorBrush(
		D2D1::ColorF(D2D1::ColorF::Red),
		&brush
	);
}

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

void Enemy::TestAttack_1(float deltaTime) {
	straightRight.SpawnOneContinuously(
		straightRight.bullets,
		position,
		hitboxSize,
		Vector2(2.5f, 2.5f),
		Vector2(0.0f, 0.0f),
		0.5f,
		deltaTime,
		straightRight.shootTimer,
		200.0f
	);
	straightRight.Update_lifetime(
		straightRight.bullets,
		2.0f,
		deltaTime,
		Vector2(1.0f, 0.0f)
	);
}

void Enemy::TestAttack_2(float deltaTime) {
	straightLeft.SpawnMultipleContinuously(
		straightLeft.bullets,
		position,
		hitboxSize,
		Vector2(2.5f, 2.5f),
		Vector2(0.0f, 0.0f),
		0.5f,
		deltaTime,
		straightLeft.shootTimer,
		200.0f,
		5
	);
	straightLeft.Update_offscreen(
		straightLeft.bullets,
		2.0f,
		deltaTime, 
		Vector2(-1.0f, 0.0f));
}

void Enemy::Update(float deltaTime, Player* player) {
	TestAttack_1(deltaTime);
	TestAttack_2(deltaTime);
	for (auto& bullet : straightRight.bullets) {
		if (Collision::AABBCheck(player, bullet)) {
			OutputDebugStringW(L"Player <-> StraightRight bullet!\n");
		}
	}
	for (auto& bullet : straightLeft.bullets) {
		if (Collision::AABBCheck(player, bullet)) {
			OutputDebugStringW(L"Player <-> StraightLeft bullet!\n");
		}
	}
}

void Enemy::Render() {

}

void Enemy::DebugRender() {
	// Next time render all bullets in collections of them
	// Render each bullet of spiral's hitbox
	/*for (auto& bullet : spiral.bullets) {
		bullet.DebugRender();
	}*/
	for (auto& bullet : straightRight.bullets) {
		bullet.DebugRender();
	}
	for (auto& bullet : straightLeft.bullets) {
		bullet.DebugRender();
	}

	// Fill rectangle configurations
	D2D1_RECT_F rect = D2D1::RectF(
		position.x,
		position.y,
		position.x + hitboxSize.x,
		position.y + hitboxSize.y
	);

	// Draw rectangle
	renderTarget->DrawRectangle(
		rect,
		brush,
		1.0f
	);
}