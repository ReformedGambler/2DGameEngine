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
|
(Physics)
physics						->	Container of reusable physics functions
|
(Collision)
collision				    ->	Container of reusable collision functions
|
(Systems)
BulletManagementSystem	    ->	Object that manages updating and rendering each bullet (WIP)
|
(Core)
renderer				    ->	Main Rendering functions (renders sprites in the future)
update						->	Main Update functions (updates deltaTime and entities)
window						->	Boilerplate for window application
|
(Utilities)
bp_utilities			    ->	Container of reusable bullet-spawning and memory-handling functions

To-do:
(high-priority)
* Add central bullet management system (WIP)

(medium-priority)
* Separate bullet spawning and updating
* Create a game object that automatically instantiates entities

(low-priority)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1)	Cleaned up the README.md file.
2)	Changed Straight class object to namespace to contain reusable functions to make unique attacks.
3)	Removed spawning, updating, and rendering bullets in enemy
4)	...

Problem updates:
1) // Separation
Problem: Currently, my enemy object is doing too much. It is spawning, updating, and rendering
attack sequences and collision between the player and its bullets. This tightly coupled the
bullet system to the enemy object and made future changes more difficult.

Solution: Removed bullet spawning, updating, and rendering logic from Enemy and began moving
bullet-related responsibilities into a dedicated BulletManagementSystem. Prepared for future
player collision handling by moving collision-related work closer to the bullet system
architecture.

Outcome: The bullet system is not currently functional because spawning, updating, and
rendering have not yet been reconnected through the new management system. However,
responsibilities are now clearly separated and the project architecture is cleaner.
Player and Enemy objects can operate independently of the bullet system, making future
development easier.

2) // Accessing variables
Problem: Each namespace attack pattern currently needs to access...

Solution: ...

Outcome: ...