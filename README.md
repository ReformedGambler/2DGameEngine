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
* Make Game object automatically update multiple enemies
* Make Game object set pointers for entities during runtime
* Re-design entity class system for Player
* Make DebugRender() function reusable

(medium-priority)
* Add functionality of rendering sprites
* Add functionality of rendering animations

(low-priority)
* Add Player destructor
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

# Normal updates
1. Made EnemyAttackController inherit from AttackController
2. Made it so Enemy variations can choose which AttackController to initialise with during initialisation in Game

# Problem updates
I used Claude to scan through my repo for bugs and improving my understanding of C++.

1. ...
```
Problem: ...
Example: ...
Explanation: ...
Solution: ...
Outcome: ...
```

# Extra (for portfolio)
...