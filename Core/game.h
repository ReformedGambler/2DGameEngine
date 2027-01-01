#ifndef GAMEENGINE_GAME_H
#define GAMEENGINE_GAME_H

#include "Core/update.h"
#include "Core/renderer.h"

#include "Entities/Player/player.h"

#include "Entities/Enemy/enemy.h"
#include "Entities/Enemy/Attacks/enemyattackcontroller.h"

class Game {
private:
	Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> redBrush{ nullptr };
	Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> blackBrush{ nullptr };
	
	bool render{ false };
	bool debugRender{ true };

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

	Player* player{ nullptr };		// Player raw ptr
	std::vector<Enemies*> enemies;	// List of raw ptrs

	std::vector<std::unique_ptr<Entities>> entities;
	std::unique_ptr<AttackManagementSystem> attackSystem;

public:
	void InitBrushes();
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