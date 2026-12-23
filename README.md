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
* Make all bullets use the same brush for rendering its own hitboxes
* Add functionality of rendering sprites
* Add functionality of rendering animations

(medium-priority)
* Re-design entity class system for Player
* Make DebugRender() function reusable
* Make EnemyAttackController inherit from AttackController
* Make Game object automatically update multiple enemies
* Make Game object set pointers for entities during runtime

(low-priority)
* Add Enemy destructor
* Add Player destructor
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

# Normal updates
1. Removed redundant headers in attackmanagementsystem.h
2. Created the Enemies class for each Enemy variation to inherit from (default initialisation)
3. Enemies class stores "ID2D1SolidColorBrush* brush{};" a raw pointer to store the global brush for usage
4. Enemies class has "DebugRender()" which renders each enemy variation's rectangular hitbox

# Problem updates
I used Claude to scan through my repo for bugs and improving my understanding of C++.

1. Virtual destructor
```
Problem: Previous git push understanding of virtual destructor was wrong.

Example:
#ifndef GAMEENGINE_RIGHTBARRAGE_H
#define GAMEENGINE_RIGHTBARRAGE_H

#include "Bullets/straight.h"
#include "Bullets/uniqueattack.h"

class RightBarrage : public UniqueAttack {
public:
	float extra{};
	void Update(float deltaTime) override;
};

#endif

Explanation: 
1.
"float extra{};" does not leave any taken up memory because it is not dynamically
allocated so when the object is properly deleted, "extra" is deleted along with the object.

2.
It promises nothing because it is undefined behaviour which means that you are breaking a C++ rule
that the compuler isn't required to catch.

3.
If the base destructor isn't virtual and I had a dynamically allocated member like
std::unique_ptr<~> ~; added to RightBarrage (the derived class), it wouldn't destroy its members
so it would leave std::unique_ptr<~> ~; still stored in memory.
```

# Extra (for portfolio)
Why did I choose to create Enemies base class?
To prepare for creating the AttackController class and for a centralised spot for all enemies to
Update() and Render() so that I can easily add more of enemy variations.

Why default initialisation?
To keep things simpler and use getters. Also keeps code consistent.