#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include <vector>
#include <cmath>

#include "Entities/entity.h"

class Enemy : public Entity {
private:
	ID2D1SolidColorBrush* brush{};

public:
	Enemy(
		Vector2 position,
		Vector2 hitboxSize,
		float maxSpeed,
		float health,
		float damage
	);

	void Update(float deltaTime);
	void Render();

	void DebugRender();
};

#endif