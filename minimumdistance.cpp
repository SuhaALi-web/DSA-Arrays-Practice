#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int mindist(vector<int>arr,int x,int y){
    int n=arr.size();
    int prev=-1;
    int min_dist=INT_MAX;
    for(int i=0;i<n;i++){
        if(arr[i]==x || arr[i] ==y){
            if(prev!=-1 && arr[i]!=arr[prev]){
                min_dist=min(min_dist,i-prev);
            }
            prev=i;
        }

    }
    return min_dist > n ? -1 :min_dist;
}
int main(){
    vector<int>arr={10,20,30,40,50};
    cout<<mindist(arr,10,50)<<endl;
    return 0;
}