#ifndef GAMEENGINE_ATTACKMANAGEMENTSYSTEM_H
#define GAMEENGINE_ATTACKMANAGEMENTSYSTEM_H

#include <memory>

// Temporarily for debugging
#include <string>
#include <Windows.h>

#include "Utilities/bp_utilities.h"
#include "Bullets/uniqueattack.h"
#include "Entities/Enemy/Attacks/rightbarrage.h"

class AttackManagementSystem {
private:
	std::vector<std::unique_ptr<UniqueAttack>> attacks;

public:
	// Use this in AttackController class object
	void AddAttack(
		std::unique_ptr<UniqueAttack> attacks,
		Enemy* owner,
		Player* player
	);
	void RemoveAttack();
	void Update(float deltaTime);
	void Render();
	void DebugRender();
};

#endif