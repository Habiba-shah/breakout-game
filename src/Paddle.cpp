
#include "Paddle.h"

Paddle::Paddle() : GameObject(0.0f, -0.9f, 0.3f, 0.06f)
{
    speed = 1.2f;
}

void Paddle::handleInput(GLFWwindow* window, float deltaTime)
{
    if (glfwGetKey(window, GLFW_KEY_LEFT) == GLFW_PRESS)
        x -= speed * deltaTime;

    if (glfwGetKey(window, GLFW_KEY_RIGHT) == GLFW_PRESS)
        x += speed * deltaTime;

    if (x < -0.9f)
        x = -0.9f;

    if (x > 0.65f)
        x = 0.65f;
}

void Paddle::update(float deltaTime)
{
    // Paddle movement is handled by handleInput()
}

void Paddle::draw()
{
    glColor3f(0.1f, 0.7f, 1.0f);

    drawRectangle(x, y, width, height);
}

float Paddle::getX() const
{
    return x;
}

float Paddle::getY() const
{
    return y;
}

float Paddle::getWidth() const
{
    return width;
}

float Paddle::getHeight() const
{
    return height;
}
