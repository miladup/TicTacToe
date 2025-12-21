#include <iostream>
#include "Player.hpp"
#include "Game.hpp"

int main() {
    Board board;
    init_board(board);

    std::cout << "Bienvenue dans le jeu du TicTacToe\n";
    
    int mode;
    do {
        std::cout << "1. Deux joueurs\n";
        std::cout << "2. Joueur contre IA\n";
        std::cout << "Choix : ";
        std::cin >> mode;

        if (mode != 1 && mode != 2) {
            std::cout << "Veuillez choisir 1 ou 2.\n";
        }
    } while (mode != 1 && mode != 2);

    Player player1 = create_player(); // premier joueur
    Player player2;

    if (mode == 1) {
        player2 = create_player(player1.symbol); // deuxième joueur interdit symbole du premier
    } else {
        player2.name = "IA";
        player2.symbol = (player1.symbol == 'X') ? 'O' : 'X';
    }

    Player current = player1;
    int turn = 1;

    while (true) {
        draw_game_board(board);
        std::cout << "Tour " << turn << "\n";

        if (current.name == "IA") {
            int move = ai_play(board, current.symbol, player1.symbol);
            board[move] = current.symbol;
            std::cout << "L'IA joue en case " << move + 1 << "\n";
        } else {
            std::cout << current.name << " (" << current.symbol << "), ";
            while (!play_turn(board, current)) {}
        }

        if (check_victory(board, current.symbol)) {
            draw_game_board(board);
            std::cout << current.name << " a gagné !\n";
            break;
        }

        if (board_full(board)) {
            draw_game_board(board);
            std::cout << "Match nul !\n";
            break;
        }

        current = (current.name == player1.name) ? player2 : player1;
        turn++;
    }

    return 0;
}