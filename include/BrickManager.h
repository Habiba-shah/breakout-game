
#ifndef BRICKMANAGER_H
#define BRICKMANAGER_H

#include <vector>
#include "Brick.h"

class BrickManager
{
private:
    std::vector<Brick> bricks;

public:
    BrickManager();

    void initialize();
    void draw();
    void update(float deltaTime);

    void checkCollision(Ball& ball);

    int getRemainingBricks() const;
};

#endif
