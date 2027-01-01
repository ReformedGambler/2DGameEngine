#include "Core/game.h"

void Game::InitBrushes() {
	renderTarget->CreateSolidColorBrush(
		D2D1::ColorF(D2D1::ColorF::Red),
		redBrush.GetAddressOf()
	);

	renderTarget->CreateSolidColorBrush(
		D2D1::ColorF(D2D1::ColorF::Black),
		blackBrush.GetAddressOf()
	);
}

void Game::InitPlayer() {
	auto newPlayer = std::make_unique<Player>();
	newPlayer->Init(
		playerSpawnPosition,
		playerHitboxSize,
		playerMaxSpeed,
		playerHealth,
		playerDamage,
		blackBrush.Get(),
		std::make_unique<PlayerMovement>()
	);
	player = newPlayer.get();
	entities.push_back(std::move(newPlayer));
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
					player,
					redBrush.Get()
				);
			}
		}
	}
}

// ------------------------------------- Main Functions -------------------------------------

// Init
void Game::Init() {
	InitBrushes();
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

	for (auto& entity : entities) {
		if (entity) {
			entity->Update(deltaTime);
		}
	}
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
		for (auto& entity : entities) {
			if (entity) {
				entity->Render();
			}
		}
		for (auto& enemy : enemies) {
			if (enemy) {
				enemy->Render();
			}
		}
		if (attackSystem != nullptr) attackSystem->Render();
	}

	if (debugRender) {
		for (auto& entity : entities) {
			if (entity) {
				entity->DebugRender();
			}
		}
		for (auto& enemy : enemies) {
			if (enemy) {
				enemy->DebugRender();
			}
		}
		if (attackSystem != nullptr) attackSystem->DebugRender();
	}

	renderTarget->EndDraw();
}