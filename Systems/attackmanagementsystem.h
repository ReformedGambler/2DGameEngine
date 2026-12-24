#ifndef GAMEENGINE_ATTACKMANAGEMENTSYSTEM_H
#define GAMEENGINE_ATTACKMANAGEMENTSYSTEM_H

#include <memory>

// Temporarily for debugging
#include <string>
#include <Windows.h>

#include "Entities/Enemy/Attacks/rightbarrage.h"

class Enemies;

class AttackManagementSystem {
private:
	std::vector<std::unique_ptr<UniqueAttack>> attacks;

public:
	// Use this in AttackController class object
	void AddAttack(
		std::unique_ptr<UniqueAttack> attacks,
		Enemies* owner,
		Player* player,
		ID2D1SolidColorBrush* b
	);
	void RemoveAttack();
	void Update(float deltaTime);
	void Render();

	void DebugRender();
};

#endif