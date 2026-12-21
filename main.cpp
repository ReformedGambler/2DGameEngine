#include "Core/window.h"
#include "Core/update.h"
#include "Core/renderer.h"
#include "Entities/player.h"
#include "Entities/enemy.h"

int WINAPI WinMain(
	_In_		HINSTANCE hInst,
	_In_opt_	HINSTANCE hPrevInst,
	_In_		LPSTR cmdline,
	_In_		int cmdshow) {
		HWND hwnd = InitWindow(hInst, cmdshow);
		InitDirect2D(hwnd);
		InitTimer();
		Player player(
			Vector2(615.0f, 600.0f),
			Vector2(20, 40),
			175.0f,
			100.0f,
			1.0f
		);
		Enemy enemy(
			Vector2(605.0f, 300.0f),
			Vector2(40.0f, 40.0f),
			200.0f,
			100.0f,
			1.0f
		);
		AttackManagementSystem attackSystem;
		enemy.SetAttackControllerConfig(
			&attackSystem,
			&enemy,
			&player
		);

		while (ProcessMessages()) {
			Update(player, enemy, attackSystem);
			Render(player, enemy, attackSystem);
		}

		//Shutdown();
	return 0;
}