#include "Bullets/rightbarrage.h"
#include "Entities/enemy.h"
#include "Entities/player.h"

void RightBarrage::Update(float deltaTime) {
	currentDelay += deltaTime;

	switch (attackProgress) {
	case 0:
		DelayedExecute(
			0.0f,
			[this]() {
				BP::SpawnOne(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					spawnPosition,
					100.0f
				);
			},
			1
		);
		break;

	case 1:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOne(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, -10.0f),
					120.0f
				);
			},
			2
		);
		break;

	case 2:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOne(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, -50.0f),
					100.0f
				);
			},
			3
		);
		break;

	case 3:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOne(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, -25.0f),
					120.0f
				);
			},
			4
		);
		break;

	case 4:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOne(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, 25.0f),
					110.0f
				);
			},
			5
		);
		break;

	case 5:
		isFinished = true;
		break;
	}
	
	Straight::UpdateOffscreen_PlayerHit(
		bullets,
		deltaTime,
		Vector2(1.0f, 0.0f),
		player
	);
}