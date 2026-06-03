///Taking an 8X8 chess board find the total number of moves a Bishop can move on the chess board
/// taking the position of the Bishop as input from the user

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int count = 0;
    int row, column;

    cout << "Enter the position of Bishop (row and column): ";
    cin >> row >> column;

    // Check valid position
    if (row < 1 || row > 8 || column < 1 || column > 8) {
        cout << "Invalid position on the chessboard.";
        return 0;
    }

    count += min(8 - row, 8 - column);   // top-right
    count += min(8 - row, column - 1);   // top-left
    count += min(row - 1, column - 1);   // bottom-left
    count += min(row - 1, 8 - column);   // bottom-right

    cout << "The Bishop can move " << count << " steps from there.";

    return 0;
}
