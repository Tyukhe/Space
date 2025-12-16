#ifndef CORPUSCLE_H
#define CORPUSCLE_H

#include "object.h"

class Corpuscle : public Object
{
public:
    Corpuscle(sf::Vector2f newPosition, sf::Vector2f newVelocity = {0.f, 0.f});
    virtual int getPriority() const override;
private:
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
    void reload() override;
};

#endif // CORPUSCLE_H
