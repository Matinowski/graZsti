#pragma once
#include <SFML/Graphics.hpp>
#include <map>
#include <string>
#include <memory>

class ResourceManager {
public:
    
    static sf::Texture& getTexture(const std::string& filename) {
        auto& textureMap = get().m_textures;
        auto it = textureMap.find(filename);
        if (it != textureMap.end()) return *it->second;

        auto texture = std::make_unique<sf::Texture>();
        if (!texture->loadFromFile(filename)) {
           
        }
        textureMap[filename] = std::move(texture);
        return *textureMap[filename];
    }

private:
    static ResourceManager& get() { static ResourceManager instance; return instance; }
    std::map<std::string, std::unique_ptr<sf::Texture>> m_textures;
};