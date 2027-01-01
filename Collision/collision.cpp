#include "Collision/collision.h"

#include "Entities/Player/player.h"
#include "Bullets/bullet.h"

namespace Collision {
	bool AABBCheck(
		Player* player,
		Bullet& bullet) {
		float overlapX{
			std::fmin(player->GetPosition().x + player->GetHitboxSize().x,
						bullet.GetPosition().x + bullet.GetHitboxSize().x) -
			std::fmax(player->GetPosition().x, bullet.GetPosition().x)
		};

		float overlapY{
			std::fmin(player->GetPosition().y + player->GetHitboxSize().y,
						bullet.GetPosition().y + bullet.GetHitboxSize().y) -
			std::fmax(player->GetPosition().y, bullet.GetPosition().y)
		};

		if (overlapX > 0 && overlapY > 0) {
			return true;
		}

		return false;
	}
}