#include<stdio.h>

void printArray(int A[], int n){
    printf("\n**********************\n");
    for(int i=0;i<n;i++){
        printf("%d ", A[i]);
    }
    printf("\n**********************\n");
}


int binarySearch(int A[],int n,int key){
    int start = 0;
    int end = n-1;

    int middle;

    while(start<=end){
        middle = (start+end)/2;

        if(A[middle]==key){
            return middle;
        }else if(key<A[middle]){
            end=middle-1;
        }else if(key>A[middle]){
            start=middle+1;
        }
    }
    return -1;
}


int main(){
    printf("Enter the size of the array\n");
    int n;
    scanf("%d",&n);

    int A[n];

    printf("Enter the array elements\n");

    for(int i=0;i<n;i++){
        scanf("%d",&A[i]);
    }

    //insertionSort(A,n); - need to sort the array before using binary search

    printArray(A,n);

    printf("Enter the value you want to search for\n");
    int key;
    scanf("%d",&key);

    int result = binarySearch(A,n,key);

    if(result!=-1){
        printf("Your value has been found at index %d\n",result);
    }else{
        printf("Value not found in the array");
    }
    return 0;
}
