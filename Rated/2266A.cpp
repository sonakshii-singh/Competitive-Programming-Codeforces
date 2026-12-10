
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n, a, b, c;
        cin >> n;
        cin >> a >> b >> c;

        int strong = min({a, b, c});

        cout << n - strong << endl;
    }

    return 0;
}
