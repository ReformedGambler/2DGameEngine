# 2DGameEngine
Custom 2D Game Engine
A reusable 2D game engine developed in C++ just enough to build the core for any 2D game.

Overview
This project is an exploration into game engine architecture, graphics programming, memory management,
and low-level game development.

Non-core
1)	Bullet is a reusable structure of code that I will use in future projects for projectiles.
2)	BulletManagementSystem is the system that manages all bullets through attack sequences.

Status: Under development

Current architecture (.cpp and .h files):
main					    ->	Main entry point into the game loop
|
(Vector)
vector2						->	Base shared functionality for inheritance of coordinates
|
(Entities)
entity						->	Base shared functionality for inheritance of characters
player						->	Player-specific functionality
playermovement				->	PlayerMovement input and physics
enemy					    ->	Enemy-specific functionality
|
(Bullets)
bullet						->	Bullet-specific properties
straight					->	Straight bullet-pattern-specific reusable functions
spiral						->	Spiral bullet-pattern-specific functionality
attacksequence				->	Base class for attack-sequence specific functionality (control bullets)
rightbarrage_attack			->	Inherited from attacksequence class and is a unique attack
|
(Physics)
physics						->	Container of reusable physics functions
|
(Collision)
collision				    ->	Container of reusable collision functions
|
(Systems)
BulletManagementSystem	    ->	Object that manages updating and rendering each attack-sequence
|
(Core)
renderer				    ->	Main Rendering functions (renders sprites in the future)
update						->	Main Update functions (updates deltaTime and entities)
window						->	Boilerplate for window application
|
(Utilities)
bp_utilities			    ->	Container of reusable bullet-spawning, memory-handling, and player collision functions

To-do:
(high-priority)
* Add another abstraction layer so that enemy does not have to call push_back
* Cleanup code to keep it consistent (for example: setting pointers for each class object)

(medium-priority)
* Create a game object that automatically instantiates entities

(low-priority)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1)	Completed the bullet management system
2)	Bullet spawning and updating was already separated in the lower abstractions
3)	Modified BP_utilities and renamed it to BP
4)	Modified BP to be able to detect collisions with the player

Problem updates:
1) // Accessing variables (gonna redo soon to keep code consistent)
Problem: The AttackSequence object needs access to the enemy and player objects.

Solution: Temporarily use a constructor to keep a pointer of enemy and player objects.

Outcome: No more invalid pointers.

2) // Bullets spawn in each AttackSequence
Problem: The bullets once for every 60 frames per second.

Solution: Use a bool too deactivate the spawning of bullets.

Outcome: It now spawns inbetween intervals of attackDelay.

3) //
Problem: The enemy object still has to call the push_back in update.

Solution: ...

Outcome: ...