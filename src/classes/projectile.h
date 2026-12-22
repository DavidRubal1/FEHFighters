#pragma once
#include "animator.h"
#include "attack.h"
class projectile : public attack{
    public:
        projectile(action type, int hitHeight, int hitLength, int offsetX, int offsetY, float velX, int color);
        void playProjectileAnimation();
        void updateProjectilePosition();
        float getXVelocity();
    private:
        // projectile speed variables
        float velocityX;
        float velocityY;
        animator projectileAnimator;

};

