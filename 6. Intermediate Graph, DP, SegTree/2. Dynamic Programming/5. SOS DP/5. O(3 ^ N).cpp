
#include <bits/stdc++.h>
using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

void solve() {
    int N;
    cin >> N;

    int n = 1LL << N;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    vector<int> ans(n);

    for (int i = 0; i < n; i++) {
        int main = i;
        int cur = i;

        while (1) {
            ans[i] += v[cur];

            if (cur == 0) {
                break;
            }

            cur = main & (cur - 1);
        }
    }

    for (auto x : ans) {
        cout << x << " ";
    }
    cout << endl;
}

signed main() {
    FAST_IO;
    solve();
    return 0;
}

