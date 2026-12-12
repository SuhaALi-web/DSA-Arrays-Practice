#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int n=7;
    int arr[7]={3,-1,5,4,-1,7,-8};
    int maxsum=INT_MIN;
    for(int str=0;str<n;str++){
        int cursum=0;
        for(int end=str;end<n;end++){
             cursum+= arr[end];
             maxsum=max(maxsum,cursum);
        }
    }
    cout<<"Maximum subarray sum is:"<<maxsum<<endl;
    return 0;
}