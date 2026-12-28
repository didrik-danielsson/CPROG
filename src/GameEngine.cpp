#include "GameEngine.h"
#include "Constants.h"

namespace cnts = constants;
namespace general{

    GameEngine::GameEngine(){
        SDL_Init(SDL_INIT_VIDEO);
        win = SDL_CreateWindow("Main", cnts::gScreenWidth, cnts:: gScreenHeight, 0);
    }
    GameEngine::~GameEngine(){
        SDL_DestroyWindow(win);
        SDL_Quit();
    }

    GameEngine eng;
}