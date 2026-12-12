#include<iostream>
using namespace std;
int main(){
    int size=5,arr[size];
    cout<<"Enter 5 numbers: ";
    for(int i=0;i<size;i++){
        cin>>arr[i];
    }
    // int arr[5]={1,2,3,4,5};
    //  arr[0]=6;
    // cout<<arr[0]<<endl;
     size=sizeof(arr)/sizeof(int);
    for(int i=0;i<size;i++){
        cout<<"The array are:"<<arr[i]<<endl;
    }
    return 0;
}

// findinf smallest number in an array
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int nums[]={2,-4,8,9,0,5};
//     int size=6;
//     int smallest= INT_MAX ;
//     for(int i=0;i<size;i++){
//         if(nums[i]<smallest){
//             smallest=nums[i];
//         }
//     }
//     cout<<"The smallest number is"<<smallest<<endl;
//     return 0;

// }
// #include<iostream>
// #include<climits>
// using namespace std;
// int main(){
//     int target, index,nums[]={2,-4,8,9,0,5};
//     int size=6;
//     cout<<"Enter the target number: ";
//     cin>>target;
//     index =-1;
//     for(int i=0;i<size;i++){
//         if(nums[i]==target){
//             index=i;
//             break;
//         }
//     }
//     if(index!=-1){
//         cout<<"The index of target is:"<<index<<endl;
//     }
//     else{
//         cout<<"The target is not found"<<endl;
//     }
//     return 0;
// }
// #include <iostream>
// using namespace std;

// void uniquevalues(int arr[], int n) {
//     cout << "The unique values in the array are:" << endl;
//     for(int i = 0; i < n; i++) {
//         int count = 0;  // Reset count for each i (NEW: fixes accumulation bug)
//         for(int j = 0; j < n; j++) {
//             if(arr[i] == arr[j]) {
//                 count++;
//             }
//         }
//         if(count == 1) {
//             cout << arr[i] << " ";
//         }
//     }
//     cout << endl;  // NEW: Clean newline after uniques (optional but improves output)
// }

// int main() {
//     int size;
//     cout << "Enter the size of array: ";
//     cin >> size;
//     int arr[size];
//     cout << "Enter the elements of array: ";
//     for(int i = 0; i < size; i++) {
//         cin >> arr[i];
//     }
//     uniquevalues(arr, size);
//     // REMOVED: cout<<uniquevalues<<endl; (this was printing garbage/function address)
//     return 0;
// }
