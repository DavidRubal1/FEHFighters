#pragma once
#include "timer.h"
#include "FEHImages.h"
#include "src/data/actionData.h"
#include "src/data/animationProperties.h"
// class and all functions written by David Rubal
class animator{
    public:
        animator(int color);
        int getHoldTime();
        int getAnimationTime();
        bool isAnimationOver();
        action getAnimationType();
        int playAnimation(animationProperties properties, int posX, int posY, int direction);
        // directionless
        int playAnimation(animationProperties properties, int posX, int posY);
        void resetTimers();
        static animationProperties animationPropertiesLookup(action type);
    private:
        int type = -1;
        int color, direction = -2;
        animationProperties currentAnimation;
        char baseFilePath[64] = "./graphics/Animations";
        timer animationTimer;
        timer holdTimer;
        FEHImage drawAnimation;
};

