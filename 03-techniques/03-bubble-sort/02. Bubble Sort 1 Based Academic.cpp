#include<bits/stdc++.h>

using namespace std;

void printArray(int a[], int n) {
    cout << "-------Printing the array-------" << "\n";
    for (int i = 1; i <= n; i++) {
        cout << a[i] << " ";
    }
    cout << "\n";
}

void bubbleSort(int a[], int n) {
    for (int i = 1; i + 1 <= n; i++) {
        for (int j = 1; j + 1 <= n; j++) {
            if (a[j] > a[j + 1]) {
                swap(a[j], a[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    cin >> n;
    int a[n + 1];    // 1 based
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    cout << "Before sorting...." << "\n";
    printArray(a, n);
    bubbleSort(a, n);
    cout << "After sorting...." << "\n";
   printArray(a, n);
    return 0;
}
