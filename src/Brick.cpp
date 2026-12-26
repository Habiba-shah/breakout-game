
#include "Brick.h"

Brick::Brick(float x, float y, int row)
    : GameObject(x, y, 0.2f, 0.1f)
{
    active = true;

    if (row == 0)
    {
        red = 1.0f;
        green = 0.0f;
        blue = 0.0f;
    }
    else if (row == 1)
    {
        red = 0.0f;
        green = 1.0f;
        blue = 0.0f;
    }
    else
    {
        red = 0.0f;
        green = 0.0f;
        blue = 1.0f;
    }
}

void Brick::update(float deltaTime)
{
    // Bricks do not move
}

void Brick::draw()
{
    if (active)
    {
        glColor3f(red, green, blue);

        drawRectangle(x, y, width, height);
    }
}

bool Brick::checkCollision(Ball& ball)
{
    if (!active)
        return false;

    if (ball.getX() >= x - 0.02f &&
        ball.getX() <= x + width + 0.02f &&
        ball.getY() >= y - 0.02f &&
        ball.getY() <= y + height + 0.02f)
    {
        active = false;

        ball.reverseY();

        return true;
    }

    return false;
}

bool Brick::isActive() const
{
    return active;
}
