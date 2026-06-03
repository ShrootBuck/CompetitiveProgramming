#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void setIO(const string& name = "") {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

#ifdef ZK_LOCAL_RUN
    freopen("f.in", "r", stdin);
    freopen("f.out", "w", stdout);
#else
    if (!name.empty()) {
        freopen((name + ".in").c_str(), "r", stdin);
        freopen((name + ".out").c_str(), "w", stdout);
    }
#endif
}

int main() {
    setIO();
    ll n, k;
    cin >> n >> k;

    vector<ll> a(n);
    for (ll& an : a)
        cin >> an;
    sort(a.begin(), a.end());

    ll current_median = a[n / 2];
    for (int i = (n / 2) + 1; i < n; i++) {
        if (a[i] == current_median)
            continue;

        ll elements_to_boost = i - (n / 2);
        ll gap = (a[i] - current_median) * elements_to_boost;

        if (k >= gap) {
            k -= gap;
            current_median = a[i];
        } else {
            current_median += k / elements_to_boost;
            cout << current_median << "\n";
            return 0;
        }
    }

    current_median += k / ((n / 2) + 1);
    cout << current_median;
}
