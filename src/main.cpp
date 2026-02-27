#include "Core/Engine.hpp"
#include <iostream>
#include <exception>

int main()
{
    try 
    {
        // 1. Inicjalizacja silnika (Zespół 1)
        // Tutaj można też przekazać parametry startowe, np. rozdzielczość z pliku config
        Engine game;

        // 2. Uruchomienie głównej pętli gry
        
        game.run();
    }
    catch (const std::exception& e)
    {
        // Profesjonalne podejście: logowanie krytycznych błędów
        // np. brak plików tekstur lub niekompatybilna karta graficzna
        std::cerr << "KRYTYCZNY BLAD GRY: " << e.what() << std::endl;
        return 1; // Zwrócenie kodu błędu do systemu
    }

    return 0; 
}