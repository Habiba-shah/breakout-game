
#ifndef BRICK_H
#define BRICK_H

#include "GameObject.h"
#include "Ball.h"

class Brick : public GameObject
{
private:
    bool active;
    float red, green, blue;

public:
    Brick(float x, float y, int row);

    void update(float deltaTime) override;
    void draw() override;

    bool checkCollision(Ball& ball);

    bool isActive() const;
};

#endif
