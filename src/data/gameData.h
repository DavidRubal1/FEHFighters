
#pragma once
#include "FEHImages.h"
class gameData{
    public:
        gameData();
        
        FEHImage MenuArt;
        int redWins, blueWins, numGames;
        bool singlePlayerMode, gameStarted;
};
