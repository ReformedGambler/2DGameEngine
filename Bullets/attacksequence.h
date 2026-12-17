#ifndef GAMEENGINE_ATTACKSEQUENCE_H
#define GAMEENGINE_ATTACKSEQUENCE_H

#include <vector>

#include "Vector/vector2.h"
#include "Bullets/bullet.h"

class Enemy;
class Player;

class AttackSequence {
protected:
	std::vector<Bullet> bullets;
	Enemy* owner{ nullptr };
	Player* player{ nullptr };
	bool isFinished{ false };

public:
	AttackSequence(Enemy* owner, Player* player) : owner(owner), player(player) {};

	Vector2 spawnPosition{ 0.0f, 0.0f };	// Spawnpoint of each bullet (default is centred)
	float eraseTimer{};						// Controls erasing bullets intervals
	float shootTimer{};						// Controls firing intervals

	virtual void Update(float deltaTime);
	virtual void Render();
	virtual void DebugRender();
};

#endif