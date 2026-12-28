#include "GameEngine.h"
#include "Constants.h"

namespace cnts = constants;
namespace general{

    GameEngine::GameEngine(){
        SDL_Init(SDL_INIT_VIDEO);
        win = SDL_CreateWindow("Main", cnts::gScreenWidth, cnts:: gScreenHeight, 0);
        ren = SDL_CreateRenderer(win, NULL);
        TTF_Init();
        font = TTF_OpenFont((cnts::gResPath + "fonts/arial.ttf").c_str(), 24);
    }
    GameEngine::~GameEngine(){
        TTF_CloseFont(font);
        TTF_Quit();
        SDL_DestroyRenderer(ren);
        SDL_DestroyWindow(win);
        SDL_Quit();
    }

    GameEngine eng;
}