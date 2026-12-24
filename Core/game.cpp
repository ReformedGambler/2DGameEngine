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
	enemy = std::make_unique<Enemy>();
	enemy->Init(
		enemySpawnPosition,
		enemyHitboxSize,
		enemyMaxSpeed,
		enemyHealth,
		enemyDamage,
		redBrush.Get(),
		std::make_unique<EnemyAttackController>()
	);
}

void Game::InitAttackSystem() {
	attackSystem = std::make_unique<AttackManagementSystem>();
	if (enemy && player && attackSystem) {
		enemy->SetAttackControllerConfig(
			attackSystem.get(),
			enemy.get(),
			player.get(),
			redBrush.Get()
		);
	}
}

// ------------------------------------- Main Functions -------------------------------------

// Init
void Game::Init() {
	InitRedBrush();
	InitTimer();
	InitPlayer();
	InitEnemy();
	InitAttackSystem();
}

// Update
void Game::Update() {
	UpdateTimer();

	if (player != nullptr) player->Update(deltaTime);
	if (enemy != nullptr) enemy->Update(deltaTime);
	if (attackSystem != nullptr) attackSystem->Update(deltaTime);
}

// Render
void Game::Render() {
	renderTarget->BeginDraw();

	ScalingFactor();
	WhiteBackground();

	if (render) {
		if (player != nullptr) player->Render();
		if (enemy != nullptr) enemy->Render();
		if (attackSystem != nullptr) attackSystem->Render();
	}

	if (debugRender) {
		if (player != nullptr) player->DebugRender();
		if (enemy != nullptr) enemy->DebugRender();
		if (attackSystem != nullptr) attackSystem->DebugRender();
	}

	renderTarget->EndDraw();
}