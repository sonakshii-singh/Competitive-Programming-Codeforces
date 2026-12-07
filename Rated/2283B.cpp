
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int maxi = 0;

    for (int i = 0; i < n; i++) {
        int cnt = 0;

        for (int j = 0; j < n; j++) {
            if (a[j] % a[i] == 0) {
                cnt++;
            }
        }

        maxi = max(maxi, cnt);
    }

    cout << n - maxi << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
