#include <iostream>
#include <vector>
using namespace std;

vector<int> parent;
vector<int> rnk;

void init(int n) {
    parent.resize(n);
    rnk.resize(n);
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rnk[i] = 0;
    }
}

int find(int x) {
    if (parent[x] != x) {
        parent[x] = find(parent[x]);
    }
    return parent[x];
}

void unite(int x, int y) {
    int rx = find(x);
    int ry = find(y);

    if (rx == ry) {
        return;
    }

    if (rnk[rx] < rnk[ry]) {
        swap(rx, ry);
    }
    parent[ry] = rx;

    if (rnk[rx] == rnk[ry]) {
        rnk[rx] += 1;
    }
}

int main() {

    int n = 6;
    init(n);

    unite(0, 1);
    unite(2, 3);
    unite(0, 2);
    unite(4, 5);

    if (find(1) == find(3)) {
        cout << "1 and 3 are in the same set" << endl;
    } else {
        cout << "1 and 3 are in different sets" << endl;
    }

    if (find(1) == find(5)) {
        cout << "1 and 5 are in the same set" << endl;
    } else {
        cout << "1 and 5 are in different sets" << endl;
    }

    return 0;
}
