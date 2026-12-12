#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int maxsubarraysum(vector<int>& nums){
    int cursum=0;// current subarray sum
    int maxsum=INT_MIN;// to handle all negative numbers case
    for(int val:nums){
        cursum+=val;
        maxsum=max(maxsum,cursum);
        if(cursum<0){
            cursum=0;
        }
    }
    return maxsum;
}
int main(){
    vector<int> nums = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << maxsubarraysum(nums);
    return 0;
}