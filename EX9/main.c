#include <iostream>
using namespace std;

class Tictactoe {
private:
    char board[9];
    int currentPlayer;

public:
    Tictactoe() {
        for (int i = 0; i < 9; i++) {
            board[i] = '1' + i;
        }
        currentPlayer = 1;
    }

    void displayBoard() {
        cout << "\n-- Tic Tac Toe -- CSIE@CGU\n";
        cout << "Player 1 (X) - Player 2 (O)\n\n";

        for (int i = 0; i < 9; i++) {
            cout << " " << board[i] << " ";

            if (i % 3 == 2) {
                cout << endl;
                if (i != 8) {
                    cout << "--------------" << endl;
                }
            }
            else {
                cout << "|";
            }
        }
        cout << endl;
    }

    bool checkWin() {
        int winPatterns[8][3] = {
            {0, 1, 2},
            {3, 4, 5},
            {6, 7, 8},
            {0, 3, 6},
            {1, 4, 7},
            {2, 5, 8},
            {0, 4, 8},
            {2, 4, 6}
        };

        for (int i = 0; i < 8; i++) {
            if (board[winPatterns[i][0]] == board[winPatterns[i][1]] &&
                board[winPatterns[i][1]] == board[winPatterns[i][2]]) {
                return true;
            }
        }
        return false;
    }

    bool checkDraw() {
        for (int i = 0; i < 9; i++) {
            if (board[i] != 'X' && board[i] != 'O') {
                return false;
            }
        }
        return true;
    }

    void play() {
        int position;
        char mark;

        while (true) {
            displayBoard();

            cout << "Player " << currentPlayer << ", 請輸入1~9的數字 : ";

            if (!(cin >> position)) {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "輸入錯誤，請重新輸入下一步\n";
                continue;
            }

            if (position < 1 || position > 9) {
                cout << "輸入錯誤，請重新輸入下一步\n";
                continue;
            }

            if (board[position - 1] == 'X' || board[position - 1] == 'O') {
                cout << "輸入錯誤，請重新輸入下一步\n";
                continue;
            }

            if (currentPlayer == 1) {
                mark = 'X';
            }
            else {
                mark = 'O';
            }

            board[position - 1] = mark;

            if (checkWin()) {
                displayBoard();
                cout << "==> Player " << currentPlayer << " win!" << endl;
                break;
            }

            if (checkDraw()) {
                displayBoard();
                cout << "==> Game draw!" << endl;
                break;
            }

            if (currentPlayer == 1) {
                currentPlayer = 2;
            }
            else {
                currentPlayer = 1;
            }
        }
    }
};

int main() {
    Tictactoe game;
    game.play();

    return 0;
}
