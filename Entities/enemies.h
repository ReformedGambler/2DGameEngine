#ifndef GAMEENGINE_ENEMIES_H
#define GAMEENGINE_ENEMIES_H

#include <wrl/client.h>
#include "Core/renderer.h"
#include "Vector/vector2.h"
//#include "Bullets/attackcontroller.h" (for preperation)

//class AttackController attackController;

class Enemies {
private:
	ID2D1SolidColorBrush* brush{ nullptr };
	//Microsoft::WRL::ComPtr<ID2D1SolidColorBrush> redBrush{ nullptr };
	//AttackController attackController;

	Vector2 position{};
	Vector2 hitboxSize{};
	float maxSpeed{};
	float health{};
	float damage{};

public:
	void Init(
		Vector2 Position,
		Vector2 HitboxSize,
		float MaxSpeed,
		float Health,
		float Damage) {
		position	= Position;
		hitboxSize	= HitboxSize;
		maxSpeed	= MaxSpeed;
		health		= Health;
		damage		= Damage;
	}

	

	/*void SetAttackControllerConfig(
		AttackManagementSystem* attackSystem,
		Enemy* o,
		Player* p) {
		attackController.SetAttackControllerConfig(
			attackSystem,
			o,
			p
		);
	}*/

	void SetBrush(ID2D1SolidColorBrush* b)	{ brush = b; }

	Vector2 GetPosition()	const			{ return position; }
	Vector2 GetHitboxSize() const			{ return hitboxSize; }
	float GetMaxSpeed()		const			{ return maxSpeed; }
	float GetHealth()		const			{ return health; }
	float GetDamage()		const			{ return damage; }

	void TakeDamage(float damageTaken);
	void Heal(float healAmount);

	virtual void Update(float deltaTime);
	virtual void Render();

	void DebugRender();

	virtual ~Enemies() = default;
};

#endif