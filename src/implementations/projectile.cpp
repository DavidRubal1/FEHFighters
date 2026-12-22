#include "src/classes/projectile.h"
#include "src/classes/attack.h"
#include "src/data/animationProperties.h"
#include "src/data/actionData.h"


// projectile constructor
projectile::projectile(action type, int hitHeight, int hitLength, int offsetX, int offsetY, float velX, int color)
    : attack(type, hitHeight, hitLength, offsetX, offsetY),
        projectileAnimator(color){
    this->velocityX = velX;     
    //start inactive
    consumeHitbox();   
}


// plays the animation of the projectile given the player color
void projectile::playProjectileAnimation(){
    projectileAnimator.playAnimation(animator::animationPropertiesLookup(PROJECTILE), getPosition()->at(0), getPosition()->at(1), getDirection());
}

// gets the velocity of the attack (projecile only)
float projectile::getXVelocity(){
    return velocityX;
}

void projectile::updateProjectilePosition(){
    if(getPosition()->at(0) > 0 && getPosition()->at(0) < 320){
        getPosition()->at(0) += velocityX * getDirection();
        updateAttackHitbox();
    }else{
        consumeHitbox();
    }
}