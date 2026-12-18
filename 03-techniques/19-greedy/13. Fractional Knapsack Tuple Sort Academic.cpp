#include <bits/stdc++.h>
using namespace std;

bool cmp(tuple<int,int,int> &a, tuple<int,int,int> &b) {
    double x = (double)get<1>(a) / get<0>(a);
    double y = (double)get<1>(b) / get<0>(b);
    return x > y;
}

int main() {
    int n;
    cout << "Enter the number of items: " << endl;
    cin >> n;

    cout << "Enter the value and weight of the items: " << endl;
    vector<tuple<int,int,int>> v;  // weight, value, index

    for (int i = 0; i < n; i++) {
        int value, weight;
        cin >> value >> weight;
        v.push_back({weight, value, i + 1});
    }

    int w;
    cout << "Enter the highest capacity: " << endl;
    cin >> w;

    sort(v.begin(), v.end(), cmp);

    double mxGain = 0;
    vector<pair<int,int>> selected;  // weight taken, index

    for (int i = 0; i < n && w > 0; i++) {
        int cur = min(get<0>(v[i]), w);
        w -= cur;

        mxGain += (double)cur * get<1>(v[i]) / get<0>(v[i]);

        selected.push_back({cur, get<2>(v[i])});
    }

    cout << "Maximum value gained: " << mxGain << endl;
    cout << "Selected items: " << endl;

    for (auto [x, y] : selected) {
        cout << "Item: " << y << " -> Weight taken: " << x << endl;
    }

    return 0;
}
/* 5 50 10 20 2 30 5 64 8 63 7 20 */
