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
|	└── entity							# Base shared class for character objects to inherit 
|
├──	Bullets/
|	├── bullet							# Defines bullet properties
|	└── straight						# Straight bullet-pattern-specific reusable functions
|	└── spiral							# Spiral bullet-pattern-specific functionality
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
|	└── update							# Update functions (provides functions for initializing and updating deltaTime)
|	└── window							# Boilerplate for window application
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
* Make DebugRender() function reusable
* Make base Enemies class for Enemy to form an is-an relationship
* Make EnemyAttackController inherit from AttackController
* Make Game object automatically update multiple enemies
* Make Game object set pointers for entities during runtime

(low-priority)
* Add Enemy destructor
* Add Player destructor
* Work on making spiral bullet-pattern to work
* Create a config struct for bullet-patterns

# Normal updates
1. Added a virtual destructor to uniqueattack so that members get released
2. Added a piece of code in CMakeLists.txt to check for warnings

# Problem updates
I used Claude to scan through my repo for bugs.

1. Memory leak which could cause undefined behaviour
Problem: It only runs ~UniqueAttack and not ~RightBarrage. Hence, the extra variable is left hanging.

Example:
class RightBarrage : public UniqueAttack {
public:
	float extra{}; <- This is the hanging variable
	void Update(float deltaTime) override;
};
C:\Users\nolon\source\repos\2DGameEngine\Bullets\uniqueattack.h(47): warning C4265: 'UniqueAttack': class has virtual functions, but its non-trivial destructor is not virtual; instances of this class may not be destructed correctly
C:\Users\nolon\source\repos\2DGameEngine\Entities\Enemy\Attacks\rightbarrage.h(11): warning C4265: 'RightBarrage': class has virtual functions, but its non-trivial destructor is not virtual; instances of this class may not be destructed correctly

Solution: When creating base class objects, always add a virtual destructor.

Outcome: ~RightBarrage is ran first the ~UniqueAttack is ran. So, the members get released properly.

# Extra (for portfolio)
I initially wanted to make uniqueattack.h to store a raw pointer of Enemies class which will be the
base class that each Enemy variation derives from. However, I also want each Enemy variation to have
its own attacks. Therefore, I made RightBarrage specifically for Enemy.

I learnt from this memory leak which could cause undefined behaviour problem to always write down all
the memory allocations to make sure that nothing is leaking. I also learnt that it is best practice to
always add a virtual destructor for base class objects.