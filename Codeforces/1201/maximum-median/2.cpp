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

ll n, k;
vector<ll> a;

bool check(int x) {
    ll ops = 0;
    for (int i = n / 2; i < n; i++)
        if (x > a[i])
            ops += x - a[i];

    return k >= ops;
}

int main() {
    setIO();
    cin >> n >> k;
    a.resize(n);
    for (ll& an : a)
        cin >> an;
    sort(a.begin(), a.end());

    ll low = a[n / 2];
    ll high = 2e9;
    ll best_median = a[n / 2];

    while (low <= high) {
        ll mid = low + (high - low) / 2;
        if (check(mid)) {
            low = mid + 1;
            best_median = mid;
        } else
            high = mid - 1;
    }

    cout << best_median;
}
