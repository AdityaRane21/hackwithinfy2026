#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    long long m;
    cin >> n >> m;

    vector<long long> v(n), d(n);

    for (int i = 0; i < n; i++) cin >> v[i];
    for (int i = 0; i < n; i++) cin >> d[i];

    long long total = 0;

    while (m--) {
        // find index of max element
        int idx = max_element(v.begin(), v.end()) - v.begin();

        if (v[idx] <= 0) break;

        total += v[idx];

        // decrease value
        v[idx] -= d[idx];
    }

    cout << total << endl;

    return 0;
}
