#ifndef GAMEENGINE_ATTACKSEQUENCE_H
#define GAMEENGINE_ATTACKSEQUENCE_H

#include <vector>
#include <functional>

#include "Vector/vector2.h"
#include "Bullets/bullet.h"

class Enemy;
class Player;

class UniqueAttack {
protected:
	std::vector<Bullet> bullets;
	Enemy* owner{ nullptr };
	Player* player{ nullptr };
	float currentDelay{};
	bool isFinished{ false };

public:
	void SetOwner(Enemy* o) {
		owner = o;
	}
	void SetPlayer(Player* p) {
		player = p;
	}

	Vector2 spawnPosition{ 0.0f, 0.0f };	// Spawnpoint of each bullet (default is centred)
	float eraseTimer{};						// Controls erasing bullets intervals
	float shootTimer{};						// Controls firing intervals
	int attackProgress{};					// Controls the case progress in each unique attack

	void DelayedExecute(
		float requiredDelay,
		std::function<void()> function,
		int nextPhase
	);
	virtual bool IsDone() const {
		return isFinished && bullets.empty();
	};
	virtual void Update(float deltaTime);
	virtual void Render();
	virtual void DebugRender();

	virtual ~UniqueAttack() = default;
};

#endif