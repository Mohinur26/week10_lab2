#include <iostream>
using namespace std;
bool isPalindrome(string s) {
    int len = s.length();
    for (int i = 0; i < len / 2; i++) {
        if (s[i] != s[len - i - 1]) {
            cout<<"false"<<endl;
            return false;
        }
        cout<<"true"<<endl;
    return true;
    }
}
int main() {
    string s;
    cin >> s;
    cout << isPalindrome(s);
    return 0;

}