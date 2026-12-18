#include<stdio.h>

void printArray(int A[], int n){
    printf("\n*******************\n");
    for(int i=0;i<=n-1;i++){
        printf("%d ",A[i]);
    }
    printf("\n*******************\n");
}

void insertionSort(int A[], int n){
    for(int i=1;i<=n-1;i++){
        int key = A[i];
        int j = i-1;
        while(j>=0 && A[j]>key){
            A[j+1]=A[j];
            j--;
        }
        A[j+1]=key;
    }
}

int main(){
    int n;
    printf("Enter the size of the array\n");
    scanf("%d",&n);
    int A[n];
    printf("Enter the values of the array\n");
    for(int i=0;i<=n-1;i++){
        scanf("%d",&A[i]);
    }
    printArray(A,n);
    insertionSort(A,n);
    printArray(A,n);
    return 0;
}

