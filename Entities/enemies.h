#ifndef GAMEENGINE_ENEMIES_H
#define GAMEENGINE_ENEMIES_H

#include <wrl/client.h>

#include "Core/renderer.h"
#include "Vector/vector2.h"
#include "Entities/entities.h"
#include "Entities/attackcontroller.h"

class Enemies : public Entities {
private:
	std::unique_ptr<AttackController> attackController;

public:
	void Init(
		Vector2 Position,
		Vector2 HitboxSize,
		float MaxSpeed,
		float Health,
		float Damage,
		ID2D1SolidColorBrush* b,
		std::unique_ptr<AttackController> attackCtr
	);

	void SetAttackControllerConfig(
		AttackManagementSystem* attackSystem,
		Enemies* o,
		Player* p,
		ID2D1SolidColorBrush* b
	);

	void UpdateAttackController(float deltaTime);

	void Update(float deltaTime) override;
	void Render() override;
};

#endif