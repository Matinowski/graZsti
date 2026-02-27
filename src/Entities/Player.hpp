#pragma once
#include "Entity.hpp"
#include "../Core/ResourceManager.hpp"

class Player : public Entity {
public:
    Player() : m_speed(200.f) {
        // Tworzymy Sprite'a dynamicznie, podając mu teksturę
        auto& texture = ResourceManager::getTexture("assets/player.png");
        m_sprite = std::make_unique<sf::Sprite>(texture);
    }

    void update(float dt) override {
        if (!m_sprite) return; // Zawsze warto sprawdzić

        sf::Vector2f movement(0.f, 0.f);
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) movement.y -= 1.f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) movement.y += 1.f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) movement.x -= 1.f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) movement.x += 1.f;

        m_sprite->move(movement * m_speed * dt);
    }

    void draw(sf::RenderTarget& target) const override {
        if (m_sprite) target.draw(*m_sprite);
    }

private:
    float m_speed;
};