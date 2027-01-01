#include "entities.h"

void Entities::TakeDamage(float damageTaken) {
	health -= damageTaken;
}

void Entities::Heal(float healAmount) {
	health += healAmount;
}

void Entities::Update(float deltaTime) {

}

void Entities::Render() {

}

void Entities::DebugRender() {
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
		GetBrush(),
		1.0f
	);
}