#ifndef GAMEENGINE_RENDERER_H
#define GAMEENGINE_RENDERER_H

#include <d2d1.h>

extern ID2D1Factory* factory;
extern ID2D1HwndRenderTarget* renderTarget;
extern ID2D1SolidColorBrush* brush;

inline bool debugRender{ true };

float CalculateScalingFactor();
HRESULT D2D1CreateFactory();
bool InitDirect2D(HWND hwnd);
void ScalingFactor();
void WhiteBackground();

#endif