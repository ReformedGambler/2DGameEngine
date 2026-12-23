#ifndef GAMEENGINE_RIGHTBARRAGE_H
#define GAMEENGINE_RIGHTBARRAGE_H

#include "Bullets/straight.h"
#include "Bullets/uniqueattack.h"

class RightBarrage : public UniqueAttack {
public:
	void Update(float deltaTime) override;
	void Render() override;
};

#endif