#include "Systems/bulletmanagementsystem.h"

void BulletManagementSystem::AddAttack(std::unique_ptr<AttackSequence> attack) {
	attacks.push_back(std::move(attack));
}

void BulletManagementSystem::Update(float deltaTime) {
	for (auto& attack : attacks) {
		attack->Update(deltaTime);
	}
}

void BulletManagementSystem::Render() {

}

void BulletManagementSystem::DebugRender() {
	for (auto& attack : attacks) {
		attack->DebugRender();
	}
}