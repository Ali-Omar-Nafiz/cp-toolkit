#include<bits/stdc++.h>
using namespace std;


void printVector(vector < int > &v){
    cout<<"*********************"<<endl;
    for (auto x : v) {
        cout << x << " ";
    }
    cout<<"\n*********************"<<endl;
}

void insertionSort(vector < int > &v) {
    for (int i = 1; i < v.size(); i++) {
        int key = v[i];
        int j = i - 1;
        while (j >= 0 and v[j] > key) {
            v[j + 1] = v[j];
            j--;
        }
       v[j + 1] = key;
       printVector(v);
    }
}


int main() {
    int n;
    cin >> n;
    vector < int > array(n);
    for (int i = 0; i < n; i++) {
        cin >> array[i];
    }
    printVector(array);

    insertionSort(array);

//    for (auto x : array) {
//        cout << x << " ";
//    }
    cout << "\n";
    return 0;
}
