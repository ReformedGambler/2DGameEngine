# 2DGameEngine
Custom 2D Game Engine
A reusable 2D game engine developed in C++ just enough to build the core for any 2D game.

Overview
This project is an exploration into game engine architecture, graphics programming, memory management,
and low-level game development.

Non-core
1)	Bullet is a reusable structure of code that I will use in future projects for projectiles.

Status: Under development

Current architecture (.cpp and .h files):
main					    ->	Main entry point into the game loop
|
Vector
- vector2				    ->	Base shared functionality for inheritance of coordinates
|
Entities
- entity					->	Base shared functionality for inheritance of characters
- player					->	Player-specific functionality
- playermovement			->	PlayerMovement input and physics
- enemy					    ->	Enemy-specific functionality
|
Bullets
- bullet					->	Bullet-specific properties
- straight				    ->	Straight bullet-pattern-specific functionality
- spiral					->	Spiral bullet-pattern-specific functionality
|
Physics
- physics					->	Container of reusable physics functions
|
Collision
- collision				    ->	Container of reusable collision functions
|
Systems
- BulletManagementSystem	->	Object that manages updating and rendering each bullet
|
Core
- renderer				    ->	Main Rendering functions (renders sprites in the future)
- update					->	Main Update functions (updates deltaTime and entities)
- window					->	Boilerplate for window application
|
Utilities
- bp_utilities			    ->	Container of reusable bullet-spawning and memory-handlingfunctions

To-do:
(high-priority)
* Add central bullet management system (create a new class object named BulletManagementSystem)

(medium-priority)
* Create a game object that automatically instantiates entities

(low-priority)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1)	Added folders for organisation.

Problem updates:
No updates.