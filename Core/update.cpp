#include "Core/update.h"

LARGE_INTEGER counter{};
LARGE_INTEGER frequency{};
LONGLONG currentCounter{};
LONGLONG previousCounter{};

void InitTimer() {
	QueryPerformanceCounter(&counter);		// How many ticks have elapsed (CPU's Timestamp Counter)
	QueryPerformanceFrequency(&frequency);	// How many ticks per second

	previousCounter = counter.QuadPart;
}

void UpdateTimer() {
	QueryPerformanceCounter(&counter);

	currentCounter = counter.QuadPart;

	deltaTime = static_cast<float>(
			static_cast<double>(currentCounter - previousCounter) /
			static_cast<double>(frequency.QuadPart)
		);

	previousCounter = currentCounter;
}