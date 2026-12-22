#include "src/classes/attack.h"
#include <vector>
// Constructor
/* written by Charlie Limbert and David Rubal*/
attack::attack(action type, int hitHeight, int hitLength, int offsetX, int offsetY)
    : attackHitbox(hitHeight, hitLength){
    this->type = type;
    this->hitboxHeight = hitHeight;
    this->hitboxLength = hitLength;
    this->offX = offsetX;   
    this->offY = offsetY;

    this->properties = attackPropertiesLookup(type);    
}

attackProperties attack::attackPropertiesLookup(action type){
    switch(type){
        case BASIC: // punch
        return {
            5.0, // Damage
            5.0, // KB
            .89, // Angle
            1.0, // KB Scaling
            6,   // Hitstun Base
            0.22,// Hitstun Scaling
            {1, 1, 2, 2, 4}, // Frame data
            {false, false, false, true, false} // Active Frames
        };
        break;
        case KICK: // kick
        return{
            8.5,
            3, 
            0.4,
            2.5,
            5,
            0.2,
            {2, 3, 1, 3, 7},
            {false, false, false, true, false}
        };
        break; // projectile cast
        case CAST:
        return{
            3.0,
            4.0,
            0.6,
            1.5,
            5,
            0.1,
            {4, 6, 3, 3, 6},
            {false, false, false, true, false}
        };
        break; // Projectile object
        case PROJECTILE:
            return{
                6.5,
                3.0,
                0.9,
                2.7,
                13,
                0.1,
                {1},
                {true}
            };
        break;
        
    }
}


// returns the attack's type (0 = punch, 1 = kick, 2 = cast)
action attack::getAttackType(){
    return type;
}
// gets the direction of the attack (used for kb calculation)
//TODO: change this to be the player's facing direction???
int attack::getDirection(){
    return direction;
}

attackProperties attack::getProperties(){
    return properties;
}

std::vector<int>* attack::getPosition(){
    return &position;
}

int attack::getCurrentFrame(){
    return currentAnimationFrame;
}

void attack::setCurrentFrame(int i){
    hitboxConsumed = false;
    currentAnimationFrame = i;
}


// returns a copy of the attack's hitbox
hitbox attack::getHitbox(){
    return attackHitbox;
}

void attack::consumeHitbox(){
    hitboxConsumed = true;
}


// Update the position of the attack
/*coded by Charlie Limbert*/
void attack::updateAttackPosition(int posX, int posY, int dir){
    // moves the attack's position to be an certain distance away from the player
    if(dir == 1){
        position[0] = posX + playerHitboxLength - offX;
    }else{
        position[0] = posX - hitboxLength + offX;
    }
    // apply y-offset
    position[1] = posY + offY;
    this->direction = dir;
    updateAttackHitbox();
}


// returns whether this attack is active
bool attack::isActive(){
    // TODO:  This causes attacks that are active on frame 0 to always be active since currentAnimationFrame is 0 be default
    return !hitboxConsumed && properties.activeFrames[currentAnimationFrame];
}

// Update the hitbox based on attack type and direction
/*coded by Charlie Limbert*/
void attack::updateAttackHitbox(){

        attackHitbox.updateHitbox(position[0], position[1]);
       
        // debug hitbox display 
        // if(isActive()){
        //     attackHitbox.debugDrawHitbox(RED);
        // }else{
        //     attackHitbox.debugDrawHitbox(WHITE);
        // }
        
}

// Check if this attack collides with another hitbox, used for testing player collison with attacks
bool attack::checkCollision(hitbox otherHitbox){
    return attackHitbox.rectangleIntersects(otherHitbox);
}
