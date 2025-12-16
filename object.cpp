#include "object.h"

Object::Object(float newMass, sf::Vector2f newPosition, sf::Vector2f newVelocity): mass{newMass}, position{newPosition}, velocity{newVelocity}
{
    color = sf::Color(rand() % 255, rand() % 255, rand() % 255);
}

sf::FloatRect Object::getRect()
{
    return sf::FloatRect{position, {0.f, 0.f}};
}

void Object::draw(sf::RenderTarget &target, sf::RenderStates states) const
{

}

void Object::reload()
{

}

void Object::setColor(sf::Color newColor)
{
    color = newColor;
}

sf::Color Object::getColor()
{
    return color;
}

float Object::getMass()
{
    return mass;
}

sf::Vector2f Object::getPos()
{
    return position;
}

sf::Vector2f Object::getVel()
{
    return velocity;
}

float Object::getR()
{
    return radius;
}

int Object::getPriority() const
{
    return 0;
}


