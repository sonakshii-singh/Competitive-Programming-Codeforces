#include <bits/stdc++.h>
using namespace std;
int main() {
    int t; scanf("%d", &t);
    while (t--) {
        int n, k = 0; 
        scanf("%d", &n);
        for (int i = 0; i < n; i++) {
             int x; scanf("%d", &x); k += x; 
            }
        puts(k > (n - 1) / 2 ? "Bessie" : "Elsie");
    }
}