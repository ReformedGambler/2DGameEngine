#ifndef GAMEENGINE_ATTACKMANAGEMENTSYSTEM_H
#define GAMEENGINE_ATTACKMANAGEMENTSYSTEM_H

#include <memory>

#include "Utilities/bp_utilities.h"
#include "Bullets/uniqueattack.h"
#include "Bullets/rightbarrage.h"

class AttackManagementSystem {
private:
	std::vector<std::unique_ptr<UniqueAttack>> attacks;

public:
	void AddAttack(std::unique_ptr<UniqueAttack> attack);
	void Update(float deltaTime);
	void Render();
	void DebugRender();
};

#endif