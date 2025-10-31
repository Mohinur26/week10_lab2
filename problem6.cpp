#include <iostream>
using namespace std;

void count(const char s[], int counts[]) {
    for (int i = 0; i < 26; i++) counts[i] = 0;
    for (int i = 0; s[i]; i++) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z') c = c + 32;
        if (c >= 'a' && c <= 'z')
            counts[c - 'a']++;
    }
}

int main() {
    char s[1000];
    int counts[26];
    cin.getline(s, 1000);
    count(s, counts);
    for (int i = 0; i < 26; i++)
        if (counts[i]) cout << char('a' + i) << ": " << counts[i] << endl;
}
