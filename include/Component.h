#pragma once
#include <memory>
#include <SDL3/SDL.h>

namespace general {


class Component {


    public:
    Component(float x, float y, float z, float h);
    ~Component(){}
    void draw() const;
    private:
    SDL_FRect rect;
};
    typedef std::shared_ptr<Component> CompPtr;

}