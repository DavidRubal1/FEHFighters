#pragma once
#include <vector>
#include "attackData.h"

// struct to create types of animations for simple compatibility with the playAnimation methods above

struct animationProperties{
    char fileName[32];
    bool looping; // does the animation loop
    action type; // unique identifier to differentiate animations
    // TODO: should this be moved out of the properties?
    std::vector<int> frameLengths = {1}; // how long to hold the current frame for
};
