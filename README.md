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
* Make all bullets use the same brush for rendering its own hitboxes
* Add functionality of rendering sprites
* Add functionality of rendering animations

(medium-priority)
* Make DebugRender() function reusable
* Make Game object automatically instantiate entities
* Make Game object automatically update multiple enemies
* Make Game object set pointers for entities during runtime
* Make base Enemies class for Enemy to form an is-an relationship
* Make EnemyAttackController inherit from AttackController

(low-priority)
* Add Enemy destructor
* Add Player destructor
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1. Renamed Execute() EnemyAttackController function to DelayedExecute()
2. Created function DelayedExecute() which uses lambda for easier delayed attacks in each UniqueAttack
3. Removed SpawnMultiple()
4. Modified RightBarrage to shoot a few bullets at different speeds and position.y
5. Modified EnemyAttackController to perform 2 attacks

Problem updates:
1. ...
Problem: ...

Example: ...

Solution: ...

Outcome: ...