cmake_minimum_required(VERSION 3.15)
project(GameEngine2D)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(GameEngine2D WIN32
	main.cpp

	Systems/attackmanagementsystem.cpp
	Systems/attackmanagementsystem.h

	Core/window.cpp
	Core/window.h
	Core/renderer.cpp
	Core/renderer.h
	Core/update.cpp
	Core/update.h
	Core/game.cpp
	Core/game.h

	Vector/vector2.cpp
	Vector/vector2.h

	"Entities/entities.cpp"
	"Entities/entities.h"

	Entities/Player/player.cpp
	Entities/Player/player.h
	Entities/Player/playermovement.cpp
	Entities/Player/playermovement.h

	Entities/enemies.cpp
	Entities/enemies.h
	Entities/attackcontroller.cpp
	Entities/attackcontroller.h
	Entities/Enemy/enemy.cpp
	Entities/Enemy/enemy.h
	Entities/Enemy/Attacks/enemyattackcontroller.cpp
	Entities/Enemy/Attacks/enemyattackcontroller.h
	Entities/Enemy/Attacks/rightbarrage.cpp
	Entities/Enemy/Attacks/rightbarrage.h

	Bullets/bullet.cpp
	Bullets/bullet.h
	Bullets/straight.cpp
	Bullets/straight.h
	#spiral.cpp
	#spiral.h
	Bullets/uniqueattack.cpp
	Bullets/uniqueattack.h

	Utilities/bp_utilities.cpp
	Utilities/bp_utilities.h
  
	Physics/physics.cpp
	Physics/physics.h

	Collision/collision.cpp
	Collision/collision.h)

target_include_directories(GameEngine2D PRIVATE .)
target_link_libraries(GameEngine2D PRIVATE d2d1)

# Added this as adviced from Claude to check for warnings
if (MSVC)
	target_compile_options(GameEngine2D PRIVATE /W4 /w14265)
else()
	target_compile_options(GameEngine2D PRIVATE -Wall -Wextra -Wnon-virtual-dtor)
endif()