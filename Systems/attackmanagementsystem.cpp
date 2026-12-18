#include "Systems/attackmanagementsystem.h"

void AttackManagementSystem::AddAttack(
	std::unique_ptr<UniqueAttack> attack,
	Enemy* owner,
	Player* player) {
	attack->SetOwner(owner);
	attack->SetPlayer(player);
	attacks.push_back(std::move(attack));
}

void AttackManagementSystem::RemoveAttack() {
	for (auto it = attacks.begin(); it != attacks.end();) {
		if ((*it)->IsDone()) {
			it = attacks.erase(it);
		}
		else {
			++it;
		}
	}
}

void AttackManagementSystem::Update(float deltaTime) {
	for (auto& attack : attacks) {
		attack->Update(deltaTime);
	}
	RemoveAttack();
	OutputDebugStringW(std::to_wstring(attacks.size()).c_str());	// Used to check size of attacks
}

void AttackManagementSystem::Render() {

}

void AttackManagementSystem::DebugRender() {
	for (auto& attack : attacks) {
		attack->DebugRender();
	}
}