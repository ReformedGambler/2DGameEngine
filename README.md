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
|	├── enemies							# Based shared class for each enemy variation
|	└── entity							# Base shared class for character objects to inherit (will be removed soon)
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
* Re-design entity class system for Player
* Make DebugRender() function reusable
* Make EnemyAttackController inherit from AttackController
* Make Game object automatically update multiple enemies
* Make Game object set pointers for entities during runtime

(medium-priority)
* Add functionality of rendering sprites
* Add functionality of rendering animations

(low-priority)
* Add Player destructor
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

# Normal updates
1. Re-organised Bullet class to use default initialisation rather than constructor for code consistency and readability
2. Made all bullets use the same brush for rendering its own hitboxes
3. Each function leading up to the AddAttack() of each bullet needs to pass the raw pointer of brush
4. Stress-tested spawning RightBarrage at intervals of 0.001s and found white gaps
5. Used FillRectangle() instead of DrawRectangle() because of the rectangle outlines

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