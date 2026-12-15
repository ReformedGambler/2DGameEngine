#ifndef GAMEENGINE_COLLISION_H
#define GAMEENGINE_COLLISION_H

class Player;
class Bullet;

namespace Collision {
	bool AABBCheck(Player* player, Bullet& bullet);
}

#endif