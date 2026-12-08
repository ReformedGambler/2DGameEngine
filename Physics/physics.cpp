#include "physics.h"

namespace Physics {
	float ApplyGravity(
		float velocityY,
		float gravity,
		float deltaTime) {
		velocityY += gravity * deltaTime;
		return velocityY;
	}
}