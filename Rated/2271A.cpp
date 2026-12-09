
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int a, b;
    cin >> a >> b;

    if (a == 0 && b == 0) {
        cout << 0 << '\n';
    }
    else if (b > a + 1) {
        cout << -1 << '\n';
    }
    else {
        cout << max(a + (b == 0), b) << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) solve();

    return 0;
}
