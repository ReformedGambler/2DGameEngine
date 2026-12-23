#include "Entities/enemies.h"

void Enemies::TakeDamage(float damageTaken) {
	health -= damageTaken;
}

void Enemies::Heal(float healAmount) {
	health += healAmount;
}

void Enemies::Update(float deltaTime) {

}

void Enemies::Render() {

}

void Enemies::DebugRender() {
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