#include <bits/stdc++.h>

using namespace std;

int linearSearch(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            return 1;
        }
    }
    return 0;
}

int main() {
    int n, key;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    cin >> key;
    bool check = linearSearch(a, n, key);
    if (check == true) {
        cout << "Element found.." << endl;
    } else {
        cout << "Element not found..." << endl;
    }
    return 0;
}
