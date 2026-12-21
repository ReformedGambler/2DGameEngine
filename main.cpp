#include "Core/window.h"
#include "Core/update.h"
#include "Core/renderer.h"
//#include "Entities/player.h"
//#include "Entities/enemy.h"
#include "Core/game.h"

int WINAPI WinMain(
	_In_		HINSTANCE hInst,
	_In_opt_	HINSTANCE hPrevInst,
	_In_		LPSTR cmdline,
	_In_		int cmdshow) {
		HWND hwnd = InitWindow(hInst, cmdshow);
		InitDirect2D(hwnd);

		Game game;
		game.Init();

		while (ProcessMessages()) {
			game.Update();
			game.Render();
		}

		//Shutdown();
	return 0;
}