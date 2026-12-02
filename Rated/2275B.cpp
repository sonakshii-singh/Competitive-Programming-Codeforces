#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    scanf("%d", &t);
    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        vector<int> st, res;
        for (int i = 1; i <= n; i++) {
            char c = s[i - 1];
            if (c == '1') {
                st.push_back(i);
            } else if (c == '2') {
                if (!st.empty()) {
                    st.pop_back();
                    res.push_back(i); // doc i not printed
                }
            }
        }
        for (int x : st) res.push_back(x); // still in memory
        sort(res.begin(), res.end());
        printf("%d\n", (int)res.size());
        for (int x : res) printf("%d ", x);
        printf("\n");
    }
}