#ifndef GAMEENGINE_PLAYER_H
#define GAMEENGINE_PLAYER_H

#include <memory>

#include "Entities/entities.h"
#include "Entities/Player/playermovement.h"

class Player : public Entities {
private:
	std::unique_ptr<PlayerMovement> playerMovement{ nullptr };

public:
	void Init(
		Vector2 Position,
		Vector2 HitboxSize,
		float MaxSpeed,
		float Health,
		float Damage,
		ID2D1SolidColorBrush* b,
		std::unique_ptr<PlayerMovement> pM
	);

	void Update(float deltaTime) override;
	void Render() override;
};

#endif