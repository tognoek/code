#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n;
    cin >> n;
    int a[n+5];
    vector<int> c(105, 0);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
        c[a[i]] = 1;
    }
    int k = 0;
    for (int i = n - 1; i >= 0; i--) {
        for (int t = 0 ; t < i; t++) {
            if (c[a[i] - a[t]] == 1) {
                k++;
                break;
            }
        }
    }
    cout << k << endl;

}

int main() {
    int q;
    cin >> q;
    while (q--) {
        solve();
    }
}