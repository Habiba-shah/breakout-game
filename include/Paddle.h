
#ifndef PADDLE_H
#define PADDLE_H

#include "GameObject.h"

class Paddle : public GameObject
{
private:
    float speed;

public:
    Paddle();

    void handleInput(GLFWwindow* window, float deltaTime);

    void update(float deltaTime) override;
    void draw() override;

    float getX() const;
    float getY() const;
    float getWidth() const;
    float getHeight() const;
};

#endif
