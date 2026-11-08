#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;cin >> n;
    int sum1 = 0, sum2 = 0;
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        int x, y;  cin >> x >> y;
        sum1 += x;
        sum2 += y;
        if (x % 2 != y % 2) {
            cnt++;
        }
    }
    if (sum1 % 2 == 0 && sum2 % 2 == 0) {
        cout << 0 << '\n';
    }
    else if (sum1 % 2 == 1 && sum2 % 2 == 1 && cnt > 0) {
        cout << 1 << '\n';
    }
    else {
        cout << -1 << '\n';
    }

    return 0;
}
