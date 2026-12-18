#include <bits/stdc++.h>

using namespace std;

int partition(int l, int r, vector < int > &v) {
    int x = v[r];
    int i = l - 1;
    for (int j = l; j < r; j++) {
        if (v[j] < x) {
            i++;
            swap(v[i], v[j]);
        }
    }
    swap(v[i + 1], v[r]);
    return (i + 1);
}

void process(int l, int r, vector < int > &v) {
    if (r <= l) {
        return;
    }
    int q = partition(l, r, v);
    process(l, q - 1, v);
    process(q + 1, r, v);
}

void quickSort(vector < int > &v) {
    process(0, v.size() - 1, v);
}

int main() {
    int n;
    cin >> n;
    vector < int > v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }
    for (auto x: v) {
        cout << x << " ";
    }
    cout << endl;
    quickSort(v);
    for (auto x: v) {
        cout << x << " ";
    }
    cout << endl;
    return 0;
}

// Home Assignment: Maximum sum subarray
