#include "Entities/enemies.h"

void Enemies::Init(
	Vector2 Position,
	Vector2 HitboxSize,
	float MaxSpeed,
	float Health,
	float Damage,
	ID2D1SolidColorBrush* b,
	std::unique_ptr<AttackController> attackCtr) {
	position = Position;
	hitboxSize = HitboxSize;
	maxSpeed = MaxSpeed;
	health = Health;
	damage = Damage;
	brush = b;
	attackController = std::move(attackCtr);
}

void Enemies::SetAttackControllerConfig(
	AttackManagementSystem* attackSystem,
	Enemies* o,
	Player* p,
	ID2D1SolidColorBrush* b) {
	attackController->SetAttackControllerConfig(
		attackSystem,
		o,
		p,
		b
	);
}

void Enemies::UpdateAttackController(float deltaTime) {
	if (attackController) {
		attackController->Update(deltaTime);
	}
}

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