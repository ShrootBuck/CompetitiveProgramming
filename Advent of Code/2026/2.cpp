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

    string waypoints;
    cin >> waypoints;

    map<char, int> waypoint_freq;

    string path = "";
    for (int i = 0; i <= waypoints.size(); i++)
        path += "roygbv";

    int i = 0;
    for (char c : waypoints) {
        waypoint_freq[c]++;
        i++;
        while (path[i] != c)
            i++;
    }

    cout << "PART 1:\t" << i;

    string ordered_waypoints;
    for (char c : string("rvbgyo"))
        for (int i = 0; i < waypoint_freq[c]; i++)
            ordered_waypoints += c;

    i = 0;
    for (char c : ordered_waypoints) {
        i++;
        while (path[i] != c)
            i++;
    }

    cout << "\nPART 2:\t" << i;
}
