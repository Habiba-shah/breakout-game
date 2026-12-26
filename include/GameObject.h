
#ifndef GAMEOBJECT_H
#define GAMEOBJECT_H

#include <GLFW/glfw3.h>

class GameObject
{
protected:
    float x, y;
    float width, height;

    void drawRectangle(float x, float y, float width, float height);

public:
//cons
    GameObject(float x, float y, float width, float height);

    virtual void update(float deltaTime) = 0;
    virtual void draw() = 0;

    virtual ~GameObject() {}
};

#endif
