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
		enemyDamage
	);
	enemy->SetBrush(redBrush.Get());
}

void Game::InitAttackSystem() {
	attackSystem = std::make_unique<AttackManagementSystem>();
	if (enemy && player && attackSystem) {
		enemy->SetAttackControllerConfig(
			attackSystem.get(),
			enemy.get(),
			player.get()
		);
	}
}

void Game::Init() {
	InitRedBrush();
	InitTimer();
	InitPlayer();
	InitEnemy();
	InitAttackSystem();
}

void Game::Update() {
	UpdateTimer();

	if (player != nullptr) player->Update(deltaTime);
	if (enemy != nullptr) enemy->Update(deltaTime);
	if (attackSystem != nullptr) attackSystem->Update(deltaTime);
}

void Game::Render() {
	renderTarget->BeginDraw();

	ScalingFactor();
	WhiteBackground();

	// Debug Rendering
	if (debugRender) {
		if (player != nullptr) player->DebugRender();
		if (enemy != nullptr) enemy->DebugRender();
		if (attackSystem != nullptr) attackSystem->DebugRender();
	}

	renderTarget->EndDraw();
}