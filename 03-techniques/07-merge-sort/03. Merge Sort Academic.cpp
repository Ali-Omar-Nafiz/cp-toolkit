#include<iostream>
#include<vector>
using namespace std;
//10,15,5,6
void conquer(vector<int>& data,int left,int right,int mid){

    int size1 = mid - left + 1;
    int size2 = right - mid;

    vector<int> leftArr(size1);
    vector<int> rightArr(size2);

    for (int i = 0; i < size1; i++) {
        leftArr[i] = data[left + i];
    }

    for (int j = 0; j < size2; j++) {
        rightArr[j] = data[mid + 1 + j];
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < size1 && j < size2) {
        if (leftArr[i] < rightArr[j]) {
            data[k] = leftArr[i];
            i++;
        } else {
            data[k] = rightArr[j];
            j++;
        }
        k++;
    }

    while (i < size1) {
        data[k] = leftArr[i];
        i++;
        k++;
    }

    while (j < size2) {
        data[k] = rightArr[j];
        j++;
        k++;
    }
}

void divide(vector<int>& data,int left,int right){
    if(left>=right){
        return;
    }
    int mid=(left+right)/2;
    divide(data,left,mid);
    divide(data,mid+1,right);
    conquer(data,left, right, mid);
}

//wrapper function
void merge_sort(vector<int>& data){
    divide(data,0,data.size()-1);
}

int main(){
    vector<int> data ={10,15,2,3};
    merge_sort(data);
    cout << "Sorted array: ";
    for (int i = 0; i < data.size(); i++) {
        cout << data[i] << " ";
    }

return 0;
}
