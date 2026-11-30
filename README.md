# 2DGameEngine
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
bp_utilities	->	Provides reusable functions
straight		->	Straight bullet-pattern-specific functionality
spiral			->	Spiral bullet-pattern-specific functionality
|
physics			->	Container of reusable physics functions
|
collision		->	WIP
|
renderer		->	Main Rendering functions (renders debugging hitboxes and sprites in the future)
update			->	Main Update functions (updates deltaTime and entities)
|
window			->	Boilerplate for window application

To-do:
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

Normal updates:
1)	Changed StraightDown class object to Straight for different directions.
2)	Changed bulletpatterns files to bp_utilities for reusable functions container.
3)	Disabled Spiral for now.
4)	Changed from using bulletpatterns class to using a container for reusable functions.
5)	Modified straight to be able to choose direction when creating attack sequences.
6)	Separated spawning 1 bullet at a time and spawning multiple bullets at a time.

Problem updates:
No updates.