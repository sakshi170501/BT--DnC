#include <iostream>
using namespace std;

void printAllPermutation(string &s, int i) {

    // Base case
    if (i >= s.length()) {
        cout << s << endl;
        return;
    }

    // Try every character at position i
    for (int j = i; j < s.length(); j++) {

        swap(s[i], s[j]);

        // Recursive call
        printAllPermutation(s, i + 1);

        // Backtracking
        swap(s[i], s[j]);
    }
}

int main() {

    string s = "abc";

    printAllPermutation(s, 0);

    return 0;
}