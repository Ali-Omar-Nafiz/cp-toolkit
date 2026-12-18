#include <bits/stdc++.h>

using namespace std;

struct Point {
    int x;
    int y;
    double distance;
};
typedef struct Point Point;

void insertionSort(Point a[], int n) {
    for (int i = 1; i < n; i++) {
        Point t = a[i];
        int j = i - 1;
        while (j >= 0 && a[j].distance > t.distance) {
            a[j + 1] = a[j];
            j = j - 1;
        }
        a[j + 1] = t;
    }
}

int main() {
    int n;
    cin >> n;
    Point a[n];
    for (int i = 0; i < n; i++) {
        int x, y;
        cin >> x >> y;
        double dist = sqrt((x * x) + (y * y));
        a[i].x = x;
        a[i].y = y;
        a[i].distance = dist;
    }
    insertionSort(a, n);
    cout << "Point sorted by distance from origin: " << endl;
    for (int i = 0; i < n; i++) {
        cout << "(" << a[i].x << ", " << a[i].y << ")" << endl;
    }
    return 0;
}
