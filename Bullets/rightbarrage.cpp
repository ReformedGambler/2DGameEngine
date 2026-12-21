#include "Bullets/rightbarrage.h"
#include "Entities/enemy.h"
#include "Entities/player.h"

void RightBarrage::Update(float deltaTime) {
	switch (attackProgress) {
	case 0:
		BP::SpawnOne(
			bullets,
			owner->GetPosition(),
			owner->GetHitboxSize(),
			Vector2(5.0f, 5.0f),
			spawnPosition,
			100.0f
		);
		attackProgress = 1;
		break;

	case 1:
		if (delay >= 1.0f) {
			BP::SpawnOne(
				bullets,
				owner->GetPosition(),
				owner->GetHitboxSize(),
				Vector2(5.0f, 5.0f),
				spawnPosition,
				100.0f
			);
			attackProgress = 2;
		}
		break;

	case 2:
		isFinished = true;
		break;
	}

	delay += deltaTime;
	Straight::UpdateOffscreen_PlayerHit(
		bullets,
		deltaTime,
		Vector2(1.0f, 0.0f),
		player
	);
}