#include <iostream>
using namespace std;

bool isSafe(char arr[][3], int row, int col,
            bool visited[][3], int newx, int newy) {

    if (newx >= 0 && newx < row &&
        newy >= 0 && newy < col &&
        arr[newx][newy] == '.' &&
        visited[newx][newy] == false) {

        return true;
    }

    return false;
}

void solve(char arr[][3], int row, int col,
           int x, int y, int destx, int desty,
           string output, bool visited[][3]) {

    // Base case
    if (x == destx && y == desty) {
        cout << output << endl;
        return;
    }

    int dx[] = {-1, 1, 0, 0};
    int dy[] = {0, 0, -1, 1};
    char direction[] = {'U', 'D', 'L', 'R'};

    for (int i = 0; i < 4; i++) {

        int newx = x + dx[i];
        int newy = y + dy[i];

        char dir = direction[i];

        if (isSafe(arr, row, col, visited, newx, newy)) {

            visited[newx][newy] = true;

            solve(arr, row, col,
                  newx, newy,
                  destx, desty,
                  output + dir,
                  visited);

            // Backtracking
            visited[newx][newy] = false;
        }
    }
}

int main() {

    char arr[3][3] = {
        {'.', '.', '.'},
        {'.', '-', '-'},
        {'.', '.', '.'}
    };

    int row = 3;
    int col = 3;

    int x = 0;
    int y = 0;

    int destx = row - 1;
    int desty = col - 1;

    string output = "";

    bool visited[3][3] = {
        {true, false, false},
        {false, false, false},
        {false, false, false}
    };

    solve(arr, row, col, x, y,
          destx, desty, output, visited);

    return 0;
}








//alternate
#include <iostream>
using namespace std;

bool isSafe(char arr[][3], int row, int col,
            bool visited[][3], int newx, int newy) {

    if (newx >= 0 && newx < row &&
        newy >= 0 && newy < col &&
        arr[newx][newy] == '.' &&
        visited[newx][newy] == false) {

        return true;
    }

    return false;
}

void solve(char arr[][3], int row, int col,
           int x, int y, int destx, int desty,
           string output, bool visited[][3]) {

    // Base case
    if (x == destx && y == desty) {
        cout << output << endl;
        return;
    }

    // UP
    int newx = x - 1;
    int newy = y;

    if (isSafe(arr, row, col, visited, newx, newy)) {
        visited[newx][newy] = true;

        solve(arr, row, col, newx, newy,
              destx, desty, output + 'U', visited);

        visited[newx][newy] = false;
    }

    // DOWN
    newx = x + 1;
    newy = y;

    if (isSafe(arr, row, col, visited, newx, newy)) {
        visited[newx][newy] = true;

        solve(arr, row, col, newx, newy,
              destx, desty, output + 'D', visited);

        visited[newx][newy] = false;
    }

    // RIGHT
    newx = x;
    newy = y + 1;

    if (isSafe(arr, row, col, visited, newx, newy)) {
        visited[newx][newy] = true;

        solve(arr, row, col, newx, newy,
              destx, desty, output + 'R', visited);

        visited[newx][newy] = false;
    }

    // LEFT
    newx = x;
    newy = y - 1;

    if (isSafe(arr, row, col, visited, newx, newy)) {
        visited[newx][newy] = true;

        solve(arr, row, col, newx, newy,
              destx, desty, output + 'L', visited);

        visited[newx][newy] = false;
    }
}

int main() {

    char arr[3][3] = {
        {'.', '.', '.'},
        {'.', '-', '-'},
        {'.', '.', '.'}
    };

    int row = 3;
    int col = 3;

    int x = 0;
    int y = 0;

    int destx = row - 1;
    int desty = col - 1;

    string output = "";

    bool visited[3][3] = {
        {true, false, false},
        {false, false, false},
        {false, false, false}
    };

    solve(arr, row, col, x, y, destx, desty, output, visited);

    return 0;
}