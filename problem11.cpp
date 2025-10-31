#include <iostream>
#include <string>
using namespace std;

string fixCase(string w) {
    int lower = 0, upper = 0;
    for (int i = 0; i < (int)w.length(); i++) {
        if (w[i] >= 'a' && w[i] <= 'z') lower++;
        else if (w[i] >= 'A' && w[i] <= 'Z') upper++;
    }
    if (upper > lower) {
        for (int i = 0; i < (int)w.length(); i++)
            if (w[i] >= 'a' && w[i] <= 'z') w[i] = w[i] - 'a' + 'A';
    } else {
        for (int i = 0; i < (int)w.length(); i++)
            if (w[i] >= 'A' && w[i] <= 'Z') w[i] = w[i] - 'A' + 'a';
    }
    return w;
}

int main() {
    string w;
    cin >> w;
    cout << fixCase(w);
}
