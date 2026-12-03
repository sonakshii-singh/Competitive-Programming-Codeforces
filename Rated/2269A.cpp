
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        long long ans = 0;

        for (int i = 0; i < k; i++) {
            ans += (1LL << (n - k + i));
        }

        cout << ans << '\n';
    }

    return 0;
}
