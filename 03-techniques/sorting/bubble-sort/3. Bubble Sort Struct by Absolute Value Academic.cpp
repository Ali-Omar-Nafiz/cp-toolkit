#include<stdio.h>

struct Element{
    int mainValue;
    int valueUsedForSorting; // absolute value
};


void printArray(struct Element A[],int n){
    printf("*******************\n");
    for(int i=0;i<=n-1;i++){
        printf("(%d,%d) ",A[i].mainValue,A[i].valueUsedForSorting);
    }
    printf("\n*******************\n");
}

void bubbleSort(struct Element A[],int n){
    for(int i=1;i<=n-1;i++){
        for(int j=0;j<=n-2;j++){
            if(A[j].valueUsedForSorting>A[j+1].valueUsedForSorting){
                struct Element temp = A[j];
                A[j]=A[j+1];
                A[j+1]=temp;
            }
        }
    }
}

int main(){
    int n;
    printf("Enter the array size n\n");
    scanf("%d",&n);


    struct Element A[n];
    for(int i=0;i<=n-1;i++){
        scanf("%d", &A[i].mainValue);
    }

    for(int i=0;i<=n-1;i++){
        if(A[i].mainValue<0){
            A[i].valueUsedForSorting  = -1*A[i].mainValue;
        }else{
            A[i].valueUsedForSorting  = A[i].mainValue;
        }
    }

    printArray(A,n);
    bubbleSort(A,n);
    printArray(A,n);

    return 0;
}
/*
5
-10 5 -3 7 -2
*/


