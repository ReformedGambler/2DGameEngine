#ifndef GAMEENGINE_ENEMY_H
#define GAMEENGINE_ENEMY_H

#include "Entities/enemies.h"

class Enemy : public Enemies {
public:
	void Update(float deltaTime) override;
	void Render() override;
};

#endif