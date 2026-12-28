#include "Component.h"
#include "GameEngine.h"

namespace general{

Component::Component(float x, float y, float z, float h):rect(x,y,z,h){};

/*void Component::draw() const {
    SDL_SetRenderDrawColor(eng.getRen(), 255, 0, 0,255);
    SDL_RenderRect(eng.getRen(), &rect);
}*/

}