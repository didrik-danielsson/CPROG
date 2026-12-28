#pragma once
#include <memory>
#include <SDL3/SDL.h>

namespace general {

//Abstrakt-klass som definierar grunderna för alla komponenter
// Går inte att instansiera direkt utan en protected konstruktor anropas genom en av subklasserna
class Component {

    public:
    virtual ~Component(){}
    Component(const Component&) = delete;
    const Component& operator = (const Component&) = delete;
    //Abstrakt metod som överskuggas av subklasser
    virtual void draw() const = 0;
    const SDL_FRect& getRect() const { return rect;};
    
    protected:
    Component(float x, float y, float z, float h);

    private:
    SDL_FRect rect;
};
    typedef std::shared_ptr<Component> CompPtr;

}