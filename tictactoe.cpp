// Tic-Tac-Toe (2-player console game)
#include <iostream>
#include <array>
#include <vector>

class Board {
public:
    Board() {
        cells.fill(' ');
    }

    void print() const {
        std::cout << "\n";
        for (int row = 0; row < 3; ++row) {
            std::cout << " " << at(row, 0) << " | " << at(row, 1) << " | " << at(row, 2) << "\n";
            if (row < 2) std::cout << "---+---+---\n";
        }
        std::cout << "\n";
    }

    bool placeMark(int position, char mark) {
        if (position < 1 || position > 9) return false;
        int index = position - 1;
        if (cells[index] != ' ') return false;
        cells[index] = mark;
        return true;
    }

    bool isFull() const {
        for (char c : cells) {
            if (c == ' ') return false;
        }
        return true;
    }

    char winner() const {
        static const int lines[8][3] = {
            {0, 1, 2}, {3, 4, 5}, {6, 7, 8}, // rows
            {0, 3, 6}, {1, 4, 7}, {2, 5, 8}, // columns
            {0, 4, 8}, {2, 4, 6}             // diagonals
        };
        for (auto& line : lines) {
            char a = cells[line[0]], b = cells[line[1]], c = cells[line[2]];
            if (a != ' ' && a == b && b == c) return a;
        }
        return ' ';
    }

private:
    char at(int row, int col) const {
        return cells[row * 3 + col];
    }

    std::array<char, 9> cells;
};

int main() {
    Board board;
    char currentPlayer = 'X';

    std::cout << "=== Tic-Tac-Toe ===\n";
    std::cout << "Positions are numbered 1-9, left to right, top to bottom:\n";
    std::cout << " 1 | 2 | 3 \n---+---+---\n 4 | 5 | 6 \n---+---+---\n 7 | 8 | 9 \n";

    while (true) {
        board.print();
        std::cout << "Player " << currentPlayer << ", enter position (1-9): ";

        int position;
        if (!(std::cin >> position)) {
            std::cout << "Invalid input. Please enter a number.\n";
            std::cin.clear();
            std::cin.ignore(10000, '\n');
            continue;
        }

        if (!board.placeMark(position, currentPlayer)) {
            std::cout << "That move is invalid or the cell is taken. Try again.\n";
            continue;
        }

        char w = board.winner();
        if (w != ' ') {
            board.print();
            std::cout << "Player " << w << " wins!\n";
            break;
        }

        if (board.isFull()) {
            board.print();
            std::cout << "It's a draw!\n";
            break;
        }

        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    return 0;
}
