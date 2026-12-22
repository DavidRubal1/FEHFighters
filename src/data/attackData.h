#pragma once
#include "src/data/actionData.h"
#include <vector>

struct attackProperties{
    // how much damage the attack deals
    float damage;
    // base amount of how much the attack will launch the opponent away
    float knockback;
    // angle of knockback
    float angle;
    // how much the knockback scale with the other player's damage
    float KBscaling;
    // how many frames of hitstun the opponent will be subjected to 
    int hitstunFramesBase;
    // how much the opponent's damage will increase the hitstun they recieve
    float hitstunScaling;
    std::vector<int> frameData;
    std::vector<bool> activeFrames;
};

