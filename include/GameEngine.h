#pragma once
#include <SDL3/SDL.h>
namespace general{

    class GameEngine {

        public:
            GameEngine();
            ~GameEngine();
        private:
            SDL_Window* win;

    };
    extern GameEngine eng;
}