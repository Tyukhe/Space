#ifndef OBJECT_H
#define OBJECT_H

#include <SFML/Graphics.hpp>

class World;

class Object : public sf::Drawable, public sf::Transformable
{
    friend class World;
public:
    Object(float newMass, sf::Vector2f newPosition, sf::Vector2f newVelocity);
    sf::FloatRect getRect();
    void setColor(sf::Color newColor);
    sf::Color getColor();
    float getMass();
    sf::Vector2f getPos();
    sf::Vector2f getVel();
    float getR();
    virtual int getPriority() const;
protected:
    virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
    virtual void reload();
    float mass, radius = 1.f;
    sf::Vector2f position, velocity, F = {0.f, 0.f};
    sf::Color color;
};

#endif // OBJECT_H
