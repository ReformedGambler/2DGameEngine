#ifndef GAMEENGINE_PHYSICS_H
#define GAMEENGINE_PHYSICS_H

namespace Physics{
	float ApplyGravity(
		float velocityY,
		float gravity,
		float deltaTime
	);
}

#endif