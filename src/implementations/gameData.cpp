#include "FEHImages.h"
#include "src/data/gameData.h"



gameData::gameData(){
    MenuArt.Open("./graphics/Backgrounds/MenuKeyArt.png");
    redWins = 0;
    blueWins = 0; 
    numGames = 0;
    gameStarted = false;
    singlePlayerMode = false;
}
