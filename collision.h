#ifndef GAMEENGINE_COLLISION_H
#define GAMEENGINE_COLLISION_H

#include "player.h"
#include "bullet.h"

namespace Collision {
	bool AABBCheck(Player* player, Bullet& bullet);
}

#endif