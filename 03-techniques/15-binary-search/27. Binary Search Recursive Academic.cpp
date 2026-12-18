#include<stdio.h>

void printArray(int A[], int n){
    printf("\n**********************\n");
    for(int i=0;i<n;i++){
        printf("%d ", A[i]);
    }
    printf("\n**********************\n");
}


int recBinarySearch(int A[],int start,int end,int key){
    if(start>end){
        return -1;
    }else{
        int middle = (start+end)/2;

        if(key==A[middle]){
            return middle;
        }else if(key<A[middle]){
            return recBinarySearch(A, start, middle-1,key);
        }else if(key>A[middle]){
            return recBinarySearch(A, middle+1, end,key);
        }
    }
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

    int result = recBinarySearch(A,0,n-1,key);

    if(result!=-1){
        printf("Your value has been found at index %d\n",result);
    }else{
        printf("Value not found in the array");
    }
    return 0;
}

