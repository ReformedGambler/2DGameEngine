#ifndef GAMEENGINE_STRAIGHT_H
#define GAMEENGINE_STRAIGHT_H

#include <vector>

#include "Utilities/bp_utilities.h"

namespace Straight {

	// ----------------------------- Erase bullets normally -------------------

	void UpdateOffscreen(
		std::vector<Bullet>& bullets,
		float deltaTime,
		Vector2 direction
	);

	void UpdateLifetime(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction
	);

	// ----------------------------- Erase bullets normally (PlayerHit) -------

	void UpdateOffscreen_PlayerHit(
		std::vector<Bullet>& bullets,
		float deltaTime,
		Vector2 direction,
		Player* player
	);

	void UpdateLifetime_PlayerHit(
		std::vector<Bullet>& bullets,
		float secondsInterval,
		float deltaTime,
		Vector2 direction,
		Player* player
	);
}

#endif