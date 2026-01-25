#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; 
    cin >> n;
    string str = "codeforces";

    while (n--) {
        char c;
        cin >> c;

        if (str.find(c) != string::npos) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
