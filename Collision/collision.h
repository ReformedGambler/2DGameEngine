#ifndef GAMEENGINE_COLLISION_H
#define GAMEENGINE_COLLISION_H

#include "Entities/player.h"
#include "Bullets/bullet.h"

namespace Collision {
	bool AABBCheck(Player* player, Bullet& bullet);
}

#endif