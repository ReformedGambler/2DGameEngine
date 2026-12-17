#ifndef GAMEENGINE_RIGHTBARRAGE_H
#define GAMEENGINE_RIGHTBARRAGE_H

#include "Bullets/straight.h"
#include "Bullets/uniqueattack.h"



class RightBarrage : public UniqueAttack {
public:
	RightBarrage(Enemy* owner, Player* player) : UniqueAttack(owner, player) {};

	void Update(float deltaTime) override;
};

#endif