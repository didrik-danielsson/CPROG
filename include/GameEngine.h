#pragma once
#include <SDL3/SDL.h>
#include <SDL3_ttf/SDL_ttf.h>

namespace general{

    class GameEngine {

        public:
            GameEngine();
            ~GameEngine();
            SDL_Renderer* getRen() const { return ren;}
            TTF_Font* getFont() const {return font;}
        private:
            SDL_Window* win;
            SDL_Renderer* ren;
            TTF_Font* font;
    };
    extern GameEngine eng;
}