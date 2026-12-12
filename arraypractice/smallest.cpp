#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the size of the array: "; 
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int smallest=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
    }
    cout<<smallest<<" is the smallest number in the array"<<endl;
    return 0;
}