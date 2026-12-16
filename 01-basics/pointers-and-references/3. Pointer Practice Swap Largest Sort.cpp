#include <bits/stdc++.h>
using namespace std;

/*
Pointer practice in C++
-----------------------
C++ versions of the classic pointer exercises (the C versions are in
c-pointer-problems/): swap two numbers, largest element, sort an array using
pointers only, and a flat dynamic 2D array.

Output:
swap: 8 3
largest = 42
sorted: 3 7 9 15 42
flat 2D (2 x 3):
1 2 3
4 5 6
*/

// 1. swap through pointers
void swapValues(int *a, int *b) {
    int t = *a;
    *a = *b;
    *b = t;
}

// 2. largest element: walk a pointer from the start to one past the end
int largest(int *first, int *last) {
    int best = *first;
    for (int *p = first + 1; p != last; ++p) {
        if (*p > best) best = *p;
    }
    return best;
}

// 3. bubble sort written only with pointer arithmetic
void sortWithPointers(int *a, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (*(a + j) > *(a + j + 1)) {
                swapValues(a + j, a + j + 1);
            }
        }
    }
}

int main() {
    int a = 3, b = 8;
    swapValues(&a, &b);
    cout << "swap: " << a << " " << b << "\n";

    int arr[5] = {15, 7, 42, 3, 9};
    cout << "largest = " << largest(arr, arr + 5) << "\n";

    sortWithPointers(arr, 5);
    cout << "sorted:";
    for (int *p = arr; p != arr + 5; ++p) cout << " " << *p;
    cout << "\n";

    // 4. flat dynamic 2D array: one block, element (i, j) is a[i * c + j]
    int r = 2, c = 3;
    int *grid = new int[r * c];
    for (int i = 0; i < r; i++)
        for (int j = 0; j < c; j++)
            grid[i * c + j] = i * c + j + 1;

    cout << "flat 2D (" << r << " x " << c << "):\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cout << grid[i * c + j] << (j + 1 < c ? " " : "\n");
        }
    }
    delete[] grid;                 // new[] is always paired with delete[]
    return 0;
}
