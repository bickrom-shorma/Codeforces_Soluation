#include <bits/stdc++.h>
using namespace std;

int main() {
    string s, a, b;  cin >> s >> a >> b;
    string rev = s;
    reverse(rev.begin(), rev.end());
    int p1 = s.find(a);
    int p2 = s.find(b, p1 + a.size());

    bool forw = (p1 != -1 && p2 != -1);
    p1 = rev.find(a);
    p2 = rev.find(b, p1 + a.size());

    bool backw = (p1 != -1 && p2 != -1);

    if (forw && backw) {
        cout << "both" << '\n';
    }
    else if (forw) {
        cout << "forward" << '\n';
    }
    else if (backw) {
        cout << "backward" << '\n';
    }
    else {
        cout << "fantasy" << '\n';
    }

    return 0;
}
