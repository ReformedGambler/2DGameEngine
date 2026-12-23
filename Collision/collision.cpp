#include "Collision/collision.h"

#include "Entities/Player/player.h"
#include "Bullets/bullet.h"

namespace Collision {
	bool AABBCheck(
		Player* player,
		Bullet& bullet) {
		float overlapX{
			std::fmin(player->position.x + player->hitboxSize.x,
						bullet.GetPosition().x + bullet.GetHitboxSize().x) -
			std::fmax(player->position.x, bullet.GetPosition().x)
		};

		float overlapY{
			std::fmin(player->position.y + player->hitboxSize.y,
						bullet.GetPosition().y + bullet.GetHitboxSize().y) -
			std::fmax(player->position.y, bullet.GetPosition().y)
		};

		if (overlapX > 0 && overlapY > 0) {
			return true;
		}

		return false;
	}
}