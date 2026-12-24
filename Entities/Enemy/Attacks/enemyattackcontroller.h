#ifndef GAMEENGINE_ENEMYATTACKCONTROLLER_H
#define GAMEENGINE_ENEMYATTACKCONTROLLER_H

#include <functional>

#include "Systems/attackmanagementsystem.h"
#include "Entities/attackcontroller.h"

class EnemyAttackController : public AttackController {
public:
	void Update(float deltaTime) override;
};

#endif