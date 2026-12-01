#include <iostream>
using namespace std;
char board[3][3];
void initializeBoard() {
    char num = '1';
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            board[i][j] = num++;
        }
    }
}
void displayBoard() {
    cout << "\n";
    for(int i = 0; i < 3; i++) {
        cout << " ";
        for(int j = 0; j < 3; j++) {
            cout << board[i][j];
            

            if(j < 2)
            cout << " | ";
        
        }
        cout << "\n";
        if(i < 2)
        cout << "---+---+---\n";
    }
    cout << "\n";
}
bool checkWin(char player) {
    for(int i = 0; i < 3; i++) {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;
    }
    for(int j = 0; j < 3; j++) {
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

bool checkDraw() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if (board[i][j] != 'X' &&
                board[i][j] != 'O')
                return false;
        }
    }
    return true;
}
void playGame() {
    char currentPlayer = 'X';
    int position;
    int row, col;
    initializeBoard();
    while(true) {
        displayBoard();
        cout << "Player " << currentPlayer
             << " - Enter position (1 - 9): ";
        if (!(cin >> position)) {
            cout << "Invalid position! Try again.\n";
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }
        if (position < 1 || position > 9) {
            cout << "Invalid position! Try again.\n";
            continue;
        }
        row = (position - 1) / 3;
        col = (position - 1) % 3;

        if (board[row][col] == 'X' ||
            board[row][col] == 'O') {
            cout << "Position already occupied! Try again.\n";
            continue;
        }

        board[row][col] = currentPlayer;

        if (checkWin(currentPlayer)) {
            displayBoard();
            cout << "Congratulations! Player "
                 << currentPlayer << " wins!\n";
            break;
        }
        if (checkDraw()) {
            displayBoard();
            cout << "Game Draw!\n";
            break;
        }
        if (currentPlayer == 'X')
            currentPlayer = 'O';
        else
            currentPlayer = 'X';
    }
}

int main() {
    char again;
    cout << "======= TIC TAC TOE GAME =======\n";
    do {
        playGame();
        cout << "\nDo you want to play again? (Y/N): ";
        cin >> again;
    } while (again == 'Y' || again == 'y');
    cout << "\nThank you for playing!\n";
    return 0;
}