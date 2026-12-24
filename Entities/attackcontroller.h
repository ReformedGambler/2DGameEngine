#ifndef GAMEENGINE_ATTACKCONTROLLER_H
#define GAMEENGINE_ATTACKCONTROLLER_H

#include <functional>

#include "Systems/attackmanagementsystem.h"

class Enemies;

class AttackController {
public:
	ID2D1SolidColorBrush* brush{ nullptr };
	AttackManagementSystem* attackSystem{ nullptr };
	Enemies* owner{ nullptr };
	Player* player{ nullptr };

	float currentDelay{};
	int phaseProgress{};

	void SetAttackControllerConfig(
		AttackManagementSystem* system,
		Enemies* o,
		Player* p,
		ID2D1SolidColorBrush* b
	);

	void DelayedExecute(
		float requiredDelay,
		std::function<void()> function,
		int nextPhase
	);

	virtual void Update(float deltaTime);

	virtual ~AttackController() = default;
};

#endif