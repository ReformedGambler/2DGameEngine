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

void Enemies::Update(float deltaTime) {

}

void Enemies::Render() {

}