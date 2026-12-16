// Sort Array by Repeated Minimum
// Problem 17: WAP that will take n integers into an array A. Now sort them in
// Problem 17: ascending order within that array. Finally show all elements of array
// Problem 17: A. Reference: http://en.wikipedia.org/wiki/Bubble_sort

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    printf("Enter the 'N': ");
    scanf("%d", &n);

    int array[n], min, minIndex;
    for (int i = 0; i < n; i++) {
        printf("Enter array[%d] = ", i);
        scanf("%d", &array[i]);
    }

    for (int k = 0; k < n; k++) {
        min = INT_MAX;

        for (int i = 0; i < n; i++) {
            if (array[i] < min) {
                min = array[i];
                minIndex = i;
            }
        }

        printf("%d ", min);
        array[minIndex] = INT_MAX;
    }

    printf("\n");
    return 0;
}
