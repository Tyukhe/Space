#ifndef CAMERA_H
#define CAMERA_H

#include <SFML/Graphics.hpp>
#include "object.h"

class Camera
{
public:
    Camera(sf::Vector2f newPosition, sf::Vector2f newSize, float newScale = 1.f);
    ~Camera();
    void render(std::vector<Object*>* objects, sf::RenderTarget& target);
    void draw(sf::Drawable* drawing, sf::RenderTarget& target);
    void move(sf::Vector2f vector);
    sf::Vector2f getPosition();
    void setPosition(sf::Vector2f newPosition);
    float getScale();
    void setScale(float newScale);
    void update(sf::Vector2f mousePos);
    void setHook(sf::Vector2f mousePos);
    void resetHook();
    sf::Vector2f localToWorld(sf::Vector2f pos);
    void setTracked(Object * newTracked);
    void resetTracked();
    bool isTracking();
    Object * getTracker();
private:
    sf::Vector2f position, size, mousePosition = {0.f, 0.f};
    sf::Vector2f* hook = nullptr;
    float scale;
    Object * tracked = nullptr;
};

#endif // CAMERA_H
