#include "Systems/bulletmanagementsystem.h"

void BulletManagementSystem::Update(float deltaTime) {
	for (auto& attack : attacks) {
		attack->Update(deltaTime);
	}
}