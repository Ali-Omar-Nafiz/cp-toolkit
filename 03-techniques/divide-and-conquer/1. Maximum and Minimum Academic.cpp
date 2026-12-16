#include<iostream>
#include<vector>
using namespace std;
//10,5,3,15
vector<int> find_max_min(vector<int>& data,int low,int high){
    vector<int> result(2); //result[0]=min, [1] = max

    if(low==high){
        result[0]=data[low];
        result[1]=data[low];
        return result;
    }

    if(low+1==high){
        if(data[low]<data[high]){
            result[0]=data[low];
            result[1]=data[high];
        }else{
            result[0]=data[high];
            result[1]=data[low];
        }
        return result;
    }

    int mid=(low+high)/2;
    vector<int> left_side = find_max_min(data,low,mid);
    vector<int> right_side = find_max_min(data,mid+1,high);

    result[0] = min(left_side[0],right_side[0]);
    result[1] = max(left_side[1],right_side[1]);

    return result;
}

int main(){
    vector<int> data ={10,5,3,15};
    int len = data.size();
    vector<int> returned_result = find_max_min(data,0,len-1);

    cout<<"Min: "<<returned_result[0]<<" Max: "<<returned_result[1];

return 0;
}
