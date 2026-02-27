#pragma once
#include <SFML/Graphics.hpp>
#include <memory>
#include "../Core/ResourceManager.hpp"

class Map {
public:
    Map() {
        auto& texture = ResourceManager::getTexture("assets/background.png");
        m_background = std::make_unique<sf::Sprite>(texture);
    }

    void draw(sf::RenderTarget& target) const {
        if (m_background) target.draw(*m_background);
    }

private:
    std::unique_ptr<sf::Sprite> m_background;
};