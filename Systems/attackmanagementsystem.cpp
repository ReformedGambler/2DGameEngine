#include "Systems/attackmanagementsystem.h"

void AttackManagementSystem::AddAttack(std::unique_ptr<UniqueAttack> attack) {
	attacks.push_back(std::move(attack));
}

void AttackManagementSystem::Update(float deltaTime) {
	for (auto& attack : attacks) {
		attack->Update(deltaTime);
	}
}

void AttackManagementSystem::Render() {

}

void AttackManagementSystem::DebugRender() {
	for (auto& attack : attacks) {
		attack->DebugRender();
	}
}