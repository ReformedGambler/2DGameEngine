#include "Entities/Enemy/Attacks/rightbarrage.h"
#include "Entities/Enemy/enemy.h"

void RightBarrage::Update(float deltaTime) {
	currentDelay += deltaTime;

	switch (attackProgress) {
	case 0:
		DelayedExecute(
			0.0f,
			[this]() {
				BP::SpawnOnEnemy(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					spawnPosition,
					100.0f,
					brush
				);
			},
			1
		);
		break;

	case 1:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOnEnemy(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, -10.0f),
					120.0f,
					brush
				);
			},
			2
		);
		break;

	case 2:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOnEnemy(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, -50.0f),
					100.0f,
					brush
				);
			},
			3
		);
		break;

	case 3:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOnEnemy(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, -25.0f),
					120.0f,
					brush
				);
			},
			4
		);
		break;

	case 4:
		DelayedExecute(
			1.0f,
			[this]() {
				BP::SpawnOnEnemy(
					bullets,
					owner->GetPosition(),
					owner->GetHitboxSize(),
					Vector2(5.0f, 5.0f),
					Vector2(0.0f, 25.0f),
					110.0f,
					brush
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

void RightBarrage::Render() {

}