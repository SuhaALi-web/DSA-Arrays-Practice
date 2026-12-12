#include<iostream>
#include <climits>
using namespace std;
int main(){
    int arr[]={3,20,-3,5,7,9};
    int size=6;
    int smallest= INT_MAX;
    int largest=INT_MIN;


    for(int i=0;i<size;i++){
        smallest = min(smallest,arr[i]);
        largest = max(largest,arr[i]);
    }
    cout<<"The smallest element is: "<<smallest<<endl;
    cout<<"The largest element is: "<<largest<<endl;
    return 0;
}