#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        int m = n + 1;
        bool prime = true;
        for (int i = 2; i * i <= m; i++)
            if (m % i == 0) { prime = false; break; }
        cout << (prime ? "YES" : "NO") << '\n';
    }
}