#include<iostream>
using namespace std;
int bs(int arr[],int n,int key){
    int s=0;
    int e=n-1;
    while(s<=e){
        int mid=(s+e)/2;
        if(key == arr[mid]) return mid;
        if(key>arr[mid]){
            s=mid+1;
        }
        if(key<arr[mid]){
            e=mid-1;
        }
    }
    return -1;
}

int main(){
    int n;
    cout<<"enter size: ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int key;
    cin>>key;
    cout<<bs(arr,n,key);
    return 0;
}