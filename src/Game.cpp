#include "Game.hpp"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <limits>

void init_board(Board& board) {
    for (int i = 0; i < 9; i++) {
        board[i] = '1' + i; // plateau de 1 à 9
    }
}

void draw_game_board(const Board& board) {
    std::cout << "\n";
    for (int i = 0; i < 9; i++) {
        std::cout << "| " << board[i] << " ";
        if ((i + 1) % 3 == 0) {
            std::cout << "|\n";
        }
    }
    std::cout << "\n";
}

bool play_turn(Board& board, const Player& player) {
    int choice;

    while (true) {
        std::cout << "choisissez une case (1-9) : ";
        std::cin >> choice;

        if (std::cin.fail()) {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Entrée invalide. Veuillez entrer un chiffre entre 1 et 9.\n";
            continue;
        }

        if (choice < 1 || choice > 9) {
            std::cout << "Coup invalide. Choisissez un chiffre entre 1 et 9.\n";
            continue;
        }

        if (board[choice - 1] == 'X' || board[choice - 1] == 'O') {
            std::cout << "Case déjà prise.\n";
            continue;
        }

        board[choice - 1] = player.symbol;
        break;
    }

    return true;
}

bool check_victory(const Board& board, char symbol) {
    const int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };

    for (auto& combo : wins) {
        if (board[combo[0]] == symbol &&
            board[combo[1]] == symbol &&
            board[combo[2]] == symbol) {
            return true;
        }
    }
    return false;
}

bool board_full(const Board& board) {
    for (char c : board) {
        if (c != 'X' && c != 'O') {
            return false;
        }
    }
    return true;
}

int ai_play(const Board& board, char aiSymbol, char playerSymbol) {
    const int wins[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8},
        {0,3,6}, {1,4,7}, {2,5,8},
        {0,4,8}, {2,4,6}
    };

    // Vérifier si le joueur peut gagner et bloquer
    for (auto& combo : wins) {
        int playerCount = 0;
        int emptyIndex = -1;
        for (int i = 0; i < 3; i++) {
            if (board[combo[i]] == playerSymbol) playerCount++;
            else if (board[combo[i]] != aiSymbol) emptyIndex = combo[i];
        }
        if (playerCount == 2 && emptyIndex != -1) {
            return emptyIndex;
        }
    }

    // Sinon jouer aléatoirement
    int choice;
    do {
        choice = rand() % 9;
    } while (board[choice] == aiSymbol || board[choice] == playerSymbol);

    return choice;
}