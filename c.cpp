#include <bits/stdc++.h>
using namespace std;

int cnt[1 << 20];

void solve() {
    int n, k;
    cin >> n >> k;

    vector<int> a(n);
    for (int i = 0; i< n; i++) {
        cin >> a[i];
    }
    int mask = 0;
    int q = 0;
    for (int i = 19; i >= 0; i--) {
        int tmp = mask | (1 << i);
        bool ok = false;

        for (int i = 0; i < n; i++) {
            int t = a[i] & tmp;
            cnt[t] = cnt[t] + 1;
            if (cnt[t] >= k) {
                ok = true;
            }
        }
        for (int i = 0; i < n; i++) {
            cnt[a[i] & tmp] = 0;
        }
        if (ok)
            mask = tmp;
        else
            q += 1 << i;
    }

    cout << q;;
}

int main() {
    int q;
    cin >> q;
    while (q--) {
        solve();
        cout << endl;
    }
}