#include <bits/stdc++.h>

using namespace std;

void printArray(int a[], int n) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i + 1 < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                swap(a[i], a[j]);
            }
        }
    }
}

int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    bubbleSort(a, n);
    printArray(a, n);
    int longest = -1, cnt = 0;
    for (int i = 0; i + 1 < n; i++) {
        if (a[i + 1] - 1 == a[i]) {
                cnt++;
            longest = max(cnt, longest);
        } else {
            cnt = 0;
        }
        cout << cnt << endl;
    }
    cout << longest << endl;
    return 0;
}
