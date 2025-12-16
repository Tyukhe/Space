#ifndef PLANETOID_H
#define PLANETOID_H

#include "object.h"
#include <math.h>

class Planetoid : public Object
{
public:
    Planetoid(float newRadius, float newMass, sf::Vector2f newPosition, sf::Vector2f newVelocity = {0.f, 0.f});
    virtual int getPriority() const override;
private:
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
    void reload() override;
};

#endif // PLANETOID_H
