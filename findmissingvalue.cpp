#include<iostream>
#include<vector>
using namespace std;
int missingvalue(vector<int>& arr){
    int n =arr.size()+1;
    int xor1=0,xor2=0;
    for(int i=0;i<n-1;i++){
        xor1=xor1^arr[i];
    }
    for(int i=1;i<=n;i++){
        xor2^=i;
    }
    return xor1^xor2;
}
int main(){
    vector<int> arr={8,1,2,4,5,3,7};
    cout<<"The missing value is:"<<missingvalue(arr)<<endl;
    return 0;
}