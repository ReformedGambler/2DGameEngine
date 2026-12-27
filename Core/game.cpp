#include "Core/game.h"

void Game::InitRedBrush() {
	// Initialize brush to solid red brush
	renderTarget->CreateSolidColorBrush(
		D2D1::ColorF(D2D1::ColorF::Red),
		redBrush.GetAddressOf()
	);
}

void Game::InitPlayer() {
	player = std::make_unique<Player>(
		playerSpawnPosition,
		playerHitboxSize,
		playerMaxSpeed,
		playerHealth,
		playerDamage
	);
}

void Game::SpawnEnemy(
	Vector2 spawnPos,
	Vector2 hitboxSize,
	float maxSpeed,
	float health,
	float damage,
	ID2D1SolidColorBrush* brush,
	std::unique_ptr<AttackController> attackCtr) {
	std::unique_ptr<Enemies> enemy = std::make_unique<Enemy>();
	enemy->Init(
		spawnPos,
		hitboxSize,
		maxSpeed,
		health,
		damage,
		brush,
		std::move(attackCtr)
		/*
			Game's SpawnEnemy()'s attackCtr owns it -> Enemy's Init()'s attackCtr owns it
			std::unique_ptr is designed to have 1 owner at a time so you cannot create a copy
			Hence, use std::move(attackCtr) to transfer ownership
		*/
	);
	enemies.push_back(std::move(enemy));
}

void Game::InitAttackSystem() {
	attackSystem = std::make_unique<AttackManagementSystem>();
	if (player && attackSystem) {
		for (auto& enemy : enemies) {
			if (enemy) {
				enemy->SetAttackControllerConfig(
					attackSystem.get(),
					enemy.get(),
					player.get(),
					redBrush.Get()
				);
			}
		}
	}
}

// ------------------------------------- Main Functions -------------------------------------

// Init
void Game::Init() {
	InitRedBrush();
	InitTimer();
	InitPlayer();
	SpawnEnemy(
		enemySpawnPosition,
		enemyHitboxSize,
		enemyMaxSpeed,
		enemyHealth,
		enemyDamage,
		redBrush.Get(),
		std::make_unique<EnemyAttackController>()
	);
	SpawnEnemy(
		Vector2(
			enemySpawnPosition.x,
			enemySpawnPosition.y + 150.0f),
		enemyHitboxSize,
		enemyMaxSpeed,
		enemyHealth,
		enemyDamage,
		redBrush.Get(),
		std::make_unique<EnemyAttackController>()
	);
	InitAttackSystem();
}

// Update
void Game::Update() {
	UpdateTimer();

	if (player != nullptr) player->Update(deltaTime);
	for (auto& enemy : enemies) {
		if (enemy) {
			enemy->Update(deltaTime);
		}
	}
	if (attackSystem != nullptr) attackSystem->Update(deltaTime);
}

// Render
void Game::Render() {
	renderTarget->BeginDraw();

	ScalingFactor();
	WhiteBackground();

	if (render) {
		if (player != nullptr) player->Render();
		for (auto& enemy : enemies) {
			if (enemy) {
				enemy->Render();
			}
		}
		if (attackSystem != nullptr) attackSystem->Render();
	}

	if (debugRender) {
		if (player != nullptr) player->DebugRender();
		for (auto& enemy : enemies) {
			if (enemy) {
				enemy->DebugRender();
			}
		}
		if (attackSystem != nullptr) attackSystem->DebugRender();
	}

	renderTarget->EndDraw();
}