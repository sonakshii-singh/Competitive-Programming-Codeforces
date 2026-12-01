
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b;
        cin >> a >> b;

        if (a <= b) {
            cout << -1 << '\n';
        }
        else {
            cout << min(b, a / 2) << '\n';
        }
    }

    return 0;
}
