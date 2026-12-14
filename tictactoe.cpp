
#include <iostream>
#include <limits>
#include <sstream>
#include <string>
using namespace std;

void printBoard(const char board[3][3]) {
    cout << "\n";
    cout << "    1   2   3\n";

    for (int i = 0; i < 3; i++) {
        cout << i + 1 << "   ";

        for (int j = 0; j < 3; j++) {
            cout << board[i][j];

            if (j < 2)
                cout << " | ";
        }

        cout << "\n";

        if (i < 2)
            cout << "   ---+---+---\n";
    }

    cout << "\n";
}

bool isWin(const char board[3][3], char player) {

    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;
    }

    for (int j = 0; j < 3; j++) {
        if (board[0][j] == player &&
            board[1][j] == player &&
            board[2][j] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

bool isFull(const char board[3][3]) {

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ')
                return false;
        }
    }

    return true;
}

int main() {

    int winsX = 0, winsO = 0, draws = 0;
    string answer = "y";

    while (answer == "y" || answer == "Y") {

        char board[3][3] = {
            {' ', ' ', ' '},
            {' ', ' ', ' '},
            {' ', ' ', ' '}
        };

        char player = 'X';
        bool gameOver = false;

        cout << "\nTIC-TAC-TOE GAME\n";

        while (!gameOver) {

            printBoard(board);

            cout << "Player " << player
                 << ", enter row and column (1-3): ";

            string line;
            if (!getline(cin, line))
                return 0;

            istringstream input(line);
            int row, col;
            string extra;

            if (!(input >> row >> col) || (input >> extra)) {
                cout << "Invalid input! Enter two numbers.\n";
                continue;
            }

            if (row < 1 || row > 3 ||
                col < 1 || col > 3) {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            if (board[row - 1][col - 1] != ' ') {
                cout << "Position already taken! Try again.\n";
                continue;
            }

            board[row - 1][col - 1] = player;

            // Check win before checking draw
            if (isWin(board, player)) {

                printBoard(board);

                cout << "Player " << player << " wins!\n";

                if (player == 'X')
                    winsX++;
                else
                    winsO++;

                gameOver = true;
            }

            else if (isFull(board)) {

                printBoard(board);

                cout << "It's a draw!\n";

                draws++;
                gameOver = true;
            }

            else {
                player = (player == 'X') ? 'O' : 'X';
            }
        }

        cout << "Play again? (y/n): ";

        if (!getline(cin, answer))
            break;
    }

    cout << "\nScore  X: " << winsX
         << "  O: " << winsO
         << "  Draws: " << draws << '\n';

    return 0;
}

