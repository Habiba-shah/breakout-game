
#include "BrickManager.h"

BrickManager::BrickManager()
{
    initialize();
}

void BrickManager::initialize()
{
    bricks.clear();

    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < 8; col++)
        {
            float x = -0.9f + col * 0.23f;
            float y = 0.6f - row * 0.15f;

            bricks.emplace_back(x, y, row);
        }
    }
}

void BrickManager::draw()
{
    for (size_t i = 0; i < bricks.size(); i++)
    {
        bricks[i].draw();
    }
}

void BrickManager::update(float deltaTime)
{
    for (size_t i = 0; i < bricks.size(); i++)
    {
        bricks[i].update(deltaTime);
    }
}

void BrickManager::checkCollision(Ball& ball)
{
    for (size_t i = 0; i < bricks.size(); i++)
    {
        if (bricks[i].checkCollision(ball))
            break;
    }
}

int BrickManager::getRemainingBricks() const
{
    int count = 0;

    for (size_t i = 0; i < bricks.size(); i++)
    {
        if (bricks[i].isActive())
            count++;
    }

    return count;
}
