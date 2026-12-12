// #include<iostream>
// using namespace std;
// bool iseven(int n){
//     if(n%2==0){
//         return true;
//     }
//     else{
//         return false;
//     }
// }
// int main(){
//     int n;
//     cout<<"Enter a number: ";
//     cin>>n;
//     if(iseven(n)){
//         cout<<"True";
//     }
//     else{
//         cout<<"False";
//     }
// }
// #include<iostream>
// using namespace std;
// int main(){
//     int a=10,b=20;
//     a=a^b;
//     b=a^b;
//     b=a^b;
//     cout<<"a="<<a<<endl;
//     cout<<"b="<<b<<endl;
// }
// #include<iostream>
// #include<vector>
// using namespace std;
// int arraysum(vector<int>arr){
//     int sum=0;
//     for(int i=0;i<arr.size();i++){
//         sum+=arr[i];
//     }
//     return sum;
// }
// int main(){
//     vector<int>arr;
//     int n;
//     cout<<"Enter the size of the array: ";
//     cin>>n;
//     cout<<"Enter the elements of the array: ";
//     for(int i=0;i<n;i++){
//         arr.push_back(0);
//         cin>>arr[i];
//     }
//     cout<<"Sum of the array elements is: "<<arraysum(arr)<<endl;
// }
// binaary represnetation
// #include<iostream>
// using namespace std;
// string binrep(int n ){
//     string ans="";
//     for(int i=31;i>=0;i--){
//         if(n&(1<<i)) ans +="1";
//         else ans+="0";
//     }
//     return ans;

// }
// int main(){
//     int n = 20;
//     cout<<binrep(n);
//     return 0;
// }
// range
#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
bool checkelement(int start,int end,vector<int>arr){
    int n=arr.size();
    if(n<end-start+1){
        return false;
    }
    int range=end-start;
    for(int i=0;i<n;i++){
        int val=abs(arr[i]);
        if(val>=start && val<=end){
            int idx= val-start;
            if(idx<n && arr[idx] >0){
                arr[idx]=-arr[idx];
            }
        }
    }
    for(int i=0;i<=range && i<n;i++){
        if(arr[i]>0){
            return false;
        }
    }
    return true;
    
}
int main(){
    vector<int>arr={1,4,5,2,7,8,3};
    int start=2,end=5;
    if(checkelement(start,end,arr)){
        cout<<"True";
    }
    else{
        cout<<"False";
    }
    return 0;
}