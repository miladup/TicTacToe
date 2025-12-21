#include "Player.hpp"
#include <iostream>

Player create_player(char forbiddenSymbol) {
    Player player;

    static int playerCount = 1;
    std::cout << "Entrez le nom du joueur " << playerCount << " : ";
    std::cin >> player.name;

    if (player.name.empty()) {
        player.name = "Joueur " + std::to_string(playerCount);
    }

    do {
        std::cout << "Choisissez un symbole (X ou O) : ";
        std::cin >> player.symbol;

        if (player.symbol != 'X' && player.symbol != 'O') {
            std::cout << "Symbole invalide. Choisissez X ou O.\n";
        } else if (player.symbol == forbiddenSymbol) {
            std::cout << "Symbole déjà utilisé par l'autre joueur.\n";
        } else {
            break;
        }

    } while (true);

    playerCount++;
    return player;
}
