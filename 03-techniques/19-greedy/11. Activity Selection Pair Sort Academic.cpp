#include <bits/stdc++.h>

using namespace std;

bool cmp(pair < int, int > a, pair < int, int > b) {
    return a.second < b.second;
}

int main() {
    int n;
    cin >> n;
    vector < pair < int, int > > v;
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        v.push_back({x, y});
    }
    sort(v.begin(), v.end(), cmp);
    cout << "Selected tasks: " << endl;
    int lstEnd = -1;
    for (int i = 0; i < n; i++) {
        if (v[i].first >= lstEnd) {
            cout << v[i].first << ' ' << v[i].second << endl;
            lstEnd = v[i].second;
        }
    }
    return 0;
}
// Activity Selection Problem
// Mid 7th class 28 tarikh
// CT 2 25 tarikh
