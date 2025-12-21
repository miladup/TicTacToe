#pragma once
#include <array>
#include "Player.hpp"

using Board = std::array<char, 9>;

void init_board(Board& board);
void draw_game_board(const Board& board);

bool play_turn(Board& board, const Player& player);
bool check_victory(const Board& board, char symbol);
bool board_full(const Board& board);

// IA
int ai_play(const Board& board, char aiSymbol, char playerSymbol);
