#ifndef GAMEENGINE_RIGHTBARRAGE_H
#define GAMEENGINE_RIGHTBARRAGE_H

#include "Bullets/straight.h"
#include "Bullets/attacksequence.h"

class RightBarrage : public AttackSequence {
public:
	RightBarrage(Enemy* owner, Player* player) : AttackSequence(owner, player) {};

	void Update(float deltaTime) override;
};

#endif