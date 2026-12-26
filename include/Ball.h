
#ifndef BALL_H
#define BALL_H

#include "GameObject.h"

class Ball : public GameObject
{
private:
    float speedX;
    float speedY;

public:
    Ball();

    void update(float deltaTime) override;
    void draw() override;

    void reverseX();
    void reverseY();

    void setVelocity(float x, float y);
    void bounceFromPaddle(float paddleCenter);

    void reset();

    float getX() const;
    float getY() const;
    float getSpeedY() const;
};

#endif
