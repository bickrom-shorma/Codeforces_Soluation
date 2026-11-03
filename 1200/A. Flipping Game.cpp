#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;cin >> n;
    int on = 0;
    int c = 0;
    int maxGain = -1;
    for (int i = 0; i < n; i++) {
        int x;  cin >> x;
        if (x == 1) {
            on++;
            c--;
        } else {
            c++;
        }
        maxGain = max(maxGain, c);
        if (c < 0) {
            c = 0;
        }
    }
    cout << on + maxGain << '\n';

    return 0;
}
