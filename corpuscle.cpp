#include "corpuscle.h"

Corpuscle::Corpuscle(sf::Vector2f newPosition, sf::Vector2f newVelocity): Object{1.f, newPosition, newVelocity} {}

int Corpuscle::getPriority() const
{
    return 1;
}

void Corpuscle::draw(sf::RenderTarget &target, sf::RenderStates states) const
{
    sf::VertexArray point{sf::PrimitiveType::Points, 1};
    point[0].position = position;
    //point[0].color = color;
    target.draw(point, states);
}

void Corpuscle::reload()
{
    int a = 1+ 1;
}
