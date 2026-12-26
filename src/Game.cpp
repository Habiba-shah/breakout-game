
#include "Game.h"
#include <string>
#include <iostream>

Game::Game()
{
    window = NULL;
}

bool Game::initialize()
{
    if (!glfwInit())
    {
        std::cout << "GLFW initialization failed!" << std::endl;
        return false;
    }

    window = glfwCreateWindow(
        800, 600, "Breakout Game", NULL, NULL
    );

    if (window == NULL)
    {
        std::cout << "Window creation failed!" << std::endl;

        glfwTerminate();

        return false;
    }

    glfwMakeContextCurrent(window);

    glfwSwapInterval(1);

    return true;
}

void Game::processInput(float deltaTime)
{
    paddle.handleInput(window, deltaTime);
}

void Game::update(float deltaTime)
{
    ball.update(deltaTime);

    brickManager.update(deltaTime);

    // Paddle collision
    float paddleTop = paddle.getY() + paddle.getHeight();

    if (ball.getSpeedY() < 0 &&
        ball.getY() <= paddleTop + 0.02f &&
        ball.getY() >= paddle.getY() - 0.02f &&
        ball.getX() >= paddle.getX() - 0.02f &&
        ball.getX() <= paddle.getX() + paddle.getWidth() + 0.02f)
    {
        ball.bounceFromPaddle(
            paddle.getX() + paddle.getWidth() / 2.0f
        );
    }

    // Brick collision
   // Brick collision and score system
int bricksBefore = brickManager.getRemainingBricks();

brickManager.checkCollision(ball);

int bricksAfter = brickManager.getRemainingBricks();

if (bricksAfter < bricksBefore)
{
    score += (bricksBefore - bricksAfter) * 10;
}

// Reset ball if it falls
if (ball.getY() < -1.0f)
{
    ball.reset();
}
}
void Game::render()
{
    glClearColor(0.05f, 0.05f, 0.15f, 1.0f);

    glClear(GL_COLOR_BUFFER_BIT);

    brickManager.draw();

    paddle.draw();

    ball.draw();
glfwSetWindowTitle(window, ("Breakout Game | Score: " + std::to_string(score)).c_str());
    glfwSwapBuffers(window);
}

void Game::run()
{
    if (!initialize())
        return;

    double lastTime = glfwGetTime();

    while (!glfwWindowShouldClose(window))
    {
        double currentTime = glfwGetTime();

        float deltaTime = float(currentTime - lastTime);

        lastTime = currentTime;

        // Prevent large jumps after a pause
        if (deltaTime > 0.05f)
            deltaTime = 0.05f;

        processInput(deltaTime);

        update(deltaTime);

        render();

        glfwPollEvents();
    }

    glfwTerminate();

    window = NULL;
}

Game::~Game()
{
    if (window != NULL)
    {
        glfwDestroyWindow(window);
        glfwTerminate();
    }
}
