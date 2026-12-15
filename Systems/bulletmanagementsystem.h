#ifndef GAMEENGINE_BULLETMANAGEMENTSYSTEM_H
#define GAMEENGINE_BULLETMANAGEMENTSYSTEM_H

#include <memory>

#include "Utilities/bp_utilities.h"
#include "Bullets/attacksequence.h"

class BulletManagementSystem {
public:
	std::vector<std::unique_ptr<AttackSequence>> attacks;

	void Update(float deltaTime);
};

#endif