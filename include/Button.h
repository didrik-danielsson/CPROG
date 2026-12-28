#pragma once
#include "Label.h"
#include <string>
#include <memory>
//TODO: Funktioner för att starta spelet, byta till meny-sida - hover-effekt - genomskinlig bakgrund?
namespace general {

    class Button;
    typedef std::shared_ptr<Button> ButtonPtr;

    typedef void (*Action)(std::string);

    class Button : public Label {
        
        public:
        static ButtonPtr make(float x, float y, float w, float h, std::string txt, Action doWhat);
        void onMouseDown(const SDL_Event& e);
        void onMouseUp(const SDL_Event& e);
        void draw() const;

        protected:
        Button(float x, float y, float w, float h, std::string txt, Action doWhat);
        
        private:
        Action doIt;
        bool down = false;
    };
}