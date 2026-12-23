#include "bullet.h"

bool Bullet::IsOffScreen() const {
    return position.x < 0 || position.x > systemWidth ||
        position.y < 0 || position.y > systemHeight;
}

bool Bullet::IsHitPlayer(Player* player) {
    return Collision::AABBCheck(player, *this);
}

void Bullet::DebugRender() {
    if (brush == nullptr) {
        OutputDebugStringW(L"ERROR: Bullet brush is NULL!\n");
        return;
    }

    // Fill rectangle configurations
    D2D1_RECT_F rect = D2D1::RectF(
        position.x,
        position.y,
        position.x + hitboxSize.x,
        position.y + hitboxSize.y
    );

    // Draw rectangle
    renderTarget->FillRectangle(
        rect,
        brush
    );
}