# Custom 2DGameEngine (C++)
Custom 2D Game Engine
A reusable 2D game engine developed in C++ just enough to build the core for any 2D game.

# Overview
This project is an exploration into game engine architecture, graphics programming, memory management,
and low-level game development.

# Non-core
1. Bullet is a reusable structure of code that I will use in future projects for projectiles.
2. Each UniqueAttack object manages its own bullets.
3. AttackManagementSystem object manages memory management, updating and rendering of all unique-attacks.

Status: Under active development

# Architecture Overview (.cpp and .h files):
```
main									# Main entry point into the game loop
├── Vector/
|	└── vector2							# Reusable 2D vector structure
|
├── Entities/
|	├── Enemy/
|	|	├── enemy						# Enemy class object
|	|	|
|	|	└── Attacks/
|	|		├── rightbarrage			# Inherited from UniqueAttack class and is a unique attack for Enemy
|	|		└──	enemyattackcontroller	# Controls enemy's attack selection and execution (depend on states in the future)
|	|
|	├──	Player
|	|	├── player						# Player class object
|	|	└── playermovement				# Player movement input and physics
|	|
|	├── enemies							# Base shared class for enemy variations
|	├── entity							# Base shared class for character objects to inherit (will be removed after player class is completed)
|	└── attackcontroller				# Base shared class for attack controller variations
|
├──	Bullets/
|	├── bullet							# Defines bullet properties
|	├── straight						# Straight bullet-pattern-specific reusable functions
|	├── spiral							# Spiral bullet-pattern-specific functionality
|	└── uniqueattack					# Base class for unique-attack specific functionality (control bullets)			
|
├── Physics/
|	└── physics							# Container of reusable physics functions
|
├── Collision/
|	└── collision						# Container of reusable collision functions
|
├── Systems/
|	└── attackmanagementsystem			# Object that manages memory management, updating, and rendering each unique-attack
|
├── Core/
|	├── renderer						# Rendering functions (provides functions for rendering)
|	├── update							# Update functions (provides functions for initializing and updating deltaTime)
|	├── window							# Boilerplate for window application
|	└── game							# Handles initialization, updating, and rendering of all objects
|
├── Utilities/
|	└── bp_utilities					# Container of reusable bullet-spawning, memory management, and player collision functions
```

To-do:
(high-priority)
* Make Enemies Update(), Render(), and DebugRender() polymorphically through Entities
* Make DebugRender() function reusable in Utilities

(medium-priority)
* Add functionality of rendering sprites
* Add functionality of rendering animations
* Make Game object set pointers for entities during runtime

(low-priority)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

# Normal updates
1. Modified Entities class in preparation for a centralised place to update all entities
2. Modified PlayerMovement namespace into a class object and now stores player's acceleration and maxFlightSpeed etc
3. Modified InitRedBrush() into InitBrushes() and it now initialises both red and black brushes
4. Commented out diagonal speed equaliser in PlayerMovement because it does nothing

# Problem updates
1. Variable Shadowing & Access
```
Problem:
In "game.h", I declared std::unique_ptr<Player> player; but inside of Game::InitPlayer(), I created a new
local variable named player, rather than assign it to Game::player. Hence, my Game::player remains a nullptr.

Example:
"game.h"
	std::vector<std::unique_ptr<Entities>> entities;
	std::vector<std::unique_ptr<Enemies>> enemies;
	std::unique_ptr<Player> player;
"game.cpp"
	void Game::InitPlayer() {
		std::unique_ptr<Player> player = std::make_unique<Player>();
		player->Init(
			playerSpawnPosition,
			playerHitboxSize,
			playerMaxSpeed,
			playerHealth,
			playerDamage,
			blackBrush.Get(),
			std::make_unique<PlayerMovement>()
		);
		entities.push_back(std::move(player));
	}

Explanation:
std::unique_ptr<Player> player = std::make_unique<Player>(); creates a new local variable in Game::InitPlayer()'s
scope, since I did not a constructor, I have to create the Player object first. Then I initialise its properties.
Next, I move the ownership over to entities smart ptr vector. However, this causes my Game::player to still be nullptr.
What I need is entities having ownership over the player while having access to it at the same time.

Solution:
Create a Player* player{ nullptr }; raw ptr. Then move ownership to entities.
"game.h"
	Player* player{ nullptr };
	std::vector<std::unique_ptr<Entities>> entities;
	std::vector<std::unique_ptr<Enemies>> enemies;
	std::unique_ptr<AttackManagementSystem> attackSystem;
"game.cpp"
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

Outcome:
I can now Update(), Render(), and DebugRender() all entities in a centralised area. I can also still have
access to player.
```

# Extra (for portfolio)
...