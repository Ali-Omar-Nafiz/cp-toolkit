#include <bits/stdc++.h>

using namespace std;

#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(nullptr)
#define endl '\n'
#define int long long

int MOD = 1e9 + 7;

// Binary Exponentiation: (a^b) % MOD
int modpow(int a, int b) {
    int ans = 1;
    a %= MOD;

    while (b > 0) {
        if (b & 1) ans = (ans * a) % MOD;
        a = (a * a) % MOD;
        b >>= 1;
    }

    return ans;
}

// Modular Inverse: (1/a) % MOD
int modinv(int a) {
    return modpow(a, MOD - 2);
}

// Modular Addition: (a + b) % MOD
int add(int a, int b) {
    return ((a % MOD) + (b % MOD)) % MOD;
}

// Modular Subtraction: (a - b) % MOD
int subs(int a, int b) {
    return (((a % MOD) - (b % MOD)) % MOD + MOD) % MOD;
}

// Modular Multiplication: (a * b) % MOD
int mult(int a, int b) {
    return ((a % MOD) * (b % MOD)) % MOD;
}

// Modular Division: (a / b) % MOD
int divi(int a, int b) {
    return mult(a, modinv(b));
}

map < int, int > par, sz;

void init(int x) {
    par[x] = x;
    sz[x] = 1;
}

int find(int x) {
    if (par[x] == x) {
        return x;
    }
    return par[x] = find(par[x]);
}

void join(int x, int y) {
    x = find(x);
    y = find(y);
    if (x == y) {
        return;
    }
    if (sz[x] < sz[y]) {
        swap(x, y);
    }
    par[y] = x;
    sz[x] += sz[y];
}

void solve() {
    int n, m;
    cin >> n >> m;
    vector < int > v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }
    for (int i = 1; i <= n; i++) {
        init(i);
    }
    vector < array < int, 3 > > edges;
    MOD = m;
    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            int cur = add(modpow(v[i], v[j]), modpow(v[j], v[i]));
            edges.push_back({cur, i, j});
        }
    }
    sort(edges.rbegin(), edges.rend());
    int ans = 0;
    for (auto [w, u, v]: edges) {
        if (find(u) != find(v)) {
            ans += w;
            join(u, v);
        }
    }
    cout << ans << endl;
}

signed main() {
    FAST_IO;
    int t = 1;
    // cin >> t;
    for (int i = 1; i <= t; i++) {
        // cout << "Case " << i << ":" << endl;
        solve();
    }
    return 0;
}
