#ifndef ENEMY_H
#define ENEMY_H

#include "GameObject.h"

class Enemy : public GameObject {
public:
    Enemy() {
        pos = {600.0f, 100.0f};
        velocity = {1.0f, 0.0f};
        speed = {3.0f, 0.0f};
    }

    void update(SDLWindow &win) override {
        pos.x += (velocity.x * speed.x);

        if (pos.x <= 0 || pos.x >= 760) velocity.x *= -1;
    }

    void draw(SDLWindow &win) override {
        win.setColor(255, 0, 0, 255);
        win.drawFilledRect(pos.x, pos.y, 40, 40);
    }
};
#endif
