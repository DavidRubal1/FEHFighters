#pragma once
#include "attack.h"
#include "projectile.h"
#include "animator.h"
#include "FEHKeyboard.h"
class player{
    public:
        player(bool AI, Key left, Key right, Key up, Key down, Key basicAttack,Key kickAttack, Key projectileAttack, int startingX, int startingY,  int color);
        void generalPlayerMovementControl();
        void dash(int direction);
        void jump();
        void enactPlayerMovement();
        void manageHitboxes(player *otherPlayer);
        void getHit(attack* activeAttack);
        void groundPlayer(int groundYLevel);
        void updateTimers();
        timer getIntangibilityTimer();
        void playAnimations();
        void resetIfOffscreen();
        void checkAttackHits(player *otherPlayer, attack *activeAttack);
        void determineAction();
        hitbox getHitbox();
        float getDamage();
        action getCurrentAttack();
        int remainingLives = 3;
        bool gameOver = false;
        std::vector<int> getXYPosition();
        void determineAIDecisions(player *humanPlayer);


    private:
        // player attributes
        /*written by Charlie Limbert and David Rubal*/

        //flag for if the player is controlled by an AI
        bool isAI = false;
        // identifiers for the choices the AI makes
        // Horizonal direction (left/right) that the AI wants to move in.
        // -2 indicates that the current player object is not an AI and should fail all checks
        // -1 indicates  that the AI does not want to use that option
        // 0 indicates left and 1 indicates right
        int AIHorizontalDirection = -2;
        // vertical direction (jump/crouch) that the AI wants to move in
        // 0 = crouch, 1 = jump
        int AIVerticalDirection = -2;
        // Attack choice that the AI makes.
        // 0 = punch, 1 = kick, 2 = projectile cast
        int AIAttack = -2;
        timer AIReactionTimer;
        // target coordinates detail the position that the AI is trying to move towards
        int targetX, targetY;
        // ranges that the AI tries to stay out of around the player when they are attacking
        int safeRangeX = 15;
        int safeRangeY = 30;
        // player distance at which the AI will start casting projectiles
        int projectileRange = 50;

        // player position coordinates
        int startingPosX, startingPosY;
        int positionX, positionY;
        // player hitbox (and sprite) size
        int hitboxHeight = 20, hitboxLength = 14;

        // player color
        int playerColor;

        // hitbox for player, handles ground collisions and for overlap with enemy attacks
        hitbox playerHitbox;

        //attack objects. these hold info for damage, knockback, etc. and have associated hitboxes
        attack punch;
        attack kickAttack;
        attack projectileCast;
        attack *currentAttack = nullptr;
        projectile proj;
        // TODO: move these attacks to Moveset class, throw projectile spawner in there as well 
        // What do I do with you...
        //attack projectileProjectile;

        // player velocity in each axis and direction (-1 == left, 1 == right)
        float velocityX = 0, velocityY = 0;
        int direction;

        // grounded speed variables
        float accelerationX = 1.05;
        // speed multiplier when dashing
        float dashSpeedMod = 2;
        // maximum running speed
        float runSpeedMax = 3;
        // velocity decay when not holding a movement key
        float velocityXDecay = 0.92, velocityXDecayTemp = 0.92;
        // velocity decay when in dash
        float velocityXDecayDash = 0.92;

        // grounded state, is true when the player is standing on the ground or the platform
        bool grounded = true;

        // airborne info
        // x-velocity multiplier when the player is in the air
        float airspeedMod = 0.6;
        // flag to keep track of whether the player has used double jump
        bool doubleJumpUsed = false;

        timer dashLag;
        bool jumpLag = false;
        timer hitstunTimer; // hitstun prevents the player from acting after getting hit
        timer respawnIntangibleTimer; // makes the player invincible for a short period after dying
         
        // animation player to draw the player's sprites for any given animation
        animator playerAnimator;
        
        action currentAnimationType;

        // separate animator and animation type for double jump to allow for another animation to play during double jump
        animator doubleJumpAnimator;


        // position of double jump
        int doubleJumpX, doubleJumpY;


        // change in y-velocity when jumping
        float jumpForce = 6;

        // normal gravity
        float gravity = 0.24, tempGravity = 0.24;
        // downwards force applied each frame
        float currentGravityForce = 0, groundedGravityForce = 0.3;
        // terminal velocity
        float maxGravityForce = 1.5;

        // gravity during fast fall
        float fastFallGravity = 0.20;
        // flag to tell if the player is in "fast fall", which increases their gravity
        bool inFastFall = false;


        // controls
        //movement keys followed by attack keys
        Key left, right, up, down, basic, kick, projectile;
        // damage value of player, increased damage means increased knockback taken
        float damage = 0;         
    
};

