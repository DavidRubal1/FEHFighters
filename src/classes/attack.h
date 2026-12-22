#pragma once
#include "src/data/actionData.h"
#include "src/data/attackData.h"
#include "hitbox.h"
/*class written by Charlie Limbert and David Rubal*/
class attack {
    public:
        attack(action type, int hitHeight, int hitLength, int offsetX, int offsetY);
        hitbox getHitbox();
        void updateAttackPosition(int posX, int posY, int dir);
        void updateAttackHitbox();
        void consumeHitbox();
        // void updateActiveState(bool state);
        bool checkCollision(hitbox otherHitbox);

        action getAttackType();
        int getDirection();
        std::vector<int>* getPosition();
   
        bool isActive();
        attackProperties getProperties();
        int getCurrentFrame();
        void setCurrentFrame(int i);
        static attackProperties attackPropertiesLookup(action type);
        
    private:
        // attack properties
        action type; 
        int direction;   // -1 = left, 1 = right
        std::vector<int> position = {0, 0};
        int offX, offY; // given offsets for attack positions
        // TODO: integrate this into the posx and posy sent initially?
        int playerHitboxLength = 14; // used to offset attack position

        // hitbox dimensions
        int hitboxHeight;
        int hitboxLength;

        attackProperties properties;

        int currentAnimationFrame = 0;
        
        // hitbox for attack
        hitbox attackHitbox;
        bool hitboxConsumed = false;
};

