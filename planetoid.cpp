#include "planetoid.h"

Planetoid::Planetoid(float newRadius, float newMass, sf::Vector2f newPosition, sf::Vector2f newVelocity) : Object(newMass, newPosition, newVelocity)
{
    radius = newRadius;
}

int Planetoid::getPriority() const
{
    return 2;
}

void Planetoid::draw(sf::RenderTarget &target, sf::RenderStates states) const
{
    sf::CircleShape drawing{radius};
    drawing.setFillColor(color);
    drawing.setPosition(position - sf::Vector2f{radius, radius});
    drawing.setOutlineColor(sf::Color::White);
    drawing.setOutlineThickness(radius * 0.01f);
    target.draw(drawing, states);
}

void Planetoid::reload()
{
    radius = pow(mass / M_PI, 0.5f);
}
