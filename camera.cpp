#include "camera.h"

Camera::Camera(sf::Vector2f newPosition, sf::Vector2f newSize, float newScale): position{newPosition}, size{newSize}, scale{newScale} {}

Camera::~Camera()
{
    delete hook;
}

void Camera::render(std::vector<Object *> *objects, sf::RenderTarget &target)
{
    sf::RenderStates states;
    sf::Transform transform;
    transform.translate(-position);
    transform.scale({scale, scale}, position + size / 2.f);
    states.transform = transform;
    for (auto i_objects{objects->begin()}; i_objects != objects->end(); i_objects++) {
        target.draw(**i_objects, states);
    }
}

void Camera::draw(sf::Drawable *drawing, sf::RenderTarget &target)
{
    sf::RenderStates states;
    sf::Transform transform;
    transform.translate(-position);
    transform.scale({scale, scale}, position + size / 2.f);
    states.transform = transform;
    target.draw(*drawing, states);
}

void Camera::move(sf::Vector2f vector)
{
    position += vector;
}

sf::Vector2f Camera::getPosition()
{
    return position;
}

void Camera::setPosition(sf::Vector2f newPosition)
{
    position = newPosition;
}

float Camera::getScale()
{
    return scale;
}

void Camera::setScale(float newScale)
{
    scale = newScale;
}

void Camera::update(sf::Vector2f mousePos)
{
    if (tracked == nullptr) {
        mousePosition = localToWorld(mousePos);
        if (hook != nullptr) {
            position = *hook + position - mousePosition;
        }
    } else {
        position = tracked->getPos() - size / 2.f;
    }
}

void Camera::setHook(sf::Vector2f mousePos)
{
    hook = new sf::Vector2f(localToWorld(mousePos));
}

void Camera::resetHook()
{
    hook = nullptr;
}

sf::Vector2f Camera::localToWorld(sf::Vector2f pos)
{
    return position + (size - (size / scale)) / 2.f + pos / scale;
}

void Camera::setTracked(Object *newTracked)
{
    tracked = newTracked;
}

void Camera::resetTracked()
{
    tracked = nullptr;
}

bool Camera::isTracking()
{
    if (tracked == nullptr) {
        return false;
    }
    return true;
}

Object *Camera::getTracker()
{
    return tracked;
}
