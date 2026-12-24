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

void Game::InitEnemy() {
	std::unique_ptr<Enemy> enemy = std::make_unique<Enemy>();
	enemy->Init(
		enemySpawnPosition,
		enemyHitboxSize,
		enemyMaxSpeed,
		enemyHealth,
		enemyDamage,
		redBrush.Get(),
		std::make_unique<EnemyAttackController>()
	);
	enemies.push_back(std::move(enemy));
}

// Temporary
void Game::InitTemporaryEnemy() {
	std::unique_ptr<Enemy> enemy = std::make_unique<Enemy>();
	enemy->Init(
		Vector2(enemySpawnPosition.x, enemySpawnPosition.y + 100.0f),
		enemyHitboxSize,
		enemyMaxSpeed,
		enemyHealth,
		enemyDamage,
		redBrush.Get(),
		std::make_unique<EnemyAttackController>()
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
	InitEnemy();
	InitTemporaryEnemy();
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