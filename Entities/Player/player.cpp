#include "Entities/Player/player.h"

void Player::Init(
	Vector2 Position,
	Vector2 HitboxSize,
	float MaxSpeed,
	float Health,
	float Damage,
	ID2D1SolidColorBrush* b,
	std::unique_ptr<PlayerMovement> pM) {
	position = Position;
	hitboxSize = HitboxSize;
	maxSpeed = MaxSpeed;
	health = Health;
	damage = Damage;
	brush = b;
	playerMovement = std::move(pM);
}

void Player::Update(float deltaTime) {
	if (playerMovement) {
		playerMovement->UpdatePlayerMovement(deltaTime, *this);
	}
}

void Player::Render() {

}