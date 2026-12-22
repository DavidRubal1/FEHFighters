#pragma once

// class and all methods written by David Rubal
#include <vector>
class hitbox{
    public:
        hitbox(int heightIn, int lengthIn, int posX, int posY);
        hitbox(int heightIn, int lengthIn);
        void updateHitbox(int posX1, int posY1);
        void debugDrawHitbox(int color);
        bool rectangleIntersects(hitbox element);
        std::vector<int> getCoordinates();
    private:
        int x1, y1, x2, y2;
        int height, length;        
};

/*************************************************************************
 * Hitbox Info
 * - The "Position" of a hitbox lies at the top-left corner of the hitbox
 * - x1 and y1 are coordinates for the top-left corner
 * - x2 and y2 are coordinates for the bottom-right corner
 * - height and length are vertical and horizontal descriptors for how long 
 *      the hitbox spans from its Position in the positive x and y directions (right and down)
 * - There are two constructors for this class, the first takes the coordinates for 
 *      the top-left and bottom-right, the other takes the position, height, length, 
 *      and a filler value that allows a second constructor
 * 
 * 
 ***************************************************************************/



