
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int odd = 0, even0 = 0, even2 = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            if (x % 2 == 1)
                odd++;
            else if (x % 4 == 0)
                even0++;
            else
                even2++;
        }

        cout << max({odd, even0, even2}) << '\n';
    }

    return 0;
}
