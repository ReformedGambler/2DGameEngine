# Custom 2DGameEngine (C++)
Custom 2D Game Engine
A reusable 2D game engine developed in C++ just enough to build the core for any 2D game.

# Overview
This project is an exploration into game engine architecture, graphics programming, memory management,
and low-level game development.

# Non-core
1) Bullet is a reusable structure of code that I will use in future projects for projectiles.
2) Each UniqueAttack object manages its own bullets.
3) AttackManagementSystem object manages memory-handling, updating and rendering of all unique-attacks.

Status: Under active development

# Architecture Overview (.cpp and .h files):
```
main							# Main entry point into the game loop
├── Vector/
|	├── vector2					# Base shared struct to store coordinates
|
├── Entities/
|	├── entity					# Base shared class for character objects to inherit 
|	└── player					# Player class object
|	└── playermovement			# Player movement input and physics
|	└── enemy					# Enemy class object
|	└── enemyattackcontroller	# Enemy's attack sequence (depend on states in the future)
|
├──	Bullets/
|	├── bullet					# Bullet properties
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
|	├── attackmanagementsystem	# Object that manages memory-handling, updating, and rendering each unique-attack
|
├── Core/
|	├── renderer				# Main Rendering functions (currently renders hitboxes only)
|	└── update					# Main Update functions (updates deltaTime and entities)
|	└── window					# Boilerplate for window application
|
├── Utilities/
|	├── bp_utilities			# Container of reusable bullet-spawning, memory-handling, and player collision functions
```

To-do:
(high-priority)
* Create a game object that automatically instantiates entities

(medium-priority)
* Make all bullets use the same brush for rendering its own hitboxes

(low-priority)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns
* Add functionality of rendering sprites
* Add functionality of rendering animations
* Make EnemyAttackController inherit from AttackController
* Make a "pass a function into a function" function to make the delay easier

Normal updates:
1) Removed redundant secondsInterval parameter in bp_utilities for EraseOffscreen functions.
2) Removed redundant SpawnBulletsContinuously functions in bp_utilities.
3) Completed the EnemyAttackController which uses switch case and AttackManagementSystem's AddAttack().
4) Created a SetAttackControllerConfig() function in EnemyAttackController so that when it instantiates it has to set its ownership.

Problem updates:
1) // Enemy's Responsibilities
Problem: The enemy object still has to call the push_back in update.

Solution: Create an abstraction layer between Enemy and the AttackManagementSystem called
EnemyAttackController (will inherit from AttackController in the future).

Outcome: Now the user just has to AddAttack() into the EnemyAttackController for the attack sequence
and can also use the delay variable to wait for however long (create a "pass a function into a
function" function to make the delay easier in the future). Then in Enemy, call
"attackController.Update(deltaTime);".