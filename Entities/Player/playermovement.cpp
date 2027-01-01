#include "Entities/Player/playermovement.h"
#include "Entities/Player/player.h"

void PlayerMovement::UpdatePlayerMovement(
	float deltaTime,
	Player& player) {
	/* Instantiate as 0 inside scope so when stop moving,
	it does not retain previous movement values */
	float moveX{};
	float moveY{};
	float length{};
	bool flying = GetAsyncKeyState(VK_SPACE);

	Vector2& position{ player.GetPosition() };
	Vector2& velocity{ player.GetVelocity() };

	// Inputs
	if (flying) {
		moveY -= 1.0f;
		player.GetVelocity().y -= acceleration.y * maxFlightSpeed * deltaTime;
	}
	if (!flying) {
		// When to apply gravity (when not pressing space)
		player.GetVelocity().y = Physics::ApplyGravity(
								player.GetVelocity().y,
								gravity,
								deltaTime
							);
	}
	if (GetAsyncKeyState('A')) {
		moveX -= 1.0f;
		velocity.x -= acceleration.x * deltaTime;
	}
	if (GetAsyncKeyState('S')) {
		moveY += 1.0f;
	}
	if (GetAsyncKeyState('D')) {
		moveX += 1.0f;
		velocity.x += acceleration.x * deltaTime;
	}

	/*
	// Diagonal speed equalizer
	length = sqrtf(moveX * moveX + moveY * moveY);
	if (length > 0.0f) {
		moveX /= length;
		moveY /= length;
	}
	*/

	// Clamp for horizontal acceleration and deceleration movement
	velocity.x = std::clamp(velocity.x, -player.GetMaxSpeed(), player.GetMaxSpeed());
	if (moveX == 0.0f && velocity.x > 0.0f) {
		velocity.x -= deceleration.x * deltaTime;
		if (velocity.x < 0.0f) {
			velocity.x = 0.0f;
		}
	}
	if (moveX == 0.0f && velocity.x < 0.0f) {
		velocity.x += deceleration.x * deltaTime;
		if (velocity.x > 0.0f) {
			velocity.x = 0.0f;
		}
	}

	// Clamp for vertical acceleration and deceleration movement
	velocity.y = std::clamp(velocity.y, -maxFlightSpeed, maxFallSpeed);
	if (moveY == 0.0f && velocity.y < 0.0f) {
		velocity.y += deceleration.y * deltaTime;
		if (velocity.y > 0.0f) {
			velocity.y = 0.0f;
		}
	}

	// Continuously update movement
	position.x += velocity.x * deltaTime;
	position.y += velocity.y * deltaTime;
}