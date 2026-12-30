#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n, m;
    cin >> n >> m;
    int a, b;
    cin >> a >> b;
    if (a == 1 || b == 1) {
        cout << "Alice";
        return;
    }
    if (a == n || b == m) {
        cout << "Alice";
        return;
    }
    long long q;
    q = n * m;
    if (q % 2 == 0) {
        cout << "Alice";
    } else {
        cout << "Bob";
    }
}

int main() {
    int q;
    cin >> q;
    while (q--) {
        solve();
        cout << endl;
    }
}