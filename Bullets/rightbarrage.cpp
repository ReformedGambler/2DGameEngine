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
		attackProgress = 1;	// Use assignment for easier reading
	case 1:
		isFinished = true;
		break;
	}
	Straight::UpdateOffscreen_PlayerHit(
		bullets,
		0.5f,
		deltaTime,
		Vector2(1.0f, 0.0f),
		player
	);
}