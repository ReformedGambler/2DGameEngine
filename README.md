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
|	└── enemyattackcontroller	# (WIP)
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
* Add another abstraction layer so that enemy does not have to call push_back
* Create EnemyAttackController and use case and push_back

(medium-priority)
* Create a game object that automatically instantiates entities

(low-priority)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns
* Add functionality of rendering sprites
* Add functionality of rendering animations

Normal updates:
1) Cleaned up code to keep it consistent, now sets owner and player pointers through functions.
2) Added enemyattackcontroller files
3) Fixed the memory leak where unique attacks are always getting added to the AttackManagementSystem
in definitely.

Problem updates:
1) // Memory Leak
Problem: Adding UniqueAttack to AttackManagementSystem indefinitely. The bullets get erased but
each UniqueAttack object still exists in the AttackManagementSystem vector.

Solution: Create a function that returned a bool when the attack is finished spawning all bullets,
then when all bullets are erased, IsDone() returns true. Then in AttackManagementSystem, loop through
the attacks vector to remove finished and empty attacks.

Outcome: In this version of the game engine, it attacks.size() stabilizes at 13 unique attacks in the
attacks vector.

2) // Enemy's Responsibilities
Problem: The enemy object still has to call the push_back in update.

Solution: ...

Outcome: ...