#include <stdio.h> 

void binarySearch(int a[], int n, int value) {
    int l = 0, r = n - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        printf("L: %d, R: %d, Mid: %d\n", l, r, mid);
        if (a[mid] == value) {
            printf("Value found at the index: %d \n", mid);
            return;
        }
        if (a[mid] < value) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    printf("Value not found!!\n");
}

void binarySearchRecursive(int a[], int l, int r, int value) {
    if (l > r) {
        printf("Value not found!!\n");
        return;
    }
    int mid = (l + r) / 2;
    if (a[mid] == value) {
        printf("Value found at the index: %d \n", mid);
        return;
    } else if (a[mid] > value) {
        binarySearchRecursive(a, l, mid - 1, value);
    } else {
        binarySearchRecursive(a, mid + 1, r, value);
    }
}

double squareRoot(int n) {
    int l = 0, r = n;
    double ans = 0;
    while (l <= r) {
        int mid = (l + r) / 2;
        if (mid * mid == n) {
            ans = mid;
            return ans;
        } else if (mid * mid < n) {
            ans = mid;
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    double add = 0.1;
    for (int i = 0; i < 10; i++) {
        while ((ans + add) * (ans + add) <= n) {
            ans += add;
        }
        add /= 10;
    }
    return ans;
}

int main() {
    // int n;
    // scanf("%d", &n);
    // int arr[n];
    // for (int i = 0; i < n; i++) {
    //     scanf("%d", &arr[i]);
    // }
    // int value;
    // scanf("%d", &value);
    // binarySearch(arr, n, value);
    // binarySearchRecursive(arr,0, n - 1, value);
    int n;
    scanf("%d", &n);
    double ans = squareRoot(n);
    printf("%.5lf", ans);
    return 0;
}
