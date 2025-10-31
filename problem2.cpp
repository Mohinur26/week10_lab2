#include <iostream>
using namespace std;

string reverse(string word) {
    if (word.length() <= 1) {
        return word;
    } else {
        return word.back() + reverse(word.substr(0, word.length() - 1));
    }
}

int main() {
    string text;
    cin >> text;
    cout << reverse(text);
    return 0;
}
