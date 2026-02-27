#pragma once
#include <SFML/Graphics.hpp>
#include <memory> // Dla std::unique_ptr

class Entity {
public:
    virtual ~Entity() = default;
    virtual void update(float dt) = 0;
    virtual void draw(sf::RenderTarget& target) const = 0;
    
protected:
    Entity() = default; 
    // unique_ptr pozwala nam stworzyć sprite'a później
    std::unique_ptr<sf::Sprite> m_sprite; 
};