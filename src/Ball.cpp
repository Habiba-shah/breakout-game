
#include "Ball.h"
#include <cmath>

Ball::Ball() : GameObject(0.0f, 0.0f, 0.04f, 0.04f)
{
    speedX = 0.35f;
    speedY = 0.35f;
}

void Ball::update(float deltaTime)
{
    x += speedX * deltaTime;
    y += speedY * deltaTime;

    // Left and right wall collision
    if (x > 0.98f || x < -0.98f)
        reverseX();

    // Top wall collision
    if (y > 0.98f)
    {
        y = 0.98f;
        speedY = -std::abs(speedY);
    }
}

void Ball::draw()
{
    glColor3f(1.0f, 1.0f, 1.0f);

    glPointSize(14.0f);

    glBegin(GL_POINTS);
    glVertex2f(x, y);
    glEnd();
}

void Ball::reverseX()
{
    speedX = -speedX;
}

void Ball::reverseY()
{
    speedY = -speedY;
}

void Ball::setVelocity(float x, float y)
{
    speedX = x;
    speedY = y;
}

void Ball::bounceFromPaddle(float paddleCenter)
{
    float hitPosition = (x - paddleCenter) / 0.15f;

    if (hitPosition < -1.0f)
        hitPosition = -1.0f;

    if (hitPosition > 1.0f)
        hitPosition = 1.0f;

    speedX = hitPosition * 0.35f;
    speedY = 0.35f;
}

void Ball::reset()
{
    x = 0.0f;
    y = 0.0f;

    speedX = 0.0f;
    speedY = 0.35f;
}

float Ball::getX() const
{
    return x;
}

float Ball::getY() const
{
    return y;
}

float Ball::getSpeedY() const
{
    return speedY;
}
