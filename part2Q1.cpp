#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> A(n);
    for(int i = 0; i < n; i++) cin >> A[i];

    int q;
    cin >> q;

    while(q--) {
        int l, r;
        long long x, y;
        cin >> l >> r >> x >> y;

        // Apply AP update directly
        for(int i = l; i <= r; i++) {
            A[i] = x + (i - l) * y;
        }
    }

    long long sum = 0;
    long long MOD = 1e9 + 7;

    for(int i = 0; i < n; i++) {
        sum = (sum + A[i]) % MOD;
    }

    cout << sum << endl;

    return 0;
}
