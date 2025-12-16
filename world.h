#ifndef WORLD_H
#define WORLD_H

#include <SFML/Graphics.hpp>
#include <vector>
#include "object.h"
#include "camera.h"
#include "corpuscle.h"

class World
{
public:
    World(Camera* camera);
    void addObject(Object* newObject);
    std::vector<Object*>* getObjects();
    void process(sf::Time dt);

private:
    Camera * currentCamera;
    std::vector<Object*> objects;
};

#endif // WORLD_H
