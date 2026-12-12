#include<iostream>
#include<climits>
using namespace std;
int main(){
    int key;
    cout<<"Enter the key to search: ";
    cin>>key;
    int n;
    cout<<"Enter the size of the array: "; 
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]==key){
            cout<<"The key is found at index: "<<i<<endl;
        }
    }
    return -1;
}
