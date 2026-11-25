
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        long long sum = 0;
        int even = 0, odd = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;

            sum += x;

            if (x % 2 == 0)
                even++;
            else
                odd++;
        }

        while (q--) {
            int type, x;
            cin >> type >> x;

            if (type == 0) {
                // Add x to all even elements
                sum += 1LL * even * x;

                if (x % 2 != 0) {
                    odd += even;
                    even = 0;
                }
            }
            else {
                // Add x to all odd elements
                sum += 1LL * odd * x;

                if (x % 2 != 0) {
                    even += odd;
                    odd = 0;
                }
            }

            cout << sum << " ";
        }

        cout << "\n";
    }

    return 0;
}
