#include "Bullets/rightbarrage_attack.h"
#include "Entities/enemy.h"
#include "Entities/player.h"

void RightBarrage::Update(float deltaTime) {
	if (!isFinished) {
		BP::SpawnOne(
			bullets,
			owner->GetPosition(),
			owner->GetHitboxSize(),
			Vector2(5.0f, 5.0f),
			spawnPosition,
			100.0f
		);
		isFinished = true;
	}
	Straight::UpdateOffscreen_PlayerHit(
		bullets,
		0.5f,
		deltaTime,
		Vector2(1.0f, 0.0f),
		player
	);
}