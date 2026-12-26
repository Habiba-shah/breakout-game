
#ifndef GAME_H
#define GAME_H

#include <GLFW/glfw3.h>

#include "Paddle.h"
#include "Ball.h"
#include "BrickManager.h"

class Game
{
private:
    GLFWwindow* window;

    Paddle paddle;
    Ball ball;
    BrickManager brickManager;
   int score = 0;

    bool initialize();
    void processInput(float deltaTime);
    void update(float deltaTime);
    void render();

public:
    Game();

    void run();

    ~Game();
};

#endif
