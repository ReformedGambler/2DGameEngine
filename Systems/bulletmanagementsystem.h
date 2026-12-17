#ifndef GAMEENGINE_BULLETMANAGEMENTSYSTEM_H
#define GAMEENGINE_BULLETMANAGEMENTSYSTEM_H

#include <memory>

#include "Utilities/bp_utilities.h"
#include "Bullets/attacksequence.h"
#include "Bullets/rightbarrage_attack.h"

class BulletManagementSystem {
private:
	std::vector<std::unique_ptr<AttackSequence>> attacks;

public:
	void AddAttack(std::unique_ptr<AttackSequence> attack);
	void Update(float deltaTime);
	void Render();
	void DebugRender();
};

#endif