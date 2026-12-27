#ifndef GAMEENGINE_GAME_H
#define GAMEENGINE_GAME_H

#include "Core/update.h"
#include "Core/renderer.h"

#include "Entities/Enemy/enemy.h"
#include "Entities/Enemy/Attacks/enemyattackcontroller.h"

#include "Entities/Player/player.h"


class Game {
private:
	Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> redBrush{ nullptr };
	
	// Rendering Configuration
	bool render{ false };
	bool debugRender{ true };

	// Spawn Initialisation of Player
	Vector2 playerSpawnPosition{ 615.0f, 600.0f };
	Vector2 playerHitboxSize{ 20, 40 };
	float playerMaxSpeed{ 175.0f };
	float playerHealth{ 100.0f };
	float playerDamage{ 1.0f };

	// Spawn Initialisation of Enemy
	Vector2 enemySpawnPosition{ 605.0f, 300.0f };
	Vector2 enemyHitboxSize{ 40.0f, 40.0f };
	float enemyMaxSpeed{ 200.0f };
	float enemyHealth{ 100.0f };
	float enemyDamage{ 1.0f };

	// Smart Pointers
	std::vector<std::unique_ptr<Enemies>> enemies;
	std::unique_ptr<Player> player;
	std::unique_ptr<AttackManagementSystem> attackSystem;
	
public:
	void InitRedBrush();

	void InitPlayer();
	void SpawnEnemy(
		Vector2 spawnPos,
		Vector2 hitboxSize,
		float maxSpeed,
		float health,
		float damage,
		ID2D1SolidColorBrush* brush,
		std::unique_ptr<AttackController> attackCtr
	);
	void InitAttackSystem();
	void Init();
	
	void Update();
	void Render();
};

#endif