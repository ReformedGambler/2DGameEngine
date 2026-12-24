#ifndef GAMEENGINE_ATTACKSEQUENCE_H
#define GAMEENGINE_ATTACKSEQUENCE_H

#include <vector>
#include <functional>

#include "Vector/vector2.h"
#include "Bullets/bullet.h"

class Enemies;
class Player;

class UniqueAttack {
protected:
	ID2D1SolidColorBrush* brush{ nullptr };
	std::vector<Bullet> bullets;
	Enemies* owner{ nullptr };
	Player* player{ nullptr };
	float currentDelay{};
	bool isFinished{ false };

public:
	void Init(
		Enemies* o,
		Player* p,
		ID2D1SolidColorBrush* b) {
		owner = o;
		player = p;
		brush = b;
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

	void DebugRender();

	virtual ~UniqueAttack() = default;
};

#endif