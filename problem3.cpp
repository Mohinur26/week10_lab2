#include <iostream>
using namespace std;
bool isAnagram(string s, string t) {
    if (s.length() != t.length()) {
        return false;
    }
   int count[26]={0};
    for (int i = 0; i < 26; i++) {
        count[s[i]-'a']++;
        count[t[i]-'a']--;

    }
for (int i = 0; i < 26; i++) {
    if (count[i] != 0) {
        return false;
    }
}
return true;
}
int main() {
    string s, t;
    cout << "Enter s : ";
    cin >> s;
    cout<< "Enter t : ";
   cin >> t;
   bool res=isAnagram(s, t);
    if (res == true) {
        cout<<"true"<<endl;
    }
    else {
        cout<<"false"<<endl;
    }
    return 0;
}