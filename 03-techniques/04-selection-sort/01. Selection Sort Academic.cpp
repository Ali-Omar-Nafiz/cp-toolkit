
#include<stdio.h>
void printArray(int A[], int n){
    printf("\n*******************\n");
    for(int i=0;i<=n-1;i++){
        printf("%d ",A[i]);
    }
    printf("\n*******************\n");
}

void selectionSort(int A[],int n){
    for(int i=0;i<=n-2;i++){
        int minPosition = i;
        for(int j=i+1;j<=n-1;j++){
            if(A[j]<A[minPosition]){
                minPosition=j;
            }
        }
        // swap(A[i],A[minPosition]);
        int temp = A[i];
        A[i]=A[minPosition];
        A[minPosition]=temp;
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
    selectionSort(A,n);
    printArray(A,n);
    return 0;
}
