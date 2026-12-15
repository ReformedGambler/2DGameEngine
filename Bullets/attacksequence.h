#ifndef GAMEENGINE_BULLETPATTERN_H
#define GAMEENGINE_BULLETPATTERN_H

#include "Vector/vector2.h"

class AttackSequence {
public:
	Vector2 spawnOffset{ 0.0f, 0.0f };	// Spawnpoint of each bullet (default is centred)
	float eraseTimer{};					// Controls erasing bullets intervals
	float shootTimer{};					// Controls firing intervals

	virtual void Update(float deltaTime);
};

#endif