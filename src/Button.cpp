#include "Button.h"
#include "GameEngine.h"

namespace general {

    Button::Button(float x, float y, float w, float h, std::string txt, Action doWhat):Label(x,y,w,h,txt), doIt(doWhat){}
    ButtonPtr Button::make(float x, float y, float w, float h, std::string txt, Action doWhat) {
        return ButtonPtr(new Button(x,y,w,h,txt,doWhat));
    }

    void Button::draw() const {
        SDL_SetRenderDrawColor(eng.getRen(), 255, 192,203, 255);
        SDL_RenderFillRect(eng.getRen(), &getRect());
        Label::draw();
    }

    void Button::onMouseDown(const SDL_Event& e) {
        SDL_FPoint point = {e.button.x, e.button.y};
        if(SDL_PointInRectFloat(&point, &getRect())) {
            down = true;
        }
    }
 
    void Button::onMouseUp(const SDL_Event& e) {
        SDL_FPoint point = {e.button.x, e.button.y};
        if(down && SDL_PointInRectFloat(&point, &getRect())) {
            doIt(getText());
        }
        down = false;
    }

}