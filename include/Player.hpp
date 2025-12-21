#pragma once
#include <string>

struct Player {
    std::string name;
    char symbol;
};

// pour le premier joueur
Player create_player(char forbiddenSymbol = '\0');