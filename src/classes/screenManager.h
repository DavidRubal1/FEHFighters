#pragma once
#include "src/data/gameData.h"
#include "FEHImages.h"
class screenManager{
    public:
        screenManager();
        void mainMenu(gameData *gameData);
        void instructions(gameData *gameData);
        void statsScreen(gameData *gameData);
        void credits(gameData *gameData);
        void modeSelect(gameData *gameData);
    private:
        FEHIcon::Icon backBtn;

        
};


