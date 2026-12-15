#ifndef GAMEENGINE_RIGHTBARRAGE_H
#define GAMEENGINE_RIGHTBARRAGE_H

#include "Bullets/straight.h"

class RightBarrage : public AttackSequence {
public:
	void Update(float deltaTime) override;
};

#endif