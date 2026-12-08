# 2DGameEngine
Custom 2D Game Engine
A reusable 2D game engine developed in C++ just enough to build the core for any 2D game.

Overview
This project is an exploration into game engine architecture, graphics programming, memory management,
and low-level game development.

Status: Under development

Current architecture (.cpp and .h files):
main			->	Main entry point into the game loop
|
vector2			->	Base shared functionality for inheritance of coordinates
|
entity			->	Base shared functionality for inheritance of characters
player			->	Player-specific functionality
playermovement	->	PlayerMovement input and physics (change physics next time)
enemy			->	Enemy-specific functionality
|
bullet			->	Bullet-specific properties
bp_utilities	->	Container of reusable bullet-spawning and memory-handlingfunctions
straight		->	Straight bullet-pattern-specific functionality
spiral			->	Spiral bullet-pattern-specific functionality
|
physics			->	Container of reusable physics functions
|
collision		->	Container of reusable collision functions
|
renderer		->	Main Rendering functions (renders debugging hitboxes and sprites in the future)
update			->	Main Update functions (updates deltaTime and entities)
|
window			->	Boilerplate for window application

To-do:
* Add central bullet management system (create a new  class object named BulletManagementSystem)
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1)	Changed StraightDown class object to Straight for different directions.
2)	Changed bulletpatterns files to bp_utilities for reusable functions container.
3)	Changed from using bulletpatterns class to using a container for reusable functions.
4)	Changed how enemy accesses player (through pointer)
5)	Separated spawning 1 bullet at a time and spawning multiple bullets at a time.
7)  Disabled Spiral for now.
8)	Added collision namespace which contains reusable AABBCheck that returns a bool when overlapping.
9)	Prints "Dead\n" when player overlaps with each bullet.

Problem updates:
No updates.