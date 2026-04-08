#ifndef PLAYER_H
#define PLAYER_H

#include "GameObject.h"

class Player : public GameObject {
public:
    Player() {
        pos = {100.0f, 300.0f};
        speed = {5.0f, 5.0f};
    }

    bool checkCollision(GameObject* other) {
        return (pos.x < other->getPos().x + 40 &&
                pos.x + 40 > other->getPos().x &&
                pos.y < other->getPos().y + 40 &&
                pos.y + 40 > other->getPos().y);
    }

    void update(SDLWindow &win) override {
        if (win.keyDown(SDLKey::Q)) pos.y -= speed.y;
        if (win.keyDown(SDLKey::A)) pos.y += speed.y;
        if (win.keyDown(SDLKey::O)) pos.x -= speed.x;
        if (win.keyDown(SDLKey::P)) pos.x += speed.x;
    }

    void draw(SDLWindow &win) override {
        win.setColor(0, 255, 0, 255);
        win.drawFilledRect((int)pos.x, (int)pos.y, 40, 40);
    }
};
#endif
