#include <vector>
#include "MiniGfx.h"
#include "Player.h"
#include "Enemy.h"

int main(int argc, char** argv) {
    SDLWindow window(800, 600, "Trabalho Milena", {0,0,0,255}, {255,255,255,255});

    std::vector<GameObject*> gameObjects;
    Player* player = new Player();
    Enemy* enemy = new Enemy();

    gameObjects.push_back(player);
    gameObjects.push_back(enemy);

    bool running = true;
    while(running && !window.quitRequested) {
        window.clearWindow();
        window.updateInputs();

        for(auto obj : gameObjects) {
            obj->update(window);
            obj->draw(window);
        }

        if (player->checkCollision(enemy)) {
            running = false;
        }

        window.render();
        window.pause(16);
    }

    for(auto obj : gameObjects) delete obj;

    return 0;
}
