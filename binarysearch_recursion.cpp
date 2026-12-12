#include<iostream>
using namespace std;
bool binarysearch(int arr[],int s,int e,int key){
    int mid=s+(e-s)/2;
    if(s>e){
        return false;
    }
    if(key==arr[mid]){
        return true;
    }
    if(key>arr[mid]){
        return binarysearch(arr,mid+1,e,key);
    }
    else{
        return binarysearch(arr,s,mid-1,key);
    }
}
int main(){
    int arr[5]={2,4,6,19,22};
    int n=5;
    int key;
    cin>>key;
    int s=0;
    int e=5;
    bool k=binarysearch(arr,s,e,key);
    if(k){
        cout<<"present";
    }
    else{
        cout<<"absent";
    }
}