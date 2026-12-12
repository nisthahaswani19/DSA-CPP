#include<iostream>
using namespace std;

// int LinearSearch(int target){
//     int n = 7;
//     int arr[] = {8,6,4,2,42,3,9};
//     for(int i = 0;i<n;i++){
//         if(arr[i]==target){
//             return i;
//         }
//     }
//     return -1;
// }
int reverseArray(int arr[],int n){
    for(int i = n;i>0;i--){
        cout<<arr[i]<<" ";
    }

}
int main(){
    int n =7;
    int arr[]= {8,6,4,2,42,3,9};
    cout<<reverseArray(arr, n);
    
    // cout<<LinearSearch(42)<<endl;
    // cout<<LinearSearch(9)<<endl;
    // cout<<LinearSearch(77)<<endl;
    return 0;
}