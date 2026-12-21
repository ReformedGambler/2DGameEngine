#ifndef GAMEENGINE_GAME_H
#define GAMEENGINE_GAME_H

#include "Core/update.h"
#include "Core/renderer.h"

#include "Entities/Enemy/enemy.h"
#include "Entities/Player/player.h"

class Game {
private:
	Vector2 playerSpawnPosition{ 615.0f, 600.0f };
	Vector2 playerHitboxSize{ 20, 40 };
	float playerMaxSpeed{ 175.0f };
	float playerHealth{ 100.0f };
	float playerDamage{ 1.0f };

	Vector2 enemySpawnPosition{ 605.0f, 300.0f };
	Vector2 enemyHitboxSize{ 40.0f, 40.0f };
	float enemyMaxSpeed{ 200.0f };
	float enemyHealth{ 100.0f };
	float enemyDamage{ 1.0f };

	std::unique_ptr<Enemy> enemy;
	std::unique_ptr<Player> player;
	std::unique_ptr<AttackManagementSystem> attackSystem;

	/*Learnt
	std::unique_ptr<> holds and owns a single object at a time
	std::vector<unique_ptr<>> holds and owns multiple objects at a time*/

public:
	void InitPlayer();
	void InitEnemy();
	void InitAttackSystem();
	void Init();
	
	void Update();
	void Render();
};

#endif