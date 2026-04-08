#ifndef GAMEOBJECT_H
#define GAMEOBJECT_H

#include "MiniGfx.h"

class GameObject {
protected:
    Vec2D pos;
    Vec2D velocity;
    Vec2D speed;
    int width = 40;
    int height = 40;

public:
    virtual ~GameObject() {}
    virtual void update(SDLWindow &win) = 0;
    virtual void draw(SDLWindow &win) = 0;

    Vec2D getPos() const { return pos; }
    int getW() const { return width; }
    int getH() const { return height; }
};

#endif
