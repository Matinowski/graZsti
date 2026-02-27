#include "Engine.hpp"
#include "../Entities/Player.hpp"
#include "../World/Map.hpp"

// UWAGA: Zmienne player i currentMap powinny być w Engine.hpp jako pola prywatne.
// Jeśli ich tam nie masz, przenieś je do klasy w pliku .hpp.
// Na potrzeby naprawy linkera, definiujemy brakujące metody:

Engine::Engine() : m_window(sf::VideoMode({800, 600}), "Moja Gra") {
    player = std::make_unique<Player>();
    currentMap = std::make_unique<Map>();
}

void Engine::run() {
    sf::Clock clock;
    while (m_window.isOpen()) {
        float dt = clock.restart().asSeconds(); 
        processEvents();
        update(dt);
        render();
    }
}

// --- TEJ FUNKCJI BRAKOWAŁO (To ona wywoływała błąd Linkera) ---
void Engine::processEvents() {
    while (const std::optional event = m_window.pollEvent()) {
        // Obsługa zamknięcia okna
        if (event->is<sf::Event::Closed>()) {
            m_window.close();
        }

        // Możesz tu dodać obsługę innych zdarzeń systemowych (Zespół 1)
    }
}

void Engine::update(float dt) {
    if (player) {
        player->update(dt);
    }
}

void Engine::render() {
    m_window.clear(sf::Color::Black);
    
    if (currentMap) {
        currentMap->draw(m_window);
    }
    
    if (player) {
        player->draw(m_window);
    }
    
    m_window.display();
}