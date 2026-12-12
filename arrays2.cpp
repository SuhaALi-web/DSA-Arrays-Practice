// linear search
// #include <iostream>
// using namespace std;
// int linearsearch(int arr[],int size,int target){
//     for(int i=0;i<size;i++){
//         if(arr[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }
// int main(){
//     int arr[10]={1,2,3,4,5,6,7,8,9,10};
//     int size=10,target;
//     cout<<"Enter the target element:";
//     cin>>target;
//     cout<<"The linear search is:"<<linearsearch(arr,size,target)<<endl;
//     return 0;

// }

// reverse of array 
// #include <iostream>
// using namespace std;
// void reverse(int arr[],int size){
//     int start=0,end=size-1;
//     while(start<end){
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
//     int arr[10]={4,2,7,8,1,2,5};
//     int size=7;
//     reverse(arr,size);
//     for(int i=0;i<size;i++){
//         cout<<arr[i]<<" ";
//     }
//     cout<<endl;
//     return 0;

// }
// WAF to calculate sum & product of all numbers in an array
// #include <iostream>
// using namespace std;
// int sumandproduct(int arr[],int n){
//     int sum=0;
//     long product=1;
//     for(int i=0;i<n;i++){
//         sum+=arr[i];
//         product*=arr[i];
//     }
//     cout<<"Sum is:"<<sum<<endl;
//     cout<<"Product is:"<<product<<endl;
// }
// int main(){
//     int size;
//     cout<<"Enter the size of array:";
//     cin>>size;
//     int arr[size];
//     cout<<"Enter the elements of array:";
//     for(int i=0;i<size;i++){
//         cin>>arr[i];
//     }
//     sumandproduct(arr,size);
//     return 0;

// }
