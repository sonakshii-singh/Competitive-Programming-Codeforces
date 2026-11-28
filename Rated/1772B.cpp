
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int a, b, c, d;
        cin >> a >> b;
        cin >> c >> d;

        bool ok = false;

        for (int i = 0; i < 4; i++) {

            if (a < b && c < d && a < c && b < d) {
                ok = true;
                break;
            }

            int temp = a;
            a = c;
            c = d;
            d = b;
            b = temp;
        }

        cout << (ok ? "YES" : "NO") << endl;
    }

    return 0;
}
