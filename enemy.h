#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include <vector>
#include <cmath>

#include "entity.h"

// BulletPatterns
#include "straight.h"
//#include "spiral.h"

class Enemy : public Entity {
private:
	ID2D1SolidColorBrush* brush{};

	// BulletPatterns
	Straight straightRight;
	Straight straightLeft;
	//Spiral spiral;

public:
	Enemy(Vector2 position,
		  Vector2 hitboxSize,
		  float maxSpeed,
		  float health,
		  float damage
	);

	// Attack sequences
	void TestAttack_1(float deltaTime);
	void TestAttack_2(float deltaTime);
	void TestAttack_3(float deltaTime);

	void Update(float deltaTime) override;
	void Render() override;

	void DebugRender();
};

#endif