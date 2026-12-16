#include<stdio.h>

void printArray(int A[],int n){
    printf("*******************\n");
    for(int i=0;i<n;i++){
        printf("%d ",A[i]);
    }
    printf("\n*******************\n");
}

int main(){
    int A[] = {0,-1, 10,20,30,40,15,25,35,45,10};
    int p = 2;
    int q = 5;
    int r = 9;
    int n1;
    int n2;
    n1 = q-p+1;
    n2 = r-q;
    printf("n1 = %d\n",n1);
    printf("n2 = %d\n",n2);
    int L[n1+1];
    int R[n2+1];
    L[n1]=9999;
    R[n2]=9999;
    for(int i=p,j=0; i<=q ; i++,j++){
        L[j]=A[i];
    }
    for(int i=q+1,j=0; i<=r ; i++,j++){
        R[j]=A[i];
    }

    printArray(L,n1+1);
    printArray(R,n2+1);
    printArray(A,11);
    int i=0;
    int j=0;
    for(int k=p;k<=r;k++){
        if(L[i]<=R[j]){
            A[k]=L[i];
            i++;
        }else{
            A[k]=R[j];
            j++;
        }

    }

    printArray(A,11);

    return 0;
}
