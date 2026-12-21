#include "Collision/collision.h"

#include "Entities/Player/player.h"
#include "Bullets/bullet.h"

namespace Collision {
	bool AABBCheck(
		Player* player,
		Bullet& bullet) {
		float overlapX{
			std::fmin(player->position.x + player->hitboxSize.x,
						bullet.position.x + bullet.hitboxSize.x) -
			std::fmax(player->position.x, bullet.position.x)
		};

		float overlapY{
			std::fmin(player->position.y + player->hitboxSize.y,
						bullet.position.y + bullet.hitboxSize.y) -
			std::fmax(player->position.y, bullet.position.y)
		};

		if (overlapX > 0 && overlapY > 0) {
			return true;
		}

		return false;
	}
}