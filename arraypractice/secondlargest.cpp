#include<iostream>
#include<climits>
using namespace std;
int main(){
    int largest=INT_MIN,secondlargest=INT_MIN;
    int n;
    cout<<"Enter the size of the array: "; 
    cin>>n;
    int arr[n];
    cout<<"Enter the elements:";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            secondlargest=largest;
            largest=arr[i];
        }
        else if(arr[i]>secondlargest && arr[i]!=largest){
            secondlargest=arr[i];
        }
    }
    cout<<"The second largest number in the array is: "<<secondlargest<<endl;
    return 0;
}