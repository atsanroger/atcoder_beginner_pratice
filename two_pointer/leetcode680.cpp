#include <bits/stdc++.h>
using namespace std;

bool checkRange(string s, int left, int right) {
    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }
        left = left + 1;
        right = right - 1;
    }
    return true;
}

bool solve(string s) {
    int left = 0;
    int right = (int)s.length() - 1;

    while (left < right) {
        if (s[left] != s[right]) {
            bool skipLeft  = checkRange(s, left + 1, right);
            bool skipRight = checkRange(s, left, right - 1);
            return skipLeft || skipRight;
        }
        left = left + 1;
        right = right - 1;
    }
    return true;
}

int main(){
    string input;
    cout << "Fill in the word you wanna test: \n";
    while (getline(cin, input)) {
        bool result = solve(input);
        cout << "Result: " << (result ? "true" : "false") << "\n\n";
        cout << "Fill in the word you wanna test (or Ctrl+C to exit): \n";
    }
}