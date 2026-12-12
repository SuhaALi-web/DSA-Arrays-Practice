#include<iostream>
#include<vector>
using namespace std;
bool isvalid(vector<int>arr,int n,int m,int maxallocated){
    int student=1;
    int pages=0;
    for(int i=0;i<n;i++){
        if(arr[i]>maxallocated){
            return false;
        }
        if(pages+arr[i]<=maxallocated){
            pages+=arr[i];
        }
        else{
            student++;
            pages=arr[i];
        }
    }
    return student>m?false:true;
}
int bookallocation(vector<int>arr,int n,int m){
    if(m>n){
        return -1;
    }
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    int ans=-1;
    int student=0,end=sum;
    while(student<=end){
        int mid=student+(end-student)/2;
        if(isvalid(arr,n,m,mid)){
            ans=mid;
            end=mid-1;
        }
        else{
            student=mid+1;
        }
    }
    return ans;
}
int main(){
    vector<int>arr={2,1,3,4};
    int n=4, m=2;
    cout<<bookallocation(arr,n,m)<<endl;
    return 0;
    
}