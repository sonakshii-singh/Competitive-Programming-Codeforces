
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        long long ans = 0;

        for (int i = 0; i < k - 1; i++) {
            ans += 2;
        }

        ans += (1LL << (n - k + 1));

        cout << ans << '\n';
    }

    return 0;
}
