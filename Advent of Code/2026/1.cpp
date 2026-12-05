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

    map<int, int> numbers;

    int x;
    while (cin >> x)
        numbers[x]++;

    set<pair<int, int>> s;
    for (auto [num, freq] : numbers)
        s.insert({freq, num});

    int i = 0;
    int product = 1;
    for (auto it = s.rbegin(); it != s.rend() && i < 3; it++, i++)
        product *= it->second;
    cout << "PART 1:\t" << product;

    i = 0;
    product = 1;
    for (auto it = s.begin(); it != s.end() && i < 3; it++, i++)
        product *= it->second;
    cout << "\nPART 2:\t" << product;
}
