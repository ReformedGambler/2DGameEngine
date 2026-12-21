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
main							# Main entry point into the game loop
├── Vector/
|	├── vector2					# Reusable 2D vector structure
|
├── Entities/
|	├── entity					# Base shared class for character objects to inherit 
|	└── player					# Player class object
|	└── playermovement			# Player movement input and physics
|	└── enemy					# Enemy class object
|	└── enemyattackcontroller	# Controls enemy's attack selection and execution (depend on states in the future)
|
├──	Bullets/
|	├── bullet					# Defines bullet properties
|	└── straight				# Straight bullet-pattern-specific reusable functions
|	└── spiral					# Spiral bullet-pattern-specific functionality
|	└── uniqueattack			# Base class for unique-attack specific functionality (control bullets)
|	└── rightbarrage			# Inherited from UniqueAttack class and is a unique attack
|
├── Physics/
|	├── physics					# Container of reusable physics functions
|
├── Collision/
|	├── collision				# Container of reusable collision functions
|
├── Systems/
|	├── attackmanagementsystem	# Object that manages memory management, updating, and rendering each unique-attack
|
├── Core/
|	├── renderer				# Rendering functions (provides functions for rendering)
|	└── update					# Update functions (provides functions for initializing and updating deltaTime)
|	└── window					# Boilerplate for window application
|	└── game					# Handles initialization, updating, and rendering of all objects
|
├── Utilities/
|	├── bp_utilities			# Container of reusable bullet-spawning, memory management, and player collision functions
```

To-do:
(high-priority)
* Update normal updates list
* Make all bullets use the same brush for rendering its own hitboxes
* Add functionality of rendering sprites
* Add functionality of rendering animations

(medium-priority)
* Make a "pass a function into a function" function to make the delay easier
* Make DebugRender() function reusable
* Make Game object automatically instantiate entities
* Make Game object automatically update multiple enemies
* Make Game object set pointers for entities during runtime

(low-priority)
* Make EnemyAttackController inherit from AttackController
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1. Added Game object files
2. Used "std::unique_ptr<...> ...;" to store a single object at a time
3. Used "std::make_unique<...>(...);" to create and own a single object at a time
4. update.h now provides functions for initializing and updating deltaTime in game.h
5. renderer.h now provides functions for rendering in game.h
6. Game object now centralizes Init(), Update(), and Render()

Problem updates:
1. Object Lifetime
Problem: When I tried initializing the player and enemy objects, it went out of scope and destroyed
them. Then it gave me a memory error when I tried running the app because my pointers were dangling.

Example:
void Game::InitPlayer() {		ENTER SCOPE
	Player player(
		playerSpawnPosition,
		playerHitboxSize,
		playerMaxSpeed,
		playerHealth,
		playerDamage
	);
}								EXIT SCOPE (player is destroyed)
Therefore, player is still pointing to garbage.

Solution: Use "std::unique_ptr<...> ...;", then std::make_unique<...>(...). 

Outcome: Game takes ownership of the dynamically allocated objects.