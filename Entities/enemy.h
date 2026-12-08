#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include <vector>
#include <cmath>

#include "Entities/entity.h"
#include "Collision/collision.h"

// BulletPatterns
#include "Bullets/straight.h"
//#include "Bullets/spiral.h"

class Player;

class Enemy : public Entity {
private:
	ID2D1SolidColorBrush* brush{};
	Player* player;

	// BulletPatterns
	Straight straightRight;
	Straight straightLeft;
	//Spiral spiral;

public:
	Enemy(
		Vector2 position,
		Vector2 hitboxSize,
		float maxSpeed,
		float health,
		float damage
	);

	// Attack sequences
	void TestAttack_1(float deltaTime);
	void TestAttack_2(float deltaTime);

	void Update(float deltaTime, Player* player);
	void Render();

	void DebugRender();
};

#endif