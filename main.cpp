#include <iostream>
#include <limits>
using namespace std;

void print_board(char board[3][3]) {
    cout << "\n";
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j)
            cout << board[i][j] << " ";
        cout << "\n";
    }
    cout << "\n";}

bool has_won(char b[3][3], char p) {
    for (int i = 0; i < 3; ++i) {
        if ((b[i][0] == p && b[i][1] == p && b[i][2] == p) ||
            (b[0][i] == p && b[1][i] == p && b[2][i] == p))
            return true;
    }
    
    if ((b[0][0] == p && b[1][1] == p && b[2][2] == p) ||
        (b[0][2] == p && b[1][1] == p && b[2][0] == p))
        return true;
        
    return false;}

bool is_draw(char b[3][3]) {
    for (int i = 0; i < 3; ++i)
        for (int j = 0; j < 3; ++j)
            if (b[i][j] == '.')
                return false;
    return true;
}

int main() {
    char board[3][3] = {
        {'.', '.', '.'},
        {'.', '.', '.'},
        {'.', '.', '.'}
    };

    char player = 'X';

    while (true) {
        print_board(board);

        int row, col;
        cout << "Player " << player << ", enter row and column (1-3 1-3): ";
        
        if (!(cin >> row >> col) || (row < 1 || row > 3 || col < 1 || col > 3)) {
            cout << "\nInvalid input. Please try again.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (board[row - 1][col - 1] != '.') {
            cout << "That cell is already taken.\n";
            continue;
        }

        board[row - 1][col - 1] = player;

        if (has_won(board, player)) {
            print_board(board);
            cout << "Player " << player << " wins!\n";
            break;
        }

        if (is_draw(board)) {
            print_board(board);
            cout << "It's a draw!\n";
            break;
        }
        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}