#ifndef GAMEENGINE_UPDATE_H
#define GAMEENGINE_UPDATE_H

#include <Windows.h>
#include <cmath>

// 1280x720 is the base measurements
// Scaling factor multiplies it automatically

inline float deltaTime{};

void InitTimer();
void UpdateTimer();

#endif