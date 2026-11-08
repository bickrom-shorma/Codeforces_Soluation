#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;cin >> s;

    int ans = 0;

    for (int i = 0; i < s.size(); i++) {
        int x;

        if (s[i] == '>') x = 8;
        else if (s[i] == '<') x = 9;
        else if (s[i] == '+') x = 10;
        else if (s[i] == '-') x = 11;
        else if (s[i] == '.') x = 12;
        else if (s[i] == ',') x = 13;
        else if (s[i] == '[') x = 14;
        else if (s[i] == ']') x = 15;

        ans = (ans * 16 + x) % 1000003;
    }

    cout << ans << 'n';

    return 0;
}
